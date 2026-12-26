@ SaffronCity_PokemonCenter_1F, ported from FireRed (porting/), one year later
SaffronCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SaffronCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_SAFFRON_CITY
	end

SaffronCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SAFFRON_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SaffronCity_PokemonCenter_1F_Text_Gentleman:
	.string "SILPH CO. has been taken again. It's a\n"
	.string "victim of its own fame.\p"
	.string "I heard their president let them in\n"
	.string "himself. They'd asked so nicely.$"

SaffronCity_PokemonCenter_1F_Text_GentlemanLater:
	.string "SILPH CO.'s shares went up this\n"
	.string "afternoon.\p"
	.string "Nobody knows what they're selling.\n"
	.string "They never do.$"

SaffronCity_PokemonCenter_1F_EventScript_Gentleman::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SaffronCity_PokemonCenter_1F_EventScript_GentlemanLater
	msgbox SaffronCity_PokemonCenter_1F_Text_Gentleman, MSGBOX_DEFAULT
	release
	end

SaffronCity_PokemonCenter_1F_EventScript_GentlemanLater::
	msgbox SaffronCity_PokemonCenter_1F_Text_GentlemanLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_PokemonCenter_1F_Text_Woman:
	.string "Shouldn't somebody call the police?\p"
	.string "…Well, we did. He's at the door with\n"
	.string "them. They're sharing an umbrella.$"

SaffronCity_PokemonCenter_1F_Text_WomanLater:
	.string "TEAM ROCKET took off! We can go out\n"
	.string "safely!\p"
	.string "…We could go out safely before, too. It\n"
	.string "was only a bit sad.$"

SaffronCity_PokemonCenter_1F_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SaffronCity_PokemonCenter_1F_EventScript_WomanLater
	msgbox SaffronCity_PokemonCenter_1F_Text_Woman, MSGBOX_DEFAULT
	release
	end

SaffronCity_PokemonCenter_1F_EventScript_WomanLater::
	msgbox SaffronCity_PokemonCenter_1F_Text_WomanLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_PokemonCenter_1F_Text_Youngster:
	.string "The four gates used to be the end of\n"
	.string "the world, when I was small.\p"
	.string "Then one day somebody let me through,\n"
	.string "and it was only more road.$"

SaffronCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox SaffronCity_PokemonCenter_1F_Text_Youngster, MSGBOX_NPC
	end

SaffronCity_PokemonCenter_1F_Text_PokemonJournalSabrina:
	.string "POKéMON JOURNAL\n"
	.string "Special feature on SABRINA.\p"
	.string "SABRINA bent her first spoon at the\n"
	.string "age of three. It was in the soup.\p"
	.string "“I knew how this interview would go,”\n"
	.string "she says. “But it's nice to have it.”$"

SaffronCity_PokemonCenter_1F_EventScript_PokemonJournalSabrina::
	msgbox SaffronCity_PokemonCenter_1F_Text_PokemonJournalSabrina, MSGBOX_SIGN
	end
