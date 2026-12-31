@ Vermilion City, ported from FireRed (porting/) one year later. The S.S. Anne docks here from Slateport, and Prof. Oak
@ meets the player on the pier (VAR_VERMILION_CITY_STATE). Routes 6 and 11 aren't ported yet, so guards close them.
VermilionCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VermilionCity_OnFrame
	.byte 0

VermilionCity_OnTransition:
	setflag FLAG_VISITED_VERMILION_CITY
	end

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
	setvar VAR_0x800A, 1
	goto Sevii_EventScript_Ferry

VermilionCity_EventScript_SailToSlateport::
	msgbox VermilionCity_Text_SailToSlateport, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VermilionCity_EventScript_StayInVermilion
	msgbox VermilionCity_Text_WelcomeAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 60
	warpsilent MAP_SLATEPORT_CITY_HARBOR, 8, 11
	waitstate
	release
	end

VermilionCity_EventScript_StayInVermilion::
	msgbox VermilionCity_Text_EnjoyYourStay, MSGBOX_DEFAULT
	msgbox Sevii_Text_NoPass, MSGBOX_DEFAULT
	release
	end

VermilionCity_EventScript_NorthGuard::
	msgbox VermilionCity_Text_NorthGuard, MSGBOX_NPC
	end

VermilionCity_EventScript_Woman::
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
	end

VermilionCity_EventScript_OldMan1::
	msgbox VermilionCity_Text_SSAnneIsBack, MSGBOX_NPC
	end

VermilionCity_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 0
	goto Sevii_EventScript_Ferry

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
	.string "OAK: Ah, there you are! Over here! You\n"
	.string "must be {PLAYER}! PROF. BIRCH writes to\l"
	.string "me about you all the time.\p"
	.string "My name is OAK. People affectionately\n"
	.string "refer to me as the POKéMON PROFESSOR!\p"
	.string "Welcome to KANTO, {PLAYER}! I'm so glad\n"
	.string "that you could come.$"

VermilionCity_Text_OakMetBefore:
	.string "OAK: {PLAYER}! Over here! It's good to\n"
	.string "see you again!\p"
	.string "The last time that we met, you'd just\n"
	.string "beaten my grandson. He still goes on\l"
	.string "about it, but I think that it's done him\l"
	.string "a lot of good!\p"
	.string "Welcome back to KANTO! And this time,\n"
	.string "you came in through the front door!$"

VermilionCity_Text_OakWouldYou:
	.string "OAK: Last year, I sent two children from\n"
	.string "PALLET TOWN out on a journey.\p"
	.string "One of them is the CHAMPION now, and\n"
	.string "he's far too busy to call his sister.\l"
	.string "The other one hasn't called at all, but\l"
	.string "then, he never was much of a talker!\p"
	.string "I'd asked them to help me make a\n"
	.string "complete guide to all the POKéMON in\l"
	.string "the world. That was my dream!\p"
	.string "I know that it's rather rude to ask a\n"
	.string "guest for something like this, but would\l"
	.string "you help an old man to finish it?$"

VermilionCity_Text_OakThanks:
	.string "OAK: …Thank you, {PLAYER}! You've made\n"
	.string "this old man very happy!$"

VermilionCity_Text_OakTakeOneAnyway:
	.string "OAK: Haha! That's an honest answer,\n"
	.string "and I respect that!\p"
	.string "But I've carried these heavy POKé\n"
	.string "BALLS all the way out here, so would you\l"
	.string "at least help me with one of them?$"

VermilionCity_Text_OakWhichStarter:
	.string "OAK: I've brought three POKéMON.\n"
	.string "Which one would you like to have?$"

VermilionCity_Text_ReceivedStarter:
	.string "{PLAYER} received {STR_VAR_2}\n"
	.string "from PROF. OAK!$"

VermilionCity_Text_OakNoRoom:
	.string "OAK: Oh, dear! You don't have any room\n"
	.string "for it, not even in your PC!\p"
	.string "Don't worry. I'll wait for you right\n"
	.string "here until you've made some space.$"

VermilionCity_Text_OakFarewell:
	.string "OAK: I'm sure that you two will get\n"
	.string "along very well!\p"
	.string "The GYM LEADER in this town, LT. SURGE,\n"
	.string "can be very loud, but don't let him\l"
	.string "scare you.\p"
	.string "And, {PLAYER}? If you ever happen to run\n"
	.string "into that quiet boy, RED…\p"
	.string "…No, never mind. I'm sure that he'll\n"
	.string "come home when he's ready.$"

VermilionCity_Text_SailToSlateport:
	.string "The S.S. ANNE is at your service!\p"
	.string "Shall we sail back to SLATEPORT\n"
	.string "CITY in HOENN?$"

VermilionCity_Text_WelcomeAboard:
	.string "Welcome aboard, {PLAYER}!\n"
	.string "Next stop, SLATEPORT CITY!$"

VermilionCity_Text_EnjoyYourStay:
	.string "Enjoy your stay in KANTO!$"

VermilionCity_Text_GrimerMultipliesInSludge:
	.string "We're careful about pollution\n"
	.string "here.\p"
	.string "We've heard GRIMER multiplies in\n"
	.string "toxic sludge.$"

VermilionCity_Text_SSAnneIsBack:
	.string "Did you see the S.S. ANNE moored in the\n"
	.string "harbor? I told everybody that she'd be\l"
	.string "back at about this time, and here she\l"
	.string "is!$"

VermilionCity_Text_BuildingOnThisLand:
	.string "I'm putting up a building on this plot\n"
	.string "of land. I own it all!\p"
	.string "My POKéMON is tamping the land to lay\n"
	.string "the foundation. It's been so thorough\l"
	.string "that we still haven't gotten around to\l"
	.string "the building!$"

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
	.string "The sleeping POKéMON on ROUTE 12 is no\n"
	.string "longer blocking the road.\p"
	.string "We'd like to thank the TRAINER who\n"
	.string "woke it up, but he left without telling\l"
	.string "us his name!\l"
	.string "VERMILION POLICE$"

VermilionCity_Text_PokemonFanClubSign:
	.string "POKéMON FAN CLUB\n"
	.string "All POKéMON fans welcome!$"

VermilionCity_Text_GymSign:
	.string "VERMILION CITY POKéMON GYM\n"
	.string "LEADER: LT. SURGE\p"
	.string "The Lightning American!$"

VermilionCity_Text_VermilionHarbor:
	.string "VERMILION HARBOR\p"
	.string "S.S. ANNE: SLATEPORT CITY\n"
	.string "SEAGALLOP: SEVII ISLANDS$"

VermilionCity_Text_NorthGuard:
	.string "ROUTE 6 is open again, kid! They\n"
	.string "finished repaving it.\p"
	.string "SAFFRON CITY's gate is still shut,\n"
	.string "though, so take the UNDERGROUND PATH\l"
	.string "if you're headed for CERULEAN.$"

VermilionCity_Text_Angler:
	.string "I've been fishing off this pier for\n"
	.string "thirty years, and I haven't caught a\l"
	.string "single thing yet!\p"
	.string "If you want to go somewhere by ship,\n"
	.string "talk to the sailor by the S.S. ANNE. He\l"
	.string "sells tickets for every trip there is,\l"
	.string "and he never stops talking about it!$"

VermilionCity_EventScript_Angler::
	msgbox VermilionCity_Text_Angler, MSGBOX_NPC
	end
