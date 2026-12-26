#!/usr/bin/env python3
"""Saffron's story: the gates and the tea, Silph Co.'s speakers, elevator and boardroom, Copycat, the gifts and Fly. No battles.
Name parts to run only those: saffron.py gates city silph after elevator copycat boardroom
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, run

HIDEOUT, OUT = 'FLAG_CLEARED_ROCKET_HIDEOUT', 'FLAG_CLEARED_SILPH_CO'
GATES = (('ROUTE5_SOUTH_ENTRANCE', 4, 3, 'down', 2, 5), ('ROUTE6_NORTH_ENTRANCE', 4, 7, 'up', 6, 5), ('ROUTE7_EAST_ENTRANCE', 4, 5, 'right', 6, 4), ('ROUTE8_WEST_ENTRANCE', 8, 5, 'left', 6, 4))


def beat(g, *names):
    for n in names:
        g.call('SetTrainerFlag', g.const('TRAINER_' + n))


def said(g):
    return ' '.join(g.talk())


def gates(g):
    g.set_flag(HIDEOUT, False)
    g.set_var('VAR_SAFFRON_GATES_STATE', 0)
    g.warp('MAP_ROUTE7_EAST_ENTRANCE', 5, 5)
    g.walk('right', 1)
    g.settle('a')
    check(g.pos()[1] == 5, 'the gate is closed before the hideout')
    g.set_flag(HIDEOUT, True)
    g.set_flag('FLAG_RECEIVED_TEA', False)
    g.warp('MAP_CELADON_CITY_CONDOMINIUMS_1F', 2, 10)
    g.face('up')
    said(g)
    check(g.flag('FLAG_RECEIVED_TEA'), 'a flask of tea')
    for name, x, y, d, gx, gy in GATES:
        g.warp('MAP_' + name, gx, gy)
        g.face({2: 'left', 6: 'right'}[gx] if 'SOUTH' in name or 'NORTH' in name else 'up')
        print(said(g)[:200])
        g.warp('MAP_' + name, x, y)
        g.walk(d, 6)
        g.wait(lambda: g.pos()[0] == 'MAP_SAFFRON_CITY', 900, d, 'Saffron')  # The mats need one more step
        g.settle('')
        g.screenshot('gate_%s.png' % name[:6])
        check(True, '%s leads to %s' % (name, g.pos()))
    check(g.flag('FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS'), 'the fourth guard gives the Focus Band')
    g.call('RemoveBagItem', 196, 1)  # The test save has one free slot



def city(g):
    g.set_flag(OUT, False)
    g.set_var('VAR_SILPH_SPEAKER_STATE', 5)
    for name, m, x, y in (('silph', 'MAP_SAFFRON_CITY', 33, 33), ('gym', 'MAP_SAFFRON_CITY', 44, 15), ('center', 'MAP_SAFFRON_CITY', 26, 40), ('dojo', 'MAP_SAFFRON_CITY_DOJO', 6, 12),
                          ('gymin', 'MAP_SAFFRON_CITY_GYM', 14, 13), ('club', 'MAP_SAFFRON_CITY_POKEMON_TRAINER_FAN_CLUB', 5, 13), ('lobby', 'MAP_SILPH_CO_1F', 8, 18)):
        g.warp(m, x, y)
        g.settle('a')
        g.screenshot('city_%s.png' % name)
    g.warp('MAP_SAFFRON_CITY', 34, 32)
    g.face('up')
    check('Mind the step' in said(g), 'the doorman')
    g.warp('MAP_SAFFRON_CITY_GYM', 2, 6)
    g.walk('down', 1)
    g.walk('left', 2)
    g.settle('')
    g.screenshot('city_pad.png')
    print('warp tile leads to', g.pos())


def silph(g):
    g.set_flag(OUT, False)
    g.set_var('VAR_SILPH_SPEAKER_STATE', 0)
    for i, (n, x, y) in enumerate(((1, 30, 4), (3, 30, 4), (5, 30, 4), (7, 25, 4), (9, 17, 4))):
        g.warp('MAP_SILPH_CO_%dF' % n, x, y, mash='a')
        g.settle('a')
        g.screenshot('silph_%d.png' % n)
        check(g.var('VAR_SILPH_SPEAKER_STATE') == i + 1, 'announcement %d on %dF' % (i + 1, n))


def boardroom(g):
    g.set_flag(OUT, False)
    g.set_var('VAR_SILPH_CO_STATE', 0)
    g.set_flag('FLAG_OPENED_SILPH_BOARDROOM', False)
    g.set_flag('FLAG_RECEIVED_CARD_KEY', True)
    beat(g, 'TEAM_ROCKET_GRUNT_40')
    g.warp('MAP_SILPH_CO_11F', 5, 18)
    g.screenshot('door_1.png')
    g.face('up')
    said(g)
    g.screenshot('door_2.png')
    check(g.flag('FLAG_OPENED_SILPH_BOARDROOM'), 'the Card Key opens the boardroom')
    g.walk('up', 3)
    for i in range(40):
        g.step('a' if i % 3 == 2 else '', 4, 24)
        if i in (0, 3, 8, 12, 16):
            g.screenshot('admin_%d.png' % i)
        if g.in_battle():
            break
    check(g.in_battle(), 'the Admin wants to battle')


def after(g):
    beat(g, 'TEAM_ROCKET_GRUNT_40')
    g.set_flag(OUT, False)
    g.set_flag('FLAG_OPENED_SILPH_BOARDROOM', True)
    g.set_var('VAR_SILPH_CO_STATE', 1)
    g.set_flag('FLAG_RECEIVED_PP_MAX_FROM_PRESIDENT', False)
    g.warp('MAP_SILPH_CO_11F', 9, 10)
    g.screenshot('after_0.png')
    g.warp('MAP_SILPH_CO_11F', 6, 13)
    g.call('ScriptContext_SetupScript', g.sym['SilphCo_11F_EventScript_AdminLeaves'])
    g.step('', 1, 40)
    g.screenshot('after_1.png')
    print(said(g))
    g.settle('a')
    g.screenshot('after_2.png')
    check(g.flag(OUT), 'Silph Co. is free')
    g.warp('MAP_SILPH_CO_11F', 9, 10)
    g.face('up')
    print(said(g))
    g.screenshot('after_3.png')
    check(g.flag('FLAG_RECEIVED_PP_MAX_FROM_PRESIDENT'), 'the president says thank you')


def elevator(g):
    g.set_flag(OUT, True)
    g.warp('MAP_SILPH_CO_3F', 22, 5)
    g.walk('up', 2)
    g.wait(lambda: 'ELEVATOR' in g.pos()[0], 900, '', 'the elevator')
    g.settle('')
    x, y = g.pos()[1:]
    g.walk('up', y - 3)
    g.walk('left', x)
    g.face('up')
    g.press('a', 60)
    g.screenshot('lift_1.png')
    for _ in range(4):
        g.press('up', 10)
    g.screenshot('lift_2.png')
    g.press('a', 60)
    g.settle('')
    while g.pos()[1] < x and g.walk('right', 1):
        pass
    g.walk('down', 5)
    g.wait(lambda: 'ELEVATOR' not in g.pos()[0], 900, 'down', 'out')
    g.settle('')
    g.screenshot('lift_3.png')
    check(g.pos()[0] == 'MAP_SILPH_CO_7F', 'the elevator goes to 7F: %s' % (g.pos(),))


def copycat(g):
    g.set_flag('FLAG_GAVE_COPYCAT_POKE_DOLL', False)
    g.warp('MAP_SAFFRON_CITY_COPYCATS_HOUSE_2F', 10, 4)
    g.screenshot('copycat.png')


PARTS = [gates, city, silph, after, elevator, copycat, boardroom]  # The boardroom ends in a battle: keep it last
if __name__ == '__main__':
    run([(f.__name__, f) for f in PARTS if len(sys.argv) < 2 or f.__name__ in sys.argv[1:]])
