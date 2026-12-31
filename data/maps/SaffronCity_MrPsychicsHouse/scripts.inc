@ SaffronCity_MrPsychicsHouse, ported from FireRed (porting/), one year later
SaffronCity_MrPsychicsHouse_MapScripts::
	.byte 0

SaffronCity_MrPsychicsHouse_Text_MrPsychicGift:
	.string "…Wait! Don't say a word!\p"
	.string "You wanted this!\p"
	.string "…You didn't? Then you're about to.$"

SaffronCity_MrPsychicsHouse_Text_MrPsychicAfter:
	.string "TM29 is PSYCHIC. It can lower the\n"
	.string "target's SP. DEF.\p"
	.string "You were about to ask me what it does.\n"
	.string "You see? We hardly need you here for\l"
	.string "this.$"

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
