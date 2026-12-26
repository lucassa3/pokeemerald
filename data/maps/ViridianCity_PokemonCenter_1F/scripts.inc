@ ViridianCity_PokemonCenter_1F, ported from FireRed (porting/), one year later
ViridianCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

ViridianCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VIRIDIAN_CITY
	end

ViridianCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_VIRIDIAN_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

ViridianCity_PokemonCenter_1F_Text_Gentleman:
	.string "My POKéMON hasn't slept for a week. It\n"
	.string "lies there with its eyes open, looking\l"
	.string "east.\p"
	.string "The nurse says that they all do. She\n"
	.string "says they're perfectly healthy.$"

ViridianCity_PokemonCenter_1F_Text_GentlemanLater:
	.string "My POKéMON slept right through! It woke\n"
	.string "up hungry. It ate my breakfast, and\l"
	.string "I've never been so pleased.$"

ViridianCity_PokemonCenter_1F_EventScript_Gentleman::
	lock
	faceplayer
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 3, ViridianCity_PokemonCenter_1F_EventScript_GentlemanLater
	msgbox ViridianCity_PokemonCenter_1F_Text_Gentleman, MSGBOX_DEFAULT
	release
	end

ViridianCity_PokemonCenter_1F_EventScript_GentlemanLater::
	msgbox ViridianCity_PokemonCenter_1F_Text_GentlemanLater, MSGBOX_DEFAULT
	release
	end

ViridianCity_PokemonCenter_1F_Text_Boy:
	.string "There's a POKéMON CENTER in every\n"
	.string "town, and they never charge you\l"
	.string "anything.\p"
	.string "I asked the nurse why. She said, “Well,\n"
	.string "what would we charge?”$"

ViridianCity_PokemonCenter_1F_EventScript_Boy::
	msgbox ViridianCity_PokemonCenter_1F_Text_Boy, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_Text_Youngster:
	.string "I'm going to the LEAGUE! …Tomorrow.\p"
	.string "I've been going tomorrow since last\n"
	.string "spring.$"

ViridianCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox ViridianCity_PokemonCenter_1F_Text_Youngster, MSGBOX_NPC
	end
