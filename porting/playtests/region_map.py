#!/usr/bin/env python3
"""The region map: region_map.py [wall] [fly] [pokenav] [dex]. Pictures of each screen with Hoenn and Kanto, and a flight."""

import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from playtest import *

CALLBACK = 4  # gMain.callback2


def at(g, name): return g.u32(g.sym['gMain'] + CALLBACK) & ~1 == g.sym[name]


def open_screen(g, callback):
    """Leaves the overworld for another screen, as the menus do."""
    g.call('CleanupOverworldWindowsAndTilemaps')
    g.call('SetMainCallback2', g.sym[callback] | 1)
    g.step('', 1, 90)


def wall(g):
    g.set_flag('FLAG_VISITED_VERMILION_CITY', False)
    for name, first in (('MAP_PETALBURG_CITY', False), ('MAP_VERMILION_CITY', True)):
        g.warp(name, 20, 17)
        g.call('FieldShowRegionMap')
        g.step('', 1, 90)
        g.screenshot('wall_%s.png' % name[4:])
        g.press('select', 60)  # Does nothing in Hoenn until the player has been to Kanto
        g.screenshot('wall_%s_select.png' % name[4:])
        g.press('b', 90)
        g.settle()


def fly(g):
    """From Petalburg to Cerulean and back, with Kanto's towns visited on foot first."""
    g.warp('MAP_VERMILION_CITY', 20, 17)
    g.warp('MAP_CERULEAN_CITY', 24, 21)
    assert g.flag('FLAG_VISITED_VERMILION_CITY') and g.flag('FLAG_VISITED_CERULEAN_CITY')
    g.warp('MAP_PETALBURG_CITY', 20, 17)
    for target, moves in (('MAP_CERULEAN_CITY', ['up'] * 6), ('MAP_SLATEPORT_CITY', [])):
        open_screen(g, 'CB2_OpenFlyMap')
        g.screenshot('fly_%s_1.png' % target[4:])
        g.press('select', 60)
        g.screenshot('fly_%s_2.png' % target[4:])
        for m in moves:
            g.press(m, 14)
        g.screenshot('fly_%s_3.png' % target[4:])
        g.press('a', 60)
        g.wait(lambda: g.pos()[0] == target and g.in_overworld(), 3000, what='landing in ' + target)
        g.settle()
        print('  landed at', g.pos())


def pokenav(g):
    g.warp('MAP_VERMILION_CITY', 20, 17)
    open_screen(g, 'CB2_InitPokeNav')
    g.step('', 1, 120)
    g.press('a', 180)
    g.screenshot('nav_1.png')
    g.press('a', 90)
    g.screenshot('nav_2.png')
    g.press('select', 60)
    g.screenshot('nav_3.png')
    g.wait(g.in_overworld, 1200, 'b', 'leaving the PokéNav')
    g.settle('b')


def dex(g):
    """The area page of a Pokémon of both regions, of one that is only in Kanto, and of one that is only in Hoenn."""
    g.warp('MAP_VERMILION_CITY', 20, 17)
    g.warp('MAP_PETALBURG_CITY', 20, 17)
    g.call('EnableNationalPokedex')
    for name, number in (('ODDISH', 43), ('BELLSPROUT', 69), ('ZIGZAGOON', 263)):
        g.call('GetSetPokedexFlag', number, 2)  # FLAG_SET_SEEN
        g.write(g.sym['sLastSelectedPokemon'], struct.pack('<H', number - 4))  # The list opens a little further down
        open_screen(g, 'CB2_OpenPokedex')
        g.step('', 1, 60)
        g.press('a', 150)
        g.press('a', 150)
        g.screenshot('dex_%s_1.png' % name)
        g.press('select', 120)
        g.screenshot('dex_%s_2.png' % name)
        g.film('dex_%s_film.png' % name, '', 4, 12)
        g.press('b', 90)
        g.wait(g.in_overworld, 1200, 'b', 'leaving the Pokédex')
        g.settle('b')


if __name__ == '__main__':
    tests = {'wall': wall, 'fly': fly, 'pokenav': pokenav, 'dex': dex}
    run([(n, tests[n]) for n in sys.argv[1:] or tests])
