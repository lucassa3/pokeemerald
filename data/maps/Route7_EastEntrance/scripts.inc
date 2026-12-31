@ Route7_EastEntrance, ported from FireRed (porting/), one year later
Route7_EastEntrance_MapScripts::
	.byte 0

Route7_EastEntrance_Text_SaffronClosed:
	.string "Oh, wait there. The road's closed,\n"
	.string "because they're still repaving SAFFRON\l"
	.string "CITY.\p"
	.string "The guard over on the LAVENDER side\n"
	.string "says that he doesn't want any more\l"
	.string "TEA, but I'd love to have some!\p"
	.string "…I still couldn't let you through,\n"
	.string "though.$"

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
	.string "It's strange, though. SAFFRON is such\n"
	.string "a big city, but it's so quiet today that\l"
	.string "I can hear SILPH CO.'s elevator all the\l"
	.string "way from here!$"

Route7_EastEntrance_Text_Tea:
	.string "Is that TEA? You brought it for me,\n"
	.string "right in the middle of my shift?\p"
	.string "…This is so good that I'm going to be\n"
	.string "nice to everybody for the rest of the\l"
	.string "week!$"

Route7_EastEntrance_Text_AfterTea:
	.string "All four of us guards are drinking from\n"
	.string "the same flask today! We keep phoning\l"
	.string "each other to talk about how good it is!$"

Route7_EastEntrance_Text_AllTea:
	.string "You brought some TEA to all four of us!\n"
	.string "Thank you so much!\p"
	.string "The other guards and I were talking\n"
	.string "about it. The last time somebody was\l"
	.string "this kind to us, all that we did was let\l"
	.string "him through the gate.\p"
	.string "So this time, we put our money together\n"
	.string "and bought you something!$"

Route7_EastEntrance_Text_AfterBand:
	.string "If a POKéMON holds a FOCUS BAND, it can\n"
	.string "sometimes hold on even after a hit that\l"
	.string "should have knocked it out!\p"
	.string "I could use one of those myself at the\n"
	.string "end of a long shift!$"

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
