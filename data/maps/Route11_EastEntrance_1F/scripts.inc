@ Route11_EastEntrance_1F, ported from FireRed (porting/), one year later
Route11_EastEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route11_EastEntrance_1F_OnTransition
	.byte 0

Route11_EastEntrance_1F_OnTransition::
	call_if_set FLAG_KANTO_BADGE06_GET, Route11_EastEntrance_1F_EventScript_OpenTheRoad
	end

Route11_EastEntrance_1F_Text_Shut:
	.string "Hold it! ROUTE 12 is closed for repairs.\p"
	.string "There was a SNORLAX sleeping on the\n"
	.string "boardwalk for years, until somebody\l"
	.string "finally woke it up. We were all so happy!\p"
	.string "…But then it stood up, and the whole\n"
	.string "boardwalk broke underneath it! We're\l"
	.string "still busy building a new one.$"

Route11_EastEntrance_1F_Text_Opened:
	.string "ROUTE 12 is open again! Go on, try\n"
	.string "walking on the new boardwalk!\p"
	.string "It doesn't creak at all! I'm so proud\n"
	.string "of it that I can't sleep at night!$"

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
	.string "There's a man in LAVENDER TOWN who\n"
	.string "rates POKéMON nicknames.\p"
	.string "I walked for two whole days to see him,\n"
	.string "and he told me that BUBBLES was a\l"
	.string "wonderful name! I haven't stopped\l"
	.string "smiling since!$"

Route11_EastEntrance_1F_EventScript_BottomGuard::
	msgbox Route11_EastEntrance_1F_Text_BottomGuard, MSGBOX_NPC
	end
