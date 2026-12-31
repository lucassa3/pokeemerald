#!/usr/bin/env python3
"""Draws Kanto's region map for the PokéNav, wall, Fly and Pokédex screens out of FireRed's, in Hoenn's colors:

    graphics/pokenav/region_map/kanto_map.png, .bin    8bpp tiles and an affine tilemap, with map.pal
    graphics/pokedex/kanto_region_map.png, .bin        the same picture with region_map.pal
    graphics/.../sevii_map.*, sevii_region_map.*       the Sevii Islands, FireRed's three maps put on one
    src/data/region_map/region_map_layout_kanto.h      (and _sevii.h) which map section is at each square
    graphics/pokenav/region_map/city_maps/*.bin        the PokéNav's close-ups of the towns in CITIES

Usage: region_map.py <pokefirered_dir>

FireRed's map is 22 squares wide and Emerald's screens show 28: Kanto keeps its place on the left, where the land goes on
to the west, and the sea fills the rest. Towns get Hoenn's blue marker and cities the red one.
"""

import os
import re
import struct
import sys
import zlib

ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
SEA = ((164, 180, 255), (156, 213, 255))  # Even and odd lines
COLORS = {  # FireRed's to Hoenn's; the rest are the same
    (24, 131, 8): (0, 115, 0), (82, 205, 8): (98, 213, 0), (115, 230, 32): (172, 238, 49), (172, 246, 57): (213, 255, 123),
    (230, 222, 164): (238, 230, 172), (246, 238, 139): (238, 230, 115), (82, 148, 213): (41, 131, 230), (90, 172, 230): (74, 156, 230),
}
TOWNS = ((4, 11), (18, 6))  # Pallet Town and Lavender Town
BLUE = {(255, 172, 16): (123, 180, 213), (255, 57, 16): (0, 115, 172), (148, 0, 0): (0, 57, 139)}  # A city's marker to a town's
SIZE = 64  # Tiles of the affine tilemap, which wraps around
WIDTH, HEIGHT = 28, 15
# The PokéNav's close-ups, one character per tile of zoom_tiles.png. A new town goes here, in city_map_tilemaps.h and in
# city_map_entries.h (check.py insists). Roads (#) join by themselves; the outer edge is blank where one can leave
CITY_TILES = {' ': 0x01, 'P': 0x02, 'G': 0x03, 'M': 0x05, 'H': 0x06, '.': 0x07, 'S': 0x17, 'W': 0x18, 'B': 0x1E}
#              open       Center     Gym        Mart       house      trees      sight      water      harbor
ROADS = {'UDLR': 0x08, 'LR': 0x09, 'UD': 0x0A, 'U': 0x0B, 'R': 0x0C, 'L': 0x0D, 'D': 0x0E, 'UL': 0x0F, 'UR': 0x10, 'DR': 0x11,
         'DL': 0x12, 'ULR': 0x13, 'UDL': 0x14, 'UDR': 0x15, 'DLR': 0x16}
CITIES = {
    'cerulean': """
...WW WWW.
.WWWW#WWW.
.W   #  ..
.WHH #H ..
.  HP#### 
 #####G ..
.. HH#M ..
..   #  ..
..   #  ..
..... ....""",
    'vermilion': """
WWWWW ....
WWWWW#....
WWH P#  ..
WWWW #  ..
WW HH#M ..
WW ###### 
WW GWH#WWW
WW  ###WWW
WWWWBWWWWW
WWWWWWWWWW""",
    'pewter': """
..........
. .SSS  ..
.  # #H ..
.  #### ..
.  G#M  ..
.   ##### 
.  P#   ..
.H  #   ..
.   #   ..
.... .....""",
    'lavender': """
.... .....
.... .SSS.
. P# .SSS.
.  #  #  .
   ####  .
   H#    .
.   #### .
.   #  M .
. H #H   .
.... .....""",
    'celadon': """
..........
. SSS   ..
. SSS HP..
. SSS ### 
.  ####W..
.  # GMS..
#######  .
. G  ##H .
.    #   .
..........""",
    'saffron': """
.... .....
.######HG.
.#H # H #.
.# SSSM #.
 ##SSSH## 
.# SSSH #.
.########.
.#P H #H#.
.########.
.... .....""",
    'fuchsia': """
..........
.##H####..
.HHSSSSH .
.## #### .
 ##M#SS## 
.H##H### .
 #H H#  ##
.#G HP HH.
.######H .
..... ....""",
    'cinnabar': """
WWWWWWWWWW
W.SSS  G.W
W.SSS  # W
W  ##### W
W HH  #  W
W HH P#M W
W  ##### W
W        W
W........W
WWWWWWWWWW""",
    'pallet': """
.....#....
.    #   .
. H  # H .
. H  # H .
. ###### .
.  # SSS .
.  # SSS .
.  ##### .
.        .
.WWWWWWWW.""",
    'viridian': """
.... .....
.... #  ..
.  . ### .
.  .H# G .
.... #   .
    #H#M .
....#### .
.. WP#   .
..   #   .
..... ....""",
    'indigo_plateau': """
..........
..........
...SSS....
...SPS....
..  #  ...
..  #  ...
....#.....
....#.....
....#.....
.... .....""",
    'one_island': """
.....WW WW
.....WW WW
..  PWW WW
..  ##W WW
.  #### WW
.H ##H  WW
..  #  WWW
..  #  WWW
WW  BWWWWW
WWW WWWWWW""",
    'two_island': """
WWWWW ....
WW... ....
W.. .  ...
W.    #...
WH  P # H.
WB#######.
WW   M   .
WWWWWWWWWW
WWWWWWWWWW
WWWWWWWWWW""",
    'three_island': """
..........
..H   H ..
. ##### ..
.  #  # ..
.. #H #M .
 ###  ### 
.. #H #  .
.. #### ..
.H####P...
....# ....""",
    'four_island': """
......WWWW
.H  ...SSW
.#H   .SSW
.#####  .W
.  M #H .W
..   #  WW
.HP###H WW
.. #W# WWW
WWWBWWWWWW
WWWWWWWWWW""",
    'five_island': """
WWWW WWWWW
WWWW WWWWW
WW..   ..W
WW H P  .W
WW ##### .
WW #  H .W
WW B   ..W
WWWWWWWWWW
WWWWWWWWWW
WWWWWWWWWW""",
    'six_island': """
WW........
WW. H  ..W
WW  ##P  W
WW ####M W
WWB## #  W
WW  # #H W
WW. #### W
WWW.  # .W
WWW.. # .W
WWWWW WWWW""",
    'seven_island': """
.... .....
WW.. .....
WW.  #   .
WW H #  M.
WW ##### .
WWB###   .
WW  # P  .
WW. ###  .
WWW   # ..
WWW.. ....""",
}


def read_png(path):
    d = open(path, 'rb').read()
    i, idat = 8, b''
    while i < len(d):
        n, kind = struct.unpack('>I4s', d[i:i + 8])
        chunk = d[i + 8:i + 8 + n]
        i += 12 + n
        if kind == b'IHDR':
            w, h, depth, color = struct.unpack('>IIBB', chunk[:10])
            assert depth == 8 and color == 3, path
        elif kind == b'IDAT':
            idat += chunk
    raw, rows, prev = zlib.decompress(idat), [], bytes(w)
    for y in range(h):
        f, r = raw[y * (w + 1)], bytearray(raw[y * (w + 1) + 1:(y + 1) * (w + 1)])
        for x in range(w):
            a, b, c = r[x - 1] if x else 0, prev[x], prev[x - 1] if x else 0
            p = min((abs(b - c), 0, a), (abs(a - c), 1, b), (abs(a + b - 2 * c), 2, c))[2]
            r[x] = (r[x] + (0, a, b, (a + b) // 2, p)[f]) & 0xFF
        prev = bytes(r)
        rows.append(prev)
    return w, h, rows


def read_tiles(path):
    w, h, rows = read_png(path)
    return [[rows[y * 8 + j][x * 8 + i] for j in range(8) for i in range(8)] for y in range(h // 8) for x in range(w // 8)]


def read_pal(path):
    return [tuple(map(int, l.split())) for l in open(path).read().split('\n')[3:] if l.strip()]


def write_tiles(path, tiles, pal, first):
    """An 8bpp sheet, 16 tiles wide; colors start at palette index first."""
    tiles = tiles + [[0] * 64] * (-len(tiles) % 16)
    rows = [bytes(tiles[r * 16 + t][y * 8 + x] for t in range(16) for x in range(8)) for r in range(len(tiles) // 16) for y in range(8)]
    chunk = lambda t, d: struct.pack('>I', len(d)) + t + d + struct.pack('>I', zlib.crc32(t + d))
    colors = [(0, 0, 0)] * first + pal
    with open(path, 'wb') as f:
        f.write(b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', 128, len(rows), 8, 3, 0, 0, 0))
                + chunk(b'PLTE', b''.join(map(bytes, colors))) + chunk(b'IDAT', zlib.compress(b''.join(b'\0' + r for r in rows), 9)) + chunk(b'IEND', b''))


def picture(frlg):
    """{(x, y): color} by Emerald's screen pixels. FireRed's screen has its squares 3 tiles to the right and 2 down."""
    g = os.path.join(frlg, 'graphics/region_map')
    tiles, pal = read_tiles(g + '/region_map.png'), read_pal(g + '/region_map.pal')
    tilemap = struct.unpack('<600H', open(g + '/kanto.bin', 'rb').read())

    def frlg_pixel(x, y):
        e, x, y = tilemap[y // 8 * 30 + x // 8], x % 8, y % 8
        c = tiles[e & 0x3FF][(7 - y if e & 0x800 else y) * 8 + (7 - x if e & 0x400 else x)]
        c = pal[(e >> 12) * 16 + (c & 15)]
        return COLORS.get(c, c)

    def pixel(x, y):
        x, y = x - SIZE * 8 if x >= 48 * 8 else x, y - SIZE * 8 if y >= 48 * 8 else y
        sea = SEA[y % 2]
        if x >= 24 * 8 or y >= 17 * 8:  # The switch button and the frame are FireRed's too
            return sea
        # Beyond the left and upper edges the land goes on
        c = frlg_pixel((x if x >= 0 else 0) + 24, (y if y >= 0 else 0) + 16)
        return sea if c in SEA else c

    px = {(x, y): pixel(x, y) for y in range(SIZE * 8) for x in range(SIZE * 8)}
    # FireRed's button covers the sea
    for y in range(12 * 8, 18 * 8):
        for x in range(21 * 8, 24 * 8):
            px[x, y] = SEA[y % 2]
    for tx, ty in TOWNS:
        for y in range((ty + 2) * 8, (ty + 3) * 8):
            for x in range((tx + 1) * 8, (tx + 2) * 8):
                px[x, y] = BLUE.get(px[x, y], px[x, y])
    return px


# Where the Sevii Islands go: FireRed's map, its squares (left, top, right, bottom) and the place of their corner on ours
SEVII = [('123', (0, 3, 3, 11), (0, 1)), ('123', (8, 7, 11, 11), (5, 3)), ('123', (13, 11, 19, 14), (1, 11)),
         ('45', (2, 3, 4, 5), (11, 1)), ('45', (14, 9, 18, 14), (10, 6)),
         ('67', (14, 0, 19, 8), (21, 1)), ('67', (3, 6, 9, 13), (15, 7))]
#        One, Two and Three; Four and Five; Six and Seven Island


def sevii_picture(frlg):
    g = os.path.join(frlg, 'graphics/region_map')
    tiles, pal = read_tiles(g + '/region_map.png'), read_pal(g + '/region_map.pal')
    px = {(x, y): SEA[y % 2] for y in range(SIZE * 8) for x in range(SIZE * 8)}
    for name, (left, top, right, bottom), (dx, dy) in SEVII:
        tilemap = struct.unpack('<600H', open(g + '/sevii_%s.bin' % name, 'rb').read())
        for y in range((bottom - top + 1) * 8):
            for x in range((right - left + 1) * 8):
                fx, fy = (left + 4) * 8 + x, (top + 4) * 8 + y
                e = tilemap[fy // 8 * 30 + fx // 8]
                c = tiles[e & 0x3FF][(7 - fy % 8 if e & 0x800 else fy % 8) * 8 + (7 - fx % 8 if e & 0x400 else fx % 8)]
                c = pal[(e >> 12) * 16 + (c & 15)]
                if c not in SEA:
                    px[(dx + 1) * 8 + x, (dy + 2) * 8 + y] = COLORS.get(c, c)
    return px


def sevii_squares(frlg):
    """{(x, y): section} on our map, and the same for the caves and forests, which FireRed keeps on a layer of their own"""
    out = {}, {}
    for name, (left, top, right, bottom), (dx, dy) in SEVII:
        t = open(os.path.join(frlg, 'src/data/region_map/region_map_layout_sevii_%s.h' % name)).read()
        for squares, part in zip(out, t.split('[LAYER_DUNGEON]')):
            rows = re.findall(r'\{(\s*MAPSEC[^{}]+)\}', part)
            assert len(rows) == HEIGHT
            for y in range(top, bottom + 1):
                for x, n in enumerate(c.strip() for c in rows[y].split(',') if c.strip()):
                    if left <= x <= right and n != 'MAPSEC_NONE':
                        squares[x - left + dx, y - top + dy] = n
    return out


def sevii_layout(frlg):
    squares = sevii_squares(frlg)[0]
    out = '// Written by porting/region_map.py\n\nstatic const mapsec_u8_t sRegionMap_MapSectionLayout_Sevii[MAP_HEIGHT][MAP_WIDTH] =\n{\n'
    for y in range(HEIGHT):
        out += '    {' + ', '.join(squares.get((x, y), 'MAPSEC_NONE') for x in range(WIDTH)) + '},\n'
    return out + '};\n'


def layout(frlg):
    t = open(os.path.join(frlg, 'src/data/region_map/region_map_layout_kanto.h')).read()
    rows = re.findall(r'\{([^{}]+)\}', t[t.index('[LAYER_MAP]'):t.index('[LAYER_DUNGEON]')])
    assert len(rows) == HEIGHT
    out = '// Written by porting/region_map.py\n\nstatic const mapsec_u8_t sRegionMap_MapSectionLayout_Kanto[MAP_HEIGHT][MAP_WIDTH] =\n{\n'
    for r in rows:
        s = [n.strip() for n in r.split(',') if n.strip()]
        out += '    {' + ', '.join(s + ['MAPSEC_NONE'] * (WIDTH - len(s))) + '},\n'
    return out + '};\n'


def cities():
    for name, drawing in CITIES.items():
        rows = drawing[1:].split('\n')
        assert len(rows) == 10 and all(len(r) == 10 for r in rows), name
        at = lambda x, y: rows[y][x] if 0 <= x < 10 and 0 <= y < 10 else ''
        out = []
        for y in range(10):
            for x in range(10):
                joined = ''.join(d for d, dx, dy in (('U', 0, -1), ('D', 0, 1), ('L', -1, 0), ('R', 1, 0)) if at(x + dx, y + dy) == '#')
                out.append(0x3000 | (ROADS[joined] if at(x, y) == '#' else CITY_TILES[at(x, y)]))
        open(os.path.join(ROOT, 'graphics/pokenav/region_map/city_maps', name + '_0.bin'), 'wb').write(struct.pack('<100H', *out))


def main(frlg):
    cities()
    nav, dex = os.path.join(ROOT, 'graphics/pokenav/region_map/'), os.path.join(ROOT, 'graphics/pokedex/')
    for region, px in (('kanto', picture(frlg)), ('sevii', sevii_picture(frlg))):
        draw(px, ((nav + region + '_map', nav + 'map.pal', SIZE), (dex + region + '_region_map', dex + 'region_map.pal', 32)))
    data = os.path.join(ROOT, 'src/data/region_map/region_map_layout_%s.h')
    open(data % 'kanto', 'w').write(layout(frlg))
    open(data % 'sevii', 'w').write(sevii_layout(frlg))


def draw(px, maps):
    for path, palette, dims in maps:
        pal, tiles, tilemap = read_pal(palette), [[0] * 64], []
        index = {c: 112 + i for i, c in reversed(list(enumerate(pal))) if i}
        for ty in range(dims):
            for tx in range(dims):
                t = [index[px[tx * 8 + x, ty * 8 + y]] for y in range(8) for x in range(8)]
                if t not in tiles:
                    tiles.append(t)
                tilemap.append(tiles.index(t))
        assert len(tiles) <= 256, len(tiles)
        print(path, len(tiles), 'tiles')
        write_tiles(path + '.png', tiles, pal, 112)
        open(path + '.bin', 'wb').write(bytes(tilemap) if dims == SIZE else struct.pack('<%dH' % len(tilemap), *tilemap))


if __name__ == '__main__':
    main(sys.argv[1])
