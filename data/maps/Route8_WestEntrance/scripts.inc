@ Route8_WestEntrance, ported from FireRed (porting/)
Route8_WestEntrance_MapScripts::
	.byte 0

Route8_WestEntrance_Text_SaffronClosed:
	.string "Oh, wait there. The road's closed.\n"
	.string "They're still repaving SAFFRON CITY.\p"
	.string "TEA? No, thank you. I had a cup last\n"
	.string "year.\p"
	.string "It was so good, I don't want to spoil\n"
	.string "it.$"

Route8_WestEntrance_Movement_StepRight:
	walk_right
	step_end

Route8_WestEntrance_EventScript_GuardStopsPlayer::
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, Route8_WestEntrance_EventScript_RoadIsOpen
	lockall
	msgbox Route8_WestEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route8_WestEntrance_Movement_StepRight
	waitmovement 0
	releaseall
	end

Route8_WestEntrance_EventScript_Guard::
	lock
	faceplayer
	goto_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, Route8_WestEntrance_EventScript_GuardClosed
	goto_if_set FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS, Route8_WestEntrance_EventScript_GuardAfterBand
	goto_if_set FLAG_GAVE_TEA_TO_ROUTE8_GUARD, Route8_WestEntrance_EventScript_GuardHadTea
	checkitem ITEM_TEA
	goto_if_eq VAR_RESULT, TRUE, Route8_WestEntrance_EventScript_GuardTea
	msgbox Route8_WestEntrance_Text_Open, MSGBOX_DEFAULT
	release
	end

Route8_WestEntrance_Text_Open:
	.string "The road's open. Mind the wet paint.\p"
	.string "TEA? No, thank you. I had a cup last\n"
	.string "year.\p"
	.string "It was so good, I don't want to spoil\n"
	.string "it.$"

Route8_WestEntrance_Text_Tea:
	.string "No, I told you, I don't want to spoil…\p"
	.string "…Is it from her?\p"
	.string "…\p"
	.string "It's better. How can it be better?$"

Route8_WestEntrance_Text_AfterTea:
	.string "Four gates, one flask. We're on the\n"
	.string "phone to each other about it.$"

Route8_WestEntrance_Text_AllTea:
	.string "That's the last of it? Then all four of\n"
	.string "us have had some.\p"
	.string "The others and I were talking. A year\n"
	.string "ago somebody was kind to us, and all we\l"
	.string "did was let him through.\p"
	.string "So we put our money together. Here.$"

Route8_WestEntrance_Text_AfterBand:
	.string "A POKéMON that holds the FOCUS BAND\n"
	.string "sometimes gets through the hit that\l"
	.string "should have finished it.\p"
	.string "You know. Like a long shift.$"

Route8_WestEntrance_EventScript_GuardClosed::
	msgbox Route8_WestEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	release
	end

Route8_WestEntrance_EventScript_GuardAfterBand::
	msgbox Route8_WestEntrance_Text_AfterBand, MSGBOX_DEFAULT
	release
	end

Route8_WestEntrance_EventScript_GuardTea::
	msgbox Route8_WestEntrance_Text_Tea, MSGBOX_DEFAULT
	setflag FLAG_GAVE_TEA_TO_ROUTE8_GUARD
	goto Route8_WestEntrance_EventScript_GuardHadTea
	end

Route8_WestEntrance_EventScript_GuardHadTea::
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE5_GUARD, Route8_WestEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE6_GUARD, Route8_WestEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE7_GUARD, Route8_WestEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE8_GUARD, Route8_WestEntrance_EventScript_GuardAfterTea
	msgbox Route8_WestEntrance_Text_AllTea, MSGBOX_DEFAULT
	giveitem ITEM_FOCUS_BAND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_TEA
	setflag FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS
	goto Route8_WestEntrance_EventScript_GuardAfterBand
	end

Route8_WestEntrance_EventScript_GuardAfterTea::
	msgbox Route8_WestEntrance_Text_AfterTea, MSGBOX_DEFAULT
	release
	end

Route8_WestEntrance_EventScript_RoadIsOpen::
	setvar VAR_SAFFRON_GATES_STATE, 1
	end
