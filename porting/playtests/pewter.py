#!/usr/bin/env python3
"""Pewter's story, about a minute: closed roads, the walk around western Kanto, Brock, the Museum and Mt. Moon's fossils. For
the maps themselves use playtest.py. Name parts to run only those: pewter.py roads walk gym museum moon route4
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, data, enter, music, run


def roads(g):
    for name, m, x, y, d in (('Viridian', 'Route2', 9, 72, 'down'), ('Viridian from the ledge', 'Route2', 18, 72, 'down'),
                             ('Route 12', 'Route11_EastEntrance_1F', 9, 6, 'right')):
        g.warp(data(m)[0]['id'], x, y)
        g.walk(d, 1)
        g.screenshot('closed_%s_talk.png' % name.replace(' ', '_'))
        check(g.settle('a') and g.pos()[1:] == (x, y), '%s is closed' % name)


def walk(g):
    """Each seam and entrance on the way around: Vermilion, Diglett's Cave, Pewter, Mt. Moon, Cerulean."""
    for a, x, y, d, b in (('VermilionCity', 46, 19, 'right', 'Route11'), ('Route2', 9, 1, 'up', 'PewterCity'), ('PewterCity', 46, 21, 'right', 'Route3'),
                          ('Route3', 70, 1, 'up', 'Route4'), ('Route4', 106, 11, 'right', 'CeruleanCity')):
        g.warp(data(a)[0]['id'], x, y)
        g.walk(d, 3)
        check(g.pos()[0] == data(b)[0]['id'], 'from %s to %s: %s' % (a, b, g.pos()))
        g.screenshot('seam_%s.png' % b)
    for a, x, y, b in (('Route11', 6, 7, 'DiglettsCave_SouthEntrance'), ('Route2', 17, 11, 'DiglettsCave_NorthEntrance'), ('Route2', 5, 51, 'Route2_ViridianForest_SouthEntrance'),
                       ('Route4', 19, 5, 'MtMoon_1F'), ('Route4', 32, 5, 'MtMoon_B1F'), ('Route4', 12, 5, 'Route4_PokemonCenter_1F'), ('PewterCity', 15, 16, 'PewterCity_Gym')):
        g.warp(data(a)[0]['id'], x, y + 1)
        g.walk('up', 1)
        g.step('', 1, 90)
        check(g.pos()[0] == data(b)[0]['id'], 'into %s: %s' % (b, g.pos()))
        g.settle('')
        g.screenshot('in_%s.png' % b)


def gym(g):
    """Brock after his battle: the TM and the laugh. The battle itself is not played."""
    g.set_flag('FLAG_RECEIVED_TM39_FROM_BROCK', False)
    for t in ('TRAINER_LEADER_BROCK', 'TRAINER_CAMPER_LIAM'):
        g.call('SetTrainerFlag', g.const(t))
    g.warp('MAP_PEWTER_CITY_GYM', 6, 6)
    music(g, 'PewterCity_Gym')
    g.face('up')
    g.screenshot('brock.png')
    said = g.talk()
    check(g.flag('FLAG_RECEIVED_TM39_FROM_BROCK'), "Brock's TM: %r" % said[-1:])
    check('fine' in ' '.join(g.talk()), 'Brock later')


def museum(g):
    g.set_flag('FLAG_RECEIVED_STEVENS_MOON_STONE', False)
    g.warp('MAP_PEWTER_CITY_MUSEUM_2F', 1, 7)
    g.face('right')
    g.screenshot('steven.png')
    said = g.talk()
    check(g.flag('FLAG_RECEIVED_STEVENS_MOON_STONE') and 'floor' in ' '.join(said), 'Steven, %d boxes' % len(said))
    g.screenshot('steven_after.png')
    check('four' in ' '.join(g.talk()), 'Steven later')
    g.set_flag('FLAG_HIDE_OLD_AMBER', False)
    g.warp('MAP_PEWTER_CITY_MUSEUM_1F', 21, 4)
    g.face('up')
    g.screenshot('amber.png')
    g.talk()
    check(g.flag('FLAG_HIDE_OLD_AMBER'), 'the Old Amber')


def moon(g):
    g.set_var('VAR_MT_MOON_FOSSILS_STATE', 0)
    for f in ('DOME', 'HELIX'):
        g.set_flag('FLAG_HIDE_%s_FOSSIL' % f, False)
    g.warp('MAP_MT_MOON_B2F', 14, 12)
    g.walk('up', 1)
    g.screenshot('miguel.png')
    said = g.settle('a')
    check(g.var('VAR_MT_MOON_FOSSILS_STATE') == 1 and 'BOTH' in ' '.join(said), 'Miguel')
    for f, x in (('DOME', 13), ('HELIX', 14)):
        g.warp('MAP_MT_MOON_B2F', x, 8)
        g.face('up')
        g.talk()
        check(g.flag('FLAG_HIDE_%s_FOSSIL' % f), 'the %s FOSSIL' % f)
    g.screenshot('fossils_gone.png')


def route4(g):
    g.set_flag('FLAG_BOUGHT_KANTO_MAGIKARP', False)
    g.warp('MAP_ROUTE4_POKEMON_CENTER_1F', 12, 7)
    g.face('up')
    check('CELADON' in ' '.join(g.talk()), 'the newspaper')
    check(g.flag('FLAG_VISITED_ROUTE4_POKEMON_CENTER'), 'Fly knows Route 4')


if __name__ == '__main__':
    parts = {f.__name__: f for f in (roads, walk, gym, museum, moon, route4)}
    run([(n, parts[n]) for n in sys.argv[1:] or parts])
