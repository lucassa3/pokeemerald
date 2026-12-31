@ Route16_NorthEntrance_1F, ported from FireRed (porting/), one year later
Route16_NorthEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_NorthEntrance_1F_OnTransition
	.byte 0

Route16_NorthEntrance_1F_OnTransition::
	clearflag FLAG_SYS_CYCLING_ROAD
	setvar VAR_CYCLING_ROAD_GATES_STATE, 0
	call_if_set FLAG_KANTO_BADGE06_GET, Route16_NorthEntrance_1F_EventScript_CheckForBike
	end

Route16_NorthEntrance_1F_Text_Shut:
	.string "CYCLING ROAD is closed, because the\n"
	.string "wind is much too strong!\p"
	.string "People can't stop until they get to\n"
	.string "FUCHSIA CITY! One of them went flying\l"
	.string "right through a hedge, and he told us\l"
	.string "that it was the best day of his life!\p"
	.string "We're putting in a second hedge now,\n"
	.string "just to be safe.$"

Route16_NorthEntrance_1F_Text_Opened:
	.string "CYCLING ROAD is open again! We finally\n"
	.string "finished putting up the second hedge!\p"
	.string "It's downhill all the way to the sea, so\n"
	.string "hold the B Button if you need to brake.\p"
	.string "…I tell that to everybody, but I've\n"
	.string "never seen anyone do it!$"

Route16_NorthEntrance_1F_Movement_StepRight:
	walk_right
	step_end

Route16_NorthEntrance_1F_EventScript_GuardStopsPlayer::
	lockall
	call_if_unset FLAG_KANTO_BADGE06_GET, Route16_NorthEntrance_1F_EventScript_SayShut
	call_if_set FLAG_KANTO_BADGE06_GET, Route16_NorthEntrance_1F_EventScript_SayNeedBike
	closemessage
	applymovement LOCALID_PLAYER, Route16_NorthEntrance_1F_Movement_StepRight
	waitmovement 0
	releaseall
	end

Route16_NorthEntrance_1F_EventScript_Guard::
	lock
	faceplayer
	goto_if_ne VAR_CYCLING_ROAD_GATES_STATE, 1, Route16_NorthEntrance_1F_EventScript_GuardShut
	msgbox Route16_NorthEntrance_1F_Text_Opened, MSGBOX_DEFAULT
	release
	end

Route16_NorthEntrance_1F_EventScript_GuardShut::
	call_if_unset FLAG_KANTO_BADGE06_GET, Route16_NorthEntrance_1F_EventScript_SayShut
	call_if_set FLAG_KANTO_BADGE06_GET, Route16_NorthEntrance_1F_EventScript_SayNeedBike
	release
	end

Route16_NorthEntrance_1F_EventScript_OpenTheRoad::
	setvar VAR_CYCLING_ROAD_GATES_STATE, 1
	return

Route16_NorthEntrance_1F_EventScript_CheckForBike::
	checkitem ITEM_MACH_BIKE
	call_if_eq VAR_RESULT, TRUE, Route16_NorthEntrance_1F_EventScript_OpenTheRoad
	checkitem ITEM_ACRO_BIKE
	call_if_eq VAR_RESULT, TRUE, Route16_NorthEntrance_1F_EventScript_OpenTheRoad
	return

Route16_NorthEntrance_1F_Text_NeedBike:
	.string "Excuse me! You need a BIKE to go out on\n"
	.string "CYCLING ROAD!\p"
	.string "It's such a steep slope that people\n"
	.string "without one end up rolling down the\l"
	.string "whole way!$"

Route16_NorthEntrance_1F_EventScript_SayShut::
	msgbox Route16_NorthEntrance_1F_Text_Shut, MSGBOX_DEFAULT
	return

Route16_NorthEntrance_1F_EventScript_SayNeedBike::
	msgbox Route16_NorthEntrance_1F_Text_NeedBike, MSGBOX_DEFAULT
	return

Route16_NorthEntrance_1F_EventScript_StartCyclingRoad::
	lockall
	setvar VAR_CYCLING_ROAD_STATE, 1
	releaseall
	end

Route16_NorthEntrance_1F_EventScript_LeaveCyclingRoad::
	lockall
	setvar VAR_CYCLING_ROAD_STATE, 0
	releaseall
	end

Route16_NorthEntrance_1F_Text_OldMan:
	.string "All of those young people only care\n"
	.string "about racing down CYCLING ROAD to the\l"
	.string "sea.\p"
	.string "I just walk through here every day, and\n"
	.string "nobody ever asks me what's on the\l"
	.string "other side. There's a very nice house\l"
	.string "there, you know!$"

Route16_NorthEntrance_1F_EventScript_OldMan::
	msgbox Route16_NorthEntrance_1F_Text_OldMan, MSGBOX_NPC
	end
