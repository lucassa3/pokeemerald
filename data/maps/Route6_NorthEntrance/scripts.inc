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
	.string "The road's closed, because they're\n"
	.string "still repaving SAFFRON CITY. You'll\l"
	.string "have to take the UNDERGROUND PATH.\p"
	.string "You wouldn't happen to have any TEA on\n"
	.string "you, would you?\p"
	.string "…No? I'm only asking because somebody\n"
	.string "once did!$"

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
	.string "You can go through now. SAFFRON CITY is\n"
	.string "open again!\p"
	.string "Somebody dressed all in black came past\n"
	.string "here at dawn, and he held my own door\l"
	.string "open for me! I was so surprised that I\l"
	.string "just said thank you!$"

Route6_NorthEntrance_Text_Tea:
	.string "You wouldn't happen to have any TEA on\n"
	.string "you, w…\p"
	.string "…What, you really do?\p"
	.string "…Sorry, I just need a moment. I ask\n"
	.string "everybody that, but I never thought\l"
	.string "that it would happen again!$"

Route6_NorthEntrance_Text_AfterTea:
	.string "All four of us guards are drinking from\n"
	.string "the same flask today! We keep phoning\l"
	.string "each other to talk about how good it is!$"

Route6_NorthEntrance_Text_AllTea:
	.string "You brought some TEA to all four of us!\n"
	.string "Thank you so much!\p"
	.string "The other guards and I were talking\n"
	.string "about it. The last time somebody was\l"
	.string "this kind to us, all that we did was let\l"
	.string "him through the gate.\p"
	.string "So this time, we put our money together\n"
	.string "and bought you something!$"

Route6_NorthEntrance_Text_AfterBand:
	.string "If a POKéMON holds a FOCUS BAND, it can\n"
	.string "sometimes hold on even after a hit that\l"
	.string "should have knocked it out!\p"
	.string "I could use one of those myself at the\n"
	.string "end of a long shift!$"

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
