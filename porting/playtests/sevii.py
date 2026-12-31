#!/usr/bin/env python3
"""The Sevii Islands, the S.S. Anne's cabins and the Trainer Card, a few minutes: the story from Bill's pass to the wish on
Seven Island, with battles won at once. Name parts to run only those.
"""

import json
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ending import scene
from playtest import ROOT, check, music, run

ISLANDS = 'ONE TWO THREE FOUR FIVE SIX SEVEN'.split()


def beside(g, m, script):
    """Next to the person whose script ends like this, and facing them."""
    j = json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))
    o = next(o for o in j['object_events'] + j['bg_events'] if o.get('script', '').endswith('_' + script))
    layout = next(l for l in json.load(open(os.path.join(ROOT, 'data/layouts/layouts.json')))['layouts'] if l.get('id') == j['layout'])
    b, w = open(os.path.join(ROOT, layout['blockdata_filepath']), 'rb').read(), layout['width']
    taken = {(e['x'], e['y']) for k in ('object_events', 'warp_events', 'coord_events') for e in j[k]}
    for dx, dy, face in ((0, 1, 'up'), (-1, 0, 'right'), (1, 0, 'left'), (0, -1, 'down')):
        for far in (1, 2):  # Two tiles away: over a counter
            x, y = o['x'] + dx * far, o['y'] + dy * far
            i = 2 * (y * w + x)
            if 0 <= x < w and 0 <= i < len(b) and not b[i + 1] >> 2 & 3 and (x, y) not in taken:
                return x, y, face
    raise ValueError(script)


def ask(g, m, script, name=None, shots=3, every=2):
    x, y, face = beside(g, m, script)
    g.warp(json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))['id'], x, y)
    g.face(face)
    g.press('a', 4)
    return scene(g, name or script.lower(), shots, every)


def reset(g):
    for v in ('SEVII_STORY', 'ENTEI_STOP', 'SUICUNE_STOP', 'RAIKOU_STOP', 'CELEBI_STATE', 'WISH_STATE', 'WISHES', 'SELPHY_REQUEST'):
        g.set_var('VAR_' + v, 0)
    for f in ('RECEIVED_RAINBOW_PASS', 'OPENED_ROCKET_WAREHOUSE', 'MET_LORELEI_AT_HOME', 'CAUGHT_MOLTRES') + tuple('WISH_%s_ISLAND' % i for i in ISLANDS[:6]):
        g.set_flag('FLAG_' + f, False)
    g.set_var('VAR_CERULEAN_CAVE_STATE', 4)


def sail(g, here, x, y, face, line, there):
    """Asks the sailor for the port on this line of the list."""
    g.warp('MAP_' + here, x, y)
    g.face(face)
    g.press('a', 4)
    g.wait(lambda: 'Where would' in g.text(), what='the sailor asks in ' + here)
    g.step('', 1, 90)
    for _ in range(line):
        g.press('down', 8)
    g.screenshot('sail_%s_%d.png' % (here.lower(), line))
    g.press('a', 4)
    g.wait(lambda: g.pos()[0] == 'MAP_' + there, mash='a', what='the ship sails to ' + there)
    g.settle('a')
    check(True, '%s to %s, at %s' % (here, there, g.pos()[1:]))


def attendant(g, there):
    """Slateport's ferry attendant: Vermilion is the last trip on her list, above Exit."""
    g.warp('MAP_SLATEPORT_CITY_HARBOR', 8, 11)
    g.face('up')
    g.press('a', 4)
    g.wait(lambda: g.u32(g.sym['sGlobalScriptContext'] + 4) and any(
        g.u8(g.sym['gTasks'] + 0x28 * i + 4) and g.u32(g.sym['gTasks'] + 0x28 * i) & ~1 == g.sym['Task_HandleMultichoiceInput'] for i in range(16)),
        mash='a', what="the attendant's list")
    g.step('', 1, 30)
    g.press('up', 8)
    g.screenshot('attendant.png')
    g.press('a', 4)
    g.wait(lambda: g.pos()[0] == 'MAP_' + there, mash='a', what='to ' + there)
    g.settle('a')
    check(True, 'Slateport to %s, at %s' % (there, g.pos()[1:]))


def ports(g):
    """Slateport, Vermilion and the islands, each with only the trips that go from there."""
    g.set_flag('FLAG_RECEIVED_RAINBOW_PASS')
    attendant(g, 'VERMILION_CITY')
    sail(g, 'VERMILION_CITY', 23, 33, 'right', 0, 'SLATEPORT_CITY_HARBOR')
    sail(g, 'VERMILION_CITY', 23, 33, 'right', 1, 'ONE_ISLAND_HARBOR')
    x, y, face = beside(g, 'ThreeIsland_Harbor', 'Sailor')
    sail(g, 'THREE_ISLAND_HARBOR', x, y, face, 3, 'FOUR_ISLAND_HARBOR')
    sail(g, 'SEVEN_ISLAND_HARBOR', x, y, face, 0, 'VERMILION_CITY')
    sail(g, 'SEVEN_ISLAND_HARBOR', x, y, face, 6, 'SIX_ISLAND_HARBOR')
    g.set_flag('FLAG_RECEIVED_RAINBOW_PASS', False)
    g.warp('MAP_VERMILION_CITY', 23, 33)
    g.face('right')
    g.press('a', 4)
    check('BILL' in scene_no(g), 'without the pass, he says who has one')
    g.press('a', 4)
    g.wait(lambda: g.pos()[0] == 'MAP_SLATEPORT_CITY_HARBOR', mash='a', what='no pass')
    g.settle('a')
    check(True, 'without the pass, Vermilion to Slateport')
    g.set_flag('FLAG_RECEIVED_RAINBOW_PASS')


def leaves(g):
    """Beaten and not caught, a legendary goes away and is back the next time. Run it alone: the wild ones faint in it."""
    for n, m, var, v in (('Moltres', 'MtEmber_Summit', None, 0), ('Mewtwo', 'CeruleanCave_B1F', 'CERULEAN_CAVE_STATE', 4), ('Celebi', 'ThreeIsland_BerryForest', 'CELEBI_STATE', 1),
                         ('Jirachi', 'SevenIsland', 'WISH_STATE', 2), ('Entei', 'SevenIsland_SevaultCanyon', 'ENTEI_STOP', 3),
                         ('Suicune', 'FiveIsland_WaterLabyrinth', 'SUICUNE_STOP', 3), ('Raikou', 'SevenIsland_TrainerTower', 'RAIKOU_STOP', 3)):
        if var:
            g.set_var('VAR_' + var, v)
        for f in ('MOLTRES', 'MEWTWO'):
            g.set_flag('FLAG_CAUGHT_' + f, False)
        j = json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))
        who = next(i for i, o in enumerate(j['object_events'], 1) if o['script'].endswith('_' + n))
        x, y, face = beside(g, m, n)
        g.warp(j['id'], x, y)
        there = who in g.npcs()
        g.face(face)
        g.press('a', 4)
        said = scene(g, 'leaves_' + n.lower(), 1, 1)
        gone = who not in g.npcs()
        g.warp('MAP_ONE_ISLAND', 14, 7)
        g.warp(j['id'], x, y)
        check(there and gone and who in g.npcs() and 'back' in said, '%s: there %s, gone %s, back %s' % (n, there, gone, who in g.npcs()))


def scene_no(g):
    return ' '.join(g.talk('b'))


def noise(g):
    reset(g)
    g.set_flag('FLAG_MET_BILL') if 'FLAG_MET_BILL' in g.sym else None
    ask(g, 'Route25_SeaCottage', 'Bill', 'bill')
    if not g.flag('FLAG_RECEIVED_RAINBOW_PASS'):
        ask(g, 'Route25_SeaCottage', 'Bill', 'bill')
    check(g.flag('FLAG_RECEIVED_RAINBOW_PASS'), 'Bill gives the Rainbow Pass')
    sail(g, 'VERMILION_CITY', 23, 33, 'right', 1, 'ONE_ISLAND_HARBOR')
    g.screenshot('harbor.png')
    g.warp('MAP_ONE_ISLAND', 14, 7)
    music(g, 'OneIsland')
    g.screenshot('one_island.png')
    ask(g, 'OneIsland_PokemonCenter_1F', 'Celio', 'celio_noise')
    check(g.var('VAR_SEVII_STORY') == 1, 'Celio hears the noise')


def lorelei(g):
    g.set_var('VAR_SEVII_STORY', 1)
    ask(g, 'FourIsland_IcefallCave_Back', 'Lorelei', 'lorelei', 6)
    check(g.var('VAR_SEVII_STORY') == 2, 'Lorelei gives the passwords')
    ask(g, 'FiveIsland_Meadow', 'WarehouseDoor', 'door')
    check(g.flag('FLAG_OPENED_ROCKET_WAREHOUSE'), 'the passwords open the warehouse')
    ask(g, 'FiveIsland_RocketWarehouse', 'Gideon', 'gideon', 5)
    check(g.var('VAR_SEVII_STORY') == 3, 'Gideon and his transmitter: %d' % g.var('VAR_SEVII_STORY'))
    ask(g, 'FourIsland_LoreleisHouse', 'Lorelei', 'lorelei_home')
    check(g.flag('FLAG_MET_LORELEI_AT_HOME'), 'Lorelei is at home')


def kanto_trainer(g, name):
    """A Kanto trainer's flag: one each, from KANTO_TRAINER_FLAGS_START on."""
    g.consts[name] = g.const('KANTO_TRAINER_FLAGS_START') + g.const('TRAINER_' + name) - g.const('KANTO_TRAINERS_START')
    return name


STONES = (('SHELLY', 'MtEmber_RubyPath_B5F', 'Shelly', 'FLAG_HIDE_RUBY_PATH_LEFTOVERS'), ('TABITHA', 'SixIsland_DottedHole_SapphireRoom', 'Tabitha', 'FLAG_HIDE_DOTTED_HOLE_CHOICE_BAND'))


def item(name):
    """An item's number: they are an enum, which const() can't read."""
    out = subprocess.run(['arm-none-eabi-gcc', '-I', os.path.join(ROOT, 'include'), '-x', 'c', '-S', '-o', '-', '-'], capture_output=True, text=True,
                         input='#include "constants/items.h"\nint n = ITEM_%s;' % name).stdout
    return int(re.search(r'\.word\s+(\d+)', out).group(1))


def before_stones(g, story=3):
    g.set_var('VAR_SEVII_STORY', story)
    g.set_var('VAR_WISH_STATE', 0)
    for f in ('FLAG_SEVII_TEAMS_DISBANDED', 'FLAG_RECEIVED_GOLDEN_POOCHYENA') + tuple(x[3] for x in STONES) + tuple(
            kanto_trainer(g, 'SEVII_' + x) for x in ('SHELLY', 'TABITHA', 'MAXIE', 'ARCHIE')):
        g.set_flag(f, False)


def people(g, m, *scripts):
    """Which of these people stand in the map now."""
    j = json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))
    here = g.npcs()
    return [any(i in here for i, o in enumerate(j['object_events'], 1) if o['script'] == '%s_EventScript_%s' % (m, s)) for s in scripts]


def caves(g):
    """Team Aqua in Mt. Ember and Team Magma in the Dotted Hole, and what Celio says between them."""
    before_stones(g)
    check('RUBY' in ask(g, 'OneIsland_PokemonCenter_1F', 'Celio', 'celio_stones', 0), 'Celio asks about the diggers')
    for (n, m, who, flag), back in zip(STONES, ('blue bandannas have come back', None)):
        said = ask(g, m, who, 'stones_' + n.lower(), 4, 2)
        check(g.flag(flag) and people(g, m, who) == [False] and 'machine on ONE ISLAND' in said, '%s gives up what they dug up, and leaves' % n)
        g.warp('MAP_ONE_ISLAND', 14, 7)
        g.warp(json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))['id'], 9, 7)
        check(people(g, m, who) == [False], '%s is not back' % n)
        if back:
            g.call('RemoveBagItem', item('DRAGON_FANG'), 1)  # Room for the next one
            check(back in ' '.join(ask(g, 'OneIsland_PokemonCenter_1F', 'Celio', 'celio_between', 0).split()), 'Celio saw them come back')


def machine(g, story=3):
    """Both teams at Celio's machine, their leaders, and the line to Johto (3) or, in a save that had it open (4), Celio's thanks."""
    before_stones(g, story)
    for n, _, _, flag in STONES:
        g.set_flag('SEVII_' + n)
        g.set_flag(flag)
    said = ask(g, 'OneIsland_PokemonCenter_1F', 'Celio', 'machine%d' % story, 12, 2)
    check(g.flag('FLAG_SEVII_TEAMS_DISBANDED') and people(g, 'OneIsland_PokemonCenter_1F', 'Shelly', 'Tabitha') == [False, False], 'both teams are disbanded')
    check(g.var('VAR_SEVII_STORY') == 4 and ('noodles' in said) == (story == 3), 'and then the line to Johto (story %d)' % story)


def machine_open(g):
    machine(g, 4)


def harbor(g):
    """Maxie and Archie at once, and the golden puppy."""
    before_stones(g, 4)
    g.set_flag('FLAG_SEVII_TEAMS_DISBANDED')
    said = ask(g, 'OneIsland_Harbor', 'Leaders', 'harbor', 8, 2)
    check(g.flag('SEVII_MAXIE') and g.flag('SEVII_ARCHIE') and 'SHARPEDO' in said, 'both leaders are beaten')
    check(g.flag('FLAG_RECEIVED_GOLDEN_POOCHYENA') and people(g, 'OneIsland_Harbor', 'Leaders', 'Shelly') == [False, False], 'the puppy is given and everyone sails')
    for m, who in (('MtEmber_Exterior', 'MagmaGrunt'), ('SixIsland_WaterPath', 'AquaGrunt')):
        ask(g, m, who, 'stayed_' + who.lower(), 1)
        check(people(g, m, who) == [True], '%s stayed' % who)


def beasts(g):
    for n, stops in (('ENTEI', (('OneIsland_KindleRoad', 10, 99), ('MtEmber_Exterior', 22, 43), ('SevenIsland_SevaultCanyon', 14, 28))),
                     ('SUICUNE', (('TwoIsland_CapeBrink', 15, 22), ('SixIsland_WaterPath', 11, 60), ('FiveIsland_WaterLabyrinth', 13, 8))),
                     ('RAIKOU', (('FiveIsland_Meadow', 15, 7), ('FiveIsland_MemorialPillar', 10, 45), ('SevenIsland_TrainerTower', 58, 13)))):
        for i, (m, x, y) in enumerate(stops, 1):
            g.set_var('VAR_%s_STOP' % n, i)
            px, py, face = beside(g, m, n.capitalize())
            g.warp(json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))['id'], px, py)
            g.face(face)
            g.screenshot('%s_%d.png' % (n.lower(), i))
            g.press('a', 4)
            scene(g, '%s_%d' % (n.lower(), i), 0)
            check(g.var('VAR_%s_STOP' % n) == i + 1, '%s, meeting %d' % (n, i))


def legends(g):
    g.set_flag('FLAG_CAUGHT_MOLTRES', False)
    ask(g, 'MtEmber_Summit', 'Moltres', 'moltres', 1)
    check(g.flag('FLAG_CAUGHT_MOLTRES'), 'Moltres')
    g.set_var('VAR_CELEBI_STATE', 0)
    g.set_var('VAR_WISH_STATE', 0)
    g.set_var('VAR_SEVII_STORY', 4)
    ask(g, 'ThreeIsland_BerryForest', 'Lostelle', 'lostelle', 8, 1)
    check(g.var('VAR_CELEBI_STATE') == 1, 'Lostelle sings, and Celebi comes')
    ask(g, 'ThreeIsland_BerryForest', 'Celebi', 'celebi', 8, 1)
    check(g.var('VAR_CELEBI_STATE') == 2, 'Celebi and what it shows')

def wishes(g):
    for i in ISLANDS[:6]:
        g.set_flag('FLAG_WISH_%s_ISLAND' % i, False)
    g.set_var('VAR_WISH_STATE', 0)
    g.set_var('VAR_WISHES', 0)
    g.set_var('VAR_SEVII_STORY', 4)
    ask(g, 'SevenIsland', 'OldWoman', 'wish_asks')
    check(g.var('VAR_WISH_STATE') == 1, 'the old woman asks for six wishes')
    for m, who in (('OneIsland_PokemonCenter_1F', 'Celio'), ('TwoIsland_CapeBrink_House', 'StarterTutor'), ('ThreeIsland_BerryForest', 'Lostelle'),
                   ('FourIsland', 'LittleGirl'), ('FiveIsland_ResortGorgeous_House', 'Selphy'), ('SixIsland_House', 'OldMan')):
        n = g.var('VAR_WISHES')
        ask(g, m, who, 'wish_' + who.lower(), 1)
        check(g.var('VAR_WISHES') == n + 1, "%s's wish" % who)
    ask(g, 'SevenIsland', 'OldWoman', 'wish_sky', 8, 1)
    check(g.var('VAR_WISH_STATE') == 2, 'Jirachi comes')
    ask(g, 'SevenIsland', 'Jirachi', 'jirachi', 1)
    check(g.var('VAR_WISH_STATE') == 3, 'Jirachi caught')


def looks(g):
    """Music and a picture in each new place."""
    for m, x, y in (('TwoIsland', 21, 9), ('ThreeIsland', 14, 29), ('FourIsland', 18, 22), ('FiveIsland', 18, 8), ('SixIsland', 11, 13), ('SevenIsland', 12, 6),
                    ('SSAnne_Deck', 10, 8), ('SSAnne_Kitchen', 7, 6), ('SSAnne_2F_Corridor', 14, 11), ('SSAnne_B1F_Corridor', 14, 4)):
        g.warp(json.load(open(os.path.join(ROOT, 'data/maps', m, 'map.json')))['id'], x, y)
        music(g, m)
        g.screenshot(m.lower() + '.png')


def menus(g):
    """The Trainer Card with both sets of badges, the region map and the Fly map."""
    for b in ('FLAG_KANTO_BADGE0%d_GET' % n for n in range(1, 9)):
        g.set_flag(b)
    for i in ISLANDS:
        g.set_flag('FLAG_VISITED_%s_ISLAND' % i)
    g.warp('MAP_ONE_ISLAND', 14, 7)
    back = g.sym['CB2_ReturnToField'] | 1

    def show(name, keys, *call):
        g.call('CleanupOverworldWindowsAndTilemaps')
        g.call(*call)
        g.step('', 200)
        g.screenshot(name + '.png')
        for k in keys:
            g.press(k, 60)
            g.screenshot('%s_%s.png' % (name, k))
        for _ in range(4):
            if not g.in_overworld():
                g.press('b', 90)
        g.settle('b')

    show('card', ['select'], 'ShowPlayerTrainerCard', back)
    show('region', ['select'], 'SetMainCallback2', g.sym['CB2_OpenFlyMap'] | 1)
    check(True, 'the menus open')


PARTS = [('ports', ports), ('noise', noise), ('lorelei', lorelei), ('caves', caves), ('machine', machine), ('machine_open', machine_open), ('harbor', harbor), ('beasts', beasts), ('legends', legends), ('wishes', wishes), ('looks', looks), ('menus', menus)]

if __name__ == '__main__':
    if sys.argv[1:] == ['leaves']:
        run([('leaves', leaves)], win='beat')
    run([p for p in PARTS if not sys.argv[1:] or p[0] in sys.argv[1:]], win=True)
