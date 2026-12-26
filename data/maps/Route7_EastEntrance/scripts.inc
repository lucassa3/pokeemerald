@ Route7_EastEntrance, ported from FireRed (porting/), one year later
Route7_EastEntrance_MapScripts::
	.byte 0

Route7_EastEntrance_Text_SaffronClosed:
	.string "Oh, wait there. The road's closed.\n"
	.string "They're still repaving SAFFRON CITY.\p"
	.string "The one on the LAVENDER side says that\n"
	.string "he's off TEA? I'm not!\p"
	.string "…The road would still be closed, though.$"

Route7_EastEntrance_Movement_StepLeft:
	walk_left
	step_end

Route7_EastEntrance_EventScript_GuardStopsPlayer::
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, Route7_EastEntrance_EventScript_RoadIsOpen
	lockall
	msgbox Route7_EastEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route7_EastEntrance_Movement_StepLeft
	waitmovement 0
	releaseall
	end

Route7_EastEntrance_EventScript_Guard::
	lock
	faceplayer
	goto_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, Route7_EastEntrance_EventScript_GuardClosed
	goto_if_set FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS, Route7_EastEntrance_EventScript_GuardAfterBand
	goto_if_set FLAG_GAVE_TEA_TO_ROUTE7_GUARD, Route7_EastEntrance_EventScript_GuardHadTea
	checkitem ITEM_TEA
	goto_if_eq VAR_RESULT, TRUE, Route7_EastEntrance_EventScript_GuardTea
	msgbox Route7_EastEntrance_Text_Open, MSGBOX_DEFAULT
	release
	end

Route7_EastEntrance_Text_Open:
	.string "Go right ahead. The road's open.\p"
	.string "It's a big city. It's quiet today,\n"
	.string "though. I can hear the elevator at\l"
	.string "SILPH CO. from here.$"

Route7_EastEntrance_Text_Tea:
	.string "TEA? For me? In the middle of a shift?\p"
	.string "…\p"
	.string "I'm going to be nice to everybody until\n"
	.string "Thursday.$"

Route7_EastEntrance_Text_AfterTea:
	.string "Four gates, one flask. We're on the\n"
	.string "phone to each other about it.$"

Route7_EastEntrance_Text_AllTea:
	.string "That's the last of it? Then all four of\n"
	.string "us have had some.\p"
	.string "The others and I were talking. A year\n"
	.string "ago somebody was kind to us, and all we\l"
	.string "did was let him through.\p"
	.string "So we put our money together. Here.$"

Route7_EastEntrance_Text_AfterBand:
	.string "A POKéMON that holds the FOCUS BAND\n"
	.string "sometimes gets through the hit that\l"
	.string "should have finished it.\p"
	.string "You know. Like a long shift.$"

Route7_EastEntrance_EventScript_GuardClosed::
	msgbox Route7_EastEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	release
	end

Route7_EastEntrance_EventScript_GuardAfterBand::
	msgbox Route7_EastEntrance_Text_AfterBand, MSGBOX_DEFAULT
	release
	end

Route7_EastEntrance_EventScript_GuardTea::
	msgbox Route7_EastEntrance_Text_Tea, MSGBOX_DEFAULT
	setflag FLAG_GAVE_TEA_TO_ROUTE7_GUARD
	goto Route7_EastEntrance_EventScript_GuardHadTea
	end

Route7_EastEntrance_EventScript_GuardHadTea::
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE5_GUARD, Route7_EastEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE6_GUARD, Route7_EastEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE7_GUARD, Route7_EastEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE8_GUARD, Route7_EastEntrance_EventScript_GuardAfterTea
	msgbox Route7_EastEntrance_Text_AllTea, MSGBOX_DEFAULT
	giveitem ITEM_FOCUS_BAND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_TEA
	setflag FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS
	goto Route7_EastEntrance_EventScript_GuardAfterBand
	end

Route7_EastEntrance_EventScript_GuardAfterTea::
	msgbox Route7_EastEntrance_Text_AfterTea, MSGBOX_DEFAULT
	release
	end

Route7_EastEntrance_EventScript_RoadIsOpen::
	setvar VAR_SAFFRON_GATES_STATE, 1
	end
