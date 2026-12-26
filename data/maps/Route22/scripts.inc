@ Route22, ported from FireRed (porting/), one year later
Route22_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route22_OnTransition
	.byte 0

Route22_OnTransition::
	setflag FLAG_TEMP_10
	call_if_ge VAR_CERULEAN_CAVE_STATE, 3, Route22_EventScript_TryShowBlue
	end

Route22_EventScript_TryShowBlue::
	goto_if_ge VAR_ROUTE_22_STATE, 2, Common_EventScript_NopReturn
	setvar VAR_ROUTE_22_STATE, 1
	clearflag FLAG_TEMP_10
	return

Route22_Text_Blue:
	.string "BLUE: Relax. I'm not here to battle.\p"
	.string "I used to wait for someone here. Then\n"
	.string "I'd act all surprised.\p"
	.string "I'd been standing here since six in the\n"
	.string "morning.\p"
	.string "So VIRIDIAN was open, huh?\p"
	.string "That GYM's been shut more than it's\n"
	.string "been open. Somebody ought…\p"
	.string "Never mind! Get up that mountain! I'll\n"
	.string "be in the last room.\p"
	.string "I'll try to act surprised. Smell ya\n"
	.string "later!$"

Route22_EventScript_Blue::
	lockall
	playbgm MUS_RG_ENCOUNTER_RIVAL, FALSE
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	msgbox Route22_Text_Blue, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_RG_RIVAL_EXIT, FALSE
	applymovement LOCALID_ROUTE22_BLUE, Route22_Movement_BlueLeave
	waitmovement 0
	removeobject LOCALID_ROUTE22_BLUE
	setvar VAR_ROUTE_22_STATE, 2
	fadedefaultbgm
	releaseall
	end

Route22_Movement_BlueLeave:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Route22_Text_LeagueGateSign:
	.string "POKéMON LEAGUE\n"
	.string "FRONT GATE$"

Route22_EventScript_LeagueGateSign::
	msgbox Route22_Text_LeagueGateSign, MSGBOX_SIGN
	end
