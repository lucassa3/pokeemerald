@ FuchsiaCity_SafariZone_Entrance, ported from FireRed (porting/), one year later
FuchsiaCity_SafariZone_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FuchsiaCity_SafariZone_Entrance_OnFrame
	.byte 0

FuchsiaCity_SafariZone_Entrance_OnFrame::
	map_script_2 VAR_SAFARI_ZONE_STATE, 3, FuchsiaCity_SafariZone_Entrance_EventScript_LeaveEarly
	map_script_2 VAR_SAFARI_ZONE_STATE, 4, FuchsiaCity_SafariZone_Entrance_EventScript_ComeBack
	.2byte 0

FuchsiaCity_SafariZone_Entrance_Text_Welcome:
	.string "Welcome to the SAFARI ZONE!\p"
	.string "For just ¥500, you can play the SAFARI\n"
	.string "GAME. You can roam the wide-open safari\l"
	.string "and catch what you like. Would you like\l"
	.string "to play?$"

FuchsiaCity_SafariZone_Entrance_Text_Thanks:
	.string "That'll be ¥500, please! We only use a\n"
	.string "special kind of POKé BALL here.$"

FuchsiaCity_SafariZone_Entrance_Text_Balls:
	.string "{PLAYER} received 30 SAFARI BALLS from\n"
	.string "the attendant.$"

FuchsiaCity_SafariZone_Entrance_Text_GoodLuck:
	.string "We'll call you on the PA when you run\n"
	.string "out of time or SAFARI BALLS.\p"
	.string "The POKéMON get scared if you run, so\n"
	.string "try to walk slowly. Good luck!$"

FuchsiaCity_SafariZone_Entrance_Text_NoThanks:
	.string "Okay. Please come again!$"

FuchsiaCity_SafariZone_Entrance_Text_NoMoney:
	.string "Oops! You don't have enough money!\p"
	.string "You can still enjoy the view from the\n"
	.string "gate, though. That's free!$"

FuchsiaCity_SafariZone_Entrance_Text_PCFull:
	.string "Excuse me! Your party and your PC BOXES\n"
	.string "are both full, so you wouldn't have\l"
	.string "anywhere to put the POKéMON that you\l"
	.string "catch! Please make some room first.$"

FuchsiaCity_SafariZone_Entrance_Text_Early:
	.string "Are you going to leave the SAFARI ZONE\n"
	.string "early?$"

FuchsiaCity_SafariZone_Entrance_Text_Return:
	.string "Please return any SAFARI BALLS you may\n"
	.string "have left.$"

FuchsiaCity_SafariZone_Entrance_Text_BackIn:
	.string "Good luck!$"

FuchsiaCity_SafariZone_Entrance_Text_ComeAgain:
	.string "Did you catch your fair share? Come\n"
	.string "again!$"

FuchsiaCity_SafariZone_Entrance_EventScript_Attendant::
	lock
	faceplayer
	msgbox FuchsiaCity_SafariZone_Entrance_Text_AttendantHello, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_SafariZone_Entrance_Text_AttendantHello:
	.string "Welcome to the SAFARI ZONE! Please\n"
	.string "step up to the counter when you're\l"
	.string "ready.\p"
	.string "The WARDEN checks every single SAFARI\n"
	.string "BALL himself, and he says “boop” when\l"
	.string "he finds a good one!$"

FuchsiaCity_SafariZone_Entrance_EventScript_Counter::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	showmoneybox 0, 0
	msgbox FuchsiaCity_SafariZone_Entrance_Text_Welcome, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FuchsiaCity_SafariZone_Entrance_EventScript_No
	getpartysize
	goto_if_ne VAR_RESULT, PARTY_SIZE, FuchsiaCity_SafariZone_Entrance_EventScript_HasRoom
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_SafariZone_Entrance_EventScript_HasRoom
	msgbox FuchsiaCity_SafariZone_Entrance_Text_PCFull, MSGBOX_DEFAULT
	goto FuchsiaCity_SafariZone_Entrance_EventScript_StepBack
	end

FuchsiaCity_SafariZone_Entrance_EventScript_No::
	msgbox FuchsiaCity_SafariZone_Entrance_Text_NoThanks, MSGBOX_DEFAULT
	goto FuchsiaCity_SafariZone_Entrance_EventScript_StepBack
	end

FuchsiaCity_SafariZone_Entrance_EventScript_NoMoney::
	msgbox FuchsiaCity_SafariZone_Entrance_Text_NoMoney, MSGBOX_DEFAULT
	goto FuchsiaCity_SafariZone_Entrance_EventScript_StepBack
	end

FuchsiaCity_SafariZone_Entrance_EventScript_StepBack::
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_StepBack
	waitmovement 0
	releaseall
	end

FuchsiaCity_SafariZone_Entrance_EventScript_HasRoom::
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_SafariZone_Entrance_EventScript_NoMoney
	playse SE_SHOP
	removemoney 500
	updatemoneybox
	msgbox FuchsiaCity_SafariZone_Entrance_Text_Thanks, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message FuchsiaCity_SafariZone_Entrance_Text_Balls
	waitfanfare
	msgbox FuchsiaCity_SafariZone_Entrance_Text_GoodLuck, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	getplayerxy VAR_TEMP_2, VAR_TEMP_3
	call_if_eq VAR_TEMP_2, 3, FuchsiaCity_SafariZone_Entrance_EventScript_FromLeft
	call_if_eq VAR_TEMP_2, 5, FuchsiaCity_SafariZone_Entrance_EventScript_FromRight
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_GoIn
	waitmovement 0
	special EnterSafariMode
	setvar VAR_SAFARI_ZONE_STATE, 3
	warp MAP_KANTO_SAFARI_ZONE_CENTER, 26, 30
	waitstate
	end

FuchsiaCity_SafariZone_Entrance_EventScript_FromLeft::
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_FromLeft
	waitmovement 0
	return

FuchsiaCity_SafariZone_Entrance_Movement_FromLeft:
	walk_right
	step_end

FuchsiaCity_SafariZone_Entrance_EventScript_FromRight::
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_FromRight
	waitmovement 0
	return

FuchsiaCity_SafariZone_Entrance_Movement_FromRight:
	walk_left
	step_end

FuchsiaCity_SafariZone_Entrance_Movement_StepBack:
	walk_down
	step_end

FuchsiaCity_SafariZone_Entrance_Movement_GoIn:
	walk_up
	walk_up
	step_end

FuchsiaCity_SafariZone_Entrance_Movement_GoOut:
	walk_down
	walk_down
	walk_down
	step_end

FuchsiaCity_SafariZone_Entrance_EventScript_LeaveEarly::
	lockall
	msgbox FuchsiaCity_SafariZone_Entrance_Text_Early, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FuchsiaCity_SafariZone_Entrance_EventScript_BackIn
	msgbox FuchsiaCity_SafariZone_Entrance_Text_Return, MSGBOX_DEFAULT
	special ExitSafariMode
	goto FuchsiaCity_SafariZone_Entrance_EventScript_GoOut
	end

FuchsiaCity_SafariZone_Entrance_EventScript_BackIn::
	msgbox FuchsiaCity_SafariZone_Entrance_Text_BackIn, MSGBOX_DEFAULT
	closemessage
	warp MAP_KANTO_SAFARI_ZONE_CENTER, 26, 30
	waitstate
	end

FuchsiaCity_SafariZone_Entrance_EventScript_ComeBack::
	lockall
	msgbox FuchsiaCity_SafariZone_Entrance_Text_ComeAgain, MSGBOX_DEFAULT
	goto FuchsiaCity_SafariZone_Entrance_EventScript_GoOut
	end

FuchsiaCity_SafariZone_Entrance_EventScript_GoOut::
	closemessage
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_GoOut
	waitmovement 0
	setvar VAR_SAFARI_ZONE_STATE, 0
	releaseall
	end

FuchsiaCity_SafariZone_Entrance_Text_FirstTime:
	.string "Hi! Is it your first time here at the\n"
	.string "SAFARI ZONE?$"

FuchsiaCity_SafariZone_Entrance_Text_Info:
	.string "The SAFARI ZONE has four areas in it.\n"
	.string "Each area has different kinds of\l"
	.string "POKéMON, and some of them are really\l"
	.string "rare!\p"
	.string "You get 30 SAFARI BALLS, and you can\n"
	.string "take 600 steps.\p"
	.string "We used to hand out BAIT and ROCKS,\n"
	.string "too. But then the WARDEN visited the\l"
	.string "SAFARI ZONE in HOENN and saw that they\l"
	.string "give their POKéMON {POKEBLOCK}S!\p"
	.string "He was so ashamed of our ROCKS that he\n"
	.string "buried every single one of them in the\l"
	.string "garden as soon as he got home!$"

FuchsiaCity_SafariZone_Entrance_Text_Regular:
	.string "Then you must have noticed that\n"
	.string "nobody's allowed to throw rocks any\l"
	.string "more.\p"
	.string "They used all of the old rocks to build a\n"
	.string "very nice flower bed!$"

FuchsiaCity_SafariZone_Entrance_EventScript_InfoAttendant::
	lock
	faceplayer
	msgbox FuchsiaCity_SafariZone_Entrance_Text_FirstTime, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_SafariZone_Entrance_EventScript_Info
	msgbox FuchsiaCity_SafariZone_Entrance_Text_Regular, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_SafariZone_Entrance_EventScript_Info::
	msgbox FuchsiaCity_SafariZone_Entrance_Text_Info, MSGBOX_DEFAULT
	release
	end
