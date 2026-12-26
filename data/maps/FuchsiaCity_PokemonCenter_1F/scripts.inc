@ FuchsiaCity_PokemonCenter_1F, ported from FireRed (porting/), one year later
FuchsiaCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FuchsiaCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_FUCHSIA_CITY
	end

FuchsiaCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FUCHSIA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FuchsiaCity_PokemonCenter_1F_Text_Man:
	.string "You can't become a good TRAINER with\n"
	.string "just one strong POKéMON.\p"
	.string "But raising many evenly is no easy task,\n"
	.string "either. I've got six. I've had to make\l"
	.string "a chart for the hugs.$"

FuchsiaCity_PokemonCenter_1F_EventScript_Man::
	msgbox FuchsiaCity_PokemonCenter_1F_Text_Man, MSGBOX_NPC
	end

FuchsiaCity_PokemonCenter_1F_Text_CooltrainerF:
	.string "There's a narrow trail west of\n"
	.string "VIRIDIAN CITY that goes to the\l"
	.string "POKéMON LEAGUE.\p"
	.string "VIRIDIAN's GYM has been dark for\n"
	.string "years. They say somebody's been in to\l"
	.string "sweep.$"

FuchsiaCity_PokemonCenter_1F_Text_CooltrainerFLater:
	.string "TEAM ROCKET walked out of SILPH CO. on\n"
	.string "their own feet, I heard.\p"
	.string "They say VIRIDIAN's GYM had a light on\n"
	.string "last night. It's been dark for years.$"

FuchsiaCity_PokemonCenter_1F_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, FuchsiaCity_PokemonCenter_1F_EventScript_CooltrainerFLater
	msgbox FuchsiaCity_PokemonCenter_1F_Text_CooltrainerF, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_PokemonCenter_1F_EventScript_CooltrainerFLater::
	msgbox FuchsiaCity_PokemonCenter_1F_Text_CooltrainerFLater, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_PokemonCenter_1F_Text_Youngster:
	.string "If you're working on a POKéDEX, visit\n"
	.string "the SAFARI ZONE. All sorts of rare\l"
	.string "POKéMON live there.\p"
	.string "Bring a {POKEBLOCK}. It's only polite.$"

FuchsiaCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox FuchsiaCity_PokemonCenter_1F_Text_Youngster, MSGBOX_NPC
	end
