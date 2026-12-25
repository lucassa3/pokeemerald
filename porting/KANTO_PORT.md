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

Not there yet: Routes 6 and 11 (guards turn the player back, on land and on water, before the map's edge shows), the
ship's cabins and kitchen (closed doors), its lower deck and upper deck (sailors stand on the stairs), Kanto badges on the Trainer Card, and Fly within Kanto.

## Adding a map

1. `frlg_tilesets.py` for a tileset that isn't ported, then register it in `src/data/tilesets/{graphics,metatiles,headers}.h`.
2. `frlg_port_map.py <pokefirered> <Map>...` copies the layout and events, and lists warps with nowhere to go yet.
3. `frlg_maps.py verify <pokefirered> <FRLG_LAYOUT> <LAYOUT>` must report 0 differing blocks and pixels.
4. Write `scripts.inc` and include it in `data/event_scripts.s`. New doors go in `sFrlgDoorAnimGraphicsTable`
   (`src/field_door.c`). FireRed's Center and Mart signs need `sign` events in Emerald.

## Rules for Kanto maps

- They belong in `gMapGroup_Kanto`. There, NPCs use FireRed's sprites: `OBJ_EVENT_GFX_FRLG_*` (`frlg_sprites.py`). Other
  Emerald sprites show up wrong, except the League's characters, Prof. Oak, Scott, item balls, trees, rocks and boulders.
- Flags, vars and trainers start at `KANTO_FLAGS_START`, `KANTO_VARS_START` and `KANTO_TRAINERS_START`. They are saved in
  `SaveBlock1.kanto`, which was unused space, so older saves keep working.
- Triggers (`coord_events`) need a var of their own, never `VAR_TEMP_1`: gift Pokémon scripts overwrite it
  (`VAR_TEMP_TRANSFERRED_SPECIES`), which switches the triggers off until the map is loaded again.
