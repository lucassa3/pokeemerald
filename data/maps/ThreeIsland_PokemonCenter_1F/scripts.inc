@ ThreeIsland_PokemonCenter_1F, ported from FireRed (porting/)
ThreeIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

ThreeIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_THREE_ISLAND
	end

ThreeIsland_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_THREE_ISLAND_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

ThreeIsland_PokemonCenter_1F_EventScript_Sailor::
	msgbox ThreeIsland_PokemonCenter_1F_Text_ImpossibleToSurfBetweenIslands, MSGBOX_NPC
	end

ThreeIsland_PokemonCenter_1F_EventScript_Lass::
	msgbox ThreeIsland_PokemonCenter_1F_Text_AlwaysBerriesInBerryForest, MSGBOX_NPC
	end

ThreeIsland_PokemonCenter_1F_EventScript_Rocker::
	lock
	faceplayer
	goto_if_ge VAR_SEVII_STORY, 4, ThreeIsland_PokemonCenter_1F_EventScript_RockerCalled
	msgbox ThreeIsland_PokemonCenter_1F_Text_Rocker, MSGBOX_DEFAULT
	release
	end

ThreeIsland_PokemonCenter_1F_Text_PCNetworkCanLinkWithKanto:
	.string "Hey, did you hear the news?\p"
	.string "The PC network here can now link\n"
	.string "with PCs in KANTO.\p"
	.string "I don't know how that came about,\n"
	.string "but it's fantastic!$"

ThreeIsland_PokemonCenter_1F_Text_ImpossibleToSurfBetweenIslands:
	.string "It's impossible to SURF between the\n"
	.string "islands around these parts.\p"
	.string "The tides are too fast and\n"
	.string "treacherous.$"

ThreeIsland_PokemonCenter_1F_Text_AlwaysBerriesInBerryForest:
	.string "Let's crush BERRIES!\n"
	.string "…That'd be wasting BERRIES?\p"
	.string "You can always find some BERRIES\n"
	.string "on the ground in BERRY FOREST.$"

ThreeIsland_PokemonCenter_1F_Text_Rocker:
	.string "I tried to call my cousin in JOHTO, but\n"
	.string "all I could hear was this weird krrsh,\l"
	.string "krrsh.\p"
	.string "It had a pretty good beat, though!$"

ThreeIsland_PokemonCenter_1F_Text_RockerCalled:
	.string "I finally got through to my cousin in\n"
	.string "JOHTO, and we ended up talking all night\l"
	.string "long!\p"
	.string "I even played him that krrsh, krrsh song\n"
	.string "I wrote!$"

ThreeIsland_PokemonCenter_1F_EventScript_RockerCalled::
	msgbox ThreeIsland_PokemonCenter_1F_Text_RockerCalled, MSGBOX_DEFAULT
	release
	end
