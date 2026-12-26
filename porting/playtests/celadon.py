#!/usr/bin/env python3
"""Celadon's story, about two minutes: the city, the Game Corner's poster, the hideout's spin tiles, elevator and office, Erika's
flowers, Snorlax, the closed roads and Fly. No battles. Name parts to run only those: celadon.py city corner hideout office
flowers gifts roads
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, run

CLEAR = 'FLAG_CLEARED_ROCKET_HIDEOUT'


def beat(g, *names):
    for n in names:
        g.call('SetTrainerFlag', g.const('TRAINER_' + n))


def said(g):
    return ' '.join(g.talk())


def city(g):
    g.set_flag(CLEAR, False)
    for name, m, x, y in (('city', 'MAP_CELADON_CITY', 15, 24), ('north', 'MAP_CELADON_CITY', 36, 16), ('store', 'MAP_CELADON_CITY_DEPARTMENT_STORE_1F', 6, 8),
                          ('roof', 'MAP_CELADON_CITY_DEPARTMENT_STORE_ROOF', 9, 6), ('gym', 'MAP_CELADON_CITY_GYM', 6, 14), ('route7', 'MAP_ROUTE7', 17, 4), ('route16', 'MAP_ROUTE16', 34, 13)):
        g.warp(m, x, y)
        g.settle('')
        g.screenshot('city_%s.png' % name)



def corner(g):
    g.set_flag('FLAG_OPENED_ROCKET_HIDEOUT', False)
    g.set_flag('FLAG_HIDE_GAME_CORNER_ROCKET', True)
    g.warp('MAP_CELADON_CITY_GAME_CORNER', 11, 2)
    g.screenshot('corner_1.png')
    g.face('up')
    check('switch' in said(g), 'a switch behind the poster')
    g.screenshot('corner_2.png')
    g.walk('right', 5)
    g.wait(lambda: g.pos()[0] == 'MAP_ROCKET_HIDEOUT_B1F', 600, '', 'the stairs')
    check(True, 'the stairs lead to the hideout')


def hideout(g):
    beat(g, *('TEAM_ROCKET_GRUNT_%d' % n for n in range(7, 19)))
    g.set_flag('FLAG_RECEIVED_LIFT_KEY', True)
    g.warp('MAP_ROCKET_HIDEOUT_B2F', 28, 17)
    g.walk('up', 1)
    g.wait(lambda: 'ELEVATOR' in g.pos()[0], 600, '', 'the elevator')
    g.settle('')
    g.screenshot('lift_1.png')
    print(g.pos())


def office(g):
    g.set_flag(CLEAR, False)
    beat(g, 'TEAM_ROCKET_GRUNT_16', 'TEAM_ROCKET_GRUNT_17')
    g.warp('MAP_ROCKET_HIDEOUT_B4F', 18, 8)
    g.screenshot('office_1.png')
    g.set_flag(CLEAR, True)
    g.warp('MAP_ROCKET_HIDEOUT_B4F', 19, 7)
    g.face('up')
    check('tail' in said(g), 'the armor on the desk')
    g.screenshot('office_2.png')
    g.warp('MAP_CELADON_CITY_HOUSE1', 5, 3)
    g.screenshot('chief.png')
    g.face('up')
    check('noodles' in said(g), 'dinner at the old chief\'s')
    g.call('RemoveBagItem', 198, 1)  # His Scope Lens: the Items pocket may have had one slot left
    g.warp('MAP_CELADON_CITY_DEPARTMENT_STORE_1F', 6, 12)
    g.face('down')
    check('bag' in said(g), 'would you like a bag?')


def flowers(g):
    beat(g, 'LEADER_ERIKA')
    g.set_flag('FLAG_RECEIVED_TM19_FROM_ERIKA', True)
    g.set_flag('FLAG_KANTO_BADGE04_GET', True)
    g.set_var('VAR_WHITE_FLOWERS_STATE', 0)
    g.warp('MAP_CELADON_CITY_GYM', 6, 5)
    g.face('up')
    said(g)
    check(g.var('VAR_WHITE_FLOWERS_STATE') == 1, 'Erika gives the flowers')
    g.warp('MAP_POKEMON_TOWER_7F', 11, 3)
    g.face('up')
    g.press('a', 20)
    for i in range(14):
        g.step('a' if i % 3 == 2 else '', 4, 30)
        if i in (3, 6, 9):
            g.screenshot('flowers_%d.png' % i)
    g.settle('a')
    g.screenshot('flowers_end.png')
    check(g.var('VAR_WHITE_FLOWERS_STATE') == 2, 'Cubone stays')
    g.warp('MAP_LAVENDER_TOWN_VOLUNTEER_POKEMON_HOUSE', 4, 4)
    check(not any('CUBONE' in str(n) for n in g.npcs()), 'Cubone is not at home')
    g.warp('MAP_CELADON_CITY_GYM', 6, 5)
    g.face('up')
    said(g)
    check(g.var('VAR_WHITE_FLOWERS_STATE') == 3, 'Erika says thank you')
    g.call('RemoveBagItem', 179, 1)  # BrightPowder


def gifts(g):
    for m, x, y, d, flag in (('MAP_CELADON_CITY', 38, 15, 'up', 'FLAG_RECEIVED_KINGS_ROCK_IN_CELADON'), ('MAP_CELADON_CITY_RESTAURANT', 1, 3, 'up', 'FLAG_RECEIVED_CELADON_COIN_CASE'),
                             ('MAP_LAVENDER_TOWN_VOLUNTEER_POKEMON_HOUSE', 3, 4, 'up', 'FLAG_RECEIVED_POKE_FLUTE'), ('MAP_ROUTE8', 15, 6, 'up', 'FLAG_RECEIVED_COINS_FROM_CLEANER')):
        g.set_flag('FLAG_VISITED_CELADON_CITY', True)
        g.set_flag(flag, False)
        beat(g, 'SUPER_NERD_AIDAN')
        g.warp(m, x, y)
        g.face(d)
        words = said(g)
        check(g.flag(flag), '%s: %s' % (flag, words[:60]))
    g.set_flag('FLAG_CAUGHT_ROUTE16_SNORLAX', False)
    g.warp('MAP_ROUTE16', 32, 13)
    g.face('left')
    g.press('a', 90)
    g.screenshot('snorlax.png')
    g.settle('b')


def roads(g):
    for name, m, x, y, d in (('saffron', 'MAP_ROUTE7_EAST_ENTRANCE', 5, 5, 'right'), ('cycling', 'MAP_ROUTE16_NORTH_ENTRANCE_1F', 7, 12, 'left')):
        g.warp(m, x, y)
        g.walk(d, 1)
        g.screenshot('closed_%s.png' % name)
        g.settle('a')
        check(g.pos()[1:] == (x, y), '%s is closed: %s' % (name, g.pos()))
    g.warp('MAP_ROUTE8', 13, 5)
    g.walk('up', 1)
    g.wait(lambda: 'UNDERGROUND' in g.pos()[0], 900, '', 'the Underground Path')
    check(True, 'the Underground Path is open')


PARTS = [city, corner, hideout, office, flowers, gifts, roads]
if __name__ == '__main__':
    run([(f.__name__, f) for f in PARTS if len(sys.argv) < 2 or f.__name__ in sys.argv[1:]])
