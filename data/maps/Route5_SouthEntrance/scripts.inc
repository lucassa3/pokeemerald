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
	.string "I'm on guard duty.\n"
	.string "Gee, I'm thirsty, though!\p"
	.string "Oh, wait there. The road's closed.\n"
	.string "They're repaving SAFFRON CITY.\p"
	.string "A kid gave us some TEA last year. We\n"
	.string "shared it, all four gates of us.\p"
	.string "…Best day I ever had here.$"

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
	.string "Well. They were done in the spring. Then\n"
	.string "SILPH CO. telephoned, and asked us to\l"
	.string "keep it closed for a while. Very\l"
	.string "politely.\p"
	.string "This morning they asked us to open it.$"

Route5_SouthEntrance_Text_Tea:
	.string "That's… Is that TEA?\p"
	.string "…\p"
	.string "It's the same one. It's exactly the\n"
	.string "same one.$"

Route5_SouthEntrance_Text_AfterTea:
	.string "Four gates, one flask. We're on the\n"
	.string "phone to each other about it.$"

Route5_SouthEntrance_Text_AllTea:
	.string "That's the last of it? Then all four of\n"
	.string "us have had some.\p"
	.string "The others and I were talking. A year\n"
	.string "ago somebody was kind to us, and all we\l"
	.string "did was let him through.\p"
	.string "So we put our money together. Here.$"

Route5_SouthEntrance_Text_AfterBand:
	.string "A POKéMON that holds the FOCUS BAND\n"
	.string "sometimes gets through the hit that\l"
	.string "should have finished it.\p"
	.string "You know. Like a long shift.$"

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
