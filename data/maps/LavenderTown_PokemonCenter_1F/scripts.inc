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
	.string "People sometimes ask me if we've\n"
	.string "forgiven them, but not one of them has\l"
	.string "ever come back here to say sorry.$"

LavenderTown_PokemonCenter_1F_Text_CubonesMotherKilledByRockets:
	.string "Every week, somebody in CELADON CITY\n"
	.string "sends white flowers for the TOWER.\p"
	.string "There's never a card with them, but\n"
	.string "they smell so nice that they always\l"
	.string "make me sleepy!$"

LavenderTown_PokemonCenter_1F_Text_PeoplePayForCuboneSkulls:
	.string "You know how CUBONE wear skulls, right?\n"
	.string "People used to pay a lot of money for\l"
	.string "one.\p"
	.string "I know exactly how much, because I used\n"
	.string "to sell them. I'm really ashamed of\l"
	.string "that now.$"

LavenderTown_PokemonCenter_1F_EventScript_BaldingMan::
	msgbox LavenderTown_PokemonCenter_1F_Text_BaldingMan, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_Text_BaldingMan:
	.string "I moved here from far away, and I hear\n"
	.string "that MR. FUJI did, too.\p"
	.string "They say that he used to live on an\n"
	.string "island with a friend of his, but he\l"
	.string "doesn't like to talk about it.$"
