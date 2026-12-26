@ Route1, ported from FireRed (porting/), one year later
Route1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route1_OnTransition
	.byte 0

Route1_OnTransition::
	call ViridianCity_EventScript_TryOpenRoads
	end

Route1_Text_MartClerkGift:
	.string "Hi! I work at a POKéMON MART.\p"
	.string "I gave out samples here last year. One\n"
	.string "POTION each. One of them went on to be\l"
	.string "CHAMPION!\p"
	.string "So they've given me a bigger budget.\n"
	.string "Here you go!$"

Route1_Text_MartClerkAfter:
	.string "Please come and see us in VIRIDIAN\n"
	.string "CITY! …Once the road's open. He's not\l"
	.string "a man you can walk around.$"

Route1_EventScript_MartClerk::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE1_SAMPLE, Route1_EventScript_MartClerkAfter
	msgbox Route1_Text_MartClerkGift, MSGBOX_DEFAULT
	giveitem ITEM_MAX_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE1_SAMPLE
	goto Route1_EventScript_MartClerkAfter
	end

Route1_EventScript_MartClerkAfter::
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 1, Route1_EventScript_MartClerkOpen
	msgbox Route1_Text_MartClerkAfter, MSGBOX_DEFAULT
	release
	end

Route1_Text_Boy:
	.string "See those ledges along the road? You\n"
	.string "can jump down them, all the way home.\p"
	.string "A boy in a red cap used to run up here\n"
	.string "every morning, and jump down every\l"
	.string "night.\p"
	.string "I only ever saw him do the last half\n"
	.string "once.$"

Route1_EventScript_Boy::
	msgbox Route1_Text_Boy, MSGBOX_NPC
	end

Route1_Text_RouteSign:
	.string "ROUTE 1\n"
	.string "PALLET TOWN - VIRIDIAN CITY$"

Route1_EventScript_RouteSign::
	msgbox Route1_Text_RouteSign, MSGBOX_SIGN
	end

Route1_Text_WomanStopsPlayer:
	.string "WOMAN: Excuse me! You haven't seen an\n"
	.string "old man, have you? He's gone for a walk,\l"
	.string "and he hasn't had his coffee yet.\p"
	.string "He's lying down in the road somewhere\n"
	.string "up ahead. He'd be so upset if you\l"
	.string "stepped over him.\p"
	.string "Could you give us a little while?$"

Route1_Movement_StepDown:
	walk_down
	step_end

Route1_EventScript_WomanStopsPlayer::
	lockall
	msgbox Route1_Text_WomanStopsPlayer, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route1_Movement_StepDown
	waitmovement 0
	releaseall
	end

Route1_Text_MartClerkOpen:
	.string "Please come and see us in VIRIDIAN\n"
	.string "CITY!\p"
	.string "The road's open. He got up by himself\n"
	.string "this morning, asked for a cup, and said,\l"
	.string "“What's everybody looking at?”$"

Route1_EventScript_MartClerkOpen::
	msgbox Route1_Text_MartClerkOpen, MSGBOX_DEFAULT
	release
	end
