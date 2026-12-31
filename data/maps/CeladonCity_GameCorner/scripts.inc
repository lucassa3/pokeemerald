@ CeladonCity_GameCorner, ported from FireRed (porting/), one year later
CeladonCity_GameCorner_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, CeladonCity_GameCorner_OnLoad
	.byte 0

CeladonCity_GameCorner_OnLoad::
	call_if_unset FLAG_OPENED_ROCKET_HIDEOUT, CeladonCity_GameCorner_EventScript_HideRocketHideout
	end

CeladonCity_GameCorner_EventScript_HideRocketHideout::
	setmetatile 15, 2, METATILE_FrlgGameCorner_Floor_ShadeFull, FALSE
	setmetatile 16, 2, METATILE_FrlgGameCorner_Floor_ShadeFull, FALSE
	setmetatile 17, 2, METATILE_FrlgGameCorner_Floor_ShadeFull, FALSE
	setmetatile 16, 3, METATILE_FrlgGameCorner_PurpleWall_Floor, TRUE
	setmetatile 17, 3, METATILE_FrlgGameCorner_PurpleWall_Floor, TRUE
	return

CeladonCity_GameCorner_EventScript_OpenRocketHideout::
	playse SE_UNLOCK
	setmetatile 15, 2, METATILE_FrlgGameCorner_Floor_StairsTop, FALSE
	setmetatile 16, 2, METATILE_FrlgGameCorner_StairsTop, TRUE
	setmetatile 17, 2, METATILE_FrlgGameCorner_StairsBottom, TRUE
	setmetatile 16, 3, METATILE_FrlgGameCorner_PurpleWall_StairsTop, TRUE
	setmetatile 17, 3, METATILE_FrlgGameCorner_PurpleWall_stairsBottom, TRUE
	special DrawWholeMapView
	setflag FLAG_OPENED_ROCKET_HIDEOUT
	return

CeladonCity_GameCorner_Text_Poster:
	.string "Hey! There's a switch behind the\n"
	.string "poster!\p"
	.string "Still!\p"
	.string "Let's push it!$"

CeladonCity_GameCorner_Text_PosterAfter:
	.string "It's a poster. One corner is worn\n"
	.string "smooth, where people have pushed it.$"

CeladonCity_GameCorner_EventScript_Poster::
	lockall
	goto_if_set FLAG_OPENED_ROCKET_HIDEOUT, CeladonCity_GameCorner_EventScript_PosterAfter
	msgbox CeladonCity_GameCorner_Text_Poster, MSGBOX_DEFAULT
	call CeladonCity_GameCorner_EventScript_OpenRocketHideout
	releaseall
	end

CeladonCity_GameCorner_EventScript_PosterAfter::
	msgbox CeladonCity_GameCorner_Text_PosterAfter, MSGBOX_DEFAULT
	releaseall
	end

CeladonCity_GameCorner_Text_GruntIntro:
	.string "I'm guarding this poster, but there's\n"
	.string "nothing behind it! There's never been\l"
	.string "anything behind it, so just go away!$"

CeladonCity_GameCorner_Text_GruntDefeat:
	.string "Dang!$"

CeladonCity_GameCorner_Text_GruntPostBattle:
	.string "I'd better go and tell the BOSS about\n"
	.string "this!\p"
	.string "…Oh, that's right. We don't have a BOSS\n"
	.string "any more, so I guess I'll just tell the\l"
	.string "others.$"

CeladonCity_GameCorner_EventScript_RocketGrunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_7, CeladonCity_GameCorner_Text_GruntIntro, CeladonCity_GameCorner_Text_GruntDefeat, CeladonCity_GameCorner_EventScript_GruntDefeated
	msgbox CeladonCity_GameCorner_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_GameCorner_EventScript_GruntDefeated::
	msgbox CeladonCity_GameCorner_Text_GruntPostBattle, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_WEST, CeladonCity_GameCorner_EventScript_GruntExitWest
	call_if_ne VAR_FACING, DIR_WEST, CeladonCity_GameCorner_EventScript_GruntExit
	removeobject LOCALID_GAME_CORNER_GRUNT
	release
	end

CeladonCity_GameCorner_EventScript_GruntExitWest::
	applymovement LOCALID_GAME_CORNER_GRUNT, CeladonCity_GameCorner_Movement_GruntExitWest
	waitmovement 0
	return

CeladonCity_GameCorner_Movement_GruntExitWest:
	walk_down
	walk_right
	walk_right
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

CeladonCity_GameCorner_EventScript_GruntExit::
	applymovement LOCALID_GAME_CORNER_GRUNT, CeladonCity_GameCorner_Movement_GruntExit
	waitmovement 0
	return

CeladonCity_GameCorner_Movement_GruntExit:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

CeladonCity_GameCorner_Text_InfoClerk:
	.string "Welcome! We're under new management!\p"
	.string "I've never actually met them, though.\n"
	.string "They just slip my pay under the door in\l"
	.string "an envelope!\p"
	.string "You can exchange your COINS for prizes\n"
	.string "next door.$"

CeladonCity_GameCorner_EventScript_InfoClerk::
	msgbox CeladonCity_GameCorner_Text_InfoClerk, MSGBOX_NPC
	end

CeladonCity_GameCorner_Text_Welcome:
	.string "Welcome to the GAME CORNER!\p"
	.string "Do you need some game COINS? Would you\n"
	.string "like to buy some?$"

CeladonCity_GameCorner_Text_ComePlaySometime:
	.string "No? Please come play sometime!$"

CeladonCity_GameCorner_Text_SorryNoCoinCase:
	.string "Oh, I'm sorry. You don't have a COIN\n"
	.string "CASE.$"

CeladonCity_GameCorner_Text_CaseIsFull:
	.string "Whoops! Your COIN CASE is full.$"

CeladonCity_GameCorner_Text_CantAffordCoins:
	.string "You can't afford the COINS.$"

CeladonCity_GameCorner_Text_HereAreYourCoins:
	.string "Thank you. Here are your COINS!$"

CeladonCity_GameCorner_EventScript_CoinsClerk::
	lock
	faceplayer
	showmoneybox 0, 0
	showcoinsbox 1, 6
	message CeladonCity_GameCorner_Text_Welcome
	waitmessage
	multichoice 15, 0, MULTI_GAME_CORNER_COINS, FALSE
	switch VAR_RESULT
	case 0, CeladonCity_GameCorner_EventScript_Buy50Coins
	case 1, CeladonCity_GameCorner_EventScript_Buy500Coins
	msgbox CeladonCity_GameCorner_Text_ComePlaySometime, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_Buy50Coins::
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_ClerkNoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 50), CeladonCity_GameCorner_EventScript_ClerkCaseFull
	checkmoney 1000
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_ClerkNoMoney
	addcoins 50
	removemoney 1000
	updatemoneybox
	updatecoinsbox 1, 6
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_HereAreYourCoins, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_Buy500Coins::
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_ClerkNoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 500), CeladonCity_GameCorner_EventScript_ClerkCaseFull
	checkmoney 10000
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_ClerkNoMoney
	addcoins 500
	removemoney 10000
	updatemoneybox
	updatecoinsbox 1, 6
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_HereAreYourCoins, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkNoCoinCase::
	msgbox CeladonCity_GameCorner_Text_SorryNoCoinCase, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkCaseFull::
	msgbox CeladonCity_GameCorner_Text_CaseIsFull, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkNoMoney::
	msgbox CeladonCity_GameCorner_Text_CantAffordCoins, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkEnd::
	hidemoneybox
	hidecoinsbox 0, 5
	release
	end

CeladonCity_GameCorner_EventScript_FaceSlotMachine::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_GameCorner_Text_BaldingMan:
	.string "Keep this quiet, but people are saying\n"
	.string "that TEAM ROCKET is running this place\l"
	.string "again!\p"
	.string "They're also saying that the coffee\n"
	.string "has gotten a lot better.$"

CeladonCity_GameCorner_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_BaldingMan, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_Woman1:
	.string "I think that every one of these\n"
	.string "machines has different odds, so I'm\l"
	.string "testing all of them.\p"
	.string "So far, I've only found out which ones\n"
	.string "make me lose the fastest!$"

CeladonCity_GameCorner_EventScript_Woman1::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_Woman1, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_Woman2:
	.string "These slot games are all about luck, so\n"
	.string "there's no trick to winning.\p"
	.string "I keep telling the machine that it's my\n"
	.string "turn to be lucky, but it never listens\l"
	.string "to me!$"

CeladonCity_GameCorner_EventScript_Woman2::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_Woman2, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_OldMan:
	.string "Games are scary! It's so easy to get\n"
	.string "hooked! I only came in here to get out\l"
	.string "of the rain, and that was last week!$"

CeladonCity_GameCorner_EventScript_OldMan::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_OldMan, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_GymGuy:
	.string "Hey! You have better things to do,\n"
	.string "champ in the making!\p"
	.string "ERIKA of CELADON GYM uses GRASS-type\n"
	.string "POKéMON, so FIRE-, ICE- and\l"
	.string "FLYING-type moves all work well against\l"
	.string "her!\p"
	.string "She might be asleep when you walk in,\n"
	.string "but don't let that fool you. She's\l"
	.string "very tough once she's awake!$"

CeladonCity_GameCorner_Text_GymGuyAfter:
	.string "Whoa, you beat ERIKA already? I'm still\n"
	.string "here trying to win something with the\l"
	.string "same five COINS!\p"
	.string "You go on ahead, champ, and I'll catch\n"
	.string "up with you later!$"

CeladonCity_GameCorner_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE04_GET, CeladonCity_GameCorner_EventScript_GymGuyAfter
	msgbox CeladonCity_GameCorner_Text_GymGuy, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_GymGuyAfter::
	msgbox CeladonCity_GameCorner_Text_GymGuyAfter, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_FisherCoins:
	.string "Kid, do you want to play?$"

CeladonCity_GameCorner_Text_FisherGot:
	.string "{PLAYER} received 10 COINS from the\n"
	.string "man.$"

CeladonCity_GameCorner_Text_FisherAfter:
	.string "Wins seem to come and go. Nothing's a\n"
	.string "sure thing.$"

CeladonCity_GameCorner_Text_NoCoinCase:
	.string "Oh. You've got no COIN CASE to put\n"
	.string "them in.$"

CeladonCity_GameCorner_Text_CoinCaseFull:
	.string "Your COIN CASE is full! You don't need\n"
	.string "my COINS.$"

CeladonCity_GameCorner_EventScript_Fisher::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_COINS_FROM_FISHER, CeladonCity_GameCorner_EventScript_FisherAfter
	msgbox CeladonCity_GameCorner_Text_FisherCoins, MSGBOX_DEFAULT
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_NoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 10), CeladonCity_GameCorner_EventScript_CoinCaseFull
	addcoins 10
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_FisherGot, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_COINS_FROM_FISHER
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_FisherAfter::
	msgbox CeladonCity_GameCorner_Text_FisherAfter, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_NoCoinCase::
	msgbox CeladonCity_GameCorner_Text_NoCoinCase, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_CoinCaseFull::
	msgbox CeladonCity_GameCorner_Text_CoinCaseFull, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_ScientistCoins:
	.string "What's up? Want some COINS?$"

CeladonCity_GameCorner_Text_ScientistGot:
	.string "{PLAYER} received 20 COINS from the\n"
	.string "nice guy.$"

CeladonCity_GameCorner_Text_ScientistAfter:
	.string "Darn! I need more COINS for the POKéMON\n"
	.string "I want!$"

CeladonCity_GameCorner_EventScript_Scientist::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_COINS_FROM_SCIENTIST, CeladonCity_GameCorner_EventScript_ScientistAfter
	msgbox CeladonCity_GameCorner_Text_ScientistCoins, MSGBOX_DEFAULT
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_NoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 20), CeladonCity_GameCorner_EventScript_CoinCaseFull
	addcoins 20
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_ScientistGot, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_COINS_FROM_SCIENTIST
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_ScientistAfter::
	msgbox CeladonCity_GameCorner_Text_ScientistAfter, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_GentlemanCoins:
	.string "Hey, what? You're throwing me off! Here\n"
	.string "are some COINS, so shoo!$"

CeladonCity_GameCorner_Text_GentlemanGot:
	.string "{PLAYER} received 20 COINS from the\n"
	.string "man.$"

CeladonCity_GameCorner_Text_GentlemanAfter:
	.string "The trick is to watch the reels closely.$"

CeladonCity_GameCorner_EventScript_Gentleman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_COINS_FROM_GENTLEMAN, CeladonCity_GameCorner_EventScript_GentlemanAfter
	msgbox CeladonCity_GameCorner_Text_GentlemanCoins, MSGBOX_DEFAULT
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_NoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 20), CeladonCity_GameCorner_EventScript_CoinCaseFull
	addcoins 20
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_GentlemanGot, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_COINS_FROM_GENTLEMAN
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_GentlemanAfter::
	msgbox CeladonCity_GameCorner_Text_GentlemanAfter, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_Text_CoinCaseRequired:
	.string "A COIN CASE is required…$"

CeladonCity_GameCorner_Text_WantToPlay:
	.string "A slot machine! Want to play?$"

CeladonCity_GameCorner_EventScript_PlaySlotMachine::
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase
	msgbox CeladonCity_GameCorner_Text_WantToPlay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

CeladonCity_GameCorner_EventScript_DontPlaySlotMachine::
	releaseall
	end

CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase::
	msgbox CeladonCity_GameCorner_Text_CoinCaseRequired, MSGBOX_DEFAULT
	releaseall
	end

CeladonCity_GameCorner_EventScript_SlotMachine0::
	lockall
	setvar VAR_0x8004, 0
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine1::
	lockall
	setvar VAR_0x8004, 1
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine2::
	lockall
	setvar VAR_0x8004, 2
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine3::
	lockall
	setvar VAR_0x8004, 3
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine5::
	lockall
	setvar VAR_0x8004, 5
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine6::
	lockall
	setvar VAR_0x8004, 6
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine7::
	lockall
	setvar VAR_0x8004, 7
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine8::
	lockall
	setvar VAR_0x8004, 8
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine9::
	lockall
	setvar VAR_0x8004, 9
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine10::
	lockall
	setvar VAR_0x8004, 10
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine11::
	lockall
	setvar VAR_0x8004, 11
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine12::
	lockall
	setvar VAR_0x8004, 0
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine13::
	lockall
	setvar VAR_0x8004, 1
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine14::
	lockall
	setvar VAR_0x8004, 2
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine16::
	lockall
	setvar VAR_0x8004, 4
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine17::
	lockall
	setvar VAR_0x8004, 5
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine19::
	lockall
	setvar VAR_0x8004, 7
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine20::
	lockall
	setvar VAR_0x8004, 8
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine21::
	lockall
	setvar VAR_0x8004, 9
	goto CeladonCity_GameCorner_EventScript_PlaySlotMachine
	end

CeladonCity_GameCorner_Text_UnusableSlotMachine1:
	.string "OUT OF ORDER\n"
	.string "This is broken.$"

CeladonCity_GameCorner_EventScript_UnusableSlotMachine1::
	msgbox CeladonCity_GameCorner_Text_UnusableSlotMachine1, MSGBOX_SIGN
	end

CeladonCity_GameCorner_Text_UnusableSlotMachine2:
	.string "OUT TO LUNCH\n"
	.string "This is reserved.$"

CeladonCity_GameCorner_EventScript_UnusableSlotMachine2::
	msgbox CeladonCity_GameCorner_Text_UnusableSlotMachine2, MSGBOX_SIGN
	end

CeladonCity_GameCorner_Text_UnusableSlotMachine3:
	.string "Someone's keys! They'll be back.$"

CeladonCity_GameCorner_EventScript_UnusableSlotMachine3::
	msgbox CeladonCity_GameCorner_Text_UnusableSlotMachine3, MSGBOX_SIGN
	end

CeladonCity_GameCorner_Text_FoundCoins:
	.string "{PLAYER} found {STR_VAR_1} COINS on the\n"
	.string "floor!$"

CeladonCity_GameCorner_EventScript_FloorCoins1::
	lockall
	goto_if_set FLAG_FOUND_CELADON_COINS_1, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 20), CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	addcoins 20
	setflag FLAG_FOUND_CELADON_COINS_1
	buffernumberstring STR_VAR_1, 20
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_FoundCoins, MSGBOX_DEFAULT
	releaseall
	end

CeladonCity_GameCorner_EventScript_FloorCoins2::
	lockall
	goto_if_set FLAG_FOUND_CELADON_COINS_2, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 40), CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	addcoins 40
	setflag FLAG_FOUND_CELADON_COINS_2
	buffernumberstring STR_VAR_1, 40
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_FoundCoins, MSGBOX_DEFAULT
	releaseall
	end

CeladonCity_GameCorner_EventScript_FloorCoins3::
	lockall
	goto_if_set FLAG_FOUND_CELADON_COINS_3, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 100), CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	addcoins 100
	setflag FLAG_FOUND_CELADON_COINS_3
	buffernumberstring STR_VAR_1, 100
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_FoundCoins, MSGBOX_DEFAULT
	releaseall
	end
