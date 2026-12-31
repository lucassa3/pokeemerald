@ Route12_NorthEntrance_1F, ported from FireRed (porting/), one year later
Route12_NorthEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route12_NorthEntrance_1F_OnTransition
	.byte 0

Route12_NorthEntrance_1F_OnTransition::
	call_if_set FLAG_KANTO_BADGE06_GET, Route12_NorthEntrance_1F_EventScript_OpenTheRoad
	end

Route12_NorthEntrance_1F_Text_Shut:
	.string "The boardwalk is closed, because a\n"
	.string "SNORLAX stood up on it and broke it!\p"
	.string "I went out and measured the hole, and it\n"
	.string "turned out to be bigger than my house!\p"
	.string "You can still go upstairs, though. The\n"
	.string "view is magnificent, as long as you\l"
	.string "don't look down at the hole!$"

Route12_NorthEntrance_1F_Text_Opened:
	.string "The new boardwalk's open! SABRINA\n"
	.string "phoned us to say that you'd be the\l"
	.string "first one to walk across it!\p"
	.string "We tested it with four big wardrobes\n"
	.string "and my mother-in-law, so I'm sure that\l"
	.string "it'll hold!\p"
	.string "FUCHSIA CITY is a long way south of\n"
	.string "here. There's a house on the way there\l"
	.string "where a man will ask you if you like to\l"
	.string "fish. He asks everybody!$"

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
