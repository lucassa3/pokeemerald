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
	.string "CYCLING ROAD is closed! It's the wind.\p"
	.string "Nobody can stop until FUCHSIA CITY.\n"
	.string "One of them went through a hedge. He\l"
	.string "said that it was the best day of his\l"
	.string "life.\p"
	.string "They're putting in a second hedge.$"

Route16_NorthEntrance_1F_Text_Opened:
	.string "The second hedge is up! CYCLING ROAD is\n"
	.string "open!\p"
	.string "It's downhill all the way to the sea.\n"
	.string "Hold the B Button to brake.\p"
	.string "…Nobody ever holds the B Button.$"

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
	.string "It's a slope. People on foot arrive all\n"
	.string "at once.$"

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
	.string "They all want to go down CYCLING ROAD.\n"
	.string "It's downhill. It's by the sea.\p"
	.string "I go through here on foot. Nobody ever\n"
	.string "asks me what's on the other side.\p"
	.string "It's a very nice house.$"

Route16_NorthEntrance_1F_EventScript_OldMan::
	msgbox Route16_NorthEntrance_1F_Text_OldMan, MSGBOX_NPC
	end
