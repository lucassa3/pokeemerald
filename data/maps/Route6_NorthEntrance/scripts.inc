@ Route6_NorthEntrance, ported from FireRed (porting/), one year later
Route6_NorthEntrance_MapScripts::
	.byte 0

Route6_NorthEntrance_EventScript_Guard::
	lock
	faceplayer
	goto_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, Route6_NorthEntrance_EventScript_GuardClosed
	goto_if_set FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS, Route6_NorthEntrance_EventScript_GuardAfterBand
	goto_if_set FLAG_GAVE_TEA_TO_ROUTE6_GUARD, Route6_NorthEntrance_EventScript_GuardHadTea
	checkitem ITEM_TEA
	goto_if_eq VAR_RESULT, TRUE, Route6_NorthEntrance_EventScript_GuardTea
	msgbox Route6_NorthEntrance_Text_Open, MSGBOX_DEFAULT
	release
	end

Route6_NorthEntrance_Text_SaffronClosed:
	.string "The road's closed. They're still\n"
	.string "repaving SAFFRON CITY.\p"
	.string "Take the UNDERGROUND PATH.\p"
	.string "You wouldn't have any TEA on you, would\n"
	.string "you?\p"
	.string "…No? No. It's only that somebody did,\n"
	.string "once.$"

Route6_NorthEntrance_Movement_StepDown:
	walk_down
	step_end

Route6_NorthEntrance_EventScript_GuardStopsPlayer::
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, Route6_NorthEntrance_EventScript_RoadIsOpen
	lockall
	msgbox Route6_NorthEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route6_NorthEntrance_Movement_StepDown
	waitmovement 0
	releaseall
	end

Route6_NorthEntrance_Text_Open:
	.string "You can go through. SAFFRON CITY is\n"
	.string "open again.\p"
	.string "Somebody came past at dawn, all in\n"
	.string "black, and held my own door open for me.\p"
	.string "I said thank you. What else do you say?$"

Route6_NorthEntrance_Text_Tea:
	.string "You wouldn't have any TEA on you, w…\p"
	.string "…You do?\p"
	.string "…\p"
	.string "Sorry. Give me a moment.$"

Route6_NorthEntrance_Text_AfterTea:
	.string "Four gates, one flask. We're on the\n"
	.string "phone to each other about it.$"

Route6_NorthEntrance_Text_AllTea:
	.string "That's the last of it? Then all four of\n"
	.string "us have had some.\p"
	.string "The others and I were talking. A year\n"
	.string "ago somebody was kind to us, and all we\l"
	.string "did was let him through.\p"
	.string "So we put our money together. Here.$"

Route6_NorthEntrance_Text_AfterBand:
	.string "A POKéMON that holds the FOCUS BAND\n"
	.string "sometimes gets through the hit that\l"
	.string "should have finished it.\p"
	.string "You know. Like a long shift.$"

Route6_NorthEntrance_EventScript_GuardClosed::
	msgbox Route6_NorthEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	release
	end

Route6_NorthEntrance_EventScript_GuardAfterBand::
	msgbox Route6_NorthEntrance_Text_AfterBand, MSGBOX_DEFAULT
	release
	end

Route6_NorthEntrance_EventScript_GuardTea::
	msgbox Route6_NorthEntrance_Text_Tea, MSGBOX_DEFAULT
	setflag FLAG_GAVE_TEA_TO_ROUTE6_GUARD
	goto Route6_NorthEntrance_EventScript_GuardHadTea
	end

Route6_NorthEntrance_EventScript_GuardHadTea::
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE5_GUARD, Route6_NorthEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE6_GUARD, Route6_NorthEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE7_GUARD, Route6_NorthEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE8_GUARD, Route6_NorthEntrance_EventScript_GuardAfterTea
	msgbox Route6_NorthEntrance_Text_AllTea, MSGBOX_DEFAULT
	giveitem ITEM_FOCUS_BAND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_TEA
	setflag FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS
	goto Route6_NorthEntrance_EventScript_GuardAfterBand
	end

Route6_NorthEntrance_EventScript_GuardAfterTea::
	msgbox Route6_NorthEntrance_Text_AfterTea, MSGBOX_DEFAULT
	release
	end

Route6_NorthEntrance_EventScript_RoadIsOpen::
	setvar VAR_SAFFRON_GATES_STATE, 1
	end
