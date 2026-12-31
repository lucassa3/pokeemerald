@ Route8_WestEntrance, ported from FireRed (porting/)
Route8_WestEntrance_MapScripts::
	.byte 0

Route8_WestEntrance_Text_SaffronClosed:
	.string "Oh, wait there. The road's closed,\n"
	.string "because they're still repaving SAFFRON\l"
	.string "CITY.\p"
	.string "TEA? No, thank you. I had a cup once\n"
	.string "that was so good that I don't want to\l"
	.string "spoil the memory of it!$"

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
	.string "The road's open, but please watch out\n"
	.string "for the wet paint.\p"
	.string "TEA? No, thank you. I had a cup once\n"
	.string "that was so good that I don't want to\l"
	.string "spoil the memory of it!$"

Route8_WestEntrance_Text_Tea:
	.string "No, really, I told you that I don't want\n"
	.string "to spoil the…\p"
	.string "…Wait, did you get this from that old\n"
	.string "lady in CELADON?\p"
	.string "…It's even better than the last one! I\n"
	.string "didn't think that was possible!$"

Route8_WestEntrance_Text_AfterTea:
	.string "All four of us guards are drinking from\n"
	.string "the same flask today! We keep phoning\l"
	.string "each other to talk about how good it is!$"

Route8_WestEntrance_Text_AllTea:
	.string "You brought some TEA to all four of us!\n"
	.string "Thank you so much!\p"
	.string "The other guards and I were talking\n"
	.string "about it. The last time somebody was\l"
	.string "this kind to us, all that we did was let\l"
	.string "him through the gate.\p"
	.string "So this time, we put our money together\n"
	.string "and bought you something!$"

Route8_WestEntrance_Text_AfterBand:
	.string "If a POKéMON holds a FOCUS BAND, it can\n"
	.string "sometimes hold on even after a hit that\l"
	.string "should have knocked it out!\p"
	.string "I could use one of those myself at the\n"
	.string "end of a long shift!$"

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
