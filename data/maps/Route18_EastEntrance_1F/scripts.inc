@ Route18_EastEntrance_1F, ported from FireRed (porting/), one year later
Route18_EastEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_EastEntrance_1F_OnTransition
	.byte 0

Route18_EastEntrance_1F_OnTransition::
	clearflag FLAG_SYS_CYCLING_ROAD
	setvar VAR_CYCLING_ROAD_GATES_STATE, 0
	call Route18_EastEntrance_1F_EventScript_CheckForBike
	end

Route18_EastEntrance_1F_Text_Shut:
	.string "Excuse me! You need a BIKE to go out on\n"
	.string "CYCLING ROAD!\p"
	.string "It's uphill the whole way from this\n"
	.string "side, so I'm really doing you a favor!$"

Route18_EastEntrance_1F_Text_Opened:
	.string "CYCLING ROAD is all uphill from here!\p"
	.string "There's one man who rides up it every\n"
	.string "single day. He says that he likes it,\l"
	.string "because it gives him more time to look\l"
	.string "at the view!$"

Route18_EastEntrance_1F_Movement_StepRight:
	walk_right
	step_end

Route18_EastEntrance_1F_EventScript_GuardStopsPlayer::
	lockall
	msgbox Route18_EastEntrance_1F_Text_Shut, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route18_EastEntrance_1F_Movement_StepRight
	waitmovement 0
	releaseall
	end

Route18_EastEntrance_1F_EventScript_Guard::
	lock
	faceplayer
	goto_if_ne VAR_CYCLING_ROAD_GATES_STATE, 1, Route18_EastEntrance_1F_EventScript_GuardShut
	msgbox Route18_EastEntrance_1F_Text_Opened, MSGBOX_DEFAULT
	release
	end

Route18_EastEntrance_1F_EventScript_GuardShut::
	msgbox Route18_EastEntrance_1F_Text_Shut, MSGBOX_DEFAULT
	release
	end

Route18_EastEntrance_1F_EventScript_OpenTheRoad::
	setvar VAR_CYCLING_ROAD_GATES_STATE, 1
	return

Route18_EastEntrance_1F_EventScript_CheckForBike::
	checkitem ITEM_MACH_BIKE
	call_if_eq VAR_RESULT, TRUE, Route18_EastEntrance_1F_EventScript_OpenTheRoad
	checkitem ITEM_ACRO_BIKE
	call_if_eq VAR_RESULT, TRUE, Route18_EastEntrance_1F_EventScript_OpenTheRoad
	return

Route18_EastEntrance_1F_EventScript_StartCyclingRoad::
	lockall
	setvar VAR_CYCLING_ROAD_STATE, 1
	releaseall
	end

Route18_EastEntrance_1F_EventScript_LeaveCyclingRoad::
	lockall
	setvar VAR_CYCLING_ROAD_STATE, 0
	releaseall
	end
