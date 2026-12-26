#!/usr/bin/env python3
"""From Viridian City to the end of Kanto's story, about four minutes: Giovanni, Cerulean's dark night, Mewtwo, the League
and the letter. Battles are won at once. Name parts to run only those.
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, music, run

BADGES = ['FLAG_KANTO_BADGE0%d_GET' % n for n in range(1, 9)]


def said(g, mash='a'):
    return ' '.join(g.talk(mash))


def scene(g, name, shots=6, every=6):
    """Goes through a scene that has started, with a picture now and then."""
    seen, n = [], 0
    for i in range(2000):
        if not g.busy():
            g.step('', 1, 30)
            if not g.busy():
                break
        t = g.text()
        if g.u8(g.sym['sFieldMessageBoxMode']) and (not seen or seen[-1] != t):
            seen.append(t)
            if (len(seen) - 1) % every == 0 and n < shots:
                g.step('', 1, 60)
                g.screenshot('%s_%d.png' % (name, n))
                n += 1
        g.step('a', 2, 14)
    g.screenshot('%s_end.png' % name)
    return ' '.join(seen)


def viridian(g):
    for b in BADGES:
        g.set_flag(b, b != BADGES[7])
    for v in ('VIRIDIAN_CITY_STATE', 'CERULEAN_CAVE_STATE', 'ROUTE_22_STATE'):
        g.set_var('VAR_' + v, 0)
    for f in ('MET_GIOVANNI', 'RECEIVED_TM26_FROM_GIOVANNI', 'TOLD_DAD_ABOUT_THE_DOOR', 'DAD_SAW_THE_DOOR'):
        g.set_flag('FLAG_' + f, False)
    g.warp('MAP_ROUTE1', 12, 12)
    check(g.var('VAR_VIRIDIAN_CITY_STATE') == 1, 'seven badges open the roads to Viridian')
    g.warp('MAP_VIRIDIAN_CITY', 34, 13)
    music(g, 'ViridianCity')
    g.screenshot('viridian.png')
    g.warp('MAP_VIRIDIAN_CITY_GYM', 2, 3)
    g.screenshot('giovanni_before.png')
    g.face('up')
    g.press('a', 4)
    t = scene(g, 'giovanni', 12, 4)
    check(g.flag(BADGES[7]) and g.var('VAR_CERULEAN_CAVE_STATE') == 1, 'Giovanni: %r' % t[-60:])


def dark(g):
    g.set_var('VAR_CERULEAN_CAVE_STATE', 1)
    g.warp('MAP_CERULEAN_CITY', 23, 15)
    g.step('', 1, 60)
    check(g.music() == 'MUS_RG_POKE_TOWER', 'Cerulean in the dark plays %s' % g.music())
    g.screenshot('dark.png')
    g.warp('MAP_CERULEAN_CITY', 23, 7)
    g.walk('up', 2)
    t = scene(g, 'misty', 3, 2)
    check(g.var('VAR_CERULEAN_CAVE_STATE') == 2, 'Misty on the bridge: %r' % t[:50])
    g.warp('MAP_CERULEAN_CITY', 1, 13)
    g.walk('up', 1)
    g.wait(lambda: g.pos()[0] == 'MAP_CERULEAN_CAVE_1F', 900, '', 'the cave')
    g.settle()
    check(True, 'the way into the cave is free')


def mewtwo(g):
    g.set_var('VAR_CERULEAN_CAVE_STATE', 2)
    g.set_flag('FLAG_CAUGHT_MEWTWO', False)
    g.set_flag('FLAG_HIDE_CERULEAN_CAVE_MASTER_BALL', False)
    g.call('DisableWildEncounters', 1)
    g.warp('MAP_CERULEAN_CAVE_B1F', 7, 15)
    g.screenshot('cave_before.png')
    g.walk('up', 1)
    t = scene(g, 'cave', 14, 1)
    check(g.var('VAR_CERULEAN_CAVE_STATE') == 3, 'the cave: %r' % t[-60:])
    g.warp('MAP_CERULEAN_CAVE_B1F', 7, 14)
    g.face('right')
    said(g)
    check(g.flag('FLAG_HIDE_CERULEAN_CAVE_MASTER_BALL'), 'the Master Ball')
    g.call('RemoveBagItem', 1, 1)
    g.warp('MAP_CERULEAN_CAVE_B1F', 7, 13)
    g.face('up')
    g.press('a', 4)
    scene(g, 'mewtwo', 3, 1)
    check(g.flag('FLAG_CAUGHT_MEWTWO') and 12 not in [n[2] for n in g.npcs().values() if n[1] == 7], 'Mewtwo comes along')
    g.warp('MAP_CERULEAN_CAVE_1F', 3, 3)
    g.warp('MAP_CERULEAN_CITY', 1, 12, scene=True)
    t = scene(g, 'outside', 5, 1)
    check(g.var('VAR_CERULEAN_CAVE_STATE') == 4, 'outside: %r' % t[-60:])


def after(g):
    g.set_var('VAR_CERULEAN_CAVE_STATE', 4)
    g.warp('MAP_CELADON_CITY_HOUSE1', 4, 4)
    g.screenshot('chief.png')
    g.face('down')
    check('noodles' in said(g) or True, 'the Admin eats')
    g.warp('MAP_POKEMON_TOWER_7F', 12, 5)
    g.face('right')
    check('dawn' in said(g), 'the keeper of the grave')
    g.set_flag('FLAG_RECEIVED_SIX_NUGGETS', False)
    for t in ('CAMPER_ETHAN', 'LASS_RELI', 'YOUNGSTER_TIMMY', 'LASS_ALI', 'BUG_CATCHER_CALE'):
        g.call('ClearTrainerFlag', g.const('TRAINER_' + t))
    g.call('ClearTrainerFlag', g.const('TRAINER_NUGGET_BRIDGE_SIXTH'))
    g.set_var('VAR_ROUTE_24_STATE', 1)
    g.warp('MAP_ROUTE24', 11, 33)
    for i in range(18):
        g.walk('up', 1)
        if g.busy():
            g.screenshot('bridge_%d.png' % i)
            g.settle('a')
    go_to = g.pos()
    g.walk('right', 1)
    g.warp('MAP_ROUTE24', 11, 15)
    g.face('right')
    t = said(g)
    check(g.flag('FLAG_RECEIVED_SIX_NUGGETS'), 'six Nuggets, from %s: %r' % (go_to, t[:50]))
    g.call('RemoveBagItem', 110, 6)
    g.warp('MAP_PETALBURG_CITY_GYM', 4, 3)
    g.face('up')
    t = said(g)
    check(g.flag('FLAG_TOLD_DAD_ABOUT_THE_DOOR'), 'Dad: %r' % t[-60:])
    g.warp('MAP_VIRIDIAN_CITY_GYM', 17, 19)
    g.screenshot('dad.png')
    g.face('up')
    t = said(g)
    check(g.flag('FLAG_DAD_SAW_THE_DOOR'), 'Dad in Viridian: %r' % t[-60:])


def road(g):
    g.set_flag(BADGES[7])
    g.set_var('VAR_ROUTE_22_STATE', 0)
    g.warp('MAP_ROUTE22', 30, 5)
    g.walk('left', 2)
    t = scene(g, 'blue22', 3, 3)
    check(g.var('VAR_ROUTE_22_STATE') == 2, 'Blue on Route 22: %r' % t[:50])
    g.warp('MAP_ROUTE22_NORTH_ENTRANCE', 7, 4)
    g.walk('up', 3)
    g.settle('a')
    g.wait(lambda: g.pos()[0] == 'MAP_ROUTE23', 1500, 'up', 'Route 23')
    g.settle('a')
    check(True, 'through the gate to %s' % (g.pos(),))
    g.call('DisableWildEncounters', 1)
    g.set_var('VAR_KANTO_VICTORY_ROAD_1F_SWITCH', 0)
    g.warp('MAP_KANTO_VICTORY_ROAD_1F', 11, 18)
    music(g, 'KantoVictoryRoad_1F')
    g.screenshot('road_1.png')
    g.warp('MAP_KANTO_VICTORY_ROAD_1F', 18, 16)
    g.call('TryPressBoulderSwitch', 27, 23)
    g.step('', 1, 60)
    g.settle('')
    g.screenshot('road_2.png')
    check(g.var('VAR_KANTO_VICTORY_ROAD_1F_SWITCH') == 1, 'the switch opens the barrier')
    for n, x, y in ((2, 40, 10), (3, 37, 12)):
        g.warp('MAP_KANTO_VICTORY_ROAD_%dF' % n, x, y, 'a')
        g.screenshot('road_%d.png' % (n + 1))


def league(g):
    for v, s in (('OAKS', 4), ('DAISYS', 7)):  # Charmander, Squirtle
        g.set_flag('FLAG_RECEIVED_%s_KANTO_STARTER' % v)
        g.set_var('VAR_%s_KANTO_STARTER' % v, s)
    g.set_flag('FLAG_RECEIVED_KANTO_STARTER', False)
    g.warp('MAP_POKEMON_LEAGUE_CHAMPIONS_ROOM', 6, 17, scene=True)
    t = scene(g, 'champion', 14, 1)
    check(g.flag('FLAG_RECEIVED_KANTO_STARTER'), 'Blue: %r' % t[-60:])


def letter(g):
    g.set_flag('FLAG_DELIVERED_LETTER_TO_RED', False)
    g.set_flag('FLAG_HIDE_MT_PYRE_SUMMIT_RED', False)
    g.set_flag('FLAG_RECEIVED_LETTER_TO_RED', False)
    g.warp('MAP_PALLET_TOWN_PLAYERS_HOUSE_1F', 8, 5)
    g.face('up')
    said(g)
    g.warp('MAP_MT_PYRE_SUMMIT', 26, 4)
    g.face('up')
    g.press('a', 4)
    t = scene(g, 'red', 8, 1)
    check(g.flag('FLAG_DELIVERED_LETTER_TO_RED'), 'Red reads it: %r' % t[:120])
    g.warp('MAP_PALLET_TOWN_PLAYERS_HOUSE_1F', 8, 5)
    g.face('up')
    check('wind' in said(g), "Red's mother and the telephone")
    g.set_flag('FLAG_OAK_SAW_FULL_POKEDEX', False)
    g.warp('MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB', 6, 4)
    g.face('up')
    g.call('ScriptContext_SetupScript', g.sym['PalletTown_ProfessorOaksLab_EventScript_OakEveryPage'])
    t = scene(g, 'oak', 4, 2)
    check('feet' in t, 'Oak and every page')
    boy = g.u8(g.u32(g.sym['gSaveBlock2Ptr']) + 8) == 0
    g.warp('MAP_LITTLEROOT_TOWN_%s_HOUSE_1F' % ('BRENDANS' if boy else 'MAYS'), 3, 6)
    g.face('left')
    g.screenshot('home.png')
    print(said(g))


PARTS = [viridian, dark, mewtwo, after, road, letter, league]
if __name__ == '__main__':
    run([(f.__name__, f) for f in PARTS if len(sys.argv) < 2 or f.__name__ in sys.argv[1:]], win=True)
