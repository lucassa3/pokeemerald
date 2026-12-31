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
	.string "The girl next door can mimic absolutely\n"
	.string "everybody, but I've never heard what\l"
	.string "she really sounds like!\p"
	.string "My brother says that she wants a POKé\n"
	.string "DOLL. They sell them on the fourth floor\l"
	.string "of the DEPT. STORE in CELADON.$"

SaffronCity_House_Text_LassLater:
	.string "Did you give the girl next door a doll? I\n"
	.string "heard her laughing right through the\l"
	.string "wall!\p"
	.string "She always laughs like somebody else,\n"
	.string "so this was the first time that I'd\l"
	.string "ever heard her own laugh!$"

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
	.string "I'm writing back to my pen pal, and I'm\n"
	.string "telling her all about you! I made you a\l"
	.string "little bit taller, though. I hope that's\l"
	.string "all right!$"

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
	.string "“…Thank you for writing to me! Do you\n"
	.string "have any TRICK HOUSES in KANTO? I hope\l"
	.string "to see you someday!”\p"
	.string "It's from somebody who lives near\n"
	.string "ROUTE 110.$"

SaffronCity_House_EventScript_Letter::
	msgbox SaffronCity_House_Text_Letter, MSGBOX_SIGN
	end
