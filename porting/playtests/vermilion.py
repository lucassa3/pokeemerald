#!/usr/bin/env python3
"""Vermilion City's story, about two minutes: closed roads, the voyage with Prof. Oak, and Lt. Surge's Gym. For the maps
themselves use playtest.py. Name parts to run only those: vermilion.py guards voyage gym (and trainers, the Gym's three).
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import STEP, check, data, enter, go, music, route, run


def guards(g):
    """Each closed road, on land and surfing."""
    for name, x, y, d in (('Route 6', 23, 6, 'up'), ('Route 11', 39, 19, 'right'), ('Route 11 by water', 39, 22, 'right')):
        g.warp('MAP_VERMILION_CITY', x, y)
        g.set_var('VAR_TEMP_1', 4)  # What a gift Pokémon leaves behind; it used to switch the guards off
        g.walk(d, 1)
        check(g.settle('a') and g.pos()[1:] == (x, y), '%s is closed' % name)


def reset(g):
    for f in ('FLAG_RECEIVED_ANNE_TICKET', 'FLAG_RECEIVED_OAKS_KANTO_STARTER', 'FLAG_HIDE_VERMILION_CITY_OAK', 'FLAG_KANTO_BADGE03_GET',
              'FLAG_RECEIVED_TM34_FROM_LT_SURGE', 'FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES'):
        g.set_flag(f, False)
    for v in ('VAR_SS_ANNE_STATE', 'VAR_VERMILION_CITY_STATE', 'VAR_OAKS_KANTO_STARTER'):
        g.set_var(v, 0)
    for t in ('TRAINER_LEADER_LT_SURGE', 'TRAINER_SAILOR_DWAYNE', 'TRAINER_ENGINEER_BAILY', 'TRAINER_GENTLEMAN_TUCKER'):
        g.call('ClearTrainerFlag', g.const(t))


def voyage(g):
    """Dad's letter, Slateport, the Captain, and Oak on the pier."""
    reset(g)
    g.warp('MAP_PETALBURG_CITY_GYM', 4, 3)
    g.face('up')
    said = g.talk()
    check(g.flag('FLAG_RECEIVED_ANNE_TICKET'), "Dad's letter, %d boxes" % len(said))
    g.warp('MAP_SLATEPORT_CITY_HARBOR', 12, 12)
    g.face('right')
    g.screenshot('harbor.png')
    g.press('a', 4)
    g.wait(lambda: g.pos()[0] == 'MAP_SSANNE_1F_CORRIDOR', 4000, 'a', 'boarding')
    check('SE_RG_SS_ANNE_HORN' in g.sounds(), 'the horn when boarding')
    g.settle()
    g.screenshot('aboard.png')
    music(g, 'SSAnne_1F_Corridor')
    g.walk('up', 1)
    check(g.talk() and g.pos()[0] == 'MAP_SSANNE_1F_CORRIDOR', 'gangway sailor at sea, at %s' % (g.pos()[1:],))
    enter(g, 'SSAnne_1F_Corridor', 3, 8)
    enter(g, 'SSAnne_2F_Corridor', 30, 2)
    go(g, 'SSAnne_CaptainsOffice', 5, 5)
    g.face('up')
    g.sounds()
    said = g.talk()
    heard = g.sounds()
    check('MUS_HEAL' in heard and 'SE_RG_SS_ANNE_HORN' in heard, 'Captain, sounds: %s' % heard)
    check(g.var('VAR_VERMILION_CITY_STATE') == 1, 'Captain, %d boxes: %r' % (len(said), said[-1]))
    enter(g, 'SSAnne_CaptainsOffice', 3, 7)
    enter(g, 'SSAnne_2F_Corridor', 2, 2)
    check(3 not in g.npcs() or g.npcs()[3][3], 'gangway sailor has gone')
    enter(g, 'SSAnne_1F_Corridor', 19, 1)
    check(g.pos()[1:] in ((32, 14), (32, 13)), 'on the dock at %s' % (g.pos()[1:],))
    g.screenshot('dock.png')
    g.walk('up', 12)
    g.wait(lambda: g.pos()[0] == 'MAP_VERMILION_CITY', 900, what='reaching the city')
    g.step('', 90)
    g.screenshot('oak.png')
    check('SE_PIN' in g.sounds(), "Oak's exclamation mark")
    party = g.u8(g.sym['gPlayerPartyCount'])
    said = g.settle(lambda t: 'b' if 'nickname' in t else 'a', 9000)
    check(g.flag('FLAG_RECEIVED_OAKS_KANTO_STARTER') and g.var('VAR_VERMILION_CITY_STATE') == 2, 'Oak: %r' % [s[:30] for s in said])
    check('MUS_OBTAIN_ITEM' in g.sounds(), 'starter fanfare; party was %d' % party)
    music(g, 'VermilionCity')
    check(8 not in g.npcs(), 'Oak has left; starter %d' % g.var('VAR_OAKS_KANTO_STARTER'))
    g.screenshot('after_oak.png')
    g.warp('MAP_VERMILION_CITY', 23, 33)
    g.face('right')
    g.press('a', 4)
    g.wait(lambda: g.pos()[0] == 'MAP_SLATEPORT_CITY_HARBOR', 3000, 'a', 'sailing back')
    g.settle()
    g.face('right')
    g.press('a', 4)
    g.wait(lambda: g.pos()[0] == 'MAP_VERMILION_CITY', 3000, 'a', 'sailing out again')
    g.settle()
    check(g.pos()[1:] == (23, 34), 'sailed to Slateport and back, now at %s' % (g.pos()[1:],))


def trainers(g):
    reset(g)
    j, free = data('VermilionCity_Gym')
    for who, x, y in (('BAILY', 2, 11), ('DWAYNE', 8, 13), ('TUCKER', 7, 8)):
        d = next(d for d in ('up', 'left', 'right', 'down') if (x - STEP[d][0], y - STEP[d][1]) in free)
        g.warp(j['id'], x - STEP[d][0], y - STEP[d][1], 'a', 20000)  # They may see the player first
        g.face(d)
        g.talk('a', 20000)
        t = next(t for t in ('TRAINER_ENGINEER_BAILY', 'TRAINER_SAILOR_DWAYNE', 'TRAINER_GENTLEMAN_TUCKER') if who in t)
        check(g.call('HasTrainerBeenFought', g.const(t)) & 0xFF, 'beat ' + who)
        heard = [h for h in g.sounds() if h.startswith('MUS_')]
        check('MUS_RG_VS_TRAINER' in heard, 'its music: %s' % heard)


def gym(g):
    reset(g)
    j, free = data('VermilionCity_Gym')
    g.warp(j['id'], 5, 18)
    g.screenshot('gym_door.png')
    music(g, 'VermilionCity_Gym')
    g.sounds()
    cans = {int(b['script'].split('TrashCan')[-1]): (b['x'], b['y']) for b in j['bg_events'] if 'TrashCan' in b['script']}

    def can(n):
        x, y = cans[n]
        d = next(d for d in STEP if (x - STEP[d][0], y - STEP[d][1]) in free)
        px, py = x - STEP[d][0], y - STEP[d][1]
        # Warping in would reset the puzzle, so walk: the cans stand in rows with free floor between them
        for goal in route(free, g.pos()[1:], (px, py)):
            g.walk(goal, 1)
            g.settle('a')
        g.face(d)
        return g.talk()

    g.warp(j['id'], 5, 18)
    first, second = g.var('VAR_TEMP_0'), g.var('VAR_TEMP_1')
    wrong = next(n for n in cans if n not in (first, second))
    check('switch' not in ' '.join(can(wrong)).lower(), 'can %d has only trash' % wrong)
    g.sounds()
    said = can(first)
    check('SE_PIN' in g.sounds(), 'first switch sound')
    check(g.flag('FLAG_TEMP_1'), 'can %d has the first switch: %r' % (first, said[:1]))
    g.film('gym_beams.png', n=4)
    said = can(second)
    check('SE_UNLOCK' in g.sounds(), 'second switch sound')
    check(g.flag('FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES'), 'can %d has the second: %r' % (second, said[:1]))
    free |= {(4, 6), (5, 6), (6, 6), (4, 7), (5, 7), (6, 7)}
    for d in route(free, g.pos()[1:], (5, 3)):
        g.walk(d, 1)
    check(g.pos()[1:] == (5, 3), 'walked through the open beams to %s' % (g.pos()[1:],))
    g.screenshot('gym_open.png')
    g.face('up')
    g.press('a', 60)
    said = g.settle('a', 30000)
    check(g.flag('FLAG_KANTO_BADGE03_GET') and g.flag('FLAG_RECEIVED_TM34_FROM_LT_SURGE'), 'Surge: %r' % [s[:30] for s in said[-8:]])
    g.screenshot('gym_won.png')
    heard = [h for h in g.sounds() if h.startswith('MUS_')]
    check('MUS_RG_VS_GYM_LEADER' in heard and 'MUS_OBTAIN_BADGE' in heard, 'Surge, music: %s' % heard)
    music(g, 'VermilionCity_Gym')


if __name__ == '__main__':
    parts = {f.__name__: f for f in (guards, voyage, gym, trainers)}
    run([(n, parts[n]) for n in sys.argv[1:] or ('guards', 'voyage', 'gym')])
