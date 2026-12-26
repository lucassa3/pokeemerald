@ Route12_NorthEntrance_1F, ported from FireRed (porting/), one year later
Route12_NorthEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route12_NorthEntrance_1F_OnTransition
	.byte 0

Route12_NorthEntrance_1F_OnTransition::
	call_if_set FLAG_KANTO_BADGE06_GET, Route12_NorthEntrance_1F_EventScript_OpenTheRoad
	end

Route12_NorthEntrance_1F_Text_Shut:
	.string "The boardwalk is closed! A SNORLAX\n"
	.string "stood up on it last year.\p"
	.string "I measured the hole. It's bigger than\n"
	.string "my house.\p"
	.string "You can still go upstairs. The view is\n"
	.string "magnificent, if you don't look down.$"

Route12_NorthEntrance_1F_Text_Opened:
	.string "The new boardwalk's open! SABRINA\n"
	.string "rang to say you'd be the first across.\p"
	.string "We tested it with four wardrobes and my\n"
	.string "mother-in-law.\p"
	.string "FUCHSIA CITY is a long way south.\n"
	.string "There's a house halfway, if you like\l"
	.string "fishing. Even if you don't, he'll ask.$"

Route12_NorthEntrance_1F_Movement_StepUp:
	walk_up
	step_end

Route12_NorthEntrance_1F_EventScript_GuardStopsPlayer::
	lockall
	msgbox Route12_NorthEntrance_1F_Text_Shut, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route12_NorthEntrance_1F_Movement_StepUp
	waitmovement 0
	releaseall
	end

Route12_NorthEntrance_1F_EventScript_Guard::
	lock
	faceplayer
	goto_if_ne VAR_SOUTH_ROADS_STATE, 1, Route12_NorthEntrance_1F_EventScript_GuardShut
	msgbox Route12_NorthEntrance_1F_Text_Opened, MSGBOX_DEFAULT
	release
	end

Route12_NorthEntrance_1F_EventScript_GuardShut::
	msgbox Route12_NorthEntrance_1F_Text_Shut, MSGBOX_DEFAULT
	release
	end

Route12_NorthEntrance_1F_EventScript_OpenTheRoad::
	setvar VAR_SOUTH_ROADS_STATE, 1
	return
