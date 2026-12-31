@ SevenIsland_PokemonCenter_1F, ported from FireRed (porting/)
SevenIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SevenIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_SEVEN_ISLAND
	end

SevenIsland_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SEVEN_ISLAND_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SevenIsland_PokemonCenter_1F_EventScript_OldMan::
	msgbox SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Sailor::
	msgbox SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Beauty::
	msgbox SevenIsland_PokemonCenter_1F_Text_Beauty, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections:
	.string "On this island, different events\n"
	.string "occur depending on connections.\p"
	.string "What are those connections?\p"
	.string "They are for you to discover on\n"
	.string "your own.$"

SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere:
	.string "Did you ride a SEAGALLOP ferry\n"
	.string "to get here?\p"
	.string "There are at least ten of those\n"
	.string "high-speed ships.\p"
	.string "I don't know where they all go,\n"
	.string "though.$"

SevenIsland_PokemonCenter_1F_Text_CheckOutTrainerTower:
	.string "If you're confident, you should\n"
	.string "check out TRAINER TOWER.$"

SevenIsland_PokemonCenter_1F_Text_PokemonJournal:
	.string "POKéMON JOURNAL\p"
	.string "Special feature:\n"
	.string "AGATHA of the ELITE FOUR!\p"
	.string "“I'll retire on the day that somebody\n"
	.string "makes me,” she says, “so bring them\l"
	.string "here and let them try!”$"

SevenIsland_PokemonCenter_1F_EventScript_PokemonJournal::
	msgbox SevenIsland_PokemonCenter_1F_Text_PokemonJournal, MSGBOX_SIGN
	end

SevenIsland_PokemonCenter_1F_Text_Beauty:
	.string "I'm going to see the old woman up the\n"
	.string "road. I heard that she tells fortunes!\p"
	.string "…Oh, she doesn't? She only asks you\n"
	.string "what you want? That sounds even\l"
	.string "harder!$"
