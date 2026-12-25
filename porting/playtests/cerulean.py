#!/usr/bin/env python3
"""Cerulean's story, about a minute: closed roads, the walk from Vermilion, Nugget Bridge, Bill and Misty's Gym. For the
maps themselves use playtest.py. Name parts to run only those: cerulean.py roads walk bridge bill gym
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, data, enter, go, music, run


def roads(g):
    """Each closed road, on land and surfing."""
    for name, m, x, y, d in (('Route 4', 'CeruleanCity', 8, 21, 'left'), ('Route 9', 'CeruleanCity', 39, 19, 'right'),
                             ('Cerulean Cave, y 3', 'CeruleanCity', 13, 3, 'left'), ('Cerulean Cave, y 4', 'CeruleanCity', 13, 4, 'left'),
                             ('Saffron from the north', 'Route5_SouthEntrance', 4, 4, 'down'), ('Saffron from the south', 'Route6_NorthEntrance', 4, 6, 'up')):
        g.warp(data(m)[0]['id'], x, y)
        g.walk(d, 1)
        check(g.settle('a') and g.pos()[1:] == (x, y), '%s is closed' % name)
        g.screenshot('closed_%s.png' % name.replace(' ', '_').replace(',', ''))


def walk(g):
    """Across each seam between maps, and through the Underground Path."""
    for a, x, y, d, b in (('VermilionCity', 23, 1, 'up', 'Route6'), ('Route5', 16, 1, 'up', 'CeruleanCity'),
                          ('CeruleanCity', 23, 1, 'up', 'Route24')):
        g.warp(data(a)[0]['id'], x, y)
        g.walk(d, 3)
        check(g.pos()[0] == data(b)[0]['id'], 'from %s to %s: %s' % (a, b, g.pos()))
        g.screenshot('seam_%s.png' % b)
    g.warp('MAP_UNDERGROUND_PATH_SOUTH_ENTRANCE', 6, 6)
    enter(g, 'UndergroundPath_SouthEntrance', 7, 4)
    check(g.pos()[0] == 'MAP_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL', 'into the Underground Path: %s' % (g.pos(),))
    g.screenshot('tunnel.png')
    g.warp('MAP_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL', 4, 6)
    enter(g, 'UndergroundPath_NorthSouthTunnel', 4, 3)
    check(g.pos()[0] == 'MAP_UNDERGROUND_PATH_NORTH_ENTRANCE', 'and out: %s' % (g.pos(),))


def bridge(g):
    g.set_var('VAR_ROUTE_24_STATE', 0)
    g.warp('MAP_ROUTE24', 10, 18)
    g.walk('up', 3)
    g.wait(lambda: 'Congratulations' in g.text(), 600, what='the recruiter')
    g.screenshot('bridge.png')
    said = g.settle('a')
    check(g.var('VAR_ROUTE_24_STATE') == 1 and 'forms' in ' '.join(said), 'the recruiter: %r' % said[-1:])


def bill(g):
    g.set_flag('FLAG_MET_BILL_IN_SEA_COTTAGE', False)
    g.warp('MAP_ROUTE25_SEA_COTTAGE', 7, 6)
    g.face('up')
    g.screenshot('bill.png')
    said = g.talk()
    check(g.flag('FLAG_MET_BILL_IN_SEA_COTTAGE') and 'RED' in ' '.join(said), 'Bill, %d boxes' % len(said))


def gym(g):
    """Misty after her battle: the gift, and what she says later. The battle itself is not played."""
    g.set_flag('FLAG_RECEIVED_TM03_FROM_MISTY', False)
    for t in ('TRAINER_LEADER_MISTY', 'TRAINER_SWIMMER_MALE_LUIS', 'TRAINER_PICNICKER_DIANA'):
        g.call('SetTrainerFlag', g.const(t))
    g.warp('MAP_CERULEAN_CITY_GYM', 8, 7)
    music(g, 'CeruleanCity_Gym')
    g.face('up')
    g.screenshot('misty.png')
    said = g.talk()
    check(g.flag('FLAG_RECEIVED_TM03_FROM_MISTY'), "Misty's TM: %r" % said[-1:])
    check('cape' in ' '.join(g.talk()), 'Misty later')


if __name__ == '__main__':
    parts = {f.__name__: f for f in (roads, walk, bridge, bill, gym)}
    run([(n, parts[n]) for n in sys.argv[1:] or parts])
