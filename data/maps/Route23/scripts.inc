@ Route23, ported from FireRed (porting/), one year later
Route23_MapScripts::
	.byte 0

Route23_Text_Cascade:
	.string "That's the CASCADEBADGE!\p"
	.string "MISTY phoned to tell us that we'd\n"
	.string "better let you through, or she'd come\l"
	.string "over here herself!\p"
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
	.string "That's the THUNDERBADGE! Whoa, it's\n"
	.string "making my hair stand on end!\p"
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
	.string "That's the RAINBOWBADGE! It still\n"
	.string "smells of flowers, just like all of the\l"
	.string "others that ERIKA gives out!\p"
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
	.string "That's the SOULBADGE!\p"
	.string "Did KOGA drop down from the ceiling to\n"
	.string "give it to you, too? I almost fainted\l"
	.string "when he did that to me!\p"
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
	.string "That's the MARSHBADGE!\p"
	.string "SABRINA told us exactly what time\n"
	.string "you'd be here, right down to the\l"
	.string "minute, so we've already made some tea!\p"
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
	.string "That's the VOLCANOBADGE! Now, before\n"
	.string "I let you through, you have to answer a\l"
	.string "question!\p"
	.string "…No, I'm only joking! They don't let me\n"
	.string "do that any more, because it made\l"
	.string "somebody cry!\p"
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
	.string "That's the EARTHBADGE… I've been\n"
	.string "standing here for nine years, and I've\l"
	.string "only ever seen two of those before!\p"
	.string "I'd love to ask you what the GYM\n"
	.string "LEADER was like, but you must be in a\l"
	.string "hurry.\p"
	.string "That's all eight of them! VICTORY ROAD\n"
	.string "is right behind me, so go right ahead!$"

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
	.string "But you've already made it all the way\n"
	.string "up here, so you must be one of them! Go\l"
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
