@ SaffronCity_House, ported from FireRed (porting/), one year later
SaffronCity_House_MapScripts::
	.byte 0

SaffronCity_House_Text_Pidgey:
	.string "PIDGEY: Kurukkoo!$"

SaffronCity_House_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox SaffronCity_House_Text_Pidgey, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SaffronCity_House_Text_Lass:
	.string "The COPYCAT is so good at everybody. I\n"
	.string "wonder who does her.\p"
	.string "My brother says she wants a POKé DOLL.\n"
	.string "They sell them in CELADON, on the\l"
	.string "fourth floor.$"

SaffronCity_House_Text_LassLater:
	.string "You gave her a doll? I heard her laugh\n"
	.string "through two walls!\p"
	.string "It was her own laugh. I'd never heard it\n"
	.string "before.$"

SaffronCity_House_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_GAVE_COPYCAT_POKE_DOLL, SaffronCity_House_EventScript_LassLater
	msgbox SaffronCity_House_Text_Lass, MSGBOX_DEFAULT
	release
	end

SaffronCity_House_EventScript_LassLater::
	msgbox SaffronCity_House_Text_LassLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_House_Text_YoungsterGift:
	.string "My pen pal in HOENN sent me two of\n"
	.string "these. One was for me, and one was for\l"
	.string "“whoever is kind to you first.”\p"
	.string "You said hello to PIDGEY when you came\n"
	.string "in. Nobody does that.$"

SaffronCity_House_Text_YoungsterAfter:
	.string "I'm writing back about you. I hope\n"
	.string "that's all right.\p"
	.string "I've made you a bit taller.$"

SaffronCity_House_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_PP_UP_IN_SAFFRON, SaffronCity_House_EventScript_YoungsterAfter
	msgbox SaffronCity_House_Text_YoungsterGift, MSGBOX_DEFAULT
	giveitem ITEM_PP_UP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_PP_UP_IN_SAFFRON
	goto SaffronCity_House_EventScript_YoungsterAfter
	end

SaffronCity_House_EventScript_YoungsterAfter::
	msgbox SaffronCity_House_Text_YoungsterAfter, MSGBOX_DEFAULT
	release
	end

SaffronCity_House_Text_Letter:
	.string "…Thank you for writing. Do you have\n"
	.string "TRICK HOUSES in KANTO? I hope to see\l"
	.string "you some day!\p"
	.string "It's from somebody on ROUTE 110.$"

SaffronCity_House_EventScript_Letter::
	msgbox SaffronCity_House_Text_Letter, MSGBOX_SIGN
	end
