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
	.string "It's the door to the boardroom, and\n"
	.string "it's locked. You need a CARD KEY to\l"
	.string "open it.$"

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
	.string "This is as far as you go! The\n"
	.string "boardroom's right behind me, so I'm\l"
	.string "supposed to stop you.\p"
	.string "There's nobody left except for me,\n"
	.string "though, so this is a little bit\l"
	.string "embarrassing!$"

SilphCo_11F_Text_Grunt1Defeat:
	.string "That was all of us.$"

SilphCo_11F_Text_Grunt1PostBattle:
	.string "There were only six of us for eleven\n"
	.string "whole floors, so we drew straws to see\l"
	.string "who'd have to guard two of them.\p"
	.string "I kept everything really tidy up here,\n"
	.string "but nobody ever came to check!$"

SilphCo_11F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_40, SilphCo_11F_Text_Grunt1Intro, SilphCo_11F_Text_Grunt1Defeat
	msgbox SilphCo_11F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_11F_Text_AdminIntro:
	.string "ADMIN: …It's a kid. Why does it always\n"
	.string "have to be a kid?\p"
	.string "You're the one from CELADON, aren't\n"
	.string "you? So you did read my plan! I'm glad,\l"
	.string "because I was starting to think that\l"
	.string "I'd drawn it for nothing!\p"
	.string "Well, come on, then. There's no need to\n"
	.string "hurry.$"

SilphCo_11F_Text_AdminDefeat:
	.string "ADMIN: …\p"
	.string "…Heh.$"

SilphCo_11F_Text_AdminBall:
	.string "The ADMIN smiled and opened his hand.\n"
	.string "There was a MASTER BALL in it!\p"
	.string "ADMIN: You won, but that doesn't\n"
	.string "matter. All that I had to do was keep\l"
	.string "you busy!\p"
	.string "Everybody was so busy looking at my\n"
	.string "polite guards that nobody noticed me\l"
	.string "trying to open the safe! It took me\l"
	.string "until this morning.\p"
	.string "The BOSS once took over this whole\n"
	.string "company just to get one of these. He\l"
	.string "never told us what he needed it for. He\l"
	.string "never told us anything!\p"
	.string "But when he hears that I've got this,\n"
	.string "he'll come home to us!$"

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
	.string "PRESIDENT of SILPH CO., but as you can\l"
	.string "see, he's sitting in my chair!\p"
	.string "They asked me so politely if they could\n"
	.string "come in that I opened the door for them\l"
	.string "myself!$"

SilphCo_11F_Text_PresidentThanks:
	.string "PRESIDENT: Thank you for saving SILPH!\n"
	.string "At least, I think that's what you did.\l"
	.string "I'm still a little confused by all of\l"
	.string "this!\p"
	.string "The first MASTER BALL that we made\n"
	.string "went to a boy from PALLET TOWN. This\l"
	.string "was the second one, and we only made it\l"
	.string "to prove that we could do it again.\p"
	.string "But who would ever need two of them?\n"
	.string "What sort of POKéMON would you even\l"
	.string "catch with it?\p"
	.string "…I can't give you a MASTER BALL, but\n"
	.string "please take this instead! It isn't new,\l"
	.string "but it makes good things last a little\l"
	.string "longer.$"

SilphCo_11F_Text_PresidentAfter:
	.string "PRESIDENT: He sat in my chair for a\n"
	.string "whole week, but he never once put his\l"
	.string "feet up on my desk!\p"
	.string "When I asked him what he was waiting\n"
	.string "for, he said, “I'm waiting for somebody\l"
	.string "to tell me to get out of this chair.”\p"
	.string "I don't think that he was waiting for\n"
	.string "me to say it.$"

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
	.string "Have you got an appointment? I have\n"
	.string "TEAM ROCKET down in the diary for the\l"
	.string "whole week.$"

SilphCo_11F_Text_SecretaryLater:
	.string "I had TEAM ROCKET down in my diary for\n"
	.string "the whole week, but I've crossed them\l"
	.string "all out now!\p"
	.string "SABRINA phoned to say that she's\n"
	.string "ready for you. She also said that you'd\l"
	.string "go to the POKéMON CENTER first!$"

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
