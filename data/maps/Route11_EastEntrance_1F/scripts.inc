@ Route11_EastEntrance_1F, ported from FireRed (porting/), one year later
Route11_EastEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route11_EastEntrance_1F_OnTransition
	.byte 0

Route11_EastEntrance_1F_OnTransition::
	call_if_set FLAG_KANTO_BADGE06_GET, Route11_EastEntrance_1F_EventScript_OpenTheRoad
	end

Route11_EastEntrance_1F_Text_Shut:
	.string "Hold it! ROUTE 12 is closed.\p"
	.string "There was a SNORLAX asleep on the\n"
	.string "boardwalk for years.\p"
	.string "Last year, somebody woke it up.\n"
	.string "Everybody cheered.\p"
	.string "Then it stood up.\p"
	.string "…We're still building the new boardwalk.$"

Route11_EastEntrance_1F_Text_Opened:
	.string "ROUTE 12 is open! Go on, walk on it. Go\n"
	.string "on.\p"
	.string "…Hear that? No creak. I'm so proud of\n"
	.string "it that I can't sleep.$"

Route11_EastEntrance_1F_Movement_StepLeft:
	walk_left
	step_end

Route11_EastEntrance_1F_EventScript_GuardStopsPlayer::
	lockall
	msgbox Route11_EastEntrance_1F_Text_Shut, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route11_EastEntrance_1F_Movement_StepLeft
	waitmovement 0
	releaseall
	end

Route11_EastEntrance_1F_EventScript_TopGuard::
	lock
	faceplayer
	goto_if_ne VAR_SOUTH_ROADS_STATE, 1, Route11_EastEntrance_1F_EventScript_TopGuardShut
	msgbox Route11_EastEntrance_1F_Text_Opened, MSGBOX_DEFAULT
	release
	end

Route11_EastEntrance_1F_EventScript_TopGuardShut::
	msgbox Route11_EastEntrance_1F_Text_Shut, MSGBOX_DEFAULT
	release
	end

Route11_EastEntrance_1F_EventScript_OpenTheRoad::
	setvar VAR_SOUTH_ROADS_STATE, 1
	return

Route11_EastEntrance_1F_Text_BottomGuard:
	.string "In LAVENDER TOWN, there's a man who\n"
	.string "rates POKéMON nicknames.\p"
	.string "I walked two days to see him. He said\n"
	.string "“BUBBLES” was fine.\p"
	.string "I haven't stopped smiling since.$"

Route11_EastEntrance_1F_EventScript_BottomGuard::
	msgbox Route11_EastEntrance_1F_Text_BottomGuard, MSGBOX_NPC
	end
