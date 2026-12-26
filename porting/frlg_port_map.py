#!/usr/bin/env python3
"""Adds FireRed/LeafGreen maps to the last of pokeemerald's Kanto groups: layout, map.json and an empty scripts.inc.

Usage:  frlg_port_map.py <pokefirered_dir> <FrlgMapName>[=<EmeraldMapName>]...

Port their tilesets first (frlg_tilesets.py) and register them as gTileset_Frlg<Name>. Blockdata is copied byte for
byte. Events are carried over with FRLG's sprites (OBJ_EVENT_GFX_FRLG_*) and music (MUS_RG_*); warps to maps that
aren't ported yet are left out and listed. Existing files are never overwritten: delete a map's folder to redo it.
Scripts are written by hand, since Kanto's story is a year later. Reports the behavior of the metatile under each warp.
"""

import json
import os
import re
import shutil
import struct
import sys

EMERALD_DIR = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
KEEP_GFX = {'OBJ_EVENT_GFX_ITEM_BALL': 'OBJ_EVENT_GFX_ITEM_BALL', 'OBJ_EVENT_GFX_CUT_TREE': 'OBJ_EVENT_GFX_CUTTABLE_TREE',
            'OBJ_EVENT_GFX_ROCK_SMASH_ROCK': 'OBJ_EVENT_GFX_BREAKABLE_ROCK',
            'OBJ_EVENT_GFX_PUSHABLE_BOULDER': 'OBJ_EVENT_GFX_PUSHABLE_BOULDER',
            'OBJ_EVENT_GFX_VAR_0': 'OBJ_EVENT_GFX_VAR_0'}


def path(*parts):
    return os.path.join(EMERALD_DIR, *parts)


def load(p):
    return json.load(open(p, encoding='utf-8'))


def save(p, data):
    with open(p, 'w', encoding='utf-8') as f:
        f.write(json.dumps(data, indent=2, ensure_ascii=False) + '\n')


def behavior_names():
    body = open(path('include/constants/metatile_behaviors.h')).read()
    body = body[body.index('enum {') + 6:]
    names = [re.sub(r'//.*', '', l).strip().rstrip(',') for l in body[:body.index('};')].split('\n')]
    return [n for n in names if n]


def tileset_dirs():
    return {'gTileset_' + n: d for n, d in re.findall(
        r'gMetatileAttributes_(\w+)\[\] = INCBIN_U16\("([^"]+)/metatile_attributes.bin"\)',
        open(path('src/data/tilesets/metatiles.h')).read())}


def port_layout(frlg, layout_id, layouts):
    src = next(l for l in load(os.path.join(frlg, 'data/layouts/layouts.json'))['layouts'] if l.get('id') == layout_id)
    by_id = {l['id']: l for l in layouts['layouts'] if 'id' in l}
    # Emerald has layouts of its own by some of these names (LAYOUT_HOUSE1, LAYOUT_MART...). FRLG's get a prefix
    prefixed = layout_id.replace('LAYOUT_', 'LAYOUT_FRLG_')
    prefix = ''
    if prefixed in by_id:
        return by_id[prefixed]
    if layout_id in by_id:
        if by_id[layout_id]['primary_tileset'].startswith('gTileset_Frlg'):
            return by_id[layout_id]
        layout_id, prefix = prefixed, 'Frlg'
    dirs = tileset_dirs()
    new = {'id': layout_id, 'name': prefix + src['name'], 'width': src['width'], 'height': src['height']}
    if (src['border_width'], src['border_height']) != (2, 2):  # Emerald's own are all 2x2 and don't say so
        new.update(border_width=src['border_width'], border_height=src['border_height'])
    for key in ('primary_tileset', 'secondary_tileset'):
        new[key] = src[key].replace('gTileset_', 'gTileset_Frlg')
        assert new[key] in dirs, 'register %s first' % new[key]
    for key in ('border_filepath', 'blockdata_filepath'):
        new[key] = src[key].replace('data/layouts/', 'data/layouts/' + prefix)
        assert not os.path.exists(path(new[key])), new[key]
        os.makedirs(os.path.dirname(path(new[key])), exist_ok=True)
        shutil.copy(os.path.join(frlg, src[key]), path(new[key]))
    layouts['layouts'].append(new)
    return new


def behavior_at(layout, x, y, dirs, names):
    data = open(path(layout['blockdata_filepath']), 'rb').read()
    metatile = struct.unpack_from('<H', data, 2 * (y * layout['width'] + x))[0] & 0x3FF
    ts = layout['primary_tileset'] if metatile < 512 else layout['secondary_tileset']
    attrs = open(path(dirs[ts], 'metatile_attributes.bin'), 'rb').read()
    return metatile, names[struct.unpack_from('<H', attrs, 2 * (metatile % 512))[0] & 0xFF]


def kanto_maps(groups):
    return [m for g in groups['group_order'] if g.startswith('gMapGroup_Kanto') for m in groups[g]]


def add_to_kanto(groups, name):
    """Saves keep a map's number in its group in a signed byte, so a full group is followed by another. Never move a map that
    was merged: its number is in people's saves."""
    if name in kanto_maps(groups):
        return
    last = groups['group_order'][-1]
    if len(groups[last]) >= 120:
        last = 'gMapGroup_Kanto%d' % (int(last[len('gMapGroup_Kanto'):] or 1) + 1)
        groups['group_order'].append(last)
        groups[last] = []
    groups[last].append(name)


def main(frlg, *maps):
    songs = open(path('include/constants/songs.h')).read()
    layouts, groups = load(path('data/layouts/layouts.json')), load(path('data/maps/map_groups.json'))
    names = {}
    for arg in maps:
        src, _, dst = arg.partition('=')
        names[src] = dst or src
    ids = {}
    for src, dst in names.items():
        ids[load(os.path.join(frlg, 'data/maps', src, 'map.json'))['id']] = dst
        add_to_kanto(groups, dst)
    known = {load(path('data/maps', m, 'map.json'))['id'] for g in groups['group_order'] for m in groups[g]
             if os.path.exists(path('data/maps', m, 'map.json'))}

    new_index, done = {}, []
    for src, dst in names.items():
        out_dir = path('data/maps', dst)
        if os.path.exists(os.path.join(out_dir, 'map.json')):
            print('%s: already there, skipped' % dst)
            continue
        m = load(os.path.join(frlg, 'data/maps', src, 'map.json'))
        layout = port_layout(frlg, m['layout'], layouts)
        music = m['music'].replace('MUS_', 'MUS_RG_', 1)
        if not re.search(r'#define %s\s' % music, songs):  # The Safari Zone plays the evolution theme, which both games have
            music = m['music']
        assert re.search(r'#define %s\s' % music, songs), music
        new = {'id': m['id'], 'name': dst, 'layout': layout['id'], 'music': music}
        for key in ('region_map_section', 'requires_flash', 'weather', 'map_type', 'allow_cycling', 'allow_escaping',
                    'allow_running', 'show_map_name', 'battle_scene'):
            new[key] = m[key]
        if new['battle_scene'].startswith('MAP_BATTLE_SCENE_INDOOR'):  # Emerald picks its indoor background by map type
            new['battle_scene'] = 'MAP_BATTLE_SCENE_NORMAL'
        new['connections'] = None
        new['object_events'] = []
        for o in m['object_events']:
            if o.get('type') == 'clone':  # A neighbor's NPC, seen across the edge. Emerald has no such thing
                continue
            o = {k: v for k, v in o.items() if k != 'type'}
            gfx = o['graphics_id']
            o['movement_type'] = o['movement_type'].replace('WANDER_AROUND_SLOWER', 'WANDER_AROUND')  # FireRed's own
            o['graphics_id'] = KEEP_GFX.get(gfx, gfx.replace('OBJ_EVENT_GFX_', 'OBJ_EVENT_GFX_FRLG_'))
            new['object_events'].append(o)
        new['warp_events'] = []
        dirs, behaviors = tileset_dirs(), behavior_names()
        for i, w in enumerate(m['warp_events']):
            dest = w['dest_map']
            print('  %s warp %d (%d, %d) %s -> %s %s%s' % (
                (dst, i, w['x'], w['y'], '0x%03X %s' % behavior_at(layout, w['x'], w['y'], dirs, behaviors), dest,
                 w['dest_warp_id'], '' if dest in known or dest in ids else '  NOT PORTED')))
            if dest in known or dest in ids or dest == 'MAP_DYNAMIC':  # MAP_DYNAMIC: elevators
                new_index[m['id'], str(i)] = str(len(new['warp_events']))
                new['warp_events'].append(w)
        new['coord_events'] = m['coord_events']
        new['bg_events'] = []
        for b in m['bg_events']:
            new['bg_events'].append({k: v for k, v in b.items() if k not in ('quantity', 'underfoot')})
        os.makedirs(out_dir, exist_ok=True)
        done.append((os.path.join(out_dir, 'map.json'), new))
        scripts = os.path.join(out_dir, 'scripts.inc')
        if not os.path.exists(scripts):
            open(scripts, 'w').write('%s_MapScripts::\n\t.byte 0\n' % dst)
    # Leaving warps out moves the ones after them
    for file, new in done:
        for w in new['warp_events']:
            w['dest_warp_id'] = new_index.get((w['dest_map'], w['dest_warp_id']), w['dest_warp_id'])
        save(file, new)
    save(path('data/layouts/layouts.json'), layouts)
    save(path('data/maps/map_groups.json'), groups)


if __name__ == '__main__':
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    main(os.path.expanduser(sys.argv[1]), *sys.argv[2:])
