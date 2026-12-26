#!/usr/bin/env python3
"""The south's story: the open roads, Cycling Road's slope, Janine's disguise, the Warden, Sara and Erik, the Safari Zone. No battles.
Name parts to run only those: fuchsia.py gates slope gym koga safari quests looks fly
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, run

BADGE = 'FLAG_KANTO_BADGE06_GET'


def said(g):
    return ' '.join(g.talk())


def beat(g, *names):
    for n in names:
        g.call('SetTrainerFlag', g.const('TRAINER_' + n))


def gates(g):
    g.set_flag(BADGE, False)
    g.warp('MAP_ROUTE12_NORTH_ENTRANCE_1F', 5, 9)
    g.walk('down', 2)
    g.settle('a')
    check(g.pos()[0] == 'MAP_ROUTE12_NORTH_ENTRANCE_1F', 'the boardwalk is closed before the Marsh Badge')
    g.warp('MAP_ROUTE16_NORTH_ENTRANCE_1F', 7, 12)
    g.walk('left', 1)
    g.settle('a')
    check(g.pos()[1] == 7, 'Cycling Road is closed before the Marsh Badge')
    g.set_flag(BADGE, True)
    g.warp('MAP_ROUTE12_NORTH_ENTRANCE_1F', 5, 9)
    g.walk('down', 2)
    g.wait(lambda: g.pos()[0] == 'MAP_ROUTE12', 900, 'down', 'Route 12')
    g.settle('')
    check(True, 'the boardwalk is open: %s' % (g.pos(),))
    g.warp('MAP_ROUTE12_FISHING_HOUSE', 3, 5)
    g.walk('down', 2)
    g.wait(lambda: g.pos()[0] == 'MAP_ROUTE12', 900, 'down', 'Route 12')
    g.settle('')
    check(g.pos()[1:3] == (12, 87), "the fishing house's door is at %s" % (g.pos(),))


def slope(g):
    g.set_flag(BADGE, True)
    g.set_var('VAR_CYCLING_ROAD_STATE', 0)
    beat(g, 'BIKER_LAO', 'BIKER_HIDEO', 'BIKER_RUBEN', 'CUE_BALL_KOJI', 'CUE_BALL_LUKE', 'CUE_BALL_CAMRON', 'BIKER_BILLY', 'BIKER_NIKOLAS',
         'BIKER_JAXON', 'BIKER_WILLIAM', 'BIKER_VIRGIL', 'CUE_BALL_RAUL', 'CUE_BALL_ISAIAH', 'CUE_BALL_ZEEK', 'CUE_BALL_JAMAL', 'CUE_BALL_COREY')
    g.warp('MAP_ROUTE16_NORTH_ENTRANCE_1F', 8, 12)
    g.walk('left', 7)
    g.wait(lambda: g.pos()[0] == 'MAP_ROUTE16', 900, 'left', 'Route 16')
    g.settle('')
    g.screenshot('slope_start.png')
    check(g.flag('FLAG_SYS_CYCLING_ROAD'), 'the player is on Cycling Road, at %s' % (g.pos(),))
    g.warp('MAP_ROUTE17', 12, 20)
    g.call('ForcePlayerOntoBike')  # The tool's warp puts the player on foot
    g.step('', 1, 2)
    g.step('', 60)
    g.settle('a')  # The PokéNav may ring
    y = g.pos()[2]
    g.step('', 90)
    g.screenshot('slope_down.png')
    z = g.pos()[2]
    check(z > y + 5, 'it rolls down by itself, from y %d to %d' % (y, z))
    g.step('b', 40)
    y = g.pos()[2]
    g.step('b', 60)
    check(g.pos()[2] == y, 'B brakes')
    g.step('up', 80)
    check(g.pos()[2] < y, 'and it can be climbed, to y %d' % g.pos()[2])
    g.set_var('VAR_CYCLING_ROAD_STATE', 1)
    g.warp('MAP_ROUTE18_EAST_ENTRANCE_1F', 5, 6)
    g.walk('right', 6)
    g.wait(lambda: g.pos()[0] == 'MAP_ROUTE18', 900, 'right', 'Route 18')
    g.settle('')
    check(g.var('VAR_CYCLING_ROAD_STATE') == 0 and not g.flag('FLAG_SYS_CYCLING_ROAD'), 'the gate ends it')


def gym(g):
    g.set_flag('FLAG_MET_JANINE', False)
    g.set_var('VAR_FUCHSIA_GYM_STATE', 0)
    g.warp('MAP_FUCHSIA_CITY_GYM', 7, 21)
    g.screenshot('gym_door.png')
    g.step('up', 24)
    g.wait(lambda: g.text(), 900, '', 'KOGA')
    g.screenshot('gym_fake.png')
    g.wait(lambda: 'JANINE' in g.text(), 3000, 'a', 'JANINE')
    g.screenshot('gym_janine.png')
    g.settle('a')
    g.screenshot('gym_after.png')
    check(g.flag('FLAG_MET_JANINE') and g.var('VAR_FUCHSIA_GYM_STATE') == 1, 'Janine gives up the disguise')
    g.warp('MAP_FUCHSIA_CITY', 40, 11)
    g.settle('')
    g.screenshot('zoo_janine.png')


def koga(g):
    g.set_flag('FLAG_KANTO_BADGE05_GET', True)
    g.set_flag('FLAG_RECEIVED_TM06_FROM_KOGA', True)
    beat(g, 'LEADER_KOGA')
    g.warp('MAP_FUCHSIA_CITY_GYM', 7, 14)
    g.face('up')
    print(said(g)[:300])
    g.screenshot('koga.png')


def safari(g):
    g.set_var('VAR_SAFARI_ZONE_STATE', 0)
    g.warp('MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE', 4, 5)
    g.walk('up', 2)
    g.wait(lambda: g.pos()[0] == 'MAP_KANTO_SAFARI_ZONE_CENTER', 6000, 'a', 'the Safari Zone')
    g.settle('')
    g.screenshot('safari_center.png')
    check(g.flag('FLAG_SYS_SAFARI_MODE') and g.var('VAR_SAFARI_ZONE_STATE') == 3, 'the game is on at %s' % (g.pos(),))
    g.wait(lambda: g.pos()[0] == 'MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE', 900, 'down', 'the entrance')
    g.settle('a')
    check(not g.flag('FLAG_SYS_SAFARI_MODE') and g.var('VAR_SAFARI_ZONE_STATE') == 0, 'leaving early works, at %s' % (g.pos(),))
    g.set_var('VAR_SAFARI_ZONE_STATE', 3)
    g.warp('MAP_KANTO_SAFARI_ZONE_CENTER', 26, 28)
    g.call('EnterSafariMode')
    g.call('ScriptContext_SetupScript', g.sym['SafariZone_EventScript_TimesUp'])
    g.wait(lambda: g.pos()[0] == 'MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE', 1500, 'a', 'the entrance')
    g.settle('a')
    check(g.var('VAR_SAFARI_ZONE_STATE') == 0, "running out of time leads to Fuchsia's entrance, at %s" % (g.pos(),))
    for m, x, y in (('WEST', 27, 12), ('NORTH', 30, 28), ('EAST', 33, 18), ('SECRET_HOUSE', 6, 7)):
        g.warp('MAP_KANTO_SAFARI_ZONE_' + m, x, y)
        g.settle('')
        g.screenshot('safari_%s.png' % m.lower())


def quests(g):
    for f in ('MET_ERIK_IN_FUCHSIA', 'SENT_SARA_TO_ERIK', 'RECEIVED_CANDY_FROM_SARA_AND_ERIK', 'FOUND_GOLD_TEETH', 'RETURNED_GOLD_TEETH', 'RECEIVED_LEFTOVERS_FROM_WARDEN'):
        g.set_flag('FLAG_' + f, False)
    g.warp('MAP_FUCHSIA_CITY', 37, 18)
    g.face('up')
    said(g)
    check(g.flag('FLAG_MET_ERIK_IN_FUCHSIA'), 'Erik is waiting')
    g.warp('MAP_KANTO_SAFARI_ZONE_CENTER_REST_HOUSE', 7, 4)
    g.face('up')
    said(g)
    g.settle('a')
    g.screenshot('sara_gone.png')
    check(g.flag('FLAG_SENT_SARA_TO_ERIK'), 'Sara runs to him')
    g.warp('MAP_FUCHSIA_CITY', 37, 18)
    g.face('up')
    g.screenshot('sara_erik.png')
    said(g)
    check(g.flag('FLAG_RECEIVED_CANDY_FROM_SARA_AND_ERIK'), 'they give their presents away')
    g.warp('MAP_FUCHSIA_CITY_WARDENS_HOUSE', 3, 6)
    g.face('up')
    print(said(g)[:120])
    g.warp('MAP_KANTO_SAFARI_ZONE_WEST', 28, 15)
    g.face('up')
    said(g)
    check(g.flag('FLAG_FOUND_GOLD_TEETH'), 'the Gold Teeth')
    g.warp('MAP_FUCHSIA_CITY_WARDENS_HOUSE', 3, 6)
    g.face('up')
    print(said(g)[-400:])
    g.screenshot('warden.png')
    check(g.flag('FLAG_RECEIVED_LEFTOVERS_FROM_WARDEN'), 'the Warden shares his Leftovers')
    g.call('RemoveBagItem', 200, 1)  # The test save has one free slot


def looks(g):
    for n, m, x, y in (('zoo', 'FUCHSIA_CITY', 10, 11), ('zoo2', 'FUCHSIA_CITY', 34, 12), ('gym', 'FUCHSIA_CITY', 9, 33), ('center', 'FUCHSIA_CITY', 25, 33), ('fence', 'ROUTE13', 40, 9),
                       ('r14', 'ROUTE14', 12, 48), ('r15', 'ROUTE15', 41, 10), ('beach', 'ROUTE19', 12, 12), ('r18', 'ROUTE18', 39, 10), ('office', 'FUCHSIA_CITY_SAFARI_ZONE_OFFICE', 6, 7)):
        g.warp('MAP_' + m, x, y)
        g.settle('a')
        g.screenshot('look_%s.png' % n)


def fly(g):
    def open_screen(callback):
        """Leaves the overworld for another screen, as the menus do."""
        g.call('CleanupOverworldWindowsAndTilemaps')
        g.call('SetMainCallback2', g.sym[callback] | 1)
        g.step('', 1, 90)

    for n, x, y in (('SAFFRON', 24, 39), ('FUCHSIA', 25, 33)):
        g.warp('MAP_%s_CITY' % n, x, y)
        g.settle('')
        open_screen('CB2_InitPokeNav')
        g.step('', 1, 120)
        g.press('a', 180)
        g.press('a', 120)
        g.screenshot('nav_%s.png' % n.lower())
        g.wait(g.in_overworld, 1200, 'b', 'leaving the PokéNav')
        g.settle('b')
    for n, moves in (('SAFFRON', 'up up up up up up right right'), ('FUCHSIA', 'left left down down down down down down')):
        open_screen('CB2_OpenFlyMap')
        for m in moves.split():
            g.press(m, 14)
        g.screenshot('fly_%s.png' % n.lower())
        g.press('a', 60)
        g.wait(g.in_overworld, 2400, '', 'landing')
        g.settle('')
        check(g.pos()[0] == 'MAP_%s_CITY' % n, 'flew to %s: %s' % (n, g.pos()))


PARTS = [gates, slope, gym, koga, safari, quests, looks, fly]
if __name__ == '__main__':
    run([(f.__name__, f) for f in PARTS if len(sys.argv) < 2 or f.__name__ in sys.argv[1:]])
