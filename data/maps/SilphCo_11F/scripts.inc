@ SilphCo_11F, ported from FireRed (porting/), one year later
SilphCo_11F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_11F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_11F_OnTransition
	.byte 0

SilphCo_11F_OnLoad::
	call_if_unset FLAG_OPENED_SILPH_BOARDROOM, SilphCo_11F_EventScript_CloseDoor
	end

SilphCo_11F_OnTransition::
	call_if_set FLAG_CLEARED_SILPH_CO, SilphCo_11F_EventScript_PresidentsChair
	end

SilphCo_11F_EventScript_ItemZinc::
	finditem ITEM_PP_MAX
	end

SilphCo_11F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 11F$"

SilphCo_11F_EventScript_FloorSign::
	msgbox SilphCo_11F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_11F_EventScript_CloseDoor::
	setmetatile 5, 16, METATILE_FrlgSilphCo_HorizontalBarrier_TopLeft, TRUE
	setmetatile 6, 16, METATILE_FrlgSilphCo_HorizontalBarrier_TopRight, TRUE
	setmetatile 5, 17, METATILE_FrlgSilphCo_HorizontalBarrier_BottomLeft, TRUE
	setmetatile 6, 17, METATILE_FrlgSilphCo_HorizontalBarrier_BottomRight, TRUE
	setmetatile 6, 18, METATILE_FrlgSilphCo_Floor_ShadeFull, FALSE
	return

SilphCo_11F_EventScript_OpenDoor::
	setmetatile 5, 16, METATILE_FrlgSilphCo_Floor_ShadeFull, FALSE
	setmetatile 6, 16, METATILE_FrlgSilphCo_Floor, FALSE
	setmetatile 5, 17, METATILE_FrlgSilphCo_Floor_ShadeFull, FALSE
	setmetatile 6, 17, METATILE_FrlgSilphCo_Floor, FALSE
	setmetatile 6, 18, METATILE_FrlgSilphCo_Floor, FALSE
	return

SilphCo_11F_Text_DoorLocked:
	.string "It's the boardroom. It's the only\n"
	.string "locked door in the building.\p"
	.string "It needs a CARD KEY.$"

SilphCo_11F_Text_DoorOpened:
	.string "The CARD KEY opened the door!$"

SilphCo_11F_EventScript_Door::
	goto_if_set FLAG_OPENED_SILPH_BOARDROOM, SilphCo_11F_EventScript_DoorIsOpen
	lockall
	goto_if_unset FLAG_RECEIVED_CARD_KEY, SilphCo_11F_EventScript_DoorLocked
	playse SE_CARD
	msgbox SilphCo_11F_Text_DoorOpened, MSGBOX_DEFAULT
	closemessage
	call SilphCo_11F_EventScript_OpenDoor
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	setflag FLAG_OPENED_SILPH_BOARDROOM
	releaseall
	end

SilphCo_11F_EventScript_DoorIsOpen::
	end

SilphCo_11F_EventScript_DoorLocked::
	msgbox SilphCo_11F_Text_DoorLocked, MSGBOX_DEFAULT
	releaseall
	end

SilphCo_11F_EventScript_PresidentsChair::
	setobjectxyperm LOCALID_SILPH_CO_PRESIDENT, 9, 9
	return

SilphCo_11F_Text_Grunt1Intro:
	.string "This is as far as it goes. The\n"
	.string "boardroom's behind me and to the left.\p"
	.string "I'm meant to stop you. I'm the last\n"
	.string "one. It's a bit embarrassing, with only\l"
	.string "one.$"

SilphCo_11F_Text_Grunt1Defeat:
	.string "That was all of us.$"

SilphCo_11F_Text_Grunt1PostBattle:
	.string "Six of us, for eleven floors. We drew\n"
	.string "straws for who'd get two.\p"
	.string "Nobody ever came to check. I'd have\n"
	.string "liked it if somebody had come to check.$"

SilphCo_11F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_40, SilphCo_11F_Text_Grunt1Intro, SilphCo_11F_Text_Grunt1Defeat
	msgbox SilphCo_11F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_11F_Text_AdminIntro:
	.string "ADMIN: …A kid.\p"
	.string "It's always a kid.\p"
	.string "You were in CELADON, too. You read the\n"
	.string "plan. Good. I was starting to think I'd\l"
	.string "drawn it for nobody.\p"
	.string "Come on, then. Take your time.$"

SilphCo_11F_Text_AdminDefeat:
	.string "ADMIN: …\p"
	.string "…Heh.$"

SilphCo_11F_Text_AdminBall:
	.string "He's smiling. He opens his hand.\n"
	.string "There's a MASTER BALL in it.\p"
	.string "ADMIN: You won. That's fine. I only had\n"
	.string "to keep you busy.\p"
	.string "They all looked at the doors, didn't\n"
	.string "they? So polite. It took me until this\l"
	.string "morning to get the safe open.\p"
	.string "He wanted one thing. He took this whole\n"
	.string "building for it. He never told us what it\l"
	.string "was for. He never told us anything.\p"
	.string "But he'll come home for this.$"

SilphCo_11F_EventScript_AdminLeft::
	lockall
	setvar VAR_TEMP_3, 0
	goto SilphCo_11F_EventScript_AdminScene
	end

SilphCo_11F_EventScript_AdminRight::
	lockall
	setvar VAR_TEMP_3, 1
	goto SilphCo_11F_EventScript_AdminScene
	end

SilphCo_11F_EventScript_AdminScene::
	lockall
	playbgm MUS_RG_ENCOUNTER_ROCKET, FALSE
	delay 30
	applymovement LOCALID_SILPH_CO_ADMIN, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 20
	msgbox SilphCo_11F_Text_AdminIntro, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_TEMP_3, 0, SilphCo_11F_EventScript_AdminToLeft
	call_if_eq VAR_TEMP_3, 1, SilphCo_11F_EventScript_AdminToRight
	delay 10
	setvar VAR_LAST_TALKED, LOCALID_SILPH_CO_ADMIN
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_ADMIN, SilphCo_11F_Text_AdminDefeat
	goto SilphCo_11F_EventScript_AdminLeaves
	end

SilphCo_11F_EventScript_AdminLeaves::
	msgbox SilphCo_11F_Text_AdminBall, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SILPH_CO_ADMIN
	removeobject LOCALID_SILPH_CO_11F_GRUNT1
	playse SE_EXIT
	waitse
	setobjectxy LOCALID_SILPH_CO_PRESIDENT, 9, 9
	setobjectxyperm LOCALID_SILPH_CO_PRESIDENT, 9, 9
	setflag FLAG_CLEARED_SILPH_CO
	setvar VAR_SILPH_CO_STATE, 1
	fadedefaultbgm
	fadescreen FADE_FROM_BLACK
	msgbox SilphCo_11F_Text_Doors, MSGBOX_DEFAULT
	releaseall
	end

SilphCo_11F_Text_Doors:
	.string "Somewhere below, six people are getting\n"
	.string "into an elevator.\p"
	.string "You can hear one of them hold the door.$"

SilphCo_11F_EventScript_AdminToLeft::
	applymovement LOCALID_SILPH_CO_ADMIN, SilphCo_11F_Movement_AdminToLeft
	waitmovement 0
	return

SilphCo_11F_EventScript_AdminToRight::
	applymovement LOCALID_SILPH_CO_ADMIN, SilphCo_11F_Movement_AdminToRight
	waitmovement 0
	return

SilphCo_11F_Movement_AdminToLeft:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

SilphCo_11F_Movement_AdminToRight:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

SilphCo_11F_Text_PresidentBefore:
	.string "PRESIDENT: Good afternoon. I'm the\n"
	.string "president. He's in my chair.\p"
	.string "I let them in myself, you know. They'd\n"
	.string "asked so politely.$"

SilphCo_11F_Text_PresidentThanks:
	.string "PRESIDENT: Thank you. I think. I'm not\n"
	.string "sure what's just happened to me.\p"
	.string "We only ever made the one. A boy has it.\p"
	.string "This was the second. We made it to prove\n"
	.string "that we still could.\p"
	.string "What POKéMON would you even need two\n"
	.string "for?\p"
	.string "…Take this, please. It's not a MASTER\n"
	.string "BALL. It isn't even new. It only makes a\l"
	.string "good thing last a bit longer.$"

SilphCo_11F_Text_PresidentAfter:
	.string "PRESIDENT: He sat here for a week. He\n"
	.string "never put his feet on the desk.\p"
	.string "I asked him what he was waiting for, and\n"
	.string "he said, “For somebody to tell me to get\l"
	.string "out of this chair.”\p"
	.string "I don't think that he meant me.$"

SilphCo_11F_EventScript_President::
	lock
	faceplayer
	goto_if_unset FLAG_CLEARED_SILPH_CO, SilphCo_11F_EventScript_PresidentBefore
	goto_if_set FLAG_RECEIVED_PP_MAX_FROM_PRESIDENT, SilphCo_11F_EventScript_PresidentAfter
	msgbox SilphCo_11F_Text_PresidentThanks, MSGBOX_DEFAULT
	giveitem ITEM_PP_MAX, 2
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_PP_MAX_FROM_PRESIDENT
	goto SilphCo_11F_EventScript_PresidentAfter
	end

SilphCo_11F_EventScript_PresidentBefore::
	msgbox SilphCo_11F_Text_PresidentBefore, MSGBOX_DEFAULT
	release
	end

SilphCo_11F_EventScript_PresidentAfter::
	msgbox SilphCo_11F_Text_PresidentAfter, MSGBOX_DEFAULT
	release
	end

SilphCo_11F_Text_Secretary:
	.string "I've got them down in the diary. “TEAM\n"
	.string "ROCKET, all week.”$"

SilphCo_11F_Text_SecretaryLater:
	.string "I've crossed them out. All week.\p"
	.string "SABRINA telephoned. She says to tell\n"
	.string "you that she's ready now, and that\l"
	.string "you'll go to the POKéMON CENTER first.$"

SilphCo_11F_EventScript_Secretary::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_11F_EventScript_SecretaryLater
	msgbox SilphCo_11F_Text_Secretary, MSGBOX_DEFAULT
	release
	end

SilphCo_11F_EventScript_SecretaryLater::
	msgbox SilphCo_11F_Text_SecretaryLater, MSGBOX_DEFAULT
	release
	end
