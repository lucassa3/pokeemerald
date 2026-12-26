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
	.string "I'm a hostage! I think. Nobody's said I\n"
	.string "can't leave.\p"
	.string "Would you battle me? It'd look better.$"

SilphCo_2F_Text_ConnorDefeat:
	.string "That looked very good!$"

SilphCo_2F_Text_ConnorPostBattle:
	.string "I told them where the fuse box was.\n"
	.string "They'd never have found it.$"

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
	.string "It tastes of pears. We don't know why.\p"
	.string "It's supposed to. We just don't know\n"
	.string "why.$"

SilphCo_2F_EventScript_Jerry::
	trainerbattle_single TRAINER_SCIENTIST_JERRY, SilphCo_2F_Text_JerryIntro, SilphCo_2F_Text_JerryDefeat
	msgbox SilphCo_2F_Text_JerryPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_Text_ThunderWaveTutorAsk:
	.string "…I hid under this desk last year, when\n"
	.string "they came. All day.\p"
	.string "This year one of them knocked first,\n"
	.string "and asked if I'd like the light left on.\p"
	.string "Oh! I can teach one of your POKéMON\n"
	.string "THUNDER WAVE. It's what I'd have used.\l"
	.string "If I'd come out.$"

SilphCo_2F_Text_ThunderWaveTutorNo:
	.string "No? That's all right.\p"
	.string "It's a very good desk.$"

SilphCo_2F_Text_ThunderWaveTutorWhich:
	.string "Which one? I'll be gentle.$"

SilphCo_2F_Text_ThunderWaveTutorThanks:
	.string "There. It stops people in their tracks,\n"
	.string "and nobody gets hurt.\p"
	.string "I wish I'd had it. I wish I hadn't\n"
	.string "needed it.$"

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
