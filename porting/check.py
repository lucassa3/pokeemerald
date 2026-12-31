#!/usr/bin/env python3
"""Checks run by make before it links the ROM. They stop the build on mistakes made before (see KANTO_PORT.md):

    save    a vanilla Emerald save must open: same layout, same numbers, and no two names for one new flag or var
    maps    in Kanto's groups: map edges in sight, dead doors and stairs, broken warps, triggers on VAR_TEMP_*,
            Emerald sprites that show wrong colors, towns that the region map or Fly doesn't know
    text    new dialogue that doesn't fit its box

Usage: check.py [save|maps|text]...
       check.py snapshot <folder with vanilla Emerald>    writes vanilla.json, once
"""

import glob
import json
import os
import re
import struct
import subprocess
import sys
import tempfile

sys.dont_write_bytecode = True
from frlg_port_map import kanto_maps

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, '..'))
SNAPSHOT = os.path.join(HERE, 'vanilla.json')
AGBCC = os.path.join(ROOT, 'tools/agbcc/bin/agbcc')
VANILLA_COMMIT = '731ad5bfd'
NUMBERED = {'flags': 'FLAG_', 'vars': 'VAR_', 'opponents': 'TRAINER_', 'items': 'ITEM_', 'species': 'SPECIES_', 'moves': 'MOVE_',
            'event_objects': 'OBJ_EVENT_GFX_', 'decorations': 'DECOR_', 'game_stat': 'GAME_STAT_'}
TEXT_WIDTH = 27 * 8  # sStandardTextBox_WindowTemplates
STEPS = ((0, 1), (0, -1), (1, 0), (-1, 0))
VIEW_X, VIEW_Y = 7, 5  # Tiles in sight to each side of the player
WARP_TILES = re.compile(r'_ARROW_WARP$|ANIMATED_DOOR$|LADDER$|ESCALATOR$')
CLOSED = re.compile('Closed')  # Triggers with this in their script's name turn the player back
# Sprites that keep their Emerald number on Kanto's maps; anything else there must be OBJ_EVENT_GFX_FRLG_*
SPRITES = {'OBJ_EVENT_GFX_' + n for n in ('ITEM_BALL', 'CUTTABLE_TREE', 'BREAKABLE_ROCK', 'PUSHABLE_BOULDER', 'LORELEI', 'BRUNO', 'AGATHA',
                                          'LANCE', 'BLUE', 'PROF_OAK', 'RED', 'LEAF', 'SCOTT', 'STEVEN', 'NORMAN', 'JIRACHI')}
ARRIVALS = re.compile(r'VermilionCity$|SSAnne|FourIsland_IcefallCave_B1F|\w+Island_Harbor|IndigoPlateau_Exterior|PokemonLeague')  # Where ships, scripts and holes bring the player
problems = []


def bad(where, what):
    problems.append('%s: %s' % (where, what))


def read(*p):
    return open(os.path.join(*p), encoding='utf-8').read()


# --- save ---

def constants(root):
    """{header: {name: number}} for everything a save refers to by number."""
    src, names = '#include "global.h"\n', []
    for h, prefix in NUMBERED.items():
        src += '#include "constants/%s.h"\n' % h
        names += [(h, n) for n in dict.fromkeys(re.findall(r'^\s*(?:#define\s+)?(%s\w+)(?=\s|,|$)(?!\()' % prefix, read(root, 'include/constants', h + '.h'), re.M))]
    fields = [(s, f) for s, path in (('SaveBlock1', 'include/global.h'), ('SaveBlock2', 'include/global.h'),
                                     ('PokemonStorage', 'include/pokemon_storage_system.h'))
              for f in struct_fields(read(root, path), s)]
    src += '#include "pokemon_storage_system.h"\n'
    body = ''.join('#ifdef %s\nK(%d, %s)\n#else\nK(%d, %s)\n#endif\n' % (n, i, n, i, n) for i, (_, n) in enumerate(names))
    src += '#define K(i, v) const int k_##i = (int)(v);\n' + body
    src += ''.join('const int o_%d = (int)&((struct %s *)0)->%s;\n' % (i, s, f) for i, (s, f) in enumerate(fields))
    src += ''.join('const int s_%s = sizeof(struct %s);\n' % (s, s) for s in ('SaveBlock1', 'SaveBlock2', 'PokemonStorage', 'Pokemon'))
    pre = subprocess.run(['arm-none-eabi-cpp', '-P', '-iquote', os.path.join(root, 'include'),
                          # Generated headers, for the snapshot
                          '-iquote', os.path.join(ROOT, 'include'), '-iquote', os.path.join(ROOT, 'include/constants'),
                          '-I', os.path.join(ROOT, 'tools/agbcc/include'),
                          '-I', os.path.join(ROOT, 'tools/agbcc'), '-nostdinc', '-undef', '-DMODERN=0'], input=src, capture_output=True, text=True)
    with tempfile.TemporaryDirectory() as d:
        open(d + '/a.i', 'w').write(pre.stdout)
        cc = subprocess.run([AGBCC, d + '/a.i', '-o', d + '/a.s', '-mthumb-interwork', '-O2', '-fhex-asm'], capture_output=True, text=True)
        if pre.returncode or cc.returncode:
            sys.exit('check.py: the constants do not compile\n' + (pre.stderr + cc.stderr)[:2000])
        words = {n: int(v, 0) for n, v in re.findall(r'^(\w+):\s*\.word\s+(-?\w+)', read(d + '/a.s'), re.M)}
        words.update({n: 0 for n in re.findall(r'^(\w+):\s*\.space', read(d + '/a.s'), re.M)})
    out = {h: {} for h in NUMBERED}
    for i, (h, n) in enumerate(names):
        out[h][n] = words['k_%d' % i]
    out['offsets'] = {'%s.%s' % (s, f): words['o_%d' % i] for i, (s, f) in enumerate(fields)}
    out['sizes'] = {n[2:]: v for n, v in words.items() if n.startswith('s_')}
    maps = json.loads(read(root, 'data/maps/map_groups.json'))
    out['maps'] = {m: '%d.%d' % (g, i) for g, name in enumerate(maps['group_order']) for i, m in enumerate(maps[name])}
    out['layouts'] = {l['id']: i + 1 for i, l in enumerate(json.loads(read(root, 'data/layouts/layouts.json'))['layouts']) if l.get('id')}
    return out


def struct_fields(text, name):
    body = re.search(r'^struct %s\s*\n\{(.*?)^\}' % name, text, re.S | re.M).group(1)
    body = re.sub(r'//.*|/\*.*?\*/', '', body)
    return [m.group(1) for l in body.split(';') if ':' not in l for m in [re.search(r'(\w+)\s*(?:\[[^\]]*\]\s*)*$', l.strip())] if m]


def check_save():
    old, new = json.loads(read(SNAPSHOT)), constants(ROOT)
    for kind, known in old.items():
        for name, number in known.items():
            now = new[kind].get(name)
            if now is None and ('UNUSED' in name or 'unused' in name):
                continue
            if now != number:
                bad('save', '%s %s was %s in vanilla Emerald, now %s' % (kind, name, number, now))
    for kind in ('flags', 'vars'):
        by_number = {}
        for name, number in new[kind].items():
            if not re.search(r'_(START|END|COUNT)$', name):
                by_number.setdefault(number, []).append(name)
        for number, names in by_number.items():
            ours = [n for n in names if n not in old[kind]]
            if ours and len(names) > 1 and not (kind == 'flags' and all(n.startswith('FLAG_TEMP_') for n in names)):  # Cleared on every map
                bad('save', '%s share the number %#x' % (' and '.join(names), number))


# --- maps ---

def camel(name):
    return re.sub(r'(?<=[a-z0-9])(?=[A-Z])|(?<=[A-Z])(?=[A-Z][a-z])|(?<=[a-z])(?=[0-9])', '_', name).lower()


class Map:
    layouts = behaviors = tilesets = None

    def __init__(self, name):
        if Map.layouts is None:
            Map.layouts = {l['id']: l for l in json.loads(read(ROOT, 'data/layouts/layouts.json'))['layouts'] if l.get('id')}
            Map.behaviors = re.findall(r'^\s+(MB_\w+),', read(ROOT, 'include/constants/metatile_behaviors.h'), re.M)
            Map.tilesets = {}
            for label, path in re.findall(r'gMetatileAttributes_(\w+)\[\] = INCBIN_U16\("([^"]+)"', read(ROOT, 'src/data/tilesets/metatiles.h')):
                Map.tilesets['gTileset_' + label] = path
        self.name, self.j = name, json.loads(read(ROOT, 'data/maps', name, 'map.json'))
        l = Map.layouts[self.j['layout']]
        self.w, self.h = l['width'], l['height']
        self.blocks = self.bin(l['blockdata_filepath'])
        self.border = {b & 0x3FF for b in self.bin(l['border_filepath'])}
        self.attributes = [self.bin(Map.tilesets[l[k]]) for k in ('primary_tileset', 'secondary_tileset')]
        self.warps = {(w['x'], w['y']) for w in self.j['warp_events']}
        self.people = {(o['x'], o['y']) for o in self.j['object_events']}
        # Doors that a script opens. The Mansion's floors share one file, with the floor at the end of each label
        scripts = read(ROOT, 'data/maps', name, 'scripts.inc')
        if name.startswith('PokemonMansion_'):
            scripts += ''.join(re.findall(r'^\w+_%s::\n(?:\t.*\n)+' % name.split('_')[1], read(ROOT, 'data/scripts/pokemon_mansion.inc'), re.M))
        self.opened = {(int(x), int(y)) for x, y in re.findall(r'setmetatile\s+(\d+),\s*(\d+),\s*\w+,\s*(?:0|FALSE)\b', scripts)}

    @staticmethod
    def bin(path):
        b = open(os.path.join(ROOT, path), 'rb').read()
        return struct.unpack('<%dH' % (len(b) // 2), b)

    def metatile(self, x, y): return self.blocks[y * self.w + x] & 0x3FF

    def behavior(self, x, y):
        t = self.metatile(x, y)
        a = self.attributes[t >= 512]
        return Map.behaviors[a[t % 512] & 0xFF] if t % 512 < len(a) else ''

    def closed(self):
        return {(c['x'], c['y']) for c in self.j['coord_events'] if CLOSED.search(c.get('script', ''))}

    def reach(self, seeds):
        """Tiles one can get to from these, on foot or surfing; elevation is ignored."""
        still = {(o['x'], o['y']) for o in self.j['object_events'] if o['flag'] == '0' and re.search('FACE|LOOK', o['movement_type'])
                 and not re.search('BOULDER|ROCK|TREE', o['graphics_id'])}  # HMs move these
        closed = self.closed()
        free = lambda x, y: 0 <= x < self.w and 0 <= y < self.h and (not self.blocks[y * self.w + x] >> 10 & 3 or (x, y) in self.warps or (x, y) in self.opened) and (x, y) not in still
        ledges = {(0, 1): 'MB_JUMP_SOUTH', (0, -1): 'MB_JUMP_NORTH', (1, 0): 'MB_JUMP_EAST', (-1, 0): 'MB_JUMP_WEST'}
        todo = [p for p in seeds if p in self.warps or free(*p)]
        seen = set(todo)
        while todo:
            x, y = todo.pop()
            if (x, y) in closed:
                continue
            for dx, dy in STEPS:
                p = x + dx, y + dy
                if 0 <= p[0] < self.w and 0 <= p[1] < self.h and self.behavior(*p) == ledges[dx, dy]:
                    p = x + 2 * dx, y + 2 * dy
                if p not in seen and free(*p):
                    seen.add(p)
                    todo.append(p)
        return seen


def world(maps):
    """{map: tiles the player can get to}, walking from map to map from where the player arrives."""
    ids = {m.j['id']: m for m in maps}
    seen, todo = {m.name: set() for m in maps}, [(m, m.warps) for m in maps if ARRIVALS.match(m.name)]
    while todo:
        m, seeds = todo.pop()
        new = m.reach(set(seeds) | seen[m.name]) - seen[m.name]
        if not new:
            continue
        seen[m.name] |= new
        for w in m.j['warp_events']:
            n = ids.get(w['dest_map'])
            if (w['x'], w['y']) in new and (w['x'], w['y']) not in m.closed() and n and w['dest_warp_id'].isdigit() and int(w['dest_warp_id']) < len(n.j['warp_events']):
                to = n.j['warp_events'][int(w['dest_warp_id'])]
                todo.append((n, [(to['x'], to['y'])]))
        for c in m.j['connections'] or []:
            n = ids.get(c['map'])
            if n is None:
                continue
            o = c['offset']
            cross = {'up': [(x - o, n.h - 1) for x, y in new if y == 0], 'down': [(x - o, 0) for x, y in new if y == m.h - 1],
                     'left': [(n.w - 1, y - o) for x, y in new if x == 0], 'right': [(0, y - o) for x, y in new if x == m.w - 1]}[c['direction']]
            if cross:
                todo.append((n, cross))
    return seen


def check_maps():
    groups = json.loads(read(ROOT, 'data/maps/map_groups.json'))
    for g in groups['group_order']:
        if len(groups[g]) > 127:
            bad(g, '%d maps, but saves keep their number in a signed byte: start another group' % len(groups[g]))
    kanto = kanto_maps(groups)
    ids = {json.loads(read(p))['id']: p for p in glob.glob(os.path.join(ROOT, 'data/maps/*/map.json'))}
    maps = [Map(name) for name in kanto]
    reachable, left_out = world(maps), json.loads(read(HERE, 'left_out.json'))
    check_towns([m for m in maps if not m.name.endswith('_Connection')])
    for name in sorted(n for n in reachable if bool(reachable[n]) == n.endswith('_Connection')):
        bad(name, 'only scenery behind the gates of Saffron City, but one can get there' if reachable[name] else 'there is no way to get there')
    for m in maps:
        name, seen = m.name, reachable[m.name]
        # Where FireRed goes on to a map that isn't ported yet, the edge must be out of sight or blend into the border
        if m.j['map_type'] in ('MAP_TYPE_TOWN', 'MAP_TYPE_CITY', 'MAP_TYPE_ROUTE', 'MAP_TYPE_OCEAN_ROUTE'):
            shown = {}
            for x, y in seen:
                for side, out, edge in (('left', x < VIEW_X, [(0, y + d) for d in range(-VIEW_Y, VIEW_Y + 1)]),
                                        ('right', x + VIEW_X >= m.w, [(m.w - 1, y + d) for d in range(-VIEW_Y, VIEW_Y + 1)]),
                                        ('up', y < VIEW_Y, [(x + d, 0) for d in range(-VIEW_X, VIEW_X + 1)]),
                                        ('down', y + VIEW_Y >= m.h, [(x + d, m.h - 1) for d in range(-VIEW_X, VIEW_X + 1)])):
                    if out and side in left_out.get(name, []) and any(0 <= a < m.w and 0 <= b < m.h and m.metatile(a, b) not in m.border for a, b in edge):
                        shown.setdefault(side, []).append((x, y))
            for side, at in shown.items():
                bad(name, 'the %s edge of the map can be seen from %d tiles, such as %s' % (side, len(at), sorted(at)[0]))
        signs = {(b['x'], b['y']) for b in m.j['bg_events']}
        explained = m.warps | signs | m.people
        for y in range(m.h):
            for x in range(m.w):
                arrow = re.match('MB_(NORTH|SOUTH|EAST|WEST)_ARROW', m.behavior(x, y))
                if arrow:  # The way out is the next tile. Where one can walk on, it's no exit
                    dx, dy = {'NORTH': (0, -1), 'SOUTH': (0, 1), 'EAST': (1, 0), 'WEST': (-1, 0)}[arrow.group(1)]
                    if (x + dx, y + dy) in seen | explained:
                        continue
                if WARP_TILES.search(m.behavior(x, y)) and (x, y) not in explained and ((x, y) in seen or (x, y + 1) in seen):
                    bad(name, 'the door or stairs at %d,%d (%s) lead nowhere: add a warp, or a person or sign to explain' % (x, y, m.behavior(x, y)))
        for w in m.j['warp_events']:
            if w['dest_map'] == 'MAP_DYNAMIC':
                continue
            if w['dest_map'] not in ids:
                bad(name, 'the warp at %d,%d goes to %s, which does not exist' % (w['x'], w['y'], w['dest_map']))
            elif w['dest_warp_id'].isdigit() and int(w['dest_warp_id']) >= len(json.loads(read(ids[w['dest_map']]))['warp_events']):
                bad(name, 'the warp at %d,%d goes to warp %s of %s, which has fewer' % (w['x'], w['y'], w['dest_warp_id'], w['dest_map']))
        for c in m.j['coord_events']:
            if c.get('var', '').startswith('VAR_TEMP_') and c['var_value'] != '99':  # BOULDER_SWITCH
                bad(name, 'the trigger at %d,%d depends on %s, which other scripts overwrite: give it a var of its own' % (c['x'], c['y'], c['var']))
        for o in m.j['object_events']:
            g = o['graphics_id']
            if not (g.startswith(('OBJ_EVENT_GFX_FRLG_', 'OBJ_EVENT_GFX_VAR_')) or g in SPRITES):
                bad(name, '%s at %d,%d would show wrong colors: use a FireRed sprite' % (g, o['x'], o['y']))


def check_towns(maps):
    """A town of Kanto needs its place on the region map, its Fly landing spot, its flag and its close-up in the PokéNav."""
    sections = {s['id']: s for s in json.loads(read(ROOT, 'src/data/region_map/region_map_sections.json'))['map_sections']}
    layout = read(ROOT, 'src/data/region_map/region_map_layout_kanto.h') + read(ROOT, 'src/data/region_map/region_map_layout_sevii.h')
    destinations = dict(re.findall(r'\{(MAPSEC_\w+), \w+, (\w+)\}', read(ROOT, 'src/region_map.c')))
    closeups = read(ROOT, 'src/data/region_map/city_map_entries.h')
    for m in maps:
        section = m.j['region_map_section']
        if 'x' not in sections[section]:
            bad(m.name, '%s has no position in region_map_sections.json' % section)
        if m.j['map_type'] not in ('MAP_TYPE_TOWN', 'MAP_TYPE_CITY'):
            continue
        if section + ',' not in layout:
            bad(m.name, '%s is not in region_map_layout_kanto.h or _sevii.h' % section)
        if destinations.get(section, 'HEAL_LOCATION_NONE') == 'HEAL_LOCATION_NONE':
            bad(m.name, 'Fly has nowhere to land: give %s a heal location in sFlyDestinations_Kanto' % section)
        if 'setflag FLAG_VISITED_' + section[7:] not in read(ROOT, 'data/maps', m.name, 'scripts.inc'):
            bad(m.name, 'the map script on transition must set FLAG_VISITED_' + section[7:])
        if section + ',' not in closeups:
            bad(m.name, 'no close-up for the PokéNav: draw one in CITIES of region_map.py')


# --- text ---

def check_text():
    """All text on Kanto's maps, and any other text changed since vanilla."""
    kanto = {'data/maps/%s/scripts.inc' % m for m in kanto_maps(json.loads(read(ROOT, 'data/maps/map_groups.json')))}
    diff = subprocess.run(['git', '-C', ROOT, 'diff', '-U0', '--no-color', VANILLA_COMMIT, '--', 'data/*.inc'], capture_output=True, text=True).stdout
    added, f, widths = {}, None, glyph_widths()
    for l in diff.split('\n'):
        if l.startswith('+++ '):
            f = l[6:]
        elif l.startswith('+\t.string'):
            added.setdefault(f, set()).add(l[1:])
    for f in sorted(kanto | set(added)):
        if not os.path.exists(os.path.join(ROOT, f)):
            continue
        for label, body in re.findall(r'^(\w+)::?.*\n((?:\t\.string ".*"[^\n]*\n?)+)', read(ROOT, f), re.M):
            if f not in kanto and not added[f] & set(body.split('\n')):
                continue
            s = ''.join(re.findall(r'\.string "(.*)"', body))
            if not s.endswith('$'):
                bad(f, '%s does not end with $' % label)
            s = re.sub(r'\{STR_VAR_\d\}', 'X' * 10, s.rstrip('$').replace('{PLAYER}', 'X' * 7).replace('{RIVAL}', 'X' * 7))
            for box in re.sub(r'\{[^}]*\}', '', s).split('\\p'):
                if box.count('\\n') > 1:
                    bad(f, '%s has a box of three lines: %s' % (label, box))
                for line in re.split(r'\\[nl]', box):
                    width = sum(widths.get(c, 8) for c in line)
                    if width > TEXT_WIDTH:
                        bad(f, '%s has a line %d pixels wide, %d fit: %s' % (label, width, TEXT_WIDTH, line))


def glyph_widths():
    table = re.search(r'gFontNormalLatinGlyphWidths\[\] = \{(.*?)\}', read(ROOT, 'src/fonts.c'), re.S).group(1)
    table = [int(n) for n in re.findall(r'\d+', table)]
    return {c: table[int(n, 16)] for c, n in re.findall(r"^'(.)'\s*= ([0-9A-F]{2})\s*$", read(ROOT, 'charmap.txt'), re.M)}


def main(args):
    if args[:1] == ['snapshot']:
        with open(SNAPSHOT, 'w') as f:
            json.dump(constants(os.path.abspath(args[1])), f, separators=(',', ':'), sort_keys=True)
            f.write('\n')
        return
    checks = {'save': check_save, 'maps': check_maps, 'text': check_text}
    for name in args or checks:
        checks[name]()
    for p in problems:
        print('check.py: ' + p, file=sys.stderr)
    sys.exit(bool(problems))


if __name__ == '__main__':
    main(sys.argv[1:])
