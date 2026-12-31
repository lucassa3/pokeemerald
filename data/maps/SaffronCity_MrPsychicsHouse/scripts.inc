@ SaffronCity_MrPsychicsHouse, ported from FireRed (porting/), one year later
SaffronCity_MrPsychicsHouse_MapScripts::
	.byte 0

SaffronCity_MrPsychicsHouse_Text_MrPsychicGift:
	.string "…Wait! Don't say a word! You wanted\n"
	.string "this!\p"
	.string "…What, you didn't? Then I must have\n"
	.string "been too early. You're about to want it\l"
	.string "any second now!$"

SaffronCity_MrPsychicsHouse_Text_MrPsychicAfter:
	.string "TM29 is PSYCHIC. It can also lower the\n"
	.string "target's SP. DEF.\p"
	.string "You were just about to ask me that,\n"
	.string "weren't you? I'm so good at this that\l"
	.string "you hardly even need to be here!$"

SaffronCity_MrPsychicsHouse_EventScript_MrPsychic::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM29_FROM_MR_PSYCHIC, SaffronCity_MrPsychicsHouse_EventScript_MrPsychicAfter
	msgbox SaffronCity_MrPsychicsHouse_Text_MrPsychicGift, MSGBOX_DEFAULT
	giveitem ITEM_TM29
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM29_FROM_MR_PSYCHIC
	goto SaffronCity_MrPsychicsHouse_EventScript_MrPsychicAfter
	end

SaffronCity_MrPsychicsHouse_EventScript_MrPsychicAfter::
	msgbox SaffronCity_MrPsychicsHouse_Text_MrPsychicAfter, MSGBOX_DEFAULT
	release
	end
