@ Route23, ported from FireRed (porting/), one year later
Route23_MapScripts::
	.byte 0

Route23_Text_Cascade:
	.string "That's the CASCADE BADGE!\p"
	.string "MISTY called ahead. She said, “Let that\n"
	.string "one through, or I'll come over there.”\p"
	.string "Go right ahead!$"

Route23_EventScript_CascadeGuard::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_23_STATE, 1, Route23_EventScript_GuardAhead
	msgbox Route23_Text_Cascade, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 2
	release
	end

Route23_EventScript_CascadeGuardTrigger::
	lockall
	applymovement LOCALID_ROUTE23_CASCADE_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Route23_Text_Cascade, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 2
	releaseall
	end

Route23_Text_Thunder:
	.string "The THUNDER BADGE! My hair's standing\n"
	.string "up!\p"
	.string "Go right ahead!$"

Route23_EventScript_ThunderGuard::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_23_STATE, 2, Route23_EventScript_GuardAhead
	msgbox Route23_Text_Thunder, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 3
	release
	end

Route23_EventScript_ThunderGuardTrigger::
	lockall
	applymovement LOCALID_ROUTE23_THUNDER_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Route23_Text_Thunder, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 3
	releaseall
	end

Route23_Text_Rainbow:
	.string "The RAINBOW BADGE!\p"
	.string "It still smells of flowers. They always\n"
	.string "do.\p"
	.string "Go right ahead!$"

Route23_EventScript_RainbowGuard::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_23_STATE, 3, Route23_EventScript_GuardAhead
	msgbox Route23_Text_Rainbow, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 4
	release
	end

Route23_EventScript_RainbowGuardTrigger::
	lockall
	applymovement LOCALID_ROUTE23_RAINBOW_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Route23_Text_Rainbow, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 4
	releaseall
	end

Route23_Text_Soul:
	.string "The SOUL BADGE!\p"
	.string "Did he drop it on you from the ceiling?\n"
	.string "He dropped mine on me from the ceiling.\p"
	.string "Go right ahead!$"

Route23_EventScript_SoulGuard::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_23_STATE, 4, Route23_EventScript_GuardAhead
	msgbox Route23_Text_Soul, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 5
	release
	end

Route23_EventScript_SoulGuardTrigger::
	lockall
	applymovement LOCALID_ROUTE23_SOUL_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Route23_Text_Soul, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 5
	releaseall
	end

Route23_Text_Marsh:
	.string "The MARSH BADGE!\p"
	.string "SABRINA told us what time you'd be\n"
	.string "here. To the minute. We've had the\l"
	.string "kettle on.\p"
	.string "Go right ahead!$"

Route23_EventScript_MarshGuard::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_23_STATE, 5, Route23_EventScript_GuardAhead
	msgbox Route23_Text_Marsh, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 6
	release
	end

Route23_EventScript_MarshGuardTrigger::
	lockall
	applymovement LOCALID_ROUTE23_MARSH_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Route23_Text_Marsh, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 6
	releaseall
	end

Route23_Text_Volcano:
	.string "The VOLCANO BADGE! Now, a question!\p"
	.string "…No, I'm joking. I'm not allowed. Not\n"
	.string "since the last one cried.\p"
	.string "Go right ahead!$"

Route23_EventScript_VolcanoGuard::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_23_STATE, 6, Route23_EventScript_GuardAhead
	msgbox Route23_Text_Volcano, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 7
	release
	end

Route23_EventScript_VolcanoGuardTrigger::
	lockall
	applymovement LOCALID_ROUTE23_VOLCANO_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Route23_Text_Volcano, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 7
	releaseall
	end

Route23_Text_Earth:
	.string "The EARTH BADGE…\p"
	.string "I've stood here for nine years, and\n"
	.string "I've only seen two of those.\p"
	.string "I'd ask what he's like. But I don't\n"
	.string "suppose there's time.\p"
	.string "That's all eight. VICTORY ROAD is just\n"
	.string "behind me. Go right ahead!$"

Route23_EventScript_EarthGuard::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_23_STATE, 7, Route23_EventScript_GuardAhead
	msgbox Route23_Text_Earth, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 8
	release
	end

Route23_EventScript_EarthGuardTrigger::
	lockall
	applymovement LOCALID_ROUTE23_EARTH_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Route23_Text_Earth, MSGBOX_DEFAULT
	setvar VAR_ROUTE_23_STATE, 8
	releaseall
	end

Route23_Text_GuardAhead:
	.string "Only truly skilled TRAINERS are allowed\n"
	.string "through.\p"
	.string "And here you are. So you must be one. Go\n"
	.string "right ahead!$"

Route23_EventScript_GuardAhead::
	msgbox Route23_Text_GuardAhead, MSGBOX_DEFAULT
	release
	end

Route23_Text_VictoryRoadGateSign:
	.string "VICTORY ROAD GATE -\n"
	.string "POKéMON LEAGUE$"

Route23_EventScript_VictoryRoadGateSign::
	msgbox Route23_Text_VictoryRoadGateSign, MSGBOX_SIGN
	end
