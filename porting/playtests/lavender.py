#!/usr/bin/env python3
"""Lavender's story, about a minute: Route 9's guard, closed roads, the way through Rock Tunnel, Pokemon Tower, Mr. Fuji, Zapdos
and Fly's new spots. No battles. Name parts to run only those: lavender.py guard roads walk town tower plant
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, data, music, run

MISTY = 8, 7  # The tile below her
BADGES = ['FLAG_KANTO_BADGE0%d_GET' % n for n in (1, 2, 3)]


def guard(g):
    """Misty points to Pewter until Brock is beaten; the guard wants all three badges."""
    g.call('SetTrainerFlag', g.const('TRAINER_LEADER_MISTY'))
    g.set_var('VAR_ROUTE_9_STATE', 0)
    for b in BADGES:
        g.set_flag(b, b != BADGES[0])
    g.warp('MAP_CERULEAN_CITY_GYM', *MISTY)
    g.face('up')
    g.talk()
    check('DIGLETT' in ' '.join(g.talk()), 'Misty points to Pewter')
    g.warp('MAP_CERULEAN_CITY', 39, 19)
    g.walk('right', 1)
    g.settle('a')
    check(g.pos()[1:] == (39, 19) and g.var('VAR_ROUTE_9_STATE') == 0, 'Route 9 stays closed with two badges: %s' % (g.pos(),))
    g.set_flag(BADGES[0], True)
    g.walk('right', 1)
    said = g.settle('a')
    check(g.var('VAR_ROUTE_9_STATE') == 1, 'Route 9 opens with three: %r' % said[:1])
    g.walk('right', 2)
    check(g.pos()[1:] == (42, 19), 'past the guard: %s' % (g.pos(),))


def roads(g):
    for name, m, x, y, d in (('Saffron', 'Route8_WestEntrance', 7, 5, 'left'), ('Boardwalk', 'Route12_NorthEntrance_1F', 5, 10, 'down')):
        g.warp(data(m)[0]['id'], x, y)
        g.walk(d, 1)
        g.screenshot('closed_%s.png' % name)
        g.settle('a')
        check(g.pos()[1:] == (x, y), '%s is closed: %s' % (name, g.pos()))
    g.call('SetTrainerFlag', g.const('TRAINER_SUPER_NERD_AIDAN'))
    g.warp('MAP_ROUTE8', 13, 6)
    g.face('up')
    check('COINS' in ' '.join(g.talk()), 'the Underground Path is closed')
    g.screenshot('closed_Underground.png')


def walk(g):
    for a, x, y, d, b in (('CeruleanCity', 46, 19, 'right', 'Route9'), ('Route9', 70, 9, 'right', 'Route10'), ('Route10', 11, 78, 'down', 'LavenderTown'),
                          ('LavenderTown', 1, 9, 'left', 'Route8'), ('LavenderTown', 11, 18, 'down', 'Route12')):
        g.warp(data(a)[0]['id'], x, y)
        g.walk(d, 3)
        check(g.pos()[0] == data(b)[0]['id'], 'from %s to %s: %s' % (a, b, g.pos()))
        g.screenshot('seam_%s.png' % b)
    for a, x, y, b in (('Route10', 8, 19, 'RockTunnel_1F'), ('Route10', 13, 20, 'Route10_PokemonCenter_1F'), ('Route10', 7, 40, 'PowerPlant'),
                       ('LavenderTown', 18, 6, 'PokemonTower_1F'), ('LavenderTown', 10, 11, 'LavenderTown_VolunteerPokemonHouse'), ('LavenderTown', 20, 15, 'LavenderTown_Mart')):
        g.warp(data(a)[0]['id'], x, y + 1)
        g.walk('up', 1)
        g.step('', 1, 90)
        check(g.pos()[0] == data(b)[0]['id'], 'into %s: %s' % (b, g.pos()))
        g.settle('')
        g.screenshot('in_%s.png' % b)


def town(g):
    g.warp('MAP_LAVENDER_TOWN', 11, 9)
    music(g, 'LavenderTown')
    g.screenshot('lavender.png')
    g.warp('MAP_LAVENDER_TOWN_VOLUNTEER_POKEMON_HOUSE', 4, 3)
    g.face('left')
    g.screenshot('fuji.png')
    check('younger' in ' '.join(g.talk()), 'Mr. Fuji on Red')
    g.set_flag('FLAG_RECEIVED_TM27_FROM_LAVENDER_GIRL', False)
    g.warp('MAP_ROUTE12_NORTH_ENTRANCE_2F', 7, 6)
    g.face('up')
    g.talk()
    check(g.flag('FLAG_RECEIVED_TM27_FROM_LAVENDER_GIRL'), 'TM27')


def tower(g):
    g.warp('MAP_POKEMON_TOWER_5F', 9, 9)
    g.walk('right', 1)
    g.screenshot('healing.png')
    g.settle('a')
    check(g.var('VAR_PURIFIED_ZONE_STATE') == 1, 'the healing zone')
    g.walk('left', 1)
    g.settle('')
    check(g.var('VAR_PURIFIED_ZONE_STATE') == 0, 'and out of it')
    g.warp('MAP_POKEMON_TOWER_7F', 11, 4)
    music(g, 'PokemonTower_7F')
    g.screenshot('grave_room.png')
    g.warp('MAP_POKEMON_TOWER_7F', 11, 3)
    g.face('up')
    check('flowers' in ' '.join(g.talk()), 'the grave')
    g.warp('MAP_POKEMON_TOWER_7F', 12, 5)
    g.face('right')
    check('alone' in ' '.join(g.talk()), 'the keeper')


def plant(g):
    g.set_flag('FLAG_CAUGHT_ZAPDOS', False)
    g.warp('MAP_POWER_PLANT', 5, 12)
    g.settle('')
    g.face('up')
    g.screenshot('zapdos.png')
    g.warp('MAP_POWER_PLANT', 7, 37)
    g.face('up')
    check('one lamp' in ' '.join(g.talk()), 'the engineer')


if __name__ == '__main__':
    parts = {f.__name__: f for f in (guard, roads, walk, town, tower, plant)}
    run([(n, parts[n]) for n in sys.argv[1:] or parts])
