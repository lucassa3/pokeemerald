@ FourIsland_PokemonCenter_1F, ported from FireRed (porting/)
FourIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FourIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_FOUR_ISLAND
	end

FourIsland_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FOUR_ISLAND_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FourIsland_PokemonCenter_1F_EventScript_Man::
	msgbox FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Woman::
	msgbox FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FourIsland_PokemonCenter_1F_Text_Gentleman, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave:
	.string "There's a rare kind of ICE POKéMON\n"
	.string "that lives in the cave.\p"
	.string "We get a lot of visitors hoping to\n"
	.string "see that POKéMON.$"

FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore:
	.string "Oh? A POKéMON EGG?\n"
	.string "…I have no idea.\p"
	.string "…Oh, wait. The DAY-CARE people\n"
	.string "in town were saying something.\p"
	.string "They said that they'd found EGGS\n"
	.string "before on their property.$"

FourIsland_PokemonCenter_1F_Text_PokemonJournal:
	.string "POKéMON JOURNAL\p"
	.string "Special feature:\n"
	.string "“Where Is the CHAMPION?”\p"
	.string "It's three whole pages of people who\n"
	.string "say that they saw somebody in a red\l"
	.string "cap.$"

FourIsland_PokemonCenter_1F_EventScript_PokemonJournal::
	msgbox FourIsland_PokemonCenter_1F_Text_PokemonJournal, MSGBOX_SIGN
	end

FourIsland_PokemonCenter_1F_Text_Gentleman:
	.string "The POKéMON JOURNAL always used to get\n"
	.string "here late, but now it arrives right on\l"
	.string "time.\p"
	.string "I've already read every single one of\n"
	.string "them, so I don't know what to do with\l"
	.string "myself!$"
