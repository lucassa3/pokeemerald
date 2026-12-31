@ SilphCo_2F, ported from FireRed (porting/), one year later
SilphCo_2F_MapScripts::
	.byte 0

SilphCo_2F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 2F$"

SilphCo_2F_EventScript_FloorSign::
	msgbox SilphCo_2F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_2F_Text_ConnorIntro:
	.string "I'm a hostage! …At least, I think I am.\n"
	.string "Nobody's actually told me that I can't\l"
	.string "leave.\p"
	.string "Would you battle me? It would make me\n"
	.string "look a lot braver!$"

SilphCo_2F_Text_ConnorDefeat:
	.string "That looked very good!$"

SilphCo_2F_Text_ConnorPostBattle:
	.string "TEAM ROCKET couldn't find the fuse\n"
	.string "box, so I showed them where it was.\l"
	.string "They'd still be sitting in the dark if it\l"
	.string "weren't for me!$"

SilphCo_2F_EventScript_Connor::
	trainerbattle_single TRAINER_SCIENTIST_CONNOR, SilphCo_2F_Text_ConnorIntro, SilphCo_2F_Text_ConnorDefeat
	msgbox SilphCo_2F_Text_ConnorPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_Text_JerryIntro:
	.string "We test SILPH's products on this\n"
	.string "floor. I've got a new POTION, and\l"
	.string "nobody to spill it on!$"

SilphCo_2F_Text_JerryDefeat:
	.string "Spilled!$"

SilphCo_2F_Text_JerryPostBattle:
	.string "Our new POTION tastes just like pears!\n"
	.string "That's exactly what we wanted, but we\l"
	.string "have no idea how we did it!$"

SilphCo_2F_EventScript_Jerry::
	trainerbattle_single TRAINER_SCIENTIST_JERRY, SilphCo_2F_Text_JerryIntro, SilphCo_2F_Text_JerryDefeat
	msgbox SilphCo_2F_Text_JerryPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_Text_ThunderWaveTutorAsk:
	.string "…The first time that TEAM ROCKET came\n"
	.string "here, I hid under this desk all day long!\p"
	.string "But this time, one of them knocked on it\n"
	.string "and asked me if I'd like him to leave\l"
	.string "the light on!\p"
	.string "Oh! I can teach THUNDER WAVE to one of\n"
	.string "your POKéMON! That's what I would have\l"
	.string "used on them, if I'd been brave enough\l"
	.string "to come out!$"

SilphCo_2F_Text_ThunderWaveTutorNo:
	.string "No? That's all right. I'll just go back\n"
	.string "under my desk, then. It's a very good\l"
	.string "desk!$"

SilphCo_2F_Text_ThunderWaveTutorWhich:
	.string "Which one? I'll be gentle.$"

SilphCo_2F_Text_ThunderWaveTutorThanks:
	.string "There! It'll stop people right in their\n"
	.string "tracks without hurting anybody.\p"
	.string "I wish that I'd known how to do that\n"
	.string "when TEAM ROCKET came here the first\l"
	.string "time!$"

SilphCo_2F_EventScript_ThunderWaveTutor::
	lock
	faceplayer
	msgbox SilphCo_2F_Text_ThunderWaveTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_2F_EventScript_ThunderWaveTutorDeclined
	msgbox SilphCo_2F_Text_ThunderWaveTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_THUNDER_WAVE
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, SilphCo_2F_EventScript_ThunderWaveTutorDeclined
	msgbox SilphCo_2F_Text_ThunderWaveTutorThanks, MSGBOX_DEFAULT
	release
	end

SilphCo_2F_EventScript_ThunderWaveTutorDeclined::
	msgbox SilphCo_2F_Text_ThunderWaveTutorNo, MSGBOX_DEFAULT
	release
	end
