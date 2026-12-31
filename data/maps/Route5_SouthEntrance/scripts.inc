@ Route5_SouthEntrance, ported from FireRed (porting/), one year later
Route5_SouthEntrance_MapScripts::
	.byte 0

Route5_SouthEntrance_EventScript_Guard::
	lock
	faceplayer
	goto_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, Route5_SouthEntrance_EventScript_GuardClosed
	goto_if_set FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS, Route5_SouthEntrance_EventScript_GuardAfterBand
	goto_if_set FLAG_GAVE_TEA_TO_ROUTE5_GUARD, Route5_SouthEntrance_EventScript_GuardHadTea
	checkitem ITEM_TEA
	goto_if_eq VAR_RESULT, TRUE, Route5_SouthEntrance_EventScript_GuardTea
	msgbox Route5_SouthEntrance_Text_Open, MSGBOX_DEFAULT
	release
	end

Route5_SouthEntrance_Text_SaffronClosed:
	.string "I'm on guard duty. Gee, I'm thirsty,\n"
	.string "though!\p"
	.string "Oh, wait there, the road's closed.\n"
	.string "They're repaving all of SAFFRON CITY.\p"
	.string "You know, a kid once gave us some TEA,\n"
	.string "and we shared it between all four of our\l"
	.string "gates! That was the best day that I've\l"
	.string "ever had on this job!$"

Route5_SouthEntrance_Movement_StepUp:
	walk_up
	step_end

Route5_SouthEntrance_EventScript_GuardStopsPlayer::
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, Route5_SouthEntrance_EventScript_RoadIsOpen
	lockall
	msgbox Route5_SouthEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route5_SouthEntrance_Movement_StepUp
	waitmovement 0
	releaseall
	end

Route5_SouthEntrance_Text_Open:
	.string "The road's open! They're done\n"
	.string "repaving SAFFRON CITY.\p"
	.string "To tell you the truth, they were done in\n"
	.string "the spring! But SILPH CO. phoned us and\l"
	.string "asked very politely if we could keep it\l"
	.string "closed for a while longer.\p"
	.string "And then this morning, they phoned\n"
	.string "again and asked us to open it.$"

Route5_SouthEntrance_Text_Tea:
	.string "Wait, is that TEA?\p"
	.string "…It's the same one! It tastes exactly\n"
	.string "the same as the TEA that we had back\l"
	.string "then!$"

Route5_SouthEntrance_Text_AfterTea:
	.string "All four of us guards are drinking from\n"
	.string "the same flask today! We keep phoning\l"
	.string "each other to talk about how good it is!$"

Route5_SouthEntrance_Text_AllTea:
	.string "You brought some TEA to all four of us!\n"
	.string "Thank you so much!\p"
	.string "The other guards and I were talking\n"
	.string "about it. The last time somebody was\l"
	.string "this kind to us, all that we did was let\l"
	.string "him through the gate.\p"
	.string "So this time, we put our money together\n"
	.string "and bought you something!$"

Route5_SouthEntrance_Text_AfterBand:
	.string "If a POKéMON holds a FOCUS BAND, it can\n"
	.string "sometimes hold on even after a hit that\l"
	.string "should have knocked it out!\p"
	.string "I could use one of those myself at the\n"
	.string "end of a long shift!$"

Route5_SouthEntrance_EventScript_GuardClosed::
	msgbox Route5_SouthEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	release
	end

Route5_SouthEntrance_EventScript_GuardAfterBand::
	msgbox Route5_SouthEntrance_Text_AfterBand, MSGBOX_DEFAULT
	release
	end

Route5_SouthEntrance_EventScript_GuardTea::
	msgbox Route5_SouthEntrance_Text_Tea, MSGBOX_DEFAULT
	setflag FLAG_GAVE_TEA_TO_ROUTE5_GUARD
	goto Route5_SouthEntrance_EventScript_GuardHadTea
	end

Route5_SouthEntrance_EventScript_GuardHadTea::
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE5_GUARD, Route5_SouthEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE6_GUARD, Route5_SouthEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE7_GUARD, Route5_SouthEntrance_EventScript_GuardAfterTea
	goto_if_unset FLAG_GAVE_TEA_TO_ROUTE8_GUARD, Route5_SouthEntrance_EventScript_GuardAfterTea
	msgbox Route5_SouthEntrance_Text_AllTea, MSGBOX_DEFAULT
	giveitem ITEM_FOCUS_BAND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_TEA
	setflag FLAG_RECEIVED_FOCUS_BAND_FROM_GUARDS
	goto Route5_SouthEntrance_EventScript_GuardAfterBand
	end

Route5_SouthEntrance_EventScript_GuardAfterTea::
	msgbox Route5_SouthEntrance_Text_AfterTea, MSGBOX_DEFAULT
	release
	end

Route5_SouthEntrance_EventScript_RoadIsOpen::
	setvar VAR_SAFFRON_GATES_STATE, 1
	end
