# Porting Kanto, city by city

The story is in [KANTO_STORY.md](KANTO_STORY.md), the League in [KANTO_LEAGUE_PORT.md](KANTO_LEAGUE_PORT.md).

## Built: prologue and Vermilion City

1. After the player becomes Champion, Dad gives Prof. Oak's invitation in Petalburg Gym (`FLAG_RECEIVED_ANNE_TICKET`).
2. The ferry attendant in Slateport's harbor sells the S.S. Anne's trip (`VAR_SS_ANNE_STATE`). At sea, another sailor blocks the gangway.
3. Rubbing the Captain's back brings her into Vermilion. From then on she sails both ways on request.
4. Prof. Oak meets the player on the pier and gives a Kanto starter (`VAR_OAKS_KANTO_STARTER`).
5. Vermilion's buildings, and the Gym with its trash can puzzle. Lt. Surge gives `FLAG_KANTO_BADGE03_GET` and a Light Ball.

Changed from FireRed on purpose: people talk as if a year has passed, the Mart's stock suits a Champion, the Fan Club
gives a Stick instead of the Bike Voucher, and the S.S. Anne stays.

## Built: Cerulean City, Routes 5, 6, 24 and 25

1. Route 6 is open. The Underground Path leads under Saffron City to Route 5; the guards at Saffron's gates turn the player back.
2. Cerulean's buildings and Gym. Misty (ace level 63) gives `FLAG_KANTO_BADGE02_GET` and a Deep Sea Tooth or Scale.
3. On Nugget Bridge only the Rocket recruiter is left. He gives a Nugget (`VAR_ROUTE_24_STATE`); there is no battle.
4. Bill, in the Sea Cottage, tells what Red's two gems did (`FLAG_MET_BILL_IN_SEA_COTTAGE`).

Changed from FireRed on purpose: no rival or Rocket battles, no burglar, the bridge's five Trainers went home, the
Day Care man has no room (the lady does, since Saffron), and House 4's man trades Berries for news of Hoenn.

## Built: Pewter City and the way around western Kanto

As in FireRed, Route 4's ledges only lead towards Cerulean. So the way to Pewter is Route 11, Diglett's Cave and Route 2
(with Cut), and the way back is Route 3, Mt. Moon and Route 4. Viridian Forest is open too.

1. Pewter's buildings and Gym. Brock (ace level 64) gives `FLAG_KANTO_BADGE01_GET` and a Metal Coat, and can't stop laughing.
2. Steven is in the Museum (Moon Stone). A scientist there gives the Old Amber.
3. In Mt. Moon, Miguel gives both fossils (`VAR_MT_MOON_FOSSILS_STATE`), and one Rocket is still digging. He and a newspaper
   in Route 4's Pokémon Center point to Celadon's Game Corner, for Act 2.
4. The old man lies on Route 2, south of the forest, and closes the way to Viridian until Act 4.

Changed from FireRed on purpose: no guides who drag the player along, no ticket at the Museum, no battle with Miguel, one
Rocket instead of four. Prof. Oak's aides give SilverPowder (80 species caught) and a Lucky Egg (120). Move tutors teach as often as one likes.
The fossils and the amber can't be revived before Cinnabar is ported.

## Built: Lavender Town and the way there

Cerulean's guard opens Route 9 once the player has the Boulder, Cascade and Thunder Badges (`VAR_ROUTE_9_STATE`). That is the
step from Act 1 to Act 2. Misty points to Pewter until Brock is beaten.

1. Routes 9, 10 and 8, Rock Tunnel (dark, as in FireRed) and the top of Route 12. The Route 10 aide gives a Spell Tag (60 species).
2. The Power Plant: Zapdos (level 60) comes back until it is caught (`FLAG_CAUGHT_ZAPDOS`). An engineer hints at Johto's train.
3. Lavender: Mr. Fuji on Red, with a picture frame turned to the wall (for Act 3). Cubone lives with him.
4. Pokémon Tower: Channelers who got over last year, the healing zone (`VAR_PURIFIED_ZONE_STATE`), and on 7F the grave of
   Cubone's mother, where Giovanni's flowers belong after Act 4. No rival, Rockets or ghost.

Saffron's gates open after the Rocket Hideout, and Route 12's boardwalk after Sabrina.

## Built: Celadon City and the way there

The Underground Path from Route 8 is open once the player gets to Lavender. Routes 7 and 16 are ported with the city.

1. Rocket Hideout, behind the Game Corner's poster: twelve grunts, the Lift Key, and on B4F the last Admin, who polishes
   Giovanni's desk. He leaves Silph Co.'s floor plan behind (`FLAG_CLEARED_ROCKET_HIDEOUT`), which leads to Saffron.
2. Erika (ace level 67) gives `FLAG_KANTO_BADGE04_GET` and four Berries, and asks for white flowers to be taken to Cubone's mother in
   Pokémon Tower (`VAR_WHITE_FLOWERS_STATE`: 1 carrying, 2 Cubone stays there, 3 thanked).
3. Snorlax on Route 16 (level 50) comes back until it is caught (`FLAG_CAUGHT_ROUTE16_SNORLAX`). Mr. Fuji lends the flute.
4. The side quests and what they give are in the table in KANTO_STORY.md.

How it works: spin tiles are `MB_SPIN_*` and `MB_STOP_SPINNING`. Both elevators use the Department Store's code in
`src/field_specials.c`. Emerald has no hidden coins, so the coins on the Game Corner's floor are signs. A multiple-choice list
of more than about 220 tiles, frame aside, writes over the coin counter's.

## Built: Saffron City and Silph Co.

The four gates open once the Rocket Hideout is cleared (`VAR_SAFFRON_GATES_STATE`), with FireRed's warps.

1. Silph Co. has eleven floors. The Admin talks over the speakers (`VAR_SILPH_SPEAKER_STATE`). A Rocket on 5F gives the Card Key, and the
   elevator is held until the one on 9F lets go. In the boardroom are the President and the Admin (ace level 68).
   `FLAG_CLEARED_SILPH_CO` ends it: he leaves with the Master Ball, which is needed in Act 4.
2. Sabrina (ace level 69) lets people in after that. She gives `FLAG_KANTO_BADGE06_GET` and a TwistedSpoon, and opens the ways south.
3. Celadon's tea lady sends a flask to the four guards. The Dojo gives a Hitmonlee or Hitmonchan (level 50), Silph Co. a Lapras (level 50).
4. A lady at Route 5's Day Care shares Hoenn's Day Care. Cerulean's Bike Shop swaps the Mach and Acro Bikes.

The elevator's list of floors is `SCROLL_MULTI_KANTO_SILPH_FLOORS` in `src/field_specials.c`.

## Built: Fuchsia City, the Safari Zone and the south

Sabrina's badge opens Route 12's boardwalk from both gates (`VAR_SOUTH_ROADS_STATE`) and the Cycling Road, for which one
needs a bike (`VAR_CYCLING_ROAD_GATES_STATE`). Routes 12 to 15 and 16 to 18 both lead to Fuchsia.

1. Koga's daughter Janine meets the player in the Gym, disguised as him (`VAR_FUCHSIA_GYM_STATE`), and is at the zoo afterwards.
   Koga (ace level 70) gives `FLAG_KANTO_BADGE05_GET` and a Poison Barb, and asks about the player's father.
2. The Warden lost his teeth again (Safari Zone West). He tells of a man in a good coat and a boy with red hair.
3. The Safari Zone uses Hoenn's rules: Pokéblocks, no bait or rocks. `VAR_SAFARI_ZONE_STATE` is 3 inside and 4 on the way out,
   which `data/scripts/safari_zone.inc` uses to go back to the right entrance. It lasts 600 steps; Hoenn's lasts 500.

How it works: `MovePlayerOnCyclingRoadSlope` in `src/bike.c` is FireRed's slope for both bikes, on `MB_CYCLING_ROAD_PULL_DOWN`
tiles. `VAR_CYCLING_ROAD_STATE` is 1 while riding; Fly, Teleport and fainting clear it. FireRed's `SafariZone_*` maps are called
`KantoSafariZone_*` here, because Hoenn has maps of that name. To port from them again, rename them in a copy of pokefirered first.

## Built: Cinnabar Island, the Seafoam Islands and Routes 20 and 21

1. The Gym is locked (`VAR_CINNABAR_ISLAND_STATE`) until the Secret Key is found in the Mansion's basement (`FLAG_FOUND_SECRET_KEY`).
   The Mansion's diaries are FireRed's, word for word. Its switches share `data/scripts/pokemon_mansion.inc`.
2. The Gym's six quizzes open doors; a wrong answer means a battle. The last one opens whatever one answers.
3. Blaine (ace level 71) gives `FLAG_KANTO_BADGE07_GET`, Sacred Ash and the lab's photo. `VAR_LAB_PHOTO_STATE`: 1 in the bag, 2 with Mr. Fuji
   in Lavender Town, 3 once the player has left his house, 4 on the next visit: Blaine and Mr. Fuji sit outside, and Blaine's
   Gym is empty. They tell who paid for Mewtwo (`FLAG_HEARD_WHO_PAID`).
4. The lab revives fossils at level 50 (`VAR_FOSSIL_STATE`, `VAR_FOSSIL_SPECIES`), one at a time: it is ready when the player comes back in.
5. Seafoam's boulders fall through holes to the floor below. A boulder's `trainer_type` is the flag that hides the next one
   (`GetBoulderRevealFlag`, `HandleBoulderFallThroughHole`). Two at the bottom of B3F and of B4F stop the currents
   (`MB_FAST_WATER`). Route 20 puts them back until then. Articuno (level 60) returns until it is caught, as Zapdos does.

## Built: Pallet Town and Route 1

1. Red's mother heals the party and gives the letter for Red: `ITEM_LETTER_TO_RED`, `FLAG_RECEIVED_LETTER_TO_RED`.
   Section 7 needs both: the letter reaches him on Mt. Pyre.
2. Daisy gives one of the two starters Prof. Oak didn't (`VAR_DAISYS_KANTO_STARTER`) and grooms one Pokémon a visit.
3. Prof. Oak is in the lab and counts the National Pokédex. The scene for a complete one is still to come.
4. Route 1 is closed at its northern end (`Route1_EventScript_ViridianClosed`), as Route 2 is at its southern end: Viridian's old man
   hasn't had his coffee. Remove both when Viridian City is ported.

## Built: Viridian City, Cerulean Cave and the League

The old man on Route 2 and the woman on Route 1 let the player into Viridian with the first seven badges.

1. Viridian (`VAR_VIRIDIAN_CITY_STATE`): the Gym is open. Giovanni (ace level 73) gives `FLAG_KANTO_BADGE08_GET`, TM26 and a Thick Club. The
   Admin offers him the Master Ball, is turned down, and runs to Cerulean Cave with it.
2. Cerulean (`VAR_CERULEAN_CAVE_STATE`): 1 and 2, dark streets with only Pokémon in them, and Misty on the bridge. 3, Mewtwo is
   awake. 4, Giovanni has said goodbye outside the cave.
3. Cerulean Cave, three floors. In front of Mewtwo, Giovanni puts the Master Ball down, and the player may take it
   (`FLAG_HIDE_CERULEAN_CAVE_MASTER_BALL`). Mewtwo (level 75) asks for a battle and stays until it is caught. FireRed only drew
   it from the front; `mewtwo_back.png` is ours.
4. Afterwards: the Admin eats at the old chief's in Celadon, the grave in Pokémon Tower has a visitor, six Trainers wait on
   Nugget Bridge (six Nuggets), and Dad goes to see Viridian's Gym (`FLAG_TOLD_DAD_ABOUT_THE_DOOR`, `FLAG_DAD_SAW_THE_DOOR`).
5. Route 22 (Blue), its gate, Route 23's guards and Victory Road. Its boulder switches are triggers with the value
   `BOULDER_SWITCH`: `TryPressBoulderSwitch` runs their script when a boulder is pushed there, not when the player walks by.
6. The League and the epilogue: see KANTO_LEAGUE_PORT.md. Red's mother gets a phone call, Prof. Oak looks at the complete
   Pokédex (`HasAllMons`), and Mom asks whether the player has eaten.

Changed from FireRed on purpose: no catching lesson, no battles with Blue on Route 22, and no Trainers in the Gym.

## Built: the region map and Fly

All the map screens (PokéNav, wall, Fly, Pokédex area page) get a region from `sRegionMapInfos` in `src/region_map.c`:
picture, squares, Fly destinations. They open on the player's region, and SELECT goes to the other one once the player has
been to a town there (`IsRegionMapUnlocked`). Fly crosses regions, but only to towns already visited. `region_map.py` draws
Kanto's map from FireRed's, and the PokéNav's close-ups of towns.

## Not there yet

FireRed's Trainer Tower (closed for repairs), Navel Rock and Birth Island (Emerald has its own), and the e-Reader cellar on
Seven Island.

## Adding an area

1. `port_area.py <pokefirered> <trainer level> <Map>...` ports tilesets, doors, layouts, events, connections, scripts,
   trainers, wild Pokémon and flags, and lists what is left to do by hand. It skips what is already there. Port a city
   together with the routes around it. Gym Leaders' teams are written by hand, in `src/data/trainer_parties.h`.
2. Rewrite what a year has changed. `story.py` has helpers for that: it wraps text to the dialogue box and writes
   people, signs, trades and closed roads. Do this before step 1 registers trainers of battles you don't want: run
   `port_area.tidy` and `port_area.scripts` first, then the story, then `port_area.main`.
3. Close roads to maps that aren't ported with triggers on `VAR_CLOSED_ROADS`, in scripts with `Closed` in their name.
   When the map behind is ported, remove the triggers. `check.py` takes `Closed` for a wall that never opens: a gate that can open
   needs another name (`GuardStopsPlayer`) and a saved var of its own.
   For a new town, add a heal location and put it in `sFlyDestinations_Kanto` (or `_Sevii`), and draw its close-up in `CITIES` of
   `region_map.py`. `check.py` says what is missing. Places worth naming on a route go in `src/landmark.c`.
4. `make` runs `check.py` first (`make check-port` alone takes under a second): saves stay compatible with vanilla,
   warps lead somewhere, no unfinished edge shows, text fits its box. `left_out.json` is written by `port_area.py`.
5. `frlg_maps.py verify <pokefirered> <FRLG_LAYOUT> <LAYOUT>` must report 0 differing blocks and pixels.
6. Look at it: `playtest.py <Map>...`, and a short script for the story in `playtests/`. Never play battles there; set
   the trainer's flag and test the talk and the gifts.

## Rules for Kanto maps

- They belong in `gMapGroup_Kanto` and the groups after it, always the last ones. Saves keep a map's number in its group in a
  signed byte, so a group holds 127 at most: `frlg_port_map.py` starts another in time. Never move a merged map. There, NPCs use FireRed's sprites: `OBJ_EVENT_GFX_FRLG_*` (`frlg_sprites.py`; Team Aqua, Team Magma and their leaders took six of its unused IDs, so don't run it again as it is). Other
  Emerald sprites show up wrong, except the League's characters, Prof. Oak, Scott, item balls, trees, rocks and boulders.
- Flags, vars and trainers start at `KANTO_FLAGS_START`, `KANTO_VARS_START` and `KANTO_TRAINERS_START`. They are saved in
  `SaveBlock1.kanto`, which was unused space, so older saves keep working.
- `SaffronCity_Connection` is FireRed's own scenery: what one sees of Saffron from behind its gates. Nobody can walk there.
  `check.py` expects that of every map called `*_Connection`.
- `ld_script.ld` no longer pins the Pokémon pictures to `0x8b00000` and `0x8c00000`: Kanto's data had grown into them.
- `LOCALID_*` names are shared by all maps. Leave out FireRed's when Hoenn has the same one, or Hoenn's script moves somebody else.
- Triggers (`coord_events`) need a var of their own, never `VAR_TEMP_1`: gift Pokémon scripts overwrite it
  (`VAR_TEMP_TRANSFERRED_SPECIES`), which switches the triggers off until the map is loaded again.
