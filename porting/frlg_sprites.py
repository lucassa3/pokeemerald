#!/usr/bin/env python3
"""Ports FireRed/LeafGreen's NPC, item and Pokémon overworld sprites into pokeemerald, for Kanto's maps only.

Object event graphics IDs are one byte, and Emerald has used up nearly all of them. FRLG's sprites therefore reuse
the IDs of Hoenn sprites that never appear in Kanto (ID_POOL): on maps in Kanto, GetObjectEventGraphicsInfo
looks them up in gKantoObjectEventGraphicsInfoPointers (src/event_object_movement.c). Kanto's maps also load FRLG's
four NPC palettes in place of Emerald's, so all of these keep their FRLG colors.

Items the engine recognizes by ID (Poké Balls, trees to cut, rocks, boulders) keep their Emerald ID and only change
their looks in Kanto.

Usage:  frlg_sprites.py <pokefirered_dir>

Writes graphics/object_events/pics/kanto/, src/data/object_events/kanto_object_events.h and the block of
OBJ_EVENT_GFX_FRLG_* IDs in include/constants/event_objects.h.

Don't run it again as it is: six IDs it gave to sprites that no map uses were handed to Team Aqua, Team Magma, Archie
and Maxie since (the end of kanto_object_events.h), and saves keep the IDs of the people on screen.
"""

import os
import re
import shutil
import sys

EMERALD_DIR = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
FIRST_NPC_ID = 16  # 0-15 are the players and Ruby/Sapphire's players

# FRLG ID -> the Emerald ID the engine looks for
SAME_JOB = {
    'ITEM_BALL': 'ITEM_BALL',
    'CUT_TREE': 'CUTTABLE_TREE',
    'ROCK_SMASH_ROCK': 'BREAKABLE_ROCK',
    'PUSHABLE_BOULDER': 'PUSHABLE_BOULDER',
}

# IDs of Hoenn NPCs, dolls, cushions and Pokémon. Left out: the players and their rivals, Prof. Birch, Gym Leaders
# and other Hoenn characters who could visit Kanto, berry trees, and Red, Blue, Oak and Kanto's Elite Four
ID_POOL = list(range(4, 59)) + list(range(113, 121)) + list(range(139, 191)) + list(range(195, 215))

ANIMS = {'sAnimTable_CutTree': 'sAnimTable_CuttableTree', 'sAnimTable_RockSmashRock': 'sAnimTable_BreakableRock'}
PAL_TAGS = {t: 'OBJ_EVENT_PAL_TAG_FRLG_' + t[len('OBJ_EVENT_PAL_TAG_'):] for t in (
    'OBJ_EVENT_PAL_TAG_NPC_BLUE', 'OBJ_EVENT_PAL_TAG_NPC_PINK', 'OBJ_EVENT_PAL_TAG_NPC_GREEN',
    'OBJ_EVENT_PAL_TAG_NPC_WHITE', 'OBJ_EVENT_PAL_TAG_METEORITE', 'OBJ_EVENT_PAL_TAG_SEAGALLOP',
    'OBJ_EVENT_PAL_TAG_SS_ANNE')}
PALETTES = ['npc_blue', 'npc_blue_reflection', 'npc_pink_reflection', 'npc_green_reflection', 'npc_white_reflection',
            'meteorite', 'seagallop', 'ss_anne']  # npc_pink, npc_green and npc_white came with the Kanto League


def read(path):
    return open(path, encoding='utf-8').read()


def main(frlg):
    data = os.path.join(frlg, 'src', 'data', 'object_events')
    ids = {int(n): name for name, n in re.findall(r'#define OBJ_EVENT_GFX_(\w+)\s+(\d+)\b',
                                                  read(os.path.join(frlg, 'include/constants/event_objects.h')))}
    infos = dict(re.findall(r'\[OBJ_EVENT_GFX_(\w+)\]\s*=\s*&gObjectEventGraphicsInfo_(\w+)',
                            read(os.path.join(data, 'object_event_graphics_info_pointers.h'))))
    info_src = read(os.path.join(data, 'object_event_graphics_info.h'))
    pic_tables = dict(re.findall(r'sPicTable_(\w+)\[\] = \{\n(.*?)\n\};',
                                 read(os.path.join(data, 'object_event_pic_tables.h')), re.S))
    pics = dict(re.findall(r'gObjectEventPic_(\w+)\[\] = INCBIN_U16\("([^"]+)\.4bpp"\)',
                           read(os.path.join(data, 'object_event_graphics.h'))))
    rules = dict(re.findall(r'\$\(OBJEVENTGFXDIR\)/(\S+)\.4bpp:.*\n\t\$\(GFX\) \$< \$@ (.*)',
                            read(os.path.join(frlg, 'spritesheet_rules.mk'))))
    subsprites = read(os.path.join(data, 'object_event_subsprites.h'))

    npcs = [(n, name) for n, name in sorted(ids.items()) if FIRST_NPC_ID <= n and name in infos]
    pool = iter(ID_POOL)
    constants, pointers, used_pics, tables, structs = [], [], [], [], []
    out_dir = os.path.join(EMERALD_DIR, 'graphics/object_events/pics/kanto')
    os.makedirs(out_dir, exist_ok=True)

    for n, name in npcs:
        info = infos[name]
        if name in SAME_JOB:
            em_id = 'OBJ_EVENT_GFX_' + SAME_JOB[name]
        else:
            em_id = 'OBJ_EVENT_GFX_FRLG_' + name
            constants.append('#define %-44s %d' % (em_id, next(pool)))
        pointers.append('    [%s] = &gObjectEventGraphicsInfo_Frlg%s,' % (em_id, info))

        body = re.search(r'gObjectEventGraphicsInfo_%s = \{\n(.*?)\n\};' % info, info_src, re.S).group(1)
        table = re.search(r'sPicTable_(\w+)', body).group(1)
        if table not in tables:
            tables.append(table)
            for pic in re.findall(r'gObjectEventPic_(\w+)', pic_tables[table]):
                if pic not in used_pics:
                    used_pics.append(pic)
        tag = re.search(r'\.paletteTag = (\w+)', body).group(1)
        body = body.replace(tag, PAL_TAGS[tag])
        body = re.sub(r'gObjectEventSpriteOamTables_128x64', 'sOamTables_Frlg128x64', body)
        body = re.sub(r'gObjectEventSpriteOamTables_', 'sOamTables_', body)
        body = body.replace('gObjectEventBaseOam_32x16', 'sFrlgObjectEventBaseOam_32x16')
        for a, b in ANIMS.items():
            body = body.replace(a, b)
        body = body.replace('sPicTable_', 'sPicTable_Frlg')
        structs.append('static const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_Frlg%s = {\n%s\n};\n'
                       % (info, body))

    out = ['// Generated by porting/frlg_sprites.py from pokefirered. FireRed\'s overworld sprites, for Kanto\'s maps\n']
    for pal in PALETTES:
        cname = 'gObjectEventPal_Frlg' + ''.join(w.capitalize() for w in pal.split('_'))
        shutil.copy(os.path.join(frlg, 'graphics/object_events/palettes', pal + '.pal'),
                    os.path.join(EMERALD_DIR, 'graphics/object_events/palettes', 'frlg_' + pal + '.pal'))
        out.append('static const u16 %s[] = INCGFX_U16("graphics/object_events/palettes/frlg_%s.pal", ".gbapal");'
                   % (cname, pal))
    out.append('')
    for pic in used_pics:
        src = pics[pic]
        base = os.path.basename(src)
        shutil.copy(os.path.join(frlg, src + '.png'), os.path.join(out_dir, base + '.png'))
        flags = rules.get(src.split('graphics/object_events/pics/')[1], '').strip()
        out.append('static const u32 sPic_Frlg%s[] = INCGFX_U32("graphics/object_events/pics/kanto/%s.png", ".4bpp"%s);'
                   % (pic, base, ', "%s"' % flags if flags else ''))
    # Not in FireRed, which only drew its front: it turns around in Cerulean Cave
    out.append('static const u32 sPic_FrlgMewtwoBack[] = INCGFX_U32("graphics/object_events/pics/kanto/mewtwo_back.png", ".4bpp");')
    up = pic_tables['Mewtwo'].split('\n')
    for i in 1, 5, 6:
        up[i] = up[i].replace('Pic_Mewtwo,', 'Pic_MewtwoBack,')
    pic_tables['Mewtwo'] = '\n'.join(up)
    out.append('')
    for table in tables:
        out.append('static const struct SpriteFrameImage sPicTable_Frlg%s[] = {\n%s\n};\n'
                   % (table, pic_tables[table].replace('gObjectEventPic_', 'sPic_Frlg')))

    out.append('static const struct OamData sFrlgObjectEventBaseOam_32x16 = {\n    .shape = SPRITE_SHAPE(32x16),\n'
               '    .size = SPRITE_SIZE(32x16),\n    .priority = 2\n};\n')
    for i in range(3):
        block = re.search(r'gObjectEventSpriteOamTable_128x64_%d\[\] = \{\n(.*?)\n\};' % i, subsprites, re.S).group(1)
        out.append('static const struct Subsprite sOamTable_Frlg128x64_%d[] = {\n%s\n};\n' % (i, block))
    block = re.search(r'gObjectEventSpriteOamTables_128x64\[\] = \{\n(.*?)\n\};', subsprites, re.S).group(1)
    out.append('static const struct SubspriteTable sOamTables_Frlg128x64[] = {\n%s\n};\n'
               % block.replace('gObjectEventSpriteOamTable_', 'sOamTable_Frlg'))
    out += structs
    out.append('''// Scott can be in Kanto too. His palette isn't loaded there, so he brings it along
static const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_KantoScott = {
    .tileTag = TAG_NONE,
    .paletteTag = OBJ_EVENT_PAL_TAG_NPC_1,
    .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,
    .size = 256,
    .width = 16,
    .height = 32,
    .paletteSlot = PALSLOT_NPC_SPECIAL,
    .shadowSize = SHADOW_SIZE_M,
    .inanimate = FALSE,
    .disableReflectionPaletteLoad = FALSE,
    .tracks = TRACKS_FOOT,
    .oam = &gObjectEventBaseOam_16x32,
    .subspriteTables = sOamTables_16x32,
    .anims = sAnimTable_Standard,
    .images = sPicTable_Scott,
    .affineAnims = gDummySpriteAffineAnimTable,
};
''')
    out.append('''// Steven keeps his colors in a palette of his own
static const struct ObjectEventGraphicsInfo gObjectEventGraphicsInfo_KantoSteven = {
    .tileTag = TAG_NONE,
    .paletteTag = OBJ_EVENT_PAL_TAG_NPC_4,
    .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,
    .size = 256,
    .width = 16,
    .height = 32,
    .paletteSlot = PALSLOT_NPC_SPECIAL_2,
    .shadowSize = SHADOW_SIZE_M,
    .inanimate = FALSE,
    .disableReflectionPaletteLoad = FALSE,
    .tracks = TRACKS_FOOT,
    .oam = &gObjectEventBaseOam_16x32,
    .subspriteTables = sOamTables_16x32,
    .anims = sAnimTable_Standard,
    .images = sPicTable_Steven,
    .affineAnims = gDummySpriteAffineAnimTable,
};
''')
    out.append('// NULL: the sprite is the same as in Hoenn')
    out.append('static const struct ObjectEventGraphicsInfo *const gKantoObjectEventGraphicsInfoPointers[NUM_OBJ_EVENT_GFX] = {')
    out += pointers
    out.append('    [OBJ_EVENT_GFX_SCOTT] = &gObjectEventGraphicsInfo_KantoScott,\n    [OBJ_EVENT_GFX_STEVEN] = &gObjectEventGraphicsInfo_KantoSteven,\n};')
    open(os.path.join(EMERALD_DIR, 'src/data/object_events/kanto_object_events.h'), 'w').write('\n'.join(out) + '\n')

    header = os.path.join(EMERALD_DIR, 'include/constants/event_objects.h')
    text = read(header)
    begin, end = '// BEGIN FRLG SPRITES', '// END FRLG SPRITES\n'
    if begin in text:
        text = text[:text.index(begin)] + text[text.index(end) + len(end) + 1:]
    block = (begin + ' (written by porting/frlg_sprites.py)\n'
             '// Only on maps in Kanto: FireRed\'s sprites, on the IDs of Hoenn sprites not used there\n'
             + '\n'.join(constants) + '\n' + end + '\n')
    anchor = '// These are dynamic object gfx ids.'
    text = text.replace(anchor, block + anchor)
    open(header, 'w').write(text)
    print('%d sprites, %d pictures, %d of %d IDs used' % (len(npcs), len(used_pics), len(constants), len(ID_POOL)))


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    main(os.path.expanduser(sys.argv[1]))
