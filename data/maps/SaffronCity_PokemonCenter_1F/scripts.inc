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
	.string "TEAM ROCKET has taken over SILPH CO.\n"
	.string "again! It's become a victim of its own\l"
	.string "fame.\p"
	.string "And I hear that it was their own\n"
	.string "PRESIDENT who let them in, because\l"
	.string "they'd asked him so nicely!$"

SaffronCity_PokemonCenter_1F_Text_GentlemanLater:
	.string "SILPH CO.'s shares went up this\n"
	.string "afternoon! They must be selling\l"
	.string "something new, but nobody seems to\l"
	.string "know what it is.$"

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
	.string "…Well, we did, and one of them came right\n"
	.string "away. But it was raining, so now he's\l"
	.string "just standing at the door with the\l"
	.string "ROCKETS and sharing his umbrella!$"

SaffronCity_PokemonCenter_1F_Text_WomanLater:
	.string "TEAM ROCKET took off! We can go out\n"
	.string "safely again! That's great!\p"
	.string "…To be honest, they never really\n"
	.string "bothered anybody this time. I almost\l"
	.string "felt a little sorry for them!$"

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
	.string "Special Feature: GYM LEADER SABRINA!\p"
	.string "“SABRINA bent her very first spoon\n"
	.string "when she was three years old, and she\l"
	.string "was still eating soup with it! She told\l"
	.string "our reporter that she already knew\l"
	.string "everything he was going to ask her.”$"

SaffronCity_PokemonCenter_1F_EventScript_PokemonJournalSabrina::
	msgbox SaffronCity_PokemonCenter_1F_Text_PokemonJournalSabrina, MSGBOX_SIGN
	end
