@ SeafoamIslands_B4F, ported from FireRed (porting/), one year later
SeafoamIslands_B4F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_B4F_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, SeafoamIslands_B4F_OnLoad
	map_script MAP_SCRIPT_ON_RESUME, SeafoamIslands_B4F_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SeafoamIslands_B4F_OnFrame
	.byte 0

SeafoamIslands_B4F_OnTransition::
	call_if_unset FLAG_CAUGHT_ARTICUNO, SeafoamIslands_B4F_EventScript_ShowArticuno
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, SeafoamIslands_B4F_EventScript_CheckStoppedCurrent
	call_if_set FLAG_STOPPED_SEAFOAM_B4F_CURRENT, SeafoamIslands_B4F_EventScript_SetNoCurrentLayout
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, SeafoamIslands_B4F_EventScript_CheckFell
	end

SeafoamIslands_B4F_OnLoad::
	call_if_set FLAG_STOPPED_SEAFOAM_B4F_CURRENT, SeafoamIslands_B4F_EventScript_CalmWaterNearStairs
	end

SeafoamIslands_B4F_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, SeafoamIslands_B4F_EventScript_TryRemoveArticuno
	end

SeafoamIslands_B4F_OnFrame::
	map_script_2 VAR_SEAFOAM_B4F_STATE, 1, SeafoamIslands_B4F_EventScript_EnterOnCurrent
	map_script_2 VAR_TEMP_1, 1, SeafoamIslands_B4F_EventScript_EnterByFalling
	.2byte 0

SeafoamIslands_B4F_EventScript_CheckStoppedCurrent::
	goto_if_set FLAG_HIDE_SEAFOAM_B4F_BOULDER_1, Common_EventScript_NopReturn
	goto_if_set FLAG_HIDE_SEAFOAM_B4F_BOULDER_2, Common_EventScript_NopReturn
	setflag FLAG_STOPPED_SEAFOAM_B4F_CURRENT
	return

SeafoamIslands_B4F_EventScript_SetNoCurrentLayout::
	setmaplayoutindex LAYOUT_SEAFOAM_ISLANDS_B4F_CURRENT_STOPPED
	return

SeafoamIslands_B4F_EventScript_CalmWaterNearStairs::
	setmetatile 12, 14, METATILE_KantoGeneral_CalmWater, 0
	setmetatile 13, 14, METATILE_KantoGeneral_CalmWater, 0
	return

SeafoamIslands_B4F_EventScript_CheckFell::
	getplayerxy VAR_0x8008, VAR_0x8009  @ Under the holes of B3F
	goto_if_ne VAR_0x8009, 17, Common_EventScript_NopReturn
	goto_if_gt VAR_0x8008, 9, Common_EventScript_NopReturn
	setvar VAR_TEMP_1, 1
	return

SeafoamIslands_B4F_EventScript_EnterOnCurrent::
	lockall
	applymovement LOCALID_PLAYER, SeafoamIslands_B4F_Movement_EnterOnCurrent
	waitmovement 0
	setvar VAR_SEAFOAM_B4F_STATE, 0
	releaseall
	end

SeafoamIslands_B4F_Movement_EnterOnCurrent:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

SeafoamIslands_B4F_EventScript_EnterByFalling::
	lockall
	getplayerxy VAR_0x8008, VAR_0x8009
	call_if_lt VAR_0x8008, 9, SeafoamIslands_B4F_EventScript_RideCurrentFar
	call_if_ge VAR_0x8008, 9, SeafoamIslands_B4F_EventScript_RideCurrentClose
	special SeafoamIslandsB4F_CurrentDumpsPlayerOnLand
	setvar VAR_TEMP_1, 0
	releaseall
	end

SeafoamIslands_B4F_EventScript_RideCurrentFar::
	applymovement LOCALID_PLAYER, SeafoamIslands_B4F_Movement_RideCurrentFar
	waitmovement 0
	return

SeafoamIslands_B4F_Movement_RideCurrentFar:
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

SeafoamIslands_B4F_EventScript_RideCurrentClose::
	applymovement LOCALID_PLAYER, SeafoamIslands_B4F_Movement_RideCurrentClose
	waitmovement 0
	return

SeafoamIslands_B4F_Movement_RideCurrentClose:
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

SeafoamIslands_B4F_EventScript_UpwardCurrent::
	lockall
	applymovement LOCALID_PLAYER, SeafoamIslands_B4F_Movement_WalkUp
	waitmovement 0
	releaseall
	end

SeafoamIslands_B4F_Movement_WalkUp:
	walk_up
	step_end

SeafoamIslands_B4F_EventScript_ShowArticuno::
	clearflag FLAG_HIDE_ARTICUNO
	return

SeafoamIslands_B4F_EventScript_TryRemoveArticuno::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

SeafoamIslands_B4F_Text_Gyaoo:
	.string "ARTICUNO: Gyaoo!$"

SeafoamIslands_B4F_EventScript_Articuno::
	lock
	faceplayer
	setwildbattle SPECIES_ARTICUNO, 60
	waitse
	playmoncry SPECIES_ARTICUNO, CRY_MODE_ENCOUNTER
	message SeafoamIslands_B4F_Text_Gyaoo
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, SeafoamIslands_B4F_EventScript_ArticunoFlewAway
	setflag FLAG_CAUGHT_ARTICUNO
	release
	end

SeafoamIslands_B4F_EventScript_ArticunoFlewAway::
	setvar VAR_0x8004, SPECIES_ARTICUNO
	goto Common_EventScript_LegendaryFlewAway
	end

SeafoamIslands_B4F_EventScript_ItemUltraBall::
	finditem ITEM_ULTRA_BALL
	end

SeafoamIslands_B4F_Text_BoulderHintSign:
	.string "Boulders might change the flow of\n"
	.string "water.\p"
	.string "Somebody has added, “They really did!\n"
	.string "Thanks for the hint! MISTY”$"

SeafoamIslands_B4F_EventScript_BoulderHintSign::
	msgbox SeafoamIslands_B4F_Text_BoulderHintSign, MSGBOX_SIGN
	end

SeafoamIslands_B4F_Text_FastCurrentSign:
	.string "DANGER\n"
	.string "Fast current!$"

SeafoamIslands_B4F_EventScript_FastCurrentSign::
	msgbox SeafoamIslands_B4F_Text_FastCurrentSign, MSGBOX_SIGN
	end
