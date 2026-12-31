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
	.string "My POKéMON hasn't slept for a whole\n"
	.string "week! It just lies there with its eyes\l"
	.string "open and looks over to the east.\p"
	.string "The nurse told me that all of the\n"
	.string "POKéMON here are doing that, but she\l"
	.string "can't find anything wrong with them.$"

ViridianCity_PokemonCenter_1F_Text_GentlemanLater:
	.string "My POKéMON finally slept through the\n"
	.string "whole night! It was so hungry when it\l"
	.string "woke up that it ate my breakfast, too,\l"
	.string "but I was just happy to see it feeling\l"
	.string "better!$"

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
	.string "anything!\p"
	.string "I asked the nurse how that works, and\n"
	.string "she told me that she'd never even\l"
	.string "thought about it!$"

ViridianCity_PokemonCenter_1F_EventScript_Boy::
	msgbox ViridianCity_PokemonCenter_1F_Text_Boy, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_Text_Youngster:
	.string "I'm going to go and challenge the\n"
	.string "POKéMON LEAGUE tomorrow!\p"
	.string "…Well, I've been saying that every day\n"
	.string "since the spring, but this time I really\l"
	.string "mean it!$"

ViridianCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox ViridianCity_PokemonCenter_1F_Text_Youngster, MSGBOX_NPC
	end
