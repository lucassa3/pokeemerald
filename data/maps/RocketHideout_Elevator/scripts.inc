@ RocketHideout_Elevator, ported from FireRed (porting/), one year later
RocketHideout_Elevator_MapScripts::
	.byte 0

RocketHideout_Elevator_EventScript_FloorSelect::
	lockall
	goto_if_unset FLAG_RECEIVED_LIFT_KEY, RocketHideout_Elevator_EventScript_NeedKey
	call_if_unset FLAG_TEMP_2, RocketHideout_Elevator_EventScript_SetFloor
	copyvar VAR_0x8005, VAR_DEPT_STORE_FLOOR
	special ShowDeptStoreElevatorFloorSelect
	message RocketHideout_Elevator_Text_WhichFloor
	waitmessage
	specialvar VAR_RESULT, GetDeptStoreDefaultFloorChoice
	switch VAR_RESULT
	case 0, RocketHideout_Elevator_EventScript_ChooseFromB1F
	case 1, RocketHideout_Elevator_EventScript_ChooseFromB2F
	case 2, RocketHideout_Elevator_EventScript_ChooseFromB4F
	end

RocketHideout_Elevator_Text_WhichFloor:
	.string "Which floor?$"

RocketHideout_Elevator_EventScript_SetFloor::
	special SetDeptStoreFloor
	return

RocketHideout_Elevator_EventScript_ChooseFromB1F::
	multichoicedefault 0, 0, MULTI_KANTO_HIDEOUT_FLOORS, 0, FALSE
	goto RocketHideout_Elevator_EventScript_ChooseFloor
	end

RocketHideout_Elevator_EventScript_ChooseFromB2F::
	multichoicedefault 0, 0, MULTI_KANTO_HIDEOUT_FLOORS, 1, FALSE
	goto RocketHideout_Elevator_EventScript_ChooseFloor
	end

RocketHideout_Elevator_EventScript_ChooseFromB4F::
	multichoicedefault 0, 0, MULTI_KANTO_HIDEOUT_FLOORS, 2, FALSE
	goto RocketHideout_Elevator_EventScript_ChooseFloor
	end

RocketHideout_Elevator_EventScript_ChooseFloor::
	switch VAR_RESULT
	case 0, RocketHideout_Elevator_EventScript_ToB1F
	case 1, RocketHideout_Elevator_EventScript_ToB2F
	case 2, RocketHideout_Elevator_EventScript_ToB4F
	goto RocketHideout_Elevator_EventScript_ExitFloorSelect
	end

RocketHideout_Elevator_EventScript_ToB1F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_B1F
	setdynamicwarp MAP_ROCKET_HIDEOUT_B1F, 24, 25
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_B1F, RocketHideout_Elevator_EventScript_ExitFloorSelect
	call RocketHideout_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_B1F
	goto RocketHideout_Elevator_EventScript_ExitFloorSelect
	end

RocketHideout_Elevator_EventScript_ToB2F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_B2F
	setdynamicwarp MAP_ROCKET_HIDEOUT_B2F, 28, 16
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_B2F, RocketHideout_Elevator_EventScript_ExitFloorSelect
	call RocketHideout_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_B2F
	goto RocketHideout_Elevator_EventScript_ExitFloorSelect
	end

RocketHideout_Elevator_EventScript_ToB4F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_B4F
	setdynamicwarp MAP_ROCKET_HIDEOUT_B4F, 20, 23
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_B4F, RocketHideout_Elevator_EventScript_ExitFloorSelect
	call RocketHideout_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_B4F
	goto RocketHideout_Elevator_EventScript_ExitFloorSelect
	end

RocketHideout_Elevator_EventScript_ExitFloorSelect::
	special CloseDeptStoreElevatorWindow
	releaseall
	end

RocketHideout_Elevator_EventScript_MoveElevator::
	special CloseDeptStoreElevatorWindow
	closemessage
	waitse
	special MoveElevator
	setflag FLAG_TEMP_2
	return

RocketHideout_Elevator_Text_NeedKey:
	.string "It appears to need a key.$"

RocketHideout_Elevator_EventScript_NeedKey::
	msgbox RocketHideout_Elevator_Text_NeedKey, MSGBOX_DEFAULT
	releaseall
	end
