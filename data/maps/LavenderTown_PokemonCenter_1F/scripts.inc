@ LavenderTown_PokemonCenter_1F, ported from FireRed (porting/)
LavenderTown_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

LavenderTown_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_LAVENDER_TOWN
	end

LavenderTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_LAVENDER_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

LavenderTown_PokemonCenter_1F_EventScript_Gentleman::
	msgbox LavenderTown_PokemonCenter_1F_Text_RocketsDoAnythingForMoney, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_EventScript_Lass::
	msgbox LavenderTown_PokemonCenter_1F_Text_CubonesMotherKilledByRockets, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_EventScript_Youngster::
	msgbox LavenderTown_PokemonCenter_1F_Text_PeoplePayForCuboneSkulls, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_Text_RocketsDoAnythingForMoney:
	.string "TEAM ROCKET did terrible things in this\n"
	.string "town.\p"
	.string "People ask me if we've forgiven them.\p"
	.string "Nobody has ever come here to ask us to.$"

LavenderTown_PokemonCenter_1F_Text_CubonesMotherKilledByRockets:
	.string "Every week, somebody sends white\n"
	.string "flowers from CELADON CITY for the\l"
	.string "TOWER.\p"
	.string "There's never a card. They smell like a\n"
	.string "nap in the sun.$"

LavenderTown_PokemonCenter_1F_Text_PeoplePayForCuboneSkulls:
	.string "CUBONE wear skulls, right? People used\n"
	.string "to pay a lot for one.\p"
	.string "Last year, I would have told you how\n"
	.string "much.\p"
	.string "I'm not proud of that.$"

LavenderTown_PokemonCenter_1F_EventScript_BaldingMan::
	msgbox LavenderTown_PokemonCenter_1F_Text_BaldingMan, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_Text_BaldingMan:
	.string "I moved here from far away. So did MR.\n"
	.string "FUJI, I hear.\p"
	.string "He used to live on an island, with a\n"
	.string "friend. He doesn't like to talk about\l"
	.string "it.$"
