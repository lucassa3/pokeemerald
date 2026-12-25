# Porting Kanto, city by city

The story is in [KANTO_STORY.md](KANTO_STORY.md), the League in [KANTO_LEAGUE_PORT.md](KANTO_LEAGUE_PORT.md).

## Built: prologue and Vermilion City

1. After the player becomes Champion, Dad gives Prof. Oak's invitation in Petalburg Gym (`FLAG_RECEIVED_ANNE_TICKET`).
2. A sailor in Slateport's harbor boards the S.S. Anne (`VAR_SS_ANNE_STATE`). At sea, another sailor blocks the gangway.
3. Rubbing the Captain's back brings her into Vermilion. From then on she sails both ways on request.
4. Prof. Oak meets the player on the pier and gives a Kanto starter (`VAR_OAKS_KANTO_STARTER`).
5. Vermilion's buildings, and the Gym with its trash can puzzle. Lt. Surge gives `FLAG_KANTO_BADGE03_GET` and TM34.

Changed from FireRed on purpose: people talk as if a year has passed, the Mart's stock suits a Champion, the Fan Club
gives a Soothe Bell instead of the Bike Voucher, and the S.S. Anne stays.

## Built: Cerulean City, Routes 5, 6, 24 and 25

1. Route 6 is open. The Underground Path leads under Saffron City to Route 5; the guards at Saffron's gates turn the player back.
2. Cerulean's buildings and Gym. Misty (ace level 63) gives `FLAG_KANTO_BADGE02_GET` and TM03.
3. On Nugget Bridge only the Rocket recruiter is left. He gives a Nugget (`VAR_ROUTE_24_STATE`); there is no battle.
4. Bill, in the Sea Cottage, tells what Red's two gems did (`FLAG_MET_BILL_IN_SEA_COTTAGE`).

Changed from FireRed on purpose: no rival or Rocket battles, no burglar, the bridge's five Trainers went home, the
Day Care has no room, and House 4's man trades Berries for news of Hoenn.

## Built: Pewter City and the way around western Kanto

As in FireRed, Route 4's ledges only lead towards Cerulean. So the way to Pewter is Route 11, Diglett's Cave and Route 2
(with Cut), and the way back is Route 3, Mt. Moon and Route 4. Viridian Forest is open too.

1. Pewter's buildings and Gym. Brock (ace level 64) gives `FLAG_KANTO_BADGE01_GET` and TM39, and can't stop laughing.
2. Steven is in the Museum (Moon Stone). A scientist there gives the Old Amber.
3. In Mt. Moon, Miguel gives both fossils (`VAR_MT_MOON_FOSSILS_STATE`), and one Rocket is still digging. He and a newspaper
   in Route 4's Pokémon Center point to Celadon's Game Corner, for Act 2.
4. The old man lies on Route 2, south of the forest, and closes the way to Viridian until Act 4.

Changed from FireRed on purpose: no guides who drag the player along, no ticket at the Museum, no battle with Miguel, one
Rocket instead of four. Prof. Oak's aides give Leftovers (80 species caught) and a Lucky Egg (120). Move tutors teach as often as one likes.
The fossils and the amber can't be revived before Cinnabar is ported.

## Built: Lavender Town and the way there

Cerulean's guard opens Route 9 once the player has the Boulder, Cascade and Thunder Badges (`VAR_ROUTE_9_STATE`). That is the
step from Act 1 to Act 2. Misty points to Pewter until Brock is beaten.

1. Routes 9, 10 and 8, Rock Tunnel (dark, as in FireRed) and the top of Route 12. The Route 10 aide gives an Everstone (60 species).
2. The Power Plant: Zapdos (level 60) comes back until it is caught (`FLAG_CAUGHT_ZAPDOS`). An engineer hints at Johto's train.
3. Lavender: Mr. Fuji on Red, with a picture frame turned to the wall (for Act 3). Cubone lives with him.
4. Pokémon Tower: Channelers who got over last year, the healing zone (`VAR_PURIFIED_ZONE_STATE`), and on 7F the grave of
   Cubone's mother, where Giovanni's flowers belong after Act 4. No rival, Rockets or ghost.

Closed until later: the Underground Path to Celadon and Saffron's gate (both Act 2), and Route 12's boardwalk (Act 3). Route 12
itself is ported and connected, but its Fishing House isn't.

## Built: the region map and Fly

All the map screens (PokéNav, wall, Fly, Pokédex area page) get a region from `sRegionMapInfos` in `src/region_map.c`:
picture, squares, Fly destinations. They open on the player's region, and SELECT goes to the other one once the player has
been to a town there (`IsRegionMapUnlocked`). Fly crosses regions, but only to towns already visited. `region_map.py` draws
Kanto's map from FireRed's, and the PokéNav's close-ups of towns.

## Not there yet


Celadon City, Route 12's boardwalk, Viridian City, Cerulean Cave and Saffron City (someone turns the player back, on land and on water, before the
map's edge shows), the S.S. Anne's cabins, kitchen and decks, the Day Care, and Kanto
badges on the Trainer Card.

## Adding an area

1. `port_area.py <pokefirered> <trainer level> <Map>...` ports tilesets, doors, layouts, events, connections, scripts,
   trainers, wild Pokémon and flags, and lists what is left to do by hand. It skips what is already there. Port a city
   together with the routes around it. Gym Leaders' teams are written by hand, in `src/data/trainer_parties.h`.
2. Rewrite what a year has changed. `story.py` has helpers for that: it wraps text to the dialogue box and writes
   people, signs, trades and closed roads. Do this before step 1 registers trainers of battles you don't want: run
   `port_area.tidy` and `port_area.scripts` first, then the story, then `port_area.main`.
3. Close roads to maps that aren't ported with triggers on `VAR_CLOSED_ROADS`, in scripts with `Closed` in their name.
   When the map behind is ported, remove the triggers.
   For a new town, add a heal location and put it in `sFlyDestinations_Kanto`, and draw its close-up in `CITIES` of
   `region_map.py`. `check.py` says what is missing. Places worth naming on a route go in `src/landmark.c`.
4. `make` runs `check.py` first (`make check-port` alone takes under a second): saves stay compatible with vanilla,
   warps lead somewhere, no unfinished edge shows, text fits its box. `left_out.json` is written by `port_area.py`.
5. `frlg_maps.py verify <pokefirered> <FRLG_LAYOUT> <LAYOUT>` must report 0 differing blocks and pixels.
6. Look at it: `playtest.py <Map>...`, and a short script for the story in `playtests/`. Never play battles there; set
   the trainer's flag and test the talk and the gifts.

## Rules for Kanto maps

- They belong in `gMapGroup_Kanto`. There, NPCs use FireRed's sprites: `OBJ_EVENT_GFX_FRLG_*` (`frlg_sprites.py`). Other
  Emerald sprites show up wrong, except the League's characters, Prof. Oak, Scott, item balls, trees, rocks and boulders.
- Flags, vars and trainers start at `KANTO_FLAGS_START`, `KANTO_VARS_START` and `KANTO_TRAINERS_START`. They are saved in
  `SaveBlock1.kanto`, which was unused space, so older saves keep working.
- Triggers (`coord_events`) need a var of their own, never `VAR_TEMP_1`: gift Pokémon scripts overwrite it
  (`VAR_TEMP_TRANSFERRED_SPECIES`), which switches the triggers off until the map is loaded again.
