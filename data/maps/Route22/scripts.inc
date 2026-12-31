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
	.string "BLUE: Hey, relax! I'm not here to battle\n"
	.string "you.\p"
	.string "I used to wait for RED right here, and\n"
	.string "then I'd act all surprised when he\l"
	.string "showed up. I never told him that I'd\l"
	.string "been standing here since six in the\l"
	.string "morning!\p"
	.string "So VIRIDIAN GYM was open, huh? It's\n"
	.string "been closed for so long that somebody\l"
	.string "really ought to take care of that\l"
	.string "place…\p"
	.string "…Never mind! Just hurry up and get\n"
	.string "through VICTORY ROAD! I'll be waiting\l"
	.string "for you in the very last room, and I'll\l"
	.string "try to act surprised when you get\l"
	.string "there!\p"
	.string "Smell ya later!$"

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
