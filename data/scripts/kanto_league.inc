@ Kanto's Pokemon League, at the end of Kanto's story: the Indigo Plateau's Elite Four, Blue, and Red at the summit of
@ Mt. Pyre once Blue has been beaten.

@ Started by ShouldDoScottGoodLuckCall (src/field_specials.c)
KantoLeague_EventScript_ScottCall::
	lockall
	pokenavcall KantoLeague_Text_ScottCall
	waitmessage
	setflag FLAG_SCOTT_WISHED_GOOD_LUCK
	releaseall
	end

@ Indigo Plateau's Elite Four rooms (data/maps/PokemonLeague_*), as in FireRed: walking in closes the entry behind
@ the player, beating the room's trainer opens the door to the next one
KantoLeague_EventScript_EnterRoom::
	applymovement LOCALID_PLAYER, KantoLeague_Movement_WalkUp5
	waitmovement 0
	setflag FLAG_TEMP_2
	playse SE_UNLOCK
	call KantoLeague_EventScript_CloseEntry
	special DrawWholeMapView
	return

KantoLeague_EventScript_OpenDoor::
	applymovement LOCALID_PLAYER, Common_Movement_Delay32
	waitmovement 0
	playse SE_DOOR
	call KantoLeague_EventScript_SetDoorOpen
	special DrawWholeMapView
	setflag FLAG_TEMP_4
	return

KantoLeague_EventScript_SetDoorOpen::
	setmetatile 6, 1, METATILE_FrlgPokemonLeague_Door_Top_Open, TRUE
	setmetatile 6, 2, METATILE_FrlgPokemonLeague_Door_Mid_Open, FALSE
	return

KantoLeague_EventScript_CloseEntry::
	setmetatile 5, 11, METATILE_FrlgPokemonLeague_Entry_TopLeft_Closed, TRUE
	setmetatile 6, 11, METATILE_FrlgPokemonLeague_Entry_TopMid_Closed, TRUE
	setmetatile 7, 11, METATILE_FrlgPokemonLeague_Entry_TopRight_Closed, TRUE
	setmetatile 5, 12, METATILE_FrlgPokemonLeague_Entry_BottomLeft_Closed, TRUE
	setmetatile 6, 12, METATILE_FrlgPokemonLeague_Entry_BottomMid_Closed, TRUE
	setmetatile 7, 12, METATILE_FrlgPokemonLeague_Entry_BottomRight_Closed, TRUE
	return

KantoLeague_Movement_WalkUp5:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

@ Blue's team counters the player's Hoenn starter, like the rival in FireRed
KantoLeague_EventScript_BattleBlue::
	switch VAR_STARTER_MON
	case 1, KantoLeague_EventScript_BattleBlueBlastoise
	case 2, KantoLeague_EventScript_BattleBlueVenusaur
	trainerbattle_no_intro TRAINER_BLUE_EXHIBITION_CHARIZARD, KantoLeague_Text_BlueDefeat
	return

KantoLeague_EventScript_BattleBlueBlastoise::
	trainerbattle_no_intro TRAINER_BLUE_EXHIBITION_BLASTOISE, KantoLeague_Text_BlueDefeat
	return

KantoLeague_EventScript_BattleBlueVenusaur::
	trainerbattle_no_intro TRAINER_BLUE_EXHIBITION_VENUSAUR, KantoLeague_Text_BlueDefeat
	return

@ First win against Blue: Professor Oak's Kanto starters, one per save. If the party and PC are both full the flag
@ stays unset and Blue offers again next time.
KantoLeague_EventScript_BlueGiveStarter::
	goto_if_unset FLAG_RECEIVED_OAKS_KANTO_STARTER, KantoLeague_EventScript_BlueOffersStarters
	goto_if_unset FLAG_RECEIVED_DAISYS_KANTO_STARTER, KantoLeague_EventScript_BlueOffersStarters
	msgbox KantoLeague_Text_BlueLastStarter, MSGBOX_DEFAULT
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_BULBASAUR
	call_if_eq VAR_OAKS_KANTO_STARTER, SPECIES_BULBASAUR, KantoLeague_EventScript_ChooseCharmander
	call_if_eq VAR_DAISYS_KANTO_STARTER, SPECIES_BULBASAUR, KantoLeague_EventScript_ChooseCharmander
	goto_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_BULBASAUR, KantoLeague_EventScript_GiveStarter
	call_if_eq VAR_OAKS_KANTO_STARTER, SPECIES_CHARMANDER, KantoLeague_EventScript_ChooseSquirtle
	call_if_eq VAR_DAISYS_KANTO_STARTER, SPECIES_CHARMANDER, KantoLeague_EventScript_ChooseSquirtle
	goto KantoLeague_EventScript_GiveStarter

KantoLeague_EventScript_BlueOffersStarters::
	msgbox KantoLeague_Text_BlueOfferStarter, MSGBOX_DEFAULT
	message KantoLeague_Text_BlueWhichStarter
	waitmessage
	multichoice 18, 6, MULTI_KANTO_STARTER, TRUE
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_BULBASAUR
	call_if_eq VAR_RESULT, 1, KantoLeague_EventScript_ChooseCharmander
	call_if_eq VAR_RESULT, 2, KantoLeague_EventScript_ChooseSquirtle
KantoLeague_EventScript_GiveStarter::
	givemon VAR_TEMP_TRANSFERRED_SPECIES, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, KantoLeague_EventScript_StarterToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, KantoLeague_EventScript_StarterToPC
	msgbox gText_NoMoreRoomForPokemon, MSGBOX_DEFAULT
	return

KantoLeague_EventScript_ChooseCharmander::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHARMANDER
	return

KantoLeague_EventScript_ChooseSquirtle::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SQUIRTLE
	return

KantoLeague_EventScript_StarterToParty::
	call KantoLeague_EventScript_ReceivedStarterFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KantoLeague_EventScript_ReceivedStarter
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto KantoLeague_EventScript_ReceivedStarter

KantoLeague_EventScript_StarterToPC::
	call KantoLeague_EventScript_ReceivedStarterFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto KantoLeague_EventScript_ReceivedStarter

KantoLeague_EventScript_ReceivedStarterFanfare::
	bufferspeciesname STR_VAR_2, VAR_TEMP_TRANSFERRED_SPECIES
	playfanfare MUS_OBTAIN_ITEM
	message KantoLeague_Text_ReceivedStarter
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	return

KantoLeague_EventScript_ReceivedStarter::
	setflag FLAG_RECEIVED_KANTO_STARTER
	msgbox KantoLeague_Text_BlueTakeCareOfIt, MSGBOX_DEFAULT
	return

@ Mt. Pyre summit: Red appears once Blue has been beaten in any of his three teams, and can be fought any time
KantoLeague_EventScript_SetupMtPyreRed::
	setflag FLAG_HIDE_MT_PYRE_SUMMIT_RED
	goto_if_defeated TRAINER_BLUE_EXHIBITION_CHARIZARD, KantoLeague_EventScript_ShowMtPyreRed
	goto_if_defeated TRAINER_BLUE_EXHIBITION_BLASTOISE, KantoLeague_EventScript_ShowMtPyreRed
	goto_if_defeated TRAINER_BLUE_EXHIBITION_VENUSAUR, KantoLeague_EventScript_ShowMtPyreRed
	return

KantoLeague_EventScript_ShowMtPyreRed::
	clearflag FLAG_HIDE_MT_PYRE_SUMMIT_RED
	return

MtPyre_Summit_EventScript_Red::
	lock
	faceplayer
	goto_if_set FLAG_DELIVERED_LETTER_TO_RED, KantoLeague_EventScript_RedKnowsPlayer
	checkitem ITEM_LETTER_TO_RED
	goto_if_eq VAR_RESULT, TRUE, KantoLeague_EventScript_RedLetter
KantoLeague_EventScript_RedKnowsPlayer::
	goto_if_defeated TRAINER_RED_EXHIBITION, KantoLeague_EventScript_RedRematch
	msgbox KantoLeague_Text_RedFirstMeeting, MSGBOX_DEFAULT
	goto KantoLeague_EventScript_RedAskBattle
	end

@ The letter from Red's mother, in Pallet Town
KantoLeague_EventScript_RedLetter::
	msgbox KantoLeague_Text_RedRematch, MSGBOX_DEFAULT
	msgbox KantoLeague_Text_RedHeldOut, MSGBOX_DEFAULT
	closemessage
	delay 60
	msgbox KantoLeague_Text_RedLooked, MSGBOX_DEFAULT
	closemessage
	delay 90
	msgbox KantoLeague_Text_RedRead, MSGBOX_DEFAULT
	closemessage
	delay 120
	msgbox KantoLeague_Text_RedReadAgain, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeitem ITEM_LETTER_TO_RED
	setflag FLAG_DELIVERED_LETTER_TO_RED
	msgbox KantoLeague_Text_RedTucked, MSGBOX_DEFAULT
	goto KantoLeague_EventScript_RedAskBattle
	end

KantoLeague_EventScript_RedRematch::
	msgbox KantoLeague_Text_RedRematch, MSGBOX_DEFAULT
KantoLeague_EventScript_RedAskBattle::
	msgbox KantoLeague_Text_RedAskBattle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KantoLeague_EventScript_RedDeclined
	msgbox KantoLeague_Text_RedIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_RED_EXHIBITION, KantoLeague_Text_RedDefeat
	msgbox KantoLeague_Text_RedPostBattle, MSGBOX_DEFAULT
	release
	end

KantoLeague_EventScript_RedDeclined::
	msgbox KantoLeague_Text_RedDeclined, MSGBOX_DEFAULT
	release
	end

KantoLeague_Text_LoreleiIntro:
	.string "Welcome to the POKéMON LEAGUE.\n"
	.string "You've come a long way from HOENN.\p"
	.string "I am LORELEI of KANTO's\n"
	.string "ELITE FOUR.\p"
	.string "No one can best me when it comes\n"
	.string "to icy POKéMON.\p"
	.string "Once your POKéMON are frozen\n"
	.string "solid, they're at my mercy.\p"
	.string "Hahaha!\n"
	.string "Are you ready?$"

KantoLeague_Text_LoreleiDefeat:
	.string "You're better than I thought!$"

KantoLeague_Text_LoreleiPostBattle:
	.string "Go on ahead.\p"
	.string "You've only had a taste of the\n"
	.string "KANTO ELITE FOUR's power!$"

KantoLeague_Text_BrunoIntro:
	.string "I am BRUNO of the ELITE FOUR!\p"
	.string "Through rigorous training, people and\n"
	.string "POKéMON grow stronger without limit.\p"
	.string "You walked here, over that mountain. I\n"
	.string "heard your footsteps. They were good\l"
	.string "footsteps.\p"
	.string "{PLAYER}! We will grind you down with our\n"
	.string "superior power!\p"
	.string "Hoo hah!$"

KantoLeague_Text_BrunoDefeat:
	.string "Why? How could I lose?$"

KantoLeague_Text_BrunoPostBattle:
	.string "My job is done.\n"
	.string "Go face your next challenge!$"

KantoLeague_Text_AgathaIntro:
	.string "I am AGATHA of the ELITE FOUR.\p"
	.string "So you're HOENN's CHAMPION?\n"
	.string "You look like a child to me.\p"
	.string "OAK sent his regards. Hmph!\n"
	.string "He should come battle himself.\p"
	.string "POKéMON are for battling!\p"
	.string "{PLAYER}! I'll show you how a real\n"
	.string "TRAINER battles!$"

KantoLeague_Text_AgathaDefeat:
	.string "Oh, my!\n"
	.string "You're something special, child!$"

KantoLeague_Text_AgathaPostBattle:
	.string "You win! I see what the old fool saw in\n"
	.string "you now.\p"
	.string "Don't you tell him that I said so.\p"
	.string "I have nothing else to say. Run along\n"
	.string "now, child!$"

KantoLeague_Text_LanceIntro:
	.string "Ah! So you're {PLAYER}.\p"
	.string "I lead KANTO's ELITE FOUR.\n"
	.string "You can call me LANCE the dragon\l"
	.string "TRAINER.\p"
	.string "Dragons are mythical POKéMON.\n"
	.string "Their powers are superior.\p"
	.string "They're virtually indestructible.\n"
	.string "There's no being clever with them.\p"
	.string "Well, are you ready to lose?$"

KantoLeague_Text_LanceDefeat:
	.string "That's it! I hate to admit it,\n"
	.string "but you are a POKéMON master!$"

KantoLeague_Text_LancePostBattle:
	.string "I still can't believe my dragons lost to\n"
	.string "you, {PLAYER}!\p"
	.string "The CHAMPION is waiting beyond that\n"
	.string "door.\p"
	.string "BLUE has been in there since six\n"
	.string "o'clock this morning. Do look surprised.$"

KantoLeague_Text_BlueIntro:
	.string "BLUE: What? {PLAYER}! What a surprise to\n"
	.string "see you here!\p"
	.string "…How was that? I practiced.\p"
	.string "You came all the way through KANTO.\n"
	.string "Every GYM. Even that one.\p"
	.string "Well, this is the last room. I won this\n"
	.string "seat back, fair and square, and I'm not\l"
	.string "losing it to some kid from HOENN!\p"
	.string "{PLAYER}! Do you know what that means?\p"
	.string "I'm the most powerful TRAINER in the\n"
	.string "world!$"

KantoLeague_Text_BlueDefeat:
	.string "NO! That can't be!\n"
	.string "You beat my best!$"

KantoLeague_Text_BluePostBattle:
	.string "BLUE: Why? Why did I lose?\p"
	.string "I never made any mistakes raising\n"
	.string "my POKéMON…\p"
	.string "Darn it! You're the real deal,\n"
	.string "{PLAYER}.$"

KantoLeague_Text_BlueOfferStarter:
	.string "BLUE: Oh, before I forget…\p"
	.string "Gramps asked me to give these to\n"
	.string "the TRAINER from HOENN.\p"
	.string "Pick one. Don't make me regret it.$"

KantoLeague_Text_BlueWhichStarter:
	.string "Which POKéMON will you take?$"

KantoLeague_Text_ReceivedStarter:
	.string "{PLAYER} received {STR_VAR_2}\n"
	.string "from BLUE!$"

KantoLeague_Text_BlueTakeCareOfIt:
	.string "BLUE: Raise it well. Gramps will\n"
	.string "want to hear all about it.$"

KantoLeague_Text_BlueRedHint:
	.string "BLUE: …You know, RED isn't here.\n"
	.string "He left for HOENN a while back.\p"
	.string "Didn't say a word, as usual.\p"
	.string "Last I heard, he was on some\n"
	.string "mountain there where POKéMON are\l"
	.string "laid to rest.\p"
	.string "If you think you're the best,\n"
	.string "go find him.$"

KantoLeague_Text_OakPlayer:
	.string "OAK: {PLAYER}!$"

KantoLeague_Text_OakCongratulations:
	.string "OAK: You've done it! All the way from\n"
	.string "the harbor in VERMILION to this room!\p"
	.string "You beat KANTO's ELITE FOUR, and my\n"
	.string "grandson BLUE as well!\p"
	.string "Sincerely, congratulations!\p"
	.string "You and your POKéMON have a bond few\n"
	.string "TRAINERS ever reach.$"

KantoLeague_Text_OakDisappointedInBlue:
	.string "OAK: BLUE…\n"
	.string "I came as soon as I heard.\p"
	.string "You lost because you forgot to\n"
	.string "trust your POKéMON.\p"
	.string "Remember that, and you'll be\n"
	.string "stronger the next time.$"

KantoLeague_Text_OakComeWithMe:
	.string "OAK: {PLAYER}, come with me.\n"
	.string "Let's record your victory.$"

KantoLeague_Text_OakHereWeHonor:
	.string "OAK: This room…\p"
	.string "This is where we keep records of\n"
	.string "POKéMON that prevailed through\l"
	.string "harsh battles.\p"
	.string "HOENN's LEAGUE offered to honor\n"
	.string "you here, among its own CHAMPIONS.$"

KantoLeague_Text_OakLetsRecord:
	.string "OAK: Come, let's record your name\n"
	.string "and the names of the partners who\l"
	.string "battled with you.$"

KantoLeague_Text_RedFirstMeeting:
	.string "… … …\p"
	.string "A silent TRAINER stands among\n"
	.string "the graves, staring into the fog.\p"
	.string "It's RED.$"

KantoLeague_Text_RedRematch:
	.string "RED: …$"

KantoLeague_Text_RedAskBattle:
	.string "RED is looking at you.\n"
	.string "Will you battle?$"

KantoLeague_Text_RedIntro:
	.string "RED: …!$"

KantoLeague_Text_RedDefeat:
	.string "…!$"

KantoLeague_Text_RedPostBattle:
	.string "RED: …\p"
	.string "RED smiled, then turned back\n"
	.string "toward the fog.$"

KantoLeague_Text_RedDeclined:
	.string "RED: …$"

KantoLeague_Text_ScottCall:
	.string "… … … … … …\n"
	.string "… … … … … Beep!\p"
	.string "SCOTT: {PLAYER}! SCOTT here!\p"
	.string "I hear you've got all eight of KANTO's\n"
	.string "BADGES. I heard it from three different\l"
	.string "people, and I was in the bath!\p"
	.string "You know where that road goes, don't\n"
	.string "you? VIRIDIAN CITY, then west, then up.\p"
	.string "I won't come and watch. I'd only\n"
	.string "shout.\p"
	.string "Good luck, {PLAYER}! Not that I think\n"
	.string "you need it.\p"
	.string "… … … … … …\n"
	.string "… … … … … Click!$"

KantoLeague_Text_BlueLastStarter:
	.string "BLUE: Oh, before I forget…\p"
	.string "Gramps had three of these. He gave you\n"
	.string "one. My sister gave you one.\p"
	.string "This one's been sleeping on my chair. I\n"
	.string "told it that it could stay until you got\l"
	.string "here.\p"
	.string "Take it. Don't make me regret it.$"

KantoLeague_Text_RedHeldOut:
	.string "{PLAYER} held out the LETTER.$"

KantoLeague_Text_RedLooked:
	.string "RED looked at the handwriting.\p"
	.string "…$"

KantoLeague_Text_RedRead:
	.string "RED read the letter.$"

KantoLeague_Text_RedReadAgain:
	.string "RED read it again.\p"
	.string "…$"

KantoLeague_Text_RedTucked:
	.string "RED tucked the letter inside his cap.$"
