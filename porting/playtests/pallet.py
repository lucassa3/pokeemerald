#!/usr/bin/env python3
"""Pallet Town's story: Red's mother and the letter, Daisy's starter and grooming, Oak's lab, Route 1's closed end, Fly. No battles.
Name parts to run only those: pallet.py letter daisy lab road looks fly
"""

import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import check, run


def said(g, mash='a'):
    return ' '.join(g.talk(mash))


def letter(g):
    g.set_flag('FLAG_RECEIVED_LETTER_TO_RED', False)
    m = 'MAP_PALLET_TOWN_PLAYERS_HOUSE_1F'
    g.warp(m, 8, 5)
    g.settle('')
    g.face('up')
    g.screenshot('mom.png')
    print(said(g))
    check(g.flag('FLAG_RECEIVED_LETTER_TO_RED'), 'the letter')
    print(said(g))


def daisy(g):
    m = 'MAP_PALLET_TOWN_RIVALS_HOUSE'
    talk = lambda: g.call('ScriptContext_SetupScript', g.sym['PalletTown_RivalsHouse_EventScript_Daisy'])
    g.set_flag('FLAG_RECEIVED_DAISYS_KANTO_STARTER', False)
    g.set_flag('FLAG_RECEIVED_OAKS_KANTO_STARTER')
    g.set_var('VAR_OAKS_KANTO_STARTER', 4)  # Charmander
    g.warp(m, 9, 6)
    g.settle('')
    talk()
    for _ in range(60):  # Until the menu is open
        if g.call('FuncIsActiveTask', g.sym['Task_HandleMultichoiceInput'] | 1) & 0xFF:
            break
        g.press('a', 30)
    g.step('', 1, 60)
    g.screenshot('daisy_choice.png')
    g.press('down', 20)
    g.settle(lambda t: 'b' if 'nickname' in t else 'a')
    check(g.flag('FLAG_RECEIVED_DAISYS_KANTO_STARTER') and g.var('VAR_DAISYS_KANTO_STARTER') == 7, 'Squirtle, the second of the two that are left')
    talk()
    print(' '.join(g.settle('a', 6000)))
    g.screenshot('daisy_after.png')
    talk()
    check('BLUE phones' in ' '.join(g.settle('a')), 'one grooming a visit')


def lab(g):
    g.warp('MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB', 6, 4)
    g.settle('')
    g.face('up')
    print(said(g))
    g.screenshot('oak.png')


def road(g):
    g.warp('MAP_ROUTE1', 18, 17)
    g.settle('')
    g.walk('up', 2)
    t = ' '.join(g.settle('a'))
    check('coffee' in t and g.pos()[2] == 16, 'the road to Viridian is closed: %s' % (g.pos(),))
    g.screenshot('route1.png')


def looks(g):
    for n, m, x, y in (('town', 'PALLET_TOWN', 11, 8), ('shore', 'PALLET_TOWN', 8, 15), ('bedroom', 'PALLET_TOWN_PLAYERS_HOUSE_2F', 6, 6), ('labdoor', 'PALLET_TOWN_PROFESSOR_OAKS_LAB', 6, 9), ('r1', 'ROUTE1', 12, 33)):
        g.warp('MAP_' + m, x, y)
        g.settle('a')
        g.screenshot('look_%s.png' % n)


def fly(g):
    def open_screen(callback):
        """Leaves the overworld for another screen, as the menus do."""
        g.call('CleanupOverworldWindowsAndTilemaps')
        g.call('SetMainCallback2', g.sym[callback] | 1)
        g.step('', 1, 90)

    for n, x, y in (('CINNABAR_ISLAND', 14, 13), ('PALLET_TOWN', 11, 8)):
        g.warp('MAP_' + n, x, y)
        g.settle('')
        check(g.flag('FLAG_VISITED_' + n), n + ' counts as visited')
        open_screen('CB2_InitPokeNav')
        g.step('', 1, 120)
        g.press('a', 180)
        if n == 'CINNABAR_ISLAND':  # It stays zoomed in
            g.press('a', 120)
        g.screenshot('nav_%s.png' % n.lower())
        g.wait(g.in_overworld, 1200, 'b', 'leaving the PokéNav')
        g.settle('b')
    for n, moves in (('CINNABAR_ISLAND', 'down down down'), ('PALLET_TOWN', 'up up up')):
        open_screen('CB2_OpenFlyMap')
        for m in moves.split():
            g.press(m, 14)
        g.screenshot('fly_%s.png' % n.lower())
        g.press('a', 60)
        g.wait(g.in_overworld, 2400, '', 'landing')
        g.settle('')
        check(g.pos()[0] == 'MAP_' + n, 'flew to %s: %s' % (n, g.pos()))


PARTS = [letter, daisy, lab, road, looks, fly]
if __name__ == '__main__':
    run([(f.__name__, f) for f in PARTS if len(sys.argv) < 2 or f.__name__ in sys.argv[1:]])
