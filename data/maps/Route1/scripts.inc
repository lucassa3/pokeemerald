@ Route1, ported from FireRed (porting/), one year later
Route1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route1_OnTransition
	.byte 0

Route1_OnTransition::
	call ViridianCity_EventScript_TryOpenRoads
	end

Route1_Text_MartClerkGift:
	.string "Hi! I work at a POKéMON MART. I'm giving\n"
	.string "out free samples to TRAINERS!\p"
	.string "I once gave one to a boy who went on to\n"
	.string "become the CHAMPION, so now they've\l"
	.string "given me a bigger budget! Here you go!$"

Route1_Text_MartClerkAfter:
	.string "Please come and see us in VIRIDIAN\n"
	.string "CITY!\p"
	.string "…You'll have to wait until the road's\n"
	.string "open again, though. There's no way to\l"
	.string "get around that old man!$"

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
	.string "can jump down from them and get home to\l"
	.string "PALLET TOWN really quickly!\p"
	.string "There was a boy in a red cap who always\n"
	.string "used to come running up here, but I only\l"
	.string "ever saw him jump back down once.$"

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
	.string "old man, have you? He went out for a\l"
	.string "walk before he'd had his coffee!\p"
	.string "I think that he's lying down in the\n"
	.string "road somewhere up ahead. He'd be\l"
	.string "terribly upset if somebody stepped\l"
	.string "over him, so could you please give us a\l"
	.string "little while?$"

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
	.string "CITY! The road's open again!\p"
	.string "The old man got up this morning, asked\n"
	.string "for a cup of coffee, and wanted to know\l"
	.string "what everybody was staring at!$"

Route1_EventScript_MartClerkOpen::
	msgbox Route1_Text_MartClerkOpen, MSGBOX_DEFAULT
	release
	end
