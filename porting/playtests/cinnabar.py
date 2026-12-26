#!/usr/bin/env python3
"""Cinnabar's story: the locked Gym, the Mansion's key and switches, Blaine's photo, the lab's fossils, Seafoam's boulders and currents.
No battles. Name parts to run only those: cinnabar.py key quiz photo lab mansion boulder current looks
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, run

GYM = 'MAP_CINNABAR_ISLAND_GYM'


def said(g):
    return ' '.join(g.talk())


def beat(g, *names):
    for n in names:
        g.call('SetTrainerFlag', g.const('TRAINER_' + n))


def key(g):
    g.set_flag('FLAG_FOUND_SECRET_KEY', False)
    g.set_var('VAR_CINNABAR_ISLAND_STATE', 0)
    g.warp('MAP_CINNABAR_ISLAND', 20, 7)
    g.settle('a')
    g.walk('up', 2)
    g.settle('a')
    check(g.pos()[:3] == ('MAP_CINNABAR_ISLAND', 20, 6), 'the Gym is locked: %s' % (g.pos(),))
    g.warp('MAP_POKEMON_MANSION_B1F', 5, 8)
    g.settle('')
    g.face('up')
    g.screenshot('key.png')
    print(said(g))
    check(g.flag('FLAG_FOUND_SECRET_KEY'), 'the Secret Key')
    g.warp('MAP_CINNABAR_ISLAND', 20, 6)
    g.settle('')
    g.wait(lambda: g.pos()[0] == GYM, 900, 'up', 'the Gym')
    g.settle('')
    check(True, 'the key opens the Gym')


def quiz(g):
    beat(g, 'BURGLAR_QUINN', 'SUPER_NERD_ERIK', 'SUPER_NERD_AVERY', 'BURGLAR_RAMON', 'SUPER_NERD_DEREK', 'BURGLAR_DUSTY', 'SUPER_NERD_ZAC')
    for i in range(1, 7):
        g.set_flag('FLAG_CINNABAR_GYM_QUIZ_%d' % i, False)
    g.warp(GYM, 22, 11)
    g.settle('')
    g.face('up')
    print(said(g)[:120])
    g.settle('a')
    check(g.flag('FLAG_CINNABAR_GYM_QUIZ_1'), 'the first machine: Yes')
    g.screenshot('quiz1.png')
    for key in 'a', 'b':  # Yes and No
        g.set_flag('FLAG_CINNABAR_GYM_QUIZ_6', False)
        g.warp(GYM, 1, 11)
        g.settle('')
        g.face('up')
        said(g) if key == 'a' else g.wait(lambda: 'friend?' in g.text(), 1500, 'a', 'the question')
        if key == 'b':
            g.press('b', 60)
        g.settle('a')
        check(g.flag('FLAG_CINNABAR_GYM_QUIZ_6'), 'the last machine opens on ' + ('Yes' if key == 'a' else 'No'))
    g.screenshot('quiz6.png')


def photo(g):
    g.set_flag('FLAG_KANTO_BADGE07_GET', True)
    g.set_flag('FLAG_RECEIVED_TM38_FROM_BLAINE', True)
    g.set_flag('FLAG_HEARD_WHO_PAID', False)
    beat(g, 'LEADER_BLAINE')
    g.set_var('VAR_LAB_PHOTO_STATE', 0)
    g.warp(GYM, 5, 5)
    g.settle('')
    g.face('up')
    g.screenshot('blaine.png')
    print(said(g)[-300:])
    check(g.var('VAR_LAB_PHOTO_STATE') == 1, 'Blaine hands over the photo')
    g.warp('MAP_LAVENDER_TOWN_VOLUNTEER_POKEMON_HOUSE', 3, 4)
    g.settle('')
    g.face('up')
    print(said(g)[-300:])
    check(g.var('VAR_LAB_PHOTO_STATE') == 2, 'Mr. Fuji has it')
    g.warp('MAP_LAVENDER_TOWN', 10, 14)
    g.settle('')
    check(g.var('VAR_LAB_PHOTO_STATE') == 3, 'nobody outside yet')
    g.screenshot('lavender_before.png')
    g.warp('MAP_LAVENDER_TOWN', 8, 13)
    g.settle('')
    g.face('up')
    g.screenshot('lavender_friends.png')
    print(said(g))
    check(g.flag('FLAG_HEARD_WHO_PAID'), 'the two old friends')
    g.settle('a')
    g.face('up')
    print(said(g)[:200])
    g.settle('b')
    g.warp('MAP_LAVENDER_TOWN_VOLUNTEER_POKEMON_HOUSE', 3, 4)
    g.settle('')
    g.screenshot('fuji_away.png')
    g.warp(GYM, 5, 5)
    g.settle('')
    g.screenshot('blaine_away.png')


def lab(g):
    m = 'MAP_CINNABAR_ISLAND_POKEMON_LAB_EXPERIMENT_ROOM'
    talk = lambda k='a': g.call('ScriptContext_SetupScript', g.sym['CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilScientist'])
    g.set_var('VAR_FOSSIL_SPECIES', 140)
    for state, words in ((1, 'sea'), (2, 'KABUTO')):
        g.set_var('VAR_FOSSIL_STATE', state)
        g.warp(m, 12, 5)
        g.settle('')
        talk()
        t = ''
        g.wait(lambda: words in g.text(), 1500, 'a', words)
        g.screenshot('fossil_%d.png' % state)
        g.settle('b')
    check(g.var('VAR_FOSSIL_STATE') == 0, 'the doctor hands over the fossil Pokemon')
    g.set_var('VAR_FOSSIL_STATE', 1)
    g.warp('MAP_CINNABAR_ISLAND_POKEMON_LAB_ENTRANCE', 8, 6)
    g.settle('')
    check(g.var('VAR_FOSSIL_STATE') == 2, 'it is ready after a walk')
    g.set_var('VAR_FOSSIL_STATE', 0)


def mansion(g):
    g.set_flag('FLAG_POKEMON_MANSION_SWITCH_STATE', False)
    for f, x, y in (('1F', 5, 6), ('B1F', 24, 30)):
        g.warp('MAP_POKEMON_MANSION_' + f, x, y)
        g.settle('')
        g.face('up')
        g.screenshot('mansion_%s_before.png' % f)
        was = g.flag('FLAG_POKEMON_MANSION_SWITCH_STATE')
        said(g)
        g.settle('a')
        g.screenshot('mansion_%s_after.png' % f)
        check(g.flag('FLAG_POKEMON_MANSION_SWITCH_STATE') != was, 'the switch on ' + f)


def boulder(g):
    for i in 1, 2:
        g.set_flag('FLAG_HIDE_SEAFOAM_1F_BOULDER_%d' % i, False)
    g.set_flag('FLAG_STOPPED_SEAFOAM_B3F_CURRENT', False)
    g.set_flag('FLAG_STOPPED_SEAFOAM_B4F_CURRENT', False)
    g.warp('MAP_ROUTE20', 60, 9)  # Puts the boulders in place
    g.settle('')
    check(g.flag('FLAG_HIDE_SEAFOAM_B1F_BOULDER_1') and g.flag('FLAG_HIDE_SEAFOAM_B4F_BOULDER_2'), 'the boulders are in place')
    g.set_flag('FLAG_HIDE_SEAFOAM_B1F_BOULDER_1')
    g.warp('MAP_SEAFOAM_ISLANDS_1F', 22, 13)
    g.settle('')
    g.set_flag('FLAG_SYS_USE_STRENGTH')
    g.call('DisableWildEncounters', 1)
    for i in range(4):
        g.step('up', 30, 20)
    g.settle('')
    g.walk('right')
    g.wait(lambda: g.pos()[2] == 8, 300, 'up', 'the tile beside the boulder')
    g.settle('')
    g.screenshot('boulder_before.png')
    g.step('left', 30, 60)
    g.settle('')
    g.screenshot('boulder_after.png')
    check(g.flag('FLAG_HIDE_SEAFOAM_1F_BOULDER_1') and not g.flag('FLAG_HIDE_SEAFOAM_B1F_BOULDER_1'), 'a boulder falls to the floor below')
    g.call('DisableWildEncounters', 0)
    g.warp('MAP_SEAFOAM_ISLANDS_B1F', 22, 9)
    g.settle('')
    g.screenshot('boulder_below.png')


def current(g):
    def stopped(on):
        for f in ('B3F', 'B4F'):
            g.set_flag('FLAG_STOPPED_SEAFOAM_%s_CURRENT' % f, False)
            for i in 1, 2:
                g.set_flag('FLAG_HIDE_SEAFOAM_%s_BOULDER_%d' % (f, i), not on)
    g.set_var('VAR_SEAFOAM_B4F_STATE', 0)
    stopped(False)
    g.warp('MAP_SEAFOAM_ISLANDS_B3F', 23, 9)
    g.wait(lambda: g.pos()[0] == 'MAP_SEAFOAM_ISLANDS_B4F', 1500, '', 'the floor below')
    g.settle('')
    g.screenshot('current_b4f.png')
    check(g.var('VAR_SEAFOAM_B4F_STATE') == 0, 'the current of B3F carries the player to %s' % (g.pos(),))
    g.warp('MAP_SEAFOAM_ISLANDS_B4F', 9, 17)
    g.step('', 1, 200)
    g.settle('')
    g.screenshot('current_land.png')
    check(g.pos()[1:3] != (9, 17), 'the current of B4F carries the player to %s' % (g.pos(),))
    stopped(True)
    g.warp('MAP_SEAFOAM_ISLANDS_B3F', 23, 9)
    g.step('', 1, 200)
    g.settle('')
    g.screenshot('calm_b3f.png')
    check(g.pos()[1:3] == (23, 9), 'two boulders calm B3F')
    g.warp('MAP_SEAFOAM_ISLANDS_B4F', 9, 17)
    g.step('', 1, 200)
    g.settle('')
    g.screenshot('calm_b4f.png')
    check(g.pos()[1:3] == (9, 17), 'and B4F')
    g.warp('MAP_SEAFOAM_ISLANDS_B4F', 9, 3)
    g.settle('')
    g.screenshot('articuno.png')


def looks(g):
    for n, m, x, y in (('island', 'CINNABAR_ISLAND', 14, 13), ('mansion_door', 'CINNABAR_ISLAND', 8, 5), ('gym', 'CINNABAR_ISLAND_GYM', 25, 21), ('lab', 'CINNABAR_ISLAND_POKEMON_LAB_ENTRANCE', 8, 6),
                       ('center', 'CINNABAR_ISLAND_POKEMON_CENTER_1F', 7, 5), ('route20', 'ROUTE20', 72, 14), ('route21', 'ROUTE21_NORTH', 12, 20), ('seafoam', 'SEAFOAM_ISLANDS_1F', 7, 19), ('tank', 'POKEMON_MANSION_B1F', 8, 8)):
        g.warp('MAP_' + m, x, y)
        g.settle('a')
        g.screenshot('look_%s.png' % n)


PARTS = [key, quiz, photo, lab, mansion, boulder, current, looks]
if __name__ == '__main__':
    run([(f.__name__, f) for f in PARTS if len(sys.argv) < 2 or f.__name__ in sys.argv[1:]])
