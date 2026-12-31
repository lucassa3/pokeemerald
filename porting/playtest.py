#!/usr/bin/env python3
"""Plays the game without a person: drives mGBA through its GDB port, with nothing else to install.

    playtest.py VermilionCity VermilionCity_Mart ...      a quick tour: music, a picture, people, doors

Stories get a short script of their own in porting/playtests/, built from the same pieces. It works on copies of
pokeemerald.gba and pokeemerald.sav, so yours are never written. One run at a time: mGBA has a single GDB port.

The copy of the ROM is patched so ReadKeys takes the buttons from memory and stops at a breakpoint once the requested
number of frames has run; in between the game runs at full speed. State is read by symbol from pokeemerald.elf, so rebuild
first. Screenshots are drawn here from VRAM: palettes, tiles, sprites and windows are right, but transparency and
effects made line by line are not shown. music() is the song playing and sounds() everything started since the last
call, by name, from a log kept by a second patch; whether it sounds good still takes ears.
"""

import json
import os
import re
import shutil
import socket
import struct
import subprocess
import sys
import tempfile
import time
import zlib

ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
MGBA = '/Applications/mGBA.app/Contents/MacOS/mGBA'
KEYS = {'a': 1, 'b': 2, 'select': 4, 'start': 8, 'right': 16, 'left': 32, 'up': 64, 'down': 128, 'r': 256, 'l': 512}
DIRS = {'down': 1, 'up': 2, 'left': 3, 'right': 4}
PORT = 2345
CAVE = 0x08F00000     # Free space in the ROM, for the hook
CONTROL = 0x0203FFF0  # Free EWRAM: u16 frames left, u16 buttons (0 is pressed), u16 frames left when they are let go
WON = 0x0203FFE0      # Free EWRAM: the outcome of the last battle skipped
SOUNDS = 0x0203FE00   # Free EWRAM: u32 songs started, then the last 64 song headers


def _charmap():
    t = {0x00: ' ', 0x1B: 'é', 0x2D: '&', 0xAB: '!', 0xAC: '?', 0xAD: '.', 0xAE: '-', 0xAF: '·', 0xB0: '…', 0xB1: '“', 0xB2: '”',
         0xB3: '‘', 0xB4: "'", 0xB5: '♂', 0xB6: '♀', 0xB7: '¥', 0xB8: ',', 0xB9: '×', 0xBA: '/', 0xF0: ':', 0x5C: '(', 0x5D: ')',
         0x53: 'PK', 0x54: 'MN', 0xFA: '\n', 0xFB: ' | ', 0xFE: '\n'}
    t.update({0xA1 + i: str(i) for i in range(10)})
    t.update({0xBB + i: chr(65 + i) for i in range(26)})
    t.update({0xD5 + i: chr(97 + i) for i in range(26)})
    return t


CHARS = _charmap()


class Stuck(Exception):
    pass


class Game:
    def __init__(self, rom=None, sav=None, out=None, win=False):
        """win: battles are over as soon as they start, won or caught, so scenes go on without playing them."""
        self.dir = tempfile.mkdtemp(prefix='playtest-')
        self.out = out or self.dir
        os.makedirs(self.out, exist_ok=True)
        rom = rom or os.path.join(ROOT, 'pokeemerald.gba')
        shutil.copy(rom, os.path.join(self.dir, 'game.gba'))
        sav = os.path.join(ROOT, 'pokeemerald.sav') if sav is None else sav
        if sav:
            shutil.copy(sav, os.path.join(self.dir, 'game.sav'))
        elf = rom.replace('.gba', '.elf')
        nm = subprocess.run(['arm-none-eabi-nm', elf], capture_output=True, text=True, check=True).stdout
        self.sym = {l.split()[2]: int(l.split()[0], 16) for l in nm.splitlines() if len(l.split()) == 3}
        self.consts, self.maps = {}, self._map_ids()
        self.frame, self.texts = 0, []
        self._hook(win)
        self.proc = self.sock = None

    def _hook(self, win):
        path = os.path.join(self.dir, 'game.gba')
        rom = bytearray(open(path, 'rb').read())
        a = self.sym['ReadKeys'] - 0x8000000
        push, ldr0, ldrh, ldr2 = struct.unpack_from('<4H', rom, a)
        assert a % 4 == 0 and push & 0xFF00 == 0xB500 and ldr0 >> 8 == 0x48 and ldrh == 0x8801 and ldr2 >> 8 == 0x4A, 'ReadKeys changed'
        # push; if (left) left--; else breakpoint, then read left again;
        # r1 = left >= let go ? buttons : none; r2 = 0x3FF; back to ReadKeys + 8
        code = struct.pack('<18H3I', push, 0x4A08, 0x8810, 0x2800, 0xD002, 0x3801, 0x8010, 0xE000, 0x8810, 0x8851, 0x8893, 0x4298,
                           0xD200, 0x4903, 0x4A02, 0x4B03, 0x4718, 0x46C0, CONTROL, 0x3FF, self.sym['ReadKeys'] + 8 | 1)
        c = CAVE - 0x8000000
        assert len(set(rom[c:c + len(code)])) == 1, 'no free space for the hook'
        rom[c:c + len(code)] = code
        rom[a:a + 8] = struct.pack('<HHI', 0x4900, 0x4708, CAVE | 1)

        # MPlayStart(player, song), which starts every song and effect: log the song, then carry on
        a = self.sym['MPlayStart'] - 0x8000000
        old = struct.unpack_from('<4H', rom, a)
        assert a % 4 == 0 and all(o >> 8 in (0xB4, 0xB5, 0x46, 0x1C) for o in old), 'MPlayStart changed'
        c += 0x100
        rom[c:c + 36] = struct.pack('<14H2I', 0x4A06, 0x6813, 0x3301, 0x6013, 0x069B, 0x0E1B, 0x3304, 0x50D1, *old, 0x4B01, 0x4718,
                                    SOUNDS, self.sym['MPlayStart'] + 8 | 1)
        rom[a:a + 8] = struct.pack('<HHI', 0x4A00, 0x4710, CAVE + 0x100 | 1)
        songs = open(os.path.join(ROOT, 'include/constants/songs.h')).read()
        self.songs = {}
        for name, n in re.findall(r'#define ((?:MUS|SE)_\w+)\s+(\d+)', songs):
            self.songs.setdefault(struct.unpack_from('<I', rom, self.sym['gSongTable'] - 0x8000000 + 8 * int(n))[0], name)
        self.heard, self._started = [], 0
        if win:
            self._skip_battles(rom, 1 if win == 'beat' else 7)
        open(path, 'wb').write(rom)
        self.bp = CAVE + 16

    def _skip_battles(self, rom, wild):
        """CreateBattleStartTask: sets the outcome (wild: the one of wild battles) and goes to what follows the battle."""
        at, src = CAVE + 0x200, os.path.join(self.dir, 'win.s')
        s = {n: self.sym[n] for n in ('gBattleTypeFlags', 'gBattleOutcome', 'gMain', 'CleanupOverworldWindowsAndTilemaps', 'SetMainCallback2')}
        open(src, 'w').write('''.syntax unified\n.thumb
            push {{lr}}\n ldr r0, ={gBattleTypeFlags}\n ldr r0, [r0]\n movs r1, #8  @ BATTLE_TYPE_TRAINER
            movs r2, #{wild}  @ B_OUTCOME_CAUGHT\n tst r0, r1\n beq 1f\n movs r2, #1  @ B_OUTCOME_WON
            1: ldr r0, ={gBattleOutcome}\n strb r2, [r0]\n ldr r0, ={won}\n strb r2, [r0]\n ldr r3, ={CleanupOverworldWindowsAndTilemaps} + 1\n bl 2f
            ldr r0, ={gMain}\n ldr r0, [r0, #8]  @ savedCallback\n ldr r3, ={SetMainCallback2} + 1\n bl 2f
            pop {{r0}}\n bx r0\n 2: bx r3\n .align 2\n .pool\n'''.format(won=WON, wild=wild, **s))
        subprocess.run(['arm-none-eabi-as', '-mcpu=arm7tdmi', '-o', src + '.o', src], check=True)
        subprocess.run(['arm-none-eabi-objcopy', '-O', 'binary', src + '.o', src + '.bin'], check=True)
        code, a = open(src + '.bin', 'rb').read(), self.sym['CreateBattleStartTask'] - 0x8000000
        rom[at - 0x8000000:at - 0x8000000 + len(code)] = code
        assert a % 4 == 0
        rom[a:a + 8] = struct.pack('<HHI', 0x4B00, 0x4718, at | 1)

    # --- emulator ---

    def __enter__(self):
        probe = socket.socket()
        busy = probe.connect_ex(('127.0.0.1', PORT)) == 0
        probe.close()
        if busy:
            raise RuntimeError('port %d is in use: another mGBA is being debugged' % PORT)
        self.log = open(os.path.join(self.dir, 'mgba.log'), 'w')
        self.proc = subprocess.Popen([MGBA, '-g', '-1', '-C', 'mute=1', '-C', 'videoSync=0', '-C', 'audioSync=0',
                                      os.path.join(self.dir, 'game.gba')], stdout=self.log, stderr=self.log)
        for _ in range(100):
            try:
                self.sock = socket.create_connection(('127.0.0.1', PORT), 1)
                break
            except OSError:
                time.sleep(0.1)
        self.sock.settimeout(30)
        self.sock.setsockopt(socket.IPPROTO_TCP, socket.TCP_NODELAY, 1)
        self.buf = b''
        self._cmd('?')
        self._cmd('Z0,%x,2' % self.bp)
        self._continue()
        return self

    def __exit__(self, *exc):
        if self.sock:
            self.sock.close()
        if self.proc:
            self.proc.kill()
            self.proc.wait()
        self.log.close()

    def _send(self, s):
        s = s.encode()
        self.sock.sendall(b'$' + s + b'#%02x' % (sum(s) & 0xFF))

    def _recv(self):
        while True:
            m = re.search(rb'\$([^#]*)#[0-9a-f]{2}', self.buf)
            if m:
                self.buf = self.buf[m.end():]
                self.sock.sendall(b'+')
                return m.group(1).decode()
            data = self.sock.recv(65536)
            if not data:
                raise RuntimeError('mGBA closed the connection')
            self.buf += data

    def _cmd(self, s):
        self._send(s)
        return self._recv()

    def _continue(self):
        self._send('c')
        return self._recv()

    # --- memory ---

    def read(self, addr, size):
        out = b''
        while len(out) < size:
            n = min(size - len(out), 0x100)
            out += bytes.fromhex(self._cmd('m%x,%x' % (addr + len(out), n)))
        return out

    def write(self, addr, data):
        for i in range(0, len(data), 0x80):
            assert self._cmd('M%x,%x:%s' % (addr + i, len(data[i:i + 0x80]), data[i:i + 0x80].hex())) == 'OK'

    def u8(self, a): return self.read(a, 1)[0]
    def u16(self, a): return struct.unpack('<H', self.read(a, 2))[0]
    def u32(self, a): return struct.unpack('<I', self.read(a, 4))[0]

    def call(self, name, *args):
        """Calls a game function (up to 4 arguments) between two frames."""
        regs = self._cmd('g')
        for i, v in enumerate(args):
            self._reg(i, v & 0xFFFFFFFF)
        self._reg(14, self.bp | 1)
        self._reg(15, self.sym[name])
        self._continue()
        result = struct.unpack('<I', bytes.fromhex(self._cmd('g')[:8]))[0]
        r = struct.unpack('<17I', bytes.fromhex(regs[:16 * 8] + regs[-8:]))
        for i in range(15):
            self._reg(i, r[i])
        return result

    def _reg(self, i, v):
        assert self._cmd('P%x=%s' % (i, struct.pack('<I', v).hex())) == 'OK', 'register write'

    # --- constants, flags and vars ---

    def const(self, name):
        """The value of any constant of the game's headers."""
        if name not in self.consts:
            inc = ''.join('#include "constants/%s"\n' % f for f in ('flags.h', 'vars.h', 'opponents.h', 'items.h', 'species.h'))
            src = 'enum { FALSE, TRUE };\n%s\nPLAYTEST %s\n' % (inc, name)
            out = subprocess.run(['arm-none-eabi-cpp', '-P', '-I', os.path.join(ROOT, 'include')], input=src,
                                 capture_output=True, text=True).stdout
            self.consts[name] = int(eval(re.search(r'PLAYTEST (.*)', out).group(1)))
        return self.consts[name]

    def _map_ids(self):
        t = open(os.path.join(ROOT, 'include/constants/map_groups.h')).read()
        return {n: (int(g), int(m)) for n, m, g in re.findall(r'(MAP_\w+)\s*=?\s*\(\s*(\d+)\s*\|\s*\((\d+)\s*<<\s*8\)\)', t)}

    def flag(self, name): return bool(self.call('FlagGet', self.const(name)) & 0xFF)
    def set_flag(self, name, on=True): self.call('FlagSet' if on else 'FlagClear', self.const(name))
    def var(self, name): return self.call('VarGet', self.const(name)) & 0xFFFF
    def set_var(self, name, v): self.call('VarSet', self.const(name), v)

    # --- state ---

    def in_overworld(self):
        return self.u32(self.sym['gMain'] + 4) & ~1 == self.sym['CB2_Overworld']

    def busy(self):
        """A script, warp or menu has control, so the player can't walk."""
        return not self.in_overworld() or self.u8(self.sym['sLockFieldControls']) != 0 or bool(self.u8(self.sym['gPaletteFade'] + 7) & 0x80)

    def pos(self):
        x, y, group, num = struct.unpack('<hhbb', self.read(self.u32(self.sym['gSaveBlock1Ptr']), 6))
        return next((n for n, v in self.maps.items() if v == (group, num)), (group, num)), x, y

    def npcs(self):
        """{local ID: (graphics ID, x, y, invisible)} of the NPCs loaded now."""
        d, out = self.read(self.sym['gObjectEvents'], 16 * 0x24), {}
        for i in range(16):
            o = d[i * 0x24:(i + 1) * 0x24]
            if o[0] & 1 and not o[2] & 1:
                x, y = struct.unpack_from('<hh', o, 0x10)
                out[o[8]] = (o[5], x - 7, y - 7, bool(o[1] & 0x20))
        return out

    def music(self):
        """The song playing, or None."""
        song, status = struct.unpack('<2I', self.read(self.sym['gMPlayInfo_BGM'], 8))
        return self.songs.get(song) if status & 0xFFFF and not status >> 31 else None

    def audible(self):
        """The mixer is putting out samples, not silence."""
        return len(set(self.read(self.sym['gSoundInfo'] + 0x350, 0x600))) > 4

    def sounds(self):
        """Songs, fanfares and effects started since the last call."""
        heard, self.heard = self.heard, []
        return heard

    def in_battle(self):
        return self.u32(self.sym['gMain'] + 4) & ~1 == self.sym['BattleMainCB2']

    def text(self):
        s, out, i = self.read(self.sym['gStringVar4'], 0x300), '', 0
        while i < len(s) and s[i] != 0xFF:
            if s[i] == 0xFC:
                i += {1: 3, 2: 3, 3: 3, 4: 5, 5: 3, 6: 3, 8: 3, 0x0B: 4, 0x10: 4}.get(s[i + 1], 2)
                continue
            out += CHARS.get(s[i], '{%02X}' % s[i])
            i += 1
        return out

    # --- playing ---

    def step(self, keys='', n=1, rest=0):
        """Holds these buttons, e.g. 'b up', for n frames, then none for rest frames. One stop costs about 55 ms."""
        v = 0x3FF
        for k in keys.split():
            v &= ~KEYS[k]
        self.write(CONTROL, struct.pack('<HHH', n + rest - 1, v, rest))
        self._continue()
        self.frame += n + rest
        started = self.u32(SOUNDS)
        if started != self._started:
            assert started - self._started <= 64, 'too many sounds in one step'
            log = struct.unpack('<64I', self.read(SOUNDS + 4, 256))
            self.heard += [self.songs.get(log[i & 63], 'cry') for i in range(self._started + 1, started + 1)]
            self._started = started

    def press(self, key, wait=8):
        self.step(key, 2, wait)

    def wait(self, cond, limit=1200, mash=None, what='condition'):
        for _ in range(limit // 16):
            if cond():
                return
            self.step(self._key(mash), 2, 14)
        self.screenshot('stuck.png')
        raise Stuck('%s not reached; at %s, text %r (see %s/stuck.png)' % (what, self.pos(), self.text()[:80], self.out))

    def _key(self, mash):
        return (mash(self.text()) if callable(mash) else mash) or ''

    def load_save(self):
        """From power on to standing in the map where the game was saved."""
        self.wait(self.in_overworld, 6000, 'a', 'overworld')
        self.wait(lambda: not self.busy(), 1200, what='control')
        options = self.u32(self.sym['gSaveBlock2Ptr']) + 0x14  # Fast text, no battle scenes, never asked to switch
        self.write(options, struct.pack('<H', self.u16(options) & ~7 | 2 | 0x600))
        self.step('', 30)

    def warp(self, name, x, y, mash=None, limit=3000, scene=False):
        """Puts the player there. Give mash if a trainer or a scene may start at once, or scene to come back while it runs."""
        group, num = self.maps[name]
        script = struct.pack('<BBBBHHBB', 0x3A, group, num, 0xFF, x, y, 0x27, 0x02)  # warpsilent, waitstate, end
        buf = self.sym['gDecompressionBuffer'] + 0x3F00
        self.write(buf, script)
        self.call('ScriptContext_SetupScript', buf)
        self.wait(lambda: self.pos()[0] == name and self.in_overworld(), 1200, what='warp to ' + name)
        return self.step('', 40) if scene else self.settle(mash, limit)

    def settle(self, mash=None, limit=3000):
        """Waits until the player can walk. mash is the button that gets through dialogue, or a
        function that picks it from the text on screen. Returns the texts seen."""
        seen, calm = [], 0
        for _ in range(limit // 12):
            if self.busy():
                calm = 0
                if self.in_battle():
                    raise Stuck('a battle started. Battles are the game\'s own and not tested: set the trainer\'s flag first')
                if self.u8(self.sym['sFieldMessageBoxMode']):
                    t = self.text()
                    if t and (not seen or seen[-1] != t):
                        seen.append(t)
            else:
                calm += 1
                if calm > 1:
                    self.texts += seen
                    return seen
            self.step(self._key(mash) if not calm else '', 2, 10)
        self.screenshot('stuck.png')
        raise Stuck('still busy at %s, text %r (see %s/stuck.png)' % (self.pos(), self.text()[:80], self.out))

    def facing(self):
        d = self.read(self.sym['gObjectEvents'] + self.u8(self.sym['gPlayerAvatar'] + 5) * 0x24 + 0x18, 1)[0] & 15
        return next(k for k, v in DIRS.items() if v == d)

    def face(self, d):
        if self.facing() != d:
            self.step(d, 1, 15)

    def walk(self, d, n=1):
        """Walks n tiles. Stops early, returning the tiles walked, if something blocks the way or a script starts."""
        self.face(d)
        for done in range(n):
            start = self.pos()
            self.step(d, 4, 14)
            now = self.pos()
            if now[0] != start[0] or self.busy():
                return done + (now != start)
            if now == start:
                return done
        return n

    def talk(self, mash='a', limit=3000):
        self.press('a', 4)
        return self.settle(mash, limit)

    # --- pictures ---

    def film(self, name, keys='', n=6, every=8):
        """n frames side by side, to look at an animation; keys are held at the start only."""
        px = [[] for _ in range(80)]
        for i in range(n):
            self.step(keys if i == 0 else '', every)
            for y, row in enumerate(self._pixels()[40:120]):
                px[y] += row[60:180] + [(255, 0, 255)]
        write_png(os.path.join(self.out, name), px, 2)

    def _pixels(self):
        # Scroll and window registers can't be read back: take the game's copies
        io, pal = bytearray(self.read(0x4000000, 0x60)), struct.unpack('<512H', self.read(0x5000000, 0x400))
        io[0x10:0x4C] = self.read(self.sym['sGpuRegBuffer'] + 0x10, 0x3C)
        if self.u32(self.sym['gMain'] + 4) & ~1 == self.sym['BattleMainCB2']:
            for bg in range(4):
                for i, axis in enumerate('XY'):
                    struct.pack_into('<H', io, 0x10 + 4 * bg + 2 * i, self.u16(self.sym['gBattle_BG%d_%s' % (bg, axis)]))
            struct.pack_into('<6H', io, 0x40, *[self.u16(self.sym['gBattle_WIN' + n]) for n in ('0H', '1H', '0V', '1V')],
                             *struct.unpack_from('<2H', io, 0x48))
        return render(io, pal, self.read(0x6000000, 0x18000), self.read(0x7000000, 0x400))

    def screenshot(self, name='screen.png', scale=2):
        path = os.path.join(self.out, name)
        write_png(path, self._pixels(), scale)
        return path


def render(io, pal, vram, oam):
    H = lambda o: struct.unpack_from('<H', io, o)[0]
    disp = H(0)
    W = [[0] * 240 for _ in range(160)]
    if disp & 0x80:
        return [[(255, 255, 255)] * 240 for _ in range(160)]
    # Which layers show at each pixel: bits 0-3 BGs, 4 sprites
    show = [[0x1F] * 240 for _ in range(160)]
    if disp & 0x6000:
        show = [[H(0x4A) & 0x1F] * 240 for _ in range(160)]
        for w in (1, 0):
            if disp >> (13 + w) & 1:
                x1, x2, y1, y2 = H(0x40 + 2 * w) >> 8, H(0x40 + 2 * w) & 0xFF, H(0x44 + 2 * w) >> 8, H(0x44 + 2 * w) & 0xFF
                x2, y2 = (240 if x2 > 240 or x2 < x1 else x2), (160 if y2 > 160 or y2 < y1 else y2)
                for y in range(y1, y2):
                    show[y][x1:x2] = [H(0x48) >> (8 * w) & 0x1F] * (x2 - x1)
    layers = []
    objs = {p: {} for p in range(4)}
    glass = {}  # See-through sprites, such as fog
    if disp & 0x1000:
        sizes = [[(8, 8), (16, 16), (32, 32), (64, 64)], [(16, 8), (32, 8), (32, 16), (64, 32)], [(8, 16), (8, 32), (16, 32), (32, 64)]]
        for i in range(127, -1, -1):
            a0, a1, a2 = struct.unpack_from('<3H', oam, 8 * i)
            if a0 >> 14 == 3 or (a0 >> 8 & 3) == 2 or (a0 >> 10 & 3) == 2:
                continue
            w, h = sizes[a0 >> 14][a1 >> 14]
            x0, y0, big = a1 & 0x1FF, a0 & 0xFF, a0 >> 13 & 1
            affine = a0 >> 8 & 1
            x0 -= 512 if x0 >= 240 else 0
            y0 -= 256 if y0 >= 160 else 0
            tile, layer = a2 & 0x3FF, objs[a2 >> 10 & 3]
            for y in range(max(0, -y0), min(h, 160 - y0)):
                ty = h - 1 - y if a1 & 0x2000 and not affine else y
                for x in range(max(0, -x0), min(w, 240 - x0)):
                    tx = w - 1 - x if a1 & 0x1000 and not affine else x
                    row = (w // 8) * (1 + big) if disp & 0x40 else 32
                    t = tile + (ty // 8) * row + (tx // 8) * (1 + big)
                    if big:
                        c = vram[(0x10000 + (t & 0x3FF) * 32 + (ty & 7) * 8 + (tx & 7))]
                        c = c and 256 + c
                    else:
                        c = vram[0x10000 + (t & 0x3FF) * 32 + (ty & 7) * 4 + (tx & 7) // 2]
                        c = c >> 4 if tx & 1 else c & 15
                        c = c and 256 + (a2 >> 12) * 16 + c
                    if c and a0 >> 10 & 3 == 1:
                        glass[x0 + x, y0 + y] = c
                    elif c:
                        # Lower OAM index wins over priority between sprites
                        for p in range(4):
                            objs[p].pop((x0 + x, y0 + y), None)
                        layer[x0 + x, y0 + y] = c
    for prio in range(3, -1, -1):
        for bg in range(3, -1, -1):
            cnt = H(8 + 2 * bg)
            if not disp >> (8 + bg) & 1 or cnt & 3 != prio or disp & 7 > 1 or (disp & 7 == 1 and bg == 3):
                continue
            if disp & 7 == 1 and bg == 2:  # The region map
                pa, pb, pc, pd = struct.unpack_from('<4h', io, 0x20)
                x0, y0 = ((v & 0xFFFFFFF ^ 0x8000000) - 0x8000000 for v in struct.unpack_from('<2I', io, 0x28))
                chars, screen, size = (cnt >> 2 & 3) * 0x4000, (cnt >> 8 & 31) * 0x800, 16 << (cnt >> 14)
                for y in range(160):
                    for x in range(240):
                        rx, ry = x0 + pa * x + pb * y >> 8, y0 + pc * x + pd * y >> 8
                        if not show[y][x] >> 2 & 1 or not cnt >> 13 & 1 and not (0 <= rx < size * 8 and 0 <= ry < size * 8):
                            continue
                        rx, ry = rx % (size * 8), ry % (size * 8)
                        W[y][x] = vram[chars + vram[screen + (ry >> 3) * size + (rx >> 3)] * 64 + (ry & 7) * 8 + (rx & 7)] or W[y][x]
                continue
            sx, sy, chars, screen = H(0x10 + 4 * bg) & 0x1FF, H(0x12 + 4 * bg) & 0x1FF, (cnt >> 2 & 3) * 0x4000, (cnt >> 8 & 31) * 0x800
            wide, tall, big = cnt >> 14 & 1, cnt >> 15, cnt >> 7 & 1
            for y in range(160):
                ry = y + sy & (511 if tall else 255)
                for x in range(240):
                    if not show[y][x] >> bg & 1:
                        continue
                    rx = x + sx & (511 if wide else 255)
                    block = (rx >> 8) + (ry >> 8) * (1 + wide)
                    o = screen + block * 0x800 + (ry >> 3 & 31) * 64 + (rx >> 3 & 31) * 2
                    e = vram[o] | vram[o + 1] << 8
                    tx, ty = rx & 7 ^ (7 if e & 0x400 else 0), ry & 7 ^ (7 if e & 0x800 else 0)
                    if big:
                        c = vram[min(chars + (e & 0x3FF) * 64 + ty * 8 + tx, 0xFFFF)]
                    else:
                        c = vram[min(chars + (e & 0x3FF) * 32 + ty * 4 + tx // 2, 0xFFFF)]
                        c = c >> 4 if tx & 1 else c & 15
                        c = c and (e >> 12) * 16 + c
                    if c:
                        W[y][x] = c
        for (x, y), c in objs[prio].items():
            if show[y][x] & 0x10:
                W[y][x] = c
    rgb = [tuple((c >> s & 31) * 255 // 31 for s in (0, 5, 10)) for c in pal]
    out = [[rgb[c] for c in row] for row in W]
    a, b = min(H(0x52) & 31, 16), min(H(0x52) >> 8 & 31, 16)
    for (x, y), c in glass.items():
        if show[y][x] & 0x10:
            out[y][x] = tuple(min(255, (s * a + t * b) // 16) for s, t in zip(rgb[c], out[y][x]))
    return out


def write_png(path, px, scale=1):
    raw = b''.join((b'\0' + b''.join(bytes(p) * scale for p in row)) * scale for row in px)
    chunk = lambda t, d: struct.pack('>I', len(d)) + t + d + struct.pack('>I', zlib.crc32(t + d))
    head = struct.pack('>IIBBBBB', len(px[0]) * scale, len(px) * scale, 8, 2, 0, 0, 0)
    open(path, 'wb').write(b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', head) + chunk(b'IDAT', zlib.compress(raw)) + chunk(b'IEND', b''))


# --- quick checks that work for any map ---

STEP = {'down': (0, 1), 'up': (0, -1), 'left': (-1, 0), 'right': (1, 0)}
fails = []


def check(ok, what):
    print('%s %s' % ('ok  ' if ok else 'FAIL', what), flush=True)
    if not ok:
        fails.append(what)


def data(m, people=True):
    """map.json, and the tiles without collision or people (people=False: only without collision)."""
    j = json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))
    layouts = json.load(open(os.path.join(ROOT, 'data/layouts/layouts.json')))['layouts']
    l = next(x for x in layouts if x.get('id') == j['layout'])
    b = open(os.path.join(ROOT, l['blockdata_filepath']), 'rb').read()
    w, h = l['width'], l['height']
    free = {(x, y) for y in range(h) for x in range(w) if not (b[2 * (y * w + x) + 1] >> 2) & 3}
    return j, free - {(o['x'], o['y']) for o in j['object_events'] if people}


def route(free, a, b):
    seen, queue = {a: []}, [a]
    for p in queue:
        if p == b:
            return seen[p]
        for d, (dx, dy) in STEP.items():
            q = p[0] + dx, p[1] + dy
            if q in free and q not in seen:
                seen[q] = seen[p] + [d]
                queue.append(q)
    raise Stuck('no way from %s to %s' % (a, b))


def go(g, m, x, y):
    """Walks there, around whoever is in the way."""
    _, free = data(m, people=False)  # Who is there now comes from the game
    for _ in range(300):
        at = g.pos()
        if at[1:] == (x, y):
            return
        path = route(free - {n[1:3] for n in g.npcs().values()} | {(x, y)}, at[1:], (x, y))
        n = next((i for i, d in enumerate(path) if d != path[0]), len(path))
        g.walk(path[0], n)
        if g.pos()[0] == at[0]:
            g.settle('a')
        if g.pos()[0] != at[0]:
            return
    raise Stuck('did not get to %s,%s in %s' % (x, y, m))


def enter(g, m, x, y):
    """Walks to a warp and through it. Returns the map it leads to."""
    go(g, m, x, y)
    behaviors = re.findall(r'^\s+(MB_\w+),', open(os.path.join(ROOT, 'include/constants/metatile_behaviors.h')).read(), re.M)
    here = g.read(g.sym['gObjectEvents'] + g.u8(g.sym['gPlayerAvatar'] + 5) * 0x24 + 0x1E, 1)[0]
    arrow = re.search(r'(EAST|WEST|NORTH|SOUTH)_ARROW_WARP', behaviors[here])
    start = data(m)[0]['id']
    if g.pos()[0] == start and arrow:
        g.walk({'EAST': 'right', 'WEST': 'left', 'NORTH': 'up', 'SOUTH': 'down'}[arrow.group(1)], 1)
    g.wait(lambda: g.pos()[0] != start, 600, what='warp at %d,%d in %s (%s)' % (x, y, m, behaviors[here]))
    g.settle('a')
    return g.pos()[0]


def lines(m, script):
    """What a script may say, following its jumps, as patterns."""
    t = open(os.path.join(ROOT, 'data/maps', m, 'scripts.inc')).read()
    blocks = dict(re.findall(r'^(\w+)::?\n((?:(?!^\w+:).*\n)*)', t, re.M))
    seen, todo, out = set(), [script], []
    while todo:
        b = todo.pop()
        if b in seen or b not in blocks:
            continue
        seen.add(b)
        todo += re.findall(r'\w+_EventScript_\w+', blocks[b])
        for text in re.findall(r'\w+_Text_\w+', blocks[b]):
            s = ''.join(re.findall(r'\.string "(.*)"', blocks.get(text, '')))
            if s:
                out.append(''.join('.*' if x.startswith('{') else re.escape(x) for x in re.split(r'(\{\w+\})', squash(s))))
    return out


def squash(s):
    return re.sub(r'\s+', ' ', re.sub(r'\\[nlp]|\$|\|', ' ', s)).strip()


def music(g, m):
    want = data(m)[0]['music']
    g.wait(lambda: g.music(), 600, what='music in ' + m)
    heard = any((g.step('', 1, 20), g.audible())[1] for _ in range(20))  # Lavender's song starts with silences
    check(g.music() == want and heard, '%s plays %s' % (m, g.music()))


def reach(j, free):
    """The tiles one can walk to from the map's warps."""
    seen = {(w['x'], w['y']) for w in j['warp_events']}
    todo = [(x + dx, y + dy) for x, y in seen for dx, dy in [(0, 0), *STEP.values()]]
    while todo:
        p = todo.pop()
        if p in free and p not in seen or p in seen and p in free:
            new = [(p[0] + dx, p[1] + dy) for dx, dy in STEP.values()]
            seen.add(p)
            todo += [q for q in new if q in free and q not in seen]
    return seen & free


def people(g, m):
    """Talks to everyone (saying no) and compares what they say with the script."""
    j, free = data(m)
    ok, taken = reach(j, free), {(o['x'], o['y']) for o in j['object_events']}
    for i, o in enumerate(j['object_events'], 1):
        if o['script'] in ('0x0', 'EventScript_CutTree') or o['trainer_type'] != 'TRAINER_TYPE_NONE':
            continue
        name = o['script'].split('EventScript_')[-1]
        spots = [(n, d, (o['x'] - n * dx, o['y'] - n * dy)) for n in (1, 2) for d, (dx, dy) in sorted(STEP.items(), reverse=True)
                 if n == 1 or (o['x'] - dx, o['y'] - dy) not in free | taken]  # 2: over a counter
        spots = [(d, p) for n, d, p in spots if p in ok]
        if not spots:
            print('     nobody can reach %s' % name)
            continue
        for d, p in (spots * 3)[:max(3, len(spots))]:  # Some wander, and some spots are behind a wall
            g.warp(j['id'], *p, 'b')
            here = g.npcs().get(i)
            g.face(d)
            said = g.talk('b') if here and not here[3] else []
            if said or not here or here[3]:
                break
        if not here or here[3]:
            print('     %s is not there now' % name)
            continue
        want = lines(m, o['script'])
        check(said and (not want or any(re.match(w, squash(said[0])) for w in want)),
              '%s%s: %r' % (name, '' if want else ' (shared script, text not compared)', (said or [''])[0][:50]))


def doors(g, m):
    """In through every door and out again. Films the first."""
    j, free = data(m)
    ok, filmed = reach(j, free), False
    for w in j['warp_events']:
        x, y = w['x'], w['y']
        if (x, y + 1) not in ok or (x, y) in ok or w['dest_map'] == j['id']:
            continue
        g.warp(j['id'], x, y + 1)
        g.sounds()
        if not filmed:
            g.film('door_%s.png' % m, 'up', 6, 5)
            filmed = True
        else:
            g.walk('up', 1)
        g.wait(lambda: g.pos()[0] != j['id'], 600, what='door at %d,%d' % (x, y))
        g.settle('a')
        inside, heard = g.pos()[0], g.sounds()
        g.walk('down', 1)
        try:
            g.wait(lambda: g.pos()[0] == j['id'], 600, what='way out of ' + inside)
            g.settle()
        except Stuck as e:
            print('    ', e)
        check(g.pos()[0] == j['id'] and abs(g.pos()[1] - x) <= 1 and any(h.startswith('SE_') for h in heard),
              'door %d,%d to %s and back, %s' % (x, y, inside, heard))


def tour(g, m):
    """A quick look at a map: its music, a picture, its people and its doors."""
    print('--', m)
    j, free = data(m)
    w = j['warp_events'][0] if j['warp_events'] else None
    spots = sorted(reach(j, free), key=lambda p: abs(p[0] - w['x']) + abs(p[1] - w['y'])) if w else sorted(free)
    g.warp(j['id'], *spots[len(spots) // 4], 'b')
    music(g, m)
    g.screenshot('map_%s.png' % m)
    people(g, m)
    doors(g, m)


def run(parts, win=False):
    """Runs [(name, function of Game)], then prints the result. Pictures go to $PLAYTEST_OUT. win='beat' faints wild Pokémon instead of catching them."""
    with Game(out=os.environ.get('PLAYTEST_OUT'), win=win) as g:
        g.load_save()
        for name, f in parts:
            try:
                f(g)
            except Stuck as e:
                check(False, '%s: %s' % (name, e))
        print('%d failed; pictures in %s' % (len(fails), g.out))
    sys.exit(bool(fails))


if __name__ == '__main__':
    run([(m, lambda g, m=m: tour(g, m)) for m in sys.argv[1:]])
