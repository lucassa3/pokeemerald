@ Route22_NorthEntrance, ported from FireRed (porting/), one year later
Route22_NorthEntrance_MapScripts::
	.byte 0

Route22_NorthEntrance_Text_NeedBadges:
	.string "Only truly skilled TRAINERS are allowed\n"
	.string "through.\p"
	.string "You'll need all eight of KANTO's\n"
	.string "BADGES. Come back when you have them!$"

Route22_NorthEntrance_Text_Dark:
	.string "I'm sorry, but the LEAGUE isn't taking\n"
	.string "any challengers tonight. All of the\l"
	.string "lights in CERULEAN CITY have gone out!\p"
	.string "LANCE has been standing on the roof\n"
	.string "for an hour, looking over to the east.\l"
	.string "He says that he can hear something\l"
	.string "calling from over there!$"

Route22_NorthEntrance_Text_Boulder:
	.string "Only truly skilled TRAINERS are allowed\n"
	.string "through.\p"
	.string "That's the BOULDERBADGE, isn't it?\n"
	.string "And you've got all of the others, too!\l"
	.string "That makes eight!\p"
	.string "There's another guard for each of them\n"
	.string "farther up the road. They've been\l"
	.string "practicing what to say to you, so\l"
	.string "please act surprised!\p"
	.string "Go right ahead!$"

Route22_NorthEntrance_Text_Ahead:
	.string "Go right ahead!$"

Route22_NorthEntrance_EventScript_GuardStopsPlayer::
	lockall
	applymovement LOCALID_ROUTE22_GATE_GUARD, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto_if_unset FLAG_KANTO_BADGE08_GET, Route22_NorthEntrance_EventScript_NeedBadges
	goto_if_lt VAR_CERULEAN_CAVE_STATE, 3, Route22_NorthEntrance_EventScript_Dark
	msgbox Route22_NorthEntrance_Text_Boulder, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 1
	releaseall
	end

Route22_NorthEntrance_EventScript_NeedBadges::
	msgbox Route22_NorthEntrance_Text_NeedBadges, MSGBOX_DEFAULT
	call Route22_NorthEntrance_EventScript_StepBack
	releaseall
	end

Route22_NorthEntrance_EventScript_Dark::
	msgbox Route22_NorthEntrance_Text_Dark, MSGBOX_DEFAULT
	call Route22_NorthEntrance_EventScript_StepBack
	releaseall
	end

Route22_NorthEntrance_EventScript_StepBack::
	closemessage
	applymovement LOCALID_PLAYER, Route22_NorthEntrance_Movement_StepDown
	waitmovement 0
	return

Route22_NorthEntrance_Movement_StepDown:
	walk_down
	step_end

Route22_NorthEntrance_EventScript_Guard::
	lock
	faceplayer
	goto_if_ge VAR_ROUTE_23_STATE, 1, Route22_NorthEntrance_EventScript_GuardAhead
	goto_if_unset FLAG_KANTO_BADGE08_GET, Route22_NorthEntrance_EventScript_GuardNeedBadges
	goto_if_lt VAR_CERULEAN_CAVE_STATE, 3, Route22_NorthEntrance_EventScript_GuardDark
	msgbox Route22_NorthEntrance_Text_Boulder, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 1
	release
	end

Route22_NorthEntrance_EventScript_GuardAhead::
	msgbox Route22_NorthEntrance_Text_Ahead, MSGBOX_DEFAULT
	release
	end

Route22_NorthEntrance_EventScript_GuardNeedBadges::
	msgbox Route22_NorthEntrance_Text_NeedBadges, MSGBOX_DEFAULT
	release
	end

Route22_NorthEntrance_EventScript_GuardDark::
	msgbox Route22_NorthEntrance_Text_Dark, MSGBOX_DEFAULT
	release
	end
