#!/usr/bin/env python3
"""Ports a whole area of FireRed into Kanto's map groups in one go. What frlg_tilesets.py and frlg_port_map.py do for one
tileset or map, plus everything that used to be wired by hand:

    tilesets (and their registration), door animations, connections between ported maps, map scripts and dialogue
    converted from FireRed, trainers with scaled levels and evolved teams, their pictures, wild Pokémon, new flags

Usage:  port_area.py <pokefirered_dir> <trainer level> <Map>...

Every part skips what is already there, so it can be run again. At the end it lists what needs a person: names the
converted scripts use that don't exist here, tilesets with animations, and warps left out. Dialogue is FireRed's, from
before the Champion was gone: rewrite what a year has changed (KANTO_STORY.md). Then: make, which runs check.py.
"""

import json
import os
import re
import shutil
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import frlg_port_map
import frlg_tilesets

ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
todo = []


def read(*p):
    return open(os.path.join(*p), encoding='utf-8').read()


def edit(path, f):
    old = read(ROOT, path)
    new = f(old)
    if new != old:
        open(os.path.join(ROOT, path), 'w', encoding='utf-8').write(new)


def before(text, mark, new):
    assert text.count(mark) == 1, (mark, text.count(mark))
    return text.replace(mark, new + mark)


# --- tilesets and doors ---

def tilesets(frlg, layouts):
    dirs = dict(re.findall(r'gMetatiles_(\w+)\[\] = INCBIN_U16\("data/tilesets/\w+/(\w+)/', read(frlg, 'src/data/tilesets/metatiles.h')))
    headers = read(frlg, 'src/data/tilesets/headers.h')
    for l in layouts:
        primary, name = l['primary_tileset'][9:], l['secondary_tileset'][9:]
        if 'gTileset_Frlg%s =' % name in read(ROOT, 'src/data/tilesets/headers.h'):
            continue
        out = 'frlg_' + dirs[name]
        shared = re.search(r'gTileset_%s =\n\{[^}]*\.tiles = gTilesetTiles_(\w+)' % name, headers).group(1)  # Silph Co. uses the Condominiums' tiles
        frlg_tilesets.main(frlg, dirs[primary], dirs[name], 'frlg_' + dirs[primary], out, dirs[shared])
        tiles = len(frlg_tilesets.read_4bpp(os.path.join(ROOT, 'data/tilesets/secondary', out, 'tiles.png'))) // 32
        if re.search(r'gTileset_%s =\n\{[^}]*callback = (?!NULL)' % name, headers):
            todo.append('gTileset_%s is animated: port its callback to src/tileset_anims.c' % name)
        base = 'data/tilesets/secondary/' + out
        if shared == name:
            edit('src/data/tilesets/graphics.h', lambda t: t.rstrip('\n') + '\n\nconst u32 gTilesetTiles_Frlg%s[] = INCGFX_U32("%s/tiles.png", ".4bpp.lz", "-num_tiles %d -Wnum_tiles");\n\n'
                 'const u16 gTilesetPalettes_Frlg%s[][16] =\n{\n%s};\n' % (name, base, tiles, name, ''.join('\tINCGFX_U16("%s/palettes/%02d.pal", ".gbapal"),\n' % (base, i) for i in range(16))))
        else:
            os.remove(os.path.join(ROOT, base, 'tiles.png'))
            shutil.rmtree(os.path.join(ROOT, base, 'palettes'))
        edit('src/data/tilesets/metatiles.h', lambda t: t.rstrip('\n') + ''.join(
            '\n%sconst u16 g%s_Frlg%s[] = INCBIN_U16("%s/%s.bin");' % (nl, a, name, base, b) for nl, a, b in (('\n', 'Metatiles', 'metatiles'), ('', 'MetatileAttributes', 'metatile_attributes'))) + '\n')
        edit('src/data/tilesets/headers.h', lambda t: t.rstrip('\n') + '\n\nconst struct Tileset gTileset_Frlg%s =\n{\n    .isCompressed = TRUE,\n    .isSecondary = TRUE,\n' % name
             + ''.join('    .%s = g%s_Frlg%s,\n' % (a, b, shared if b.startswith('Tileset') else name) for a, b in (('tiles', 'TilesetTiles'), ('palettes', 'TilesetPalettes'), ('metatiles', 'Metatiles'), ('metatileAttributes', 'MetatileAttributes')))
             + '    .callback = NULL,\n};\n')
        doors(frlg, name)


def doors(frlg, tileset):
    src = read(frlg, 'src/field_door.c')
    labels = dict(re.findall(r'#define (METATILE_\w+)\s+(0x[0-9A-F]+)', read(frlg, 'include/constants/metatile_labels.h')))
    for label, sound, size, tiles, pals in re.findall(r'\{(METATILE_%s_\w+),\s*(\w+),\s*(\w+),\s*(\w+),\s*(\w+)\}' % tileset, src):
        ours = read(ROOT, 'src/field_door.c')
        new = label.replace('METATILE_', 'METATILE_Frlg_')
        if new in ours or size != 'DOOR_SIZE_1x1':
            if size != 'DOOR_SIZE_1x1':
                todo.append('door %s is %s: add it to src/field_door.c' % (label, size))
            continue
        same = [n for n, v in re.findall(r'#define (METATILE_Frlg_\w+)\s+(0x\w+)', ours) if int(v, 16) == int(labels[label], 16)]
        if same:
            todo.append('door %s has the number of %s: src/field_door.c looks doors up by number only' % (label, same))
            continue
        png = re.search(r'%s\[\] = INCBIN_U8\("([^"]+)\.4bpp"\)' % tiles, src).group(1) + '.png'
        out = 'graphics/door_anims/frlg_' + os.path.basename(png)
        shutil.copy(os.path.join(frlg, png), os.path.join(ROOT, out))
        palettes = re.search(r'%s\[\] = (\{[^}]*\})' % pals, src).group(1)
        n = max(int(i) for i in re.findall(r'sDoorNullPaletteFrlg(\d+)', ours)) + 1
        key = new[len('METATILE_Frlg_'):].replace('_', '')

        def add(t):
            t = before(t, '\nstatic const u8 sDoorAnimTiles_FrlgSlidingDouble[]', '#define %-42s %s\n' % (new, labels[label]))
            t = before(t, 'static const struct DoorAnimFrame sFrlgSmallDoorOpenAnimFrames[]', 'static const u8 sDoorAnimTiles_Frlg%s[] = INCGFX_U8("%s", ".4bpp");\nstatic const u16 sDoorNullPaletteFrlg%d[16] = {};\n\n' % (key, out, n))
            t = before(t, 'static const struct DoorGraphics sFrlgDoorAnimGraphicsTable[]', 'static const u8 sDoorAnimPalettes_Frlg%s[] = %s;\n\n' % (key, palettes))
            i = t.index('};', t.index('sFrlgDoorAnimGraphicsTable[] ='))
            j = t.rfind('    {}', 0, i) if '    {}' in t[t.index('sFrlgDoorAnimGraphicsTable[] ='):i] else i
            return t[:j] + '    {%s, %s, DOOR_SIZE_FRLG_1x1, sDoorAnimTiles_Frlg%s, sDoorAnimPalettes_Frlg%s},\n' % (new, sound, key, key) + t[j:]
        edit('src/field_door.c', add)


# --- maps ---

def connections(frlg):
    """Joins ported maps the way FireRed does, and notes the sides where something is still missing."""
    left_out = {}
    group = frlg_port_map.kanto_maps(json.loads(read(ROOT, 'data/maps/map_groups.json')))
    ids = {json.loads(read(ROOT, 'data/maps', m, 'map.json'))['id'] for m in group}
    for m in group:
        src = os.path.join(frlg, 'data/maps', m, 'map.json')
        if not os.path.exists(src):
            continue
        want = [c for c in json.loads(read(src))['connections'] or [] if c['map'] in ids]
        path = os.path.join(ROOT, 'data/maps', m, 'map.json')
        j = json.loads(read(path))
        have = {c['direction'] for c in j['connections'] or []}
        new = [c for c in want if c['direction'] not in have]
        if new:
            j['connections'] = (j['connections'] or []) + new
            open(path, 'w', encoding='utf-8').write(json.dumps(j, indent=2, ensure_ascii=False) + '\n')
            print('  %s joined to %s' % (m, ', '.join(c['map'] for c in new)))
        missing = sorted({c['direction'] for c in json.loads(read(src))['connections'] or [] if c['map'] not in ids})
        if missing:
            left_out[m] = missing
    json.dump(left_out, open(os.path.join(ROOT, 'porting/left_out.json'), 'w'), indent=2)  # For check.py


def tidy(m):
    """FireRed's invisible people are signs here, and the Mystery Gift man decides for himself whether to show up."""
    path = os.path.join(ROOT, 'data/maps', m, 'map.json')
    j = json.loads(read(path))
    unseen = [o for o in j['object_events'] if o['graphics_id'] in ('', '0', 'OBJ_EVENT_GFX_')]
    j['object_events'] = [o for o in j['object_events'] if o not in unseen]
    j['bg_events'] += [{'type': 'sign', 'x': o['x'], 'y': o['y'], 'elevation': 0, 'player_facing_dir': 'BG_EVENT_PLAYER_FACING_ANY', 'script': o['script']} for o in unseen]
    for o in j['object_events']:
        if o['flag'] == 'FLAG_HIDE_MG_DELIVERYMEN':
            o['flag'] = '0'
    open(path, 'w', encoding='utf-8').write(json.dumps(j, indent=2, ensure_ascii=False) + '\n')


def scripts(frlg, m):
    """FireRed's scripts and dialogue for a map, in Emerald's dialect. Only what its map.json uses."""
    path = os.path.join(ROOT, 'data/maps', m, 'scripts.inc')
    if len(read(path)) > 80:
        return
    parts = [read(frlg, 'data/maps', m, 'scripts.inc')]
    for f in (os.path.join('data/maps', m, 'text.inc'), 'data/scripts/trainers.inc', 'data/scripts/fame_checker.inc', 'data/scripts/item_ball_scripts.inc'):
        if os.path.exists(os.path.join(frlg, f)):
            parts.append(read(frlg, f))
    blocks, order = {}, []
    for text in parts:
        for label, body in re.findall(r'^(\w+)::?[ \t]*\n((?:(?!^\w+:).*\n?)*)', text, re.M):
            if label not in blocks:
                blocks[label] = body
                order.append(label)
    j = json.loads(read(ROOT, 'data/maps', m, 'map.json'))
    used = set()
    want = [m + '_MapScripts'] + [e.get('script', '') for k in ('object_events', 'coord_events', 'bg_events') for e in j[k]]
    while want:
        label = want.pop()
        if label in blocks and label not in used:
            used.add(label)
            blocks[label] = re.sub(r'\tgoto_if_eq VAR_RESULT, TRUE, \w+Rematch\n', '', blocks[label])
            want += re.findall(r'\b\w+_(?:EventScript|Text|Movement|On)\w*', blocks[label]) + re.findall(r'\b%s_\w+' % m, blocks[label])
    out = '@ %s, ported from FireRed (porting/)\n' % m
    for label in order:
        if label in used:
            out += '%s:%s\n%s\n' % (label, '' if '_Text_' in label or '_Movement_' in label else ':', convert(blocks[label]).strip('\n') + '\n')
    open(path, 'w', encoding='utf-8').write(out.rstrip('\n') + '\n')


def convert(body):
    body = re.sub(r'@.*\n', '\n', body)
    # Towns one can fly to. The map screens and check.py have the rest (KANTO_PORT.md)
    body = re.sub(r'\w+ FLAG_WORLD_MAP_(\w+_(?:TOWN|CITY|ISLAND)|INDIGO_PLATEAU)(?:_EXTERIOR)?[ \t]*$', r'setflag FLAG_VISITED_\1', body, flags=re.M)
    body = re.sub(r'^\s*(famechecker|textcolor|goto_if_questlog|call_if_questlog|special QuestLog_CutRecording|lockall_if_questlog|\w+ FLAG_WORLD_MAP_\w+).*\n', '', body, flags=re.M)
    body = re.sub(r'^(\s*msgbox \w+)\s*$', r'\1, MSGBOX_DEFAULT', body, flags=re.M)
    body = re.sub(r'\bMUS_(?!RG_|OBTAIN|HEAL|LEVEL)', 'MUS_RG_', body)
    body = re.sub(r'giveitem_msg (\w+), (\w+)(.*)', r'msgbox \1, MSGBOX_DEFAULT\n\tgiveitem \2\3', body)
    body = body.replace('set_gym_trainers', '@ TODO settrainerflag for gym').replace('CUT_TREE', 'CUTTABLE_TREE')
    body = re.sub(r'\tspecialvar VAR_RESULT, ShouldTryRematchBattle\n\tgoto_if_eq VAR_RESULT, TRUE, \w+\n', '', body)
    return re.sub(r'\n{2,}', '\n', re.sub(r'^    ', '\t', body, flags=re.M))


def includes(maps):
    def add(t):
        for m in maps:
            line = '\t.include "data/maps/%s/scripts.inc"\n' % m
            if line not in t:
                last = [l for l in re.findall(r'\t\.include "data/maps/\w+/scripts\.inc"\n', t)][-1]
                i = t.rindex(last) + len(last)
                t = t[:i] + line + t[i:]
        return t
    edit('data/event_scripts.s', add)


# --- wild Pokémon ---

def level(n):
    """FireRed's wild levels, for a Champion: 5 -> 33, 16 -> 40, 40 -> 54."""
    return 30 + n * 3 // 5


def wild(frlg, ids):
    groups = json.loads(read(frlg, 'src/data/wild_encounters.json'))['wild_encounter_groups'][0]['encounters']
    ours = read(ROOT, 'src/data/wild_encounters.json')
    new = ''
    for i in ids:
        pair = [next((e for e in groups if e.get('map') == i and v in e['base_label']), None) for v in ('FireRed', 'LeafGreen')]
        if '"map": "%s"' % i in ours or not pair[0]:
            continue
        e = {'map': i, 'base_label': 'g' + ''.join(w.capitalize() for w in i[4:].split('_'))}
        for kind in ('land_mons', 'water_mons', 'rock_smash_mons', 'fishing_mons'):
            if kind in pair[0]:
                # Every other slot from LeafGreen, so that one game has both versions' Pokémon
                mons = [(pair[k % 2] or pair[0])[kind]['mons'][k] for k in range(len(pair[0][kind]['mons']))]
                e[kind] = {'encounter_rate': pair[0][kind]['encounter_rate'],
                           'mons': [{'min_level': level(x['min_level']), 'max_level': level(x['max_level']), 'species': x['species']} for x in mons]}
        new += ',\n' + re.sub('^', ' ' * 8, json.dumps(e, indent=2), flags=re.M)
    if new:
        end = re.search(r'\n      \]\n    \},\n    \{\n      "label": "gBattlePyramidWildMonHeaders"', ours)
        edit('src/data/wild_encounters.json', lambda t: t[:end.start()] + new + t[end.start():])


# --- trainers ---

def evolve(species, lvl, table):
    while True:
        nxt = next((s for l, s in table.get(species, []) if l <= lvl), None)
        if not nxt:
            return species
        species = nxt


def trainers(frlg, maps, top):
    used = list(dict.fromkeys(t for m in maps for t in re.findall(r'trainerbattle_\w+ (TRAINER_\w+)', read(ROOT, 'data/maps', m, 'scripts.inc'))))
    src, parties = read(frlg, 'src/data/trainers.h'), read(frlg, 'src/data/trainer_parties.h')
    table = {b.split(']')[0]: [(int(l), n) for l, n in re.findall(r'\{EVO_LEVEL\w*,\s*(\d+),\s*(SPECIES_\w+)\}', b)]
             for b in re.split(r'\n\s*\[(?=SPECIES_)', read(ROOT, 'src/data/pokemon/evolution.h'))[1:]}
    for name in used:
        if re.search(r'#define %s\s' % name, read(ROOT, 'include/constants/opponents.h')):
            continue
        entry = re.search(r'    \[%s\] = \{\n(.*?)\n    \},' % name, src, re.S).group(1)
        party = re.search(r'\((sParty_\w+)\)', entry).group(1)
        kind, mons = re.search(r'static const struct (\w+) %s\[\] = \{(.*?)\n\};' % party, parties, re.S).groups()
        highest = max(int(n) for n in re.findall(r'\.lvl = (\d+)', mons))
        mons = re.sub(r'\.lvl = (\d+)', lambda x: '.lvl = %d' % (top - min(3, (highest - int(x.group(1))) // 2)), mons)
        mons = re.sub(r'(\.lvl = (\d+),\s*\.species = )(SPECIES_\w+)', lambda x: x.group(1) + evolve(x.group(3), int(x.group(2)), table), mons)
        mons = re.sub(r'\.iv = \d+', '.iv = 100', mons)
        entry = re.sub(r'\.aiFlags = .*', '.aiFlags = AI_SCRIPT_CHECK_BAD_MOVE | AI_SCRIPT_TRY_TO_FAINT | AI_SCRIPT_CHECK_VIABILITY,', entry)
        pic = re.search(r'TRAINER_PIC_(\w+)', entry).group(1)
        picture(frlg, pic)
        for c in re.findall(r'TRAINER_CLASS_\w+', entry):
            if not re.search(r'%s\s' % c, read(ROOT, 'include/constants/trainers.h')):
                todo.append('%s needs %s in include/constants/trainers.h, trainer_class_names.h and gTrainerMoneyTable' % (name, c))
        count = int(re.search(r'#define TRAINERS_COUNT\s+(\d+)', read(ROOT, 'include/constants/opponents.h')).group(1))
        edit('include/constants/opponents.h', lambda t: re.sub(r'(#define TRAINERS_COUNT\s+)\d+', r'\g<1>%d' % (count + 1), re.sub(
            r'((?:#define TRAINER_\w+\s+%d\n))' % (count - 1), lambda x: x.group(1) + '#define %-35s %d\n' % (name, count), t)))
        edit('src/data/trainer_parties.h', lambda t: t.rstrip('\n') + '\n\nstatic const struct %s %s[] = {%s\n};\n' % (kind, party, mons))
        edit('src/data/trainers.h', lambda t: t.rstrip()[:-2].rstrip() + '\n\n    [%s] =\n    {\n%s\n    },\n};\n' % (name, entry))


def picture(frlg, pic):
    if re.search(r'#define TRAINER_PIC_%s\s' % pic, read(ROOT, 'include/constants/trainers.h')):
        return
    low, camel = pic.lower(), ''.join(w.capitalize() for w in pic.split('_'))
    src = next(p for p in ('graphics/trainers/front_pics/%s_front_pic.png' % low, 'graphics/trainers/front_pics/%s.png' % low) if os.path.exists(os.path.join(frlg, p)))
    shutil.copy(os.path.join(frlg, src), os.path.join(ROOT, 'graphics/trainers/front_pics', low + '.png'))
    n = max(int(i) for i in re.findall(r'#define TRAINER_PIC_\w+\s+(\d+)', read(ROOT, 'include/constants/trainers.h'))) + 1
    size = re.search(r'\[TRAINER_PIC_%s\] = (\{[^}]*\})' % pic, ''.join(read(frlg, 'src/data/trainer_graphics', f) for f in os.listdir(os.path.join(frlg, 'src/data/trainer_graphics'))))
    after = lambda pattern, new: lambda t: re.sub(pattern, lambda x: x.group(0) + new, t, count=1)
    edit('include/constants/trainers.h', after(r'#define TRAINER_PIC_\w+\s+%d\n' % (n - 1), '#define %-34s %d\n' % ('TRAINER_PIC_' + pic, n)))
    edit('include/graphics.h', after(r'extern const u32 gTrainerFrontPic_Engineer\[\];\n', 'extern const u32 gTrainerFrontPic_%s[];\n' % camel))
    edit('include/graphics.h', after(r'extern const u32 gTrainerPalette_Engineer\[\];\n', 'extern const u32 gTrainerPalette_%s[];\n' % camel))
    edit('src/data/graphics/trainers.h', after(r'const u32 gTrainerPalette_Engineer\[\].*\n', ''.join(
        'const u32 gTrainer%s_%s[] = INCGFX_U32("graphics/trainers/front_pics/%s.png", "%s");\n' % (a, camel, low, b) for a, b in (('FrontPic', '.4bpp.lz'), ('Palette', '.gbapal.lz')))))
    edit('src/data/trainer_graphics/front_pic_anims.h', after(r'static const union AnimCmd \*const sAnims_Engineer\[\] ?=\s*\{\n.*\n\};\n', '\nstatic const union AnimCmd *const sAnims_%s[] ={\n    sAnim_GeneralFrame0,\n};\n' % camel))
    edit('src/data/trainer_graphics/front_pic_anims.h', after(r'    \[TRAINER_PIC_ENGINEER\] = .*\n', '    [TRAINER_PIC_%s] = sAnims_%s,\n' % (pic, camel)))
    edit('src/data/trainer_graphics/front_pic_tables.h', after(r'    \[TRAINER_PIC_ENGINEER\] = .*\n', '    [TRAINER_PIC_%s] = %s,\n' % (pic, size.group(1) if size else '{.size = 8, .y_offset = 1}')))
    edit('src/data/trainer_graphics/front_pic_tables.h', after(r'    TRAINER_SPRITE\(ENGINEER, .*\n', '    TRAINER_SPRITE(%s, gTrainerFrontPic_%s, TRAINER_PIC_SIZE),\n' % (pic, camel)))
    edit('src/data/trainer_graphics/front_pic_tables.h', after(r'    TRAINER_PAL\(ENGINEER, .*\n', '    TRAINER_PAL(%s, gTrainerPalette_%s),\n' % (pic, camel)))


# --- flags, and what is left ---

def flags(maps):
    """Gives hidden items and people FireRed hides a flag of Kanto's."""
    for m in maps:
        for name in dict.fromkeys(re.findall(r'"flag": "(FLAG_\w+)"', read(ROOT, 'data/maps', m, 'map.json'))):
            t = read(ROOT, 'include/constants/flags.h')
            if not re.search(r'#define %s\s' % name, t):
                last = re.findall(r'#define FLAG_\w+\s+\(KANTO_FLAGS_START \+ 0x([0-9A-F]+)\).*\n', t)[-1]
                edit('include/constants/flags.h', lambda t: re.sub(r'(#define FLAG_\w+\s+\(KANTO_FLAGS_START \+ 0x%s\).*\n)' % last, lambda x: x.group(1) + '#define %-31s (KANTO_FLAGS_START + 0x%02X)\n' % (name, int(last, 16) + 1), t))


def unknown(maps):
    known = set()
    for d in ('include', 'data', 'asm/macros', 'sound'):
        for base, _, files in os.walk(os.path.join(ROOT, d)):
            for f in files:
                if f.endswith(('.h', '.inc', '.s')):
                    t = open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
                    known.update(re.findall(r'^(\w+)::?|#define\s+(\w+)|\.macro (\w+)|def_special (\w+)|^\s*(\w+)\s*[,=]|\.set (\w+)|\.equiv (\w+)', t, re.M) and
                                 [x for g in re.findall(r'^(\w+)::?|#define\s+(\w+)|\.macro (\w+)|def_special (\w+)|^\s*(\w+)\s*[,=]|\.set (\w+)|\.equiv (\w+)', t, re.M) for x in g if x])
    for m in maps:
        t = re.sub(r'\.string.*|@.*', '', read(ROOT, 'data/maps', m, 'scripts.inc'))
        ids = set(re.findall(r'"local_id": "(\w+)"', read(ROOT, 'data/maps', m, 'map.json')))
        names = [n for n in dict.fromkeys(re.findall(r'\b[A-Za-z_]\w*\b', t)) if n not in known | ids]
        if names:
            todo.append('%s uses: %s' % (m, ', '.join(names)))


def main(frlg, top, *maps):
    frlg = os.path.expanduser(frlg)
    js = [json.loads(read(frlg, 'data/maps', m, 'map.json')) for m in maps]
    layouts = {l.get('id'): l for l in json.loads(read(frlg, 'data/layouts/layouts.json'))['layouts']}
    tilesets(frlg, [layouts[j['layout']] for j in js])
    frlg_port_map.main(frlg, *maps)
    connections(frlg)
    for m in maps:
        tidy(m)
        scripts(frlg, m)
    includes(maps)
    trainers(frlg, maps, int(top))
    wild(frlg, [j['id'] for j in js])
    flags(maps)
    unknown(maps)
    print('\nTo do by hand:\n  ' + '\n  '.join(todo or ['nothing']))


if __name__ == '__main__':
    if len(sys.argv) < 4:
        sys.exit(__doc__)
    main(*sys.argv[1:])
