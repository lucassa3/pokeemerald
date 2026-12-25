@ Vermilion City, ported from FireRed (porting/) one year later. The S.S. Anne docks here from Slateport, and Prof. Oak
@ meets the player on the pier (VAR_VERMILION_CITY_STATE). Routes 6 and 11 aren't ported yet, so guards close them.
VermilionCity_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VermilionCity_OnFrame
	.byte 0

VermilionCity_OnFrame:
	map_script_2 VAR_VERMILION_CITY_STATE, 1, VermilionCity_EventScript_OakWelcome
	.2byte 0

@ The player has just come off the ship, at (23, 34). Oak is at (23, 30)
VermilionCity_EventScript_OakWelcome::
	lockall
	setrespawn HEAL_LOCATION_VERMILION_CITY
	applymovement LOCALID_PLAYER, VermilionCity_Movement_PlayerLeaveShip
	waitmovement 0
	delay 20
	playse SE_PIN
	applymovement LOCALID_VERMILION_OAK, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_VERMILION_OAK, Common_Movement_Delay48
	waitmovement 0
	call_if_unset FLAG_RECEIVED_KANTO_STARTER, VermilionCity_EventScript_OakIntroduction
	call_if_set FLAG_RECEIVED_KANTO_STARTER, VermilionCity_EventScript_OakMetBefore
	msgbox VermilionCity_Text_OakWouldYou, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, VermilionCity_EventScript_OakThanks
	call_if_eq VAR_RESULT, NO, VermilionCity_EventScript_OakTakeOneAnyway
	setvar VAR_VERMILION_CITY_STATE, 2
	goto VermilionCity_EventScript_OakGiveStarter
	end

VermilionCity_EventScript_OakIntroduction::
	msgbox VermilionCity_Text_OakIntroduction, MSGBOX_DEFAULT
	return

@ He walked the player to the Hall of Fame in PokemonLeague_ChampionsRoom
VermilionCity_EventScript_OakMetBefore::
	msgbox VermilionCity_Text_OakMetBefore, MSGBOX_DEFAULT
	return

VermilionCity_EventScript_OakThanks::
	msgbox VermilionCity_Text_OakThanks, MSGBOX_DEFAULT
	return

VermilionCity_EventScript_OakTakeOneAnyway::
	msgbox VermilionCity_Text_OakTakeOneAnyway, MSGBOX_DEFAULT
	return

@ Oak only stays on the pier if there was no room for the starter
VermilionCity_EventScript_Oak::
	lockall
	applymovement LOCALID_VERMILION_OAK, Common_Movement_FacePlayer
	waitmovement 0
	goto VermilionCity_EventScript_OakGiveStarter
	end

VermilionCity_EventScript_OakGiveStarter::
	message VermilionCity_Text_OakWhichStarter
	waitmessage
	multichoice 18, 6, MULTI_KANTO_STARTER, TRUE
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_BULBASAUR
	call_if_eq VAR_RESULT, 1, KantoLeague_EventScript_ChooseCharmander
	call_if_eq VAR_RESULT, 2, KantoLeague_EventScript_ChooseSquirtle
	givemon VAR_TEMP_TRANSFERRED_SPECIES, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, VermilionCity_EventScript_StarterToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, VermilionCity_EventScript_StarterToPC
	msgbox VermilionCity_Text_OakNoRoom, MSGBOX_DEFAULT
	releaseall
	end

VermilionCity_EventScript_StarterToParty::
	call VermilionCity_EventScript_ReceivedStarterFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VermilionCity_EventScript_ReceivedStarter
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto VermilionCity_EventScript_ReceivedStarter

VermilionCity_EventScript_StarterToPC::
	call VermilionCity_EventScript_ReceivedStarterFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto VermilionCity_EventScript_ReceivedStarter

VermilionCity_EventScript_ReceivedStarterFanfare::
	bufferspeciesname STR_VAR_2, VAR_TEMP_TRANSFERRED_SPECIES
	playfanfare MUS_OBTAIN_ITEM
	message VermilionCity_Text_ReceivedStarter
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	return

VermilionCity_EventScript_ReceivedStarter::
	setflag FLAG_RECEIVED_OAKS_KANTO_STARTER
	copyvar VAR_OAKS_KANTO_STARTER, VAR_TEMP_TRANSFERRED_SPECIES
	msgbox VermilionCity_Text_OakFarewell, MSGBOX_DEFAULT
	closemessage
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, 31, VermilionCity_EventScript_OakWalksOff
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_VERMILION_OAK
	fadescreen FADE_FROM_BLACK
	releaseall
	end

VermilionCity_EventScript_OakWalksOff::
	applymovement LOCALID_VERMILION_OAK, VermilionCity_Movement_OakWalksOff
	waitmovement 0
	removeobject LOCALID_VERMILION_OAK
	releaseall
	end

VermilionCity_Movement_PlayerLeaveShip:
	walk_up
	walk_up
	walk_up
	step_end

VermilionCity_Movement_OakWalksOff:
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

VermilionCity_EventScript_FerrySailor::
	lock
	faceplayer
	msgbox VermilionCity_Text_SailToSlateport, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VermilionCity_EventScript_StayInVermilion
	msgbox VermilionCity_Text_WelcomeAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 60
	warpsilent MAP_SLATEPORT_CITY_HARBOR, 12, 12
	waitstate
	release
	end

VermilionCity_EventScript_StayInVermilion::
	msgbox VermilionCity_Text_EnjoyYourStay, MSGBOX_DEFAULT
	release
	end

VermilionCity_EventScript_NorthRoadClosed::
	lockall
	msgbox VermilionCity_Text_Route6Closed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, VermilionCity_Movement_StepDown
	waitmovement 0
	releaseall
	end

VermilionCity_EventScript_EastRoadClosed::
	lockall
	msgbox VermilionCity_Text_Route11Closed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, VermilionCity_Movement_StepLeft
	waitmovement 0
	releaseall
	end

@ The water beside the road, so the player can't surf around the guard
VermilionCity_EventScript_EastWaterClosed::
	lockall
	msgbox VermilionCity_Text_Route11ClosedBySea, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, VermilionCity_Movement_StepLeft
	waitmovement 0
	releaseall
	end

VermilionCity_Movement_StepDown:
	walk_down
	step_end

VermilionCity_Movement_StepLeft:
	walk_left
	step_end

VermilionCity_EventScript_NorthGuard::
	msgbox VermilionCity_Text_Route6Closed, MSGBOX_NPC
	end

VermilionCity_EventScript_EastGuard::
	msgbox VermilionCity_Text_Route11Closed, MSGBOX_NPC
	end

VermilionCity_EventScript_Woman::
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
	end

VermilionCity_EventScript_OldMan1::
	msgbox VermilionCity_Text_SSAnneIsBack, MSGBOX_NPC
	end

VermilionCity_EventScript_Sailor::
	msgbox VermilionCity_Text_SSAnneNowSailsToHoenn, MSGBOX_NPC
	end

VermilionCity_EventScript_OldMan2::
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
	end

VermilionCity_EventScript_Machop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox VermilionCity_Text_Machop, MSGBOX_DEFAULT
	waitmoncry
	msgbox VermilionCity_Text_MachopStompingLandFlat, MSGBOX_DEFAULT
	release
	end

VermilionCity_EventScript_CitySign::
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
	end

VermilionCity_EventScript_SnorlaxNotice::
	msgbox VermilionCity_Text_SnorlaxNotice, MSGBOX_SIGN
	end

VermilionCity_EventScript_PokemonFanClubSign::
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
	end

VermilionCity_EventScript_GymSign::
	msgbox VermilionCity_Text_GymSign, MSGBOX_SIGN
	end

VermilionCity_EventScript_HarborSign::
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
	end

VermilionCity_Text_OakIntroduction:
	.string "OAK: Ah! Over here! Over here!\p"
	.string "You must be {PLAYER}.\n"
	.string "BIRCH writes about you often.\p"
	.string "My name is OAK. People call me\n"
	.string "the POKéMON PROF!\p"
	.string "Welcome to KANTO, {PLAYER}.\n"
	.string "I'm so glad you came.$"

VermilionCity_Text_OakMetBefore:
	.string "OAK: {PLAYER}! Over here!\p"
	.string "The last time we met, you had\n"
	.string "just beaten my grandson.\p"
	.string "He's still going on about it.\n"
	.string "It has been good for him.\p"
	.string "Welcome back to KANTO.\n"
	.string "The proper way in, this time!$"

VermilionCity_Text_OakWouldYou:
	.string "OAK: I sent two children out from\n"
	.string "PALLET TOWN last year.\p"
	.string "One is the CHAMPION now. He's far\n"
	.string "too busy to call his sister.\p"
	.string "The other hasn't called at all.\n"
	.string "But then, he never was a talker.\p"
	.string "I'd asked them to finish something\n"
	.string "for me.\p"
	.string "A guide to every POKéMON in the\n"
	.string "world. That was my dream.\p"
	.string "It's rather rude to hand an old\n"
	.string "man's dream to a guest.\p"
	.string "But… Would you?$"

VermilionCity_Text_OakThanks:
	.string "OAK: …Thank you, {PLAYER}.\p"
	.string "You've made an old man very happy\n"
	.string "on a very windy pier.$"

VermilionCity_Text_OakTakeOneAnyway:
	.string "OAK: Haha! An honest answer!\n"
	.string "I respect it.\p"
	.string "But I've carried these all the way\n"
	.string "here. You'll help me with that?$"

VermilionCity_Text_OakWhichStarter:
	.string "OAK: Three POKéMON. Please take\n"
	.string "one along. Which will it be?$"

VermilionCity_Text_ReceivedStarter:
	.string "{PLAYER} received {STR_VAR_2}\n"
	.string "from PROF. OAK!$"

VermilionCity_Text_OakNoRoom:
	.string "OAK: Oh, dear. You have no room\n"
	.string "for it, not even in your PC.\p"
	.string "I'll wait right here.\n"
	.string "I have my hat to hold on to.$"

VermilionCity_Text_OakFarewell:
	.string "OAK: Be good to each other.\p"
	.string "The GYM LEADER here, LT. SURGE, is\n"
	.string "loud. Don't let it scare you.\p"
	.string "And, {PLAYER}?\p"
	.string "If you ever cross paths with that\n"
	.string "quiet boy of mine…\p"
	.string "…No. Never mind.\n"
	.string "He'll come home when he's ready.$"

VermilionCity_Text_SailToSlateport:
	.string "The S.S. ANNE is at your service!\p"
	.string "Shall we sail back to SLATEPORT\n"
	.string "CITY in HOENN?$"

VermilionCity_Text_WelcomeAboard:
	.string "Welcome aboard, {PLAYER}!\n"
	.string "Next stop, SLATEPORT CITY!$"

VermilionCity_Text_EnjoyYourStay:
	.string "Enjoy your stay in KANTO!$"

VermilionCity_Text_Route6Closed:
	.string "Hold it, kid! ROUTE 6 is closed.\p"
	.string "They're repaving it, all the way\n"
	.string "up to SAFFRON CITY.\p"
	.string "It was supposed to be finished\n"
	.string "last year…$"

VermilionCity_Text_Route11Closed:
	.string "Sorry! ROUTE 11 is closed.\p"
	.string "DIGLETT have dug up the road.\n"
	.string "We fill in one hole…\p"
	.string "…And three of them come up to\n"
	.string "thank us.$"

VermilionCity_Text_Route11ClosedBySea:
	.string "Hey! I can see you out there!\p"
	.string "ROUTE 11 is closed.\n"
	.string "That goes for swimmers, too!$"

VermilionCity_Text_GrimerMultipliesInSludge:
	.string "We're careful about pollution\n"
	.string "here.\p"
	.string "We've heard GRIMER multiplies in\n"
	.string "toxic sludge.$"

VermilionCity_Text_SSAnneIsBack:
	.string "Did you see the S.S. ANNE moored\n"
	.string "in the harbor?\p"
	.string "I said she'd be back about this\n"
	.string "time, and here she is.\p"
	.string "It's nice when something comes\n"
	.string "back the way it said it would.$"

VermilionCity_Text_SSAnneNowSailsToHoenn:
	.string "The S.S. ANNE is a famous luxury\n"
	.string "cruise ship.\p"
	.string "She used to visit us once a year.\n"
	.string "Now she sails to HOENN and back!$"

VermilionCity_Text_BuildingOnThisLand:
	.string "I'm putting up a building on this\n"
	.string "plot of land. I own it all.\p"
	.string "My POKéMON has been tamping the\n"
	.string "land for a whole year now.\p"
	.string "It's coming along beautifully!$"

VermilionCity_Text_Machop:
	.string "MACHOP: Guoh! Gogogoh!$"

VermilionCity_Text_MachopStompingLandFlat:
	.string "A MACHOP is stomping the land\n"
	.string "flat. It's very flat already.$"

VermilionCity_Text_CitySign:
	.string "VERMILION CITY\n"
	.string "The Port of Exquisite Sunsets$"

VermilionCity_Text_SnorlaxNotice:
	.string "NOTICE!\p"
	.string "The sleeping POKéMON on ROUTE 12\n"
	.string "is no longer blocking the road.\p"
	.string "We don't know who to thank.\n"
	.string "He didn't leave his name.\p"
	.string "VERMILION POLICE$"

VermilionCity_Text_PokemonFanClubSign:
	.string "POKéMON FAN CLUB\n"
	.string "All POKéMON fans welcome!$"

VermilionCity_Text_GymSign:
	.string "VERMILION CITY POKéMON GYM\n"
	.string "LEADER: LT. SURGE\p"
	.string "The Lightning American!$"

VermilionCity_Text_VermilionHarbor:
	.string "VERMILION HARBOR$"
