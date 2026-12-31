@ SilphCo_Elevator, ported from FireRed (porting/), one year later
SilphCo_Elevator_MapScripts::
	.byte 0

SilphCo_Elevator_EventScript_FloorSelect::
	lockall
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_Elevator_EventScript_ChooseFloor
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_37, SilphCo_Elevator_EventScript_ChooseFloor
	msgbox SilphCo_Elevator_Text_Held, MSGBOX_DEFAULT
	releaseall
	end

SilphCo_Elevator_Text_Held:
	.string "The elevator isn't moving!\p"
	.string "A sign lights up. “DOORS OPEN - 9F.”\n"
	.string "Somebody must be holding the doors\l"
	.string "open up there!$"

SilphCo_Elevator_Text_WhichFloor:
	.string "Which floor would you like?$"

SilphCo_Elevator_EventScript_ChooseFloor::
	call_if_unset FLAG_TEMP_2, SilphCo_Elevator_EventScript_SetFloor
	copyvar VAR_0x8005, VAR_DEPT_STORE_FLOOR
	special ShowDeptStoreElevatorFloorSelect
	message SilphCo_Elevator_Text_WhichFloor
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_KANTO_SILPH_FLOORS
	special ShowScrollableMultichoice
	waitstate
	copyvar VAR_0x8005, VAR_DEPT_STORE_FLOOR
	switch VAR_RESULT
	case 0, SilphCo_Elevator_EventScript_To11F
	case 1, SilphCo_Elevator_EventScript_To10F
	case 2, SilphCo_Elevator_EventScript_To9F
	case 3, SilphCo_Elevator_EventScript_To8F
	case 4, SilphCo_Elevator_EventScript_To7F
	case 5, SilphCo_Elevator_EventScript_To6F
	case 6, SilphCo_Elevator_EventScript_To5F
	case 7, SilphCo_Elevator_EventScript_To4F
	case 8, SilphCo_Elevator_EventScript_To3F
	case 9, SilphCo_Elevator_EventScript_To2F
	case 10, SilphCo_Elevator_EventScript_To1F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_SetFloor::
	special SetDeptStoreFloor
	return

SilphCo_Elevator_EventScript_To11F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_11F
	setdynamicwarp MAP_SILPH_CO_11F, 13, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_11F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_11F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To10F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_10F
	setdynamicwarp MAP_SILPH_CO_10F, 13, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_10F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_10F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To9F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_9F
	setdynamicwarp MAP_SILPH_CO_9F, 24, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_9F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_9F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To8F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_8F
	setdynamicwarp MAP_SILPH_CO_8F, 22, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_8F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_8F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To7F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_7F
	setdynamicwarp MAP_SILPH_CO_7F, 23, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_7F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_7F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To6F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_6F
	setdynamicwarp MAP_SILPH_CO_6F, 20, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_6F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_6F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To5F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_5F
	setdynamicwarp MAP_SILPH_CO_5F, 22, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_5F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_5F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To4F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_4F
	setdynamicwarp MAP_SILPH_CO_4F, 22, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_4F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_4F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To3F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_3F
	setdynamicwarp MAP_SILPH_CO_3F, 22, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_3F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_3F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To2F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_2F
	setdynamicwarp MAP_SILPH_CO_2F, 22, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_2F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_2F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_To1F::
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_1F
	setdynamicwarp MAP_SILPH_CO_1F, 22, 4
	goto_if_eq VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_1F, SilphCo_Elevator_EventScript_Exit
	call SilphCo_Elevator_EventScript_MoveElevator
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_1F
	goto SilphCo_Elevator_EventScript_Exit
	end

SilphCo_Elevator_EventScript_Exit::
	special CloseDeptStoreElevatorWindow
	releaseall
	end

SilphCo_Elevator_EventScript_MoveElevator::
	special CloseDeptStoreElevatorWindow
	closemessage
	waitse
	special MoveElevator
	setflag FLAG_TEMP_2
	return
