@ Route11_EastEntrance_1F, ported from FireRed (porting/)
Route11_EastEntrance_1F_MapScripts::
	.byte 0

Route11_EastEntrance_1F_EventScript_TopGuard::
	msgbox Route11_EastEntrance_1F_Text_Route12Closed, MSGBOX_NPC
	end

Route11_EastEntrance_1F_EventScript_BottomGuard::
	msgbox Route11_EastEntrance_1F_Text_BottomGuard, MSGBOX_NPC
	end

Route11_EastEntrance_1F_Text_Route12Closed:
	.string "Hold it! ROUTE 12 is closed.\p"
	.string "There was a SNORLAX asleep on the\n"
	.string "boardwalk for years.\p"
	.string "Last year, somebody woke it up.\n"
	.string "Everybody cheered.\p"
	.string "Then it stood up.\p"
	.string "…We're still building the new boardwalk.$"

Route11_EastEntrance_1F_Movement_StepLeft:
	walk_left
	step_end

Route11_EastEntrance_1F_EventScript_Route12Closed::
	lockall
	msgbox Route11_EastEntrance_1F_Text_Route12Closed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route11_EastEntrance_1F_Movement_StepLeft
	waitmovement 0
	releaseall
	end

Route11_EastEntrance_1F_Text_BottomGuard:
	.string "In LAVENDER TOWN, there's a man who\n"
	.string "rates POKéMON nicknames.\p"
	.string "I walked two days to see him. He said\n"
	.string "“BUBBLES” was fine.\p"
	.string "I haven't stopped smiling since.$"
