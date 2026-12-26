@ CeladonCity_Condominiums_1F, ported from FireRed (porting/), one year later
CeladonCity_Condominiums_1F_MapScripts::
	.byte 0

CeladonCity_Condominiums_1F_Text_Meowth:
	.string "MEOWTH: Meow!$"

CeladonCity_Condominiums_1F_EventScript_Meowth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Meowth, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_Text_Clefairy:
	.string "CLEFAIRY: Pi pippippi!$"

CeladonCity_Condominiums_1F_EventScript_Clefairy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Clefairy, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_Text_Nidoran:
	.string "NIDORAN♀: Kya kyaoo!$"

CeladonCity_Condominiums_1F_EventScript_Nidoran::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORAN_F, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Nidoran, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_Text_SuiteSign:
	.string "CELADON MANSION\n"
	.string "Manager's Suite$"

CeladonCity_Condominiums_1F_EventScript_SuiteSign::
	msgbox CeladonCity_Condominiums_1F_Text_SuiteSign, MSGBOX_SIGN
	end

CeladonCity_Condominiums_1F_Text_TeaWoman:
	.string "Oh, hello, dearie. You've been on your\n"
	.string "feet all day.\p"
	.string "Sit down. All of you. There's always\n"
	.string "enough in the pot.$"

CeladonCity_Condominiums_1F_Text_TeaWomanAfter:
	.string "There. Nothing beats thirst like some\n"
	.string "hot TEA.\p"
	.string "I gave some to a boy in a red cap last\n"
	.string "year. He carried it all the way to\l"
	.string "SAFFRON and gave it to the guards.\p"
	.string "He never told me. The guards did.$"

CeladonCity_Condominiums_1F_EventScript_TeaWoman::
	lock
	faceplayer
	msgbox CeladonCity_Condominiums_1F_Text_TeaWoman, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	goto_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, CeladonCity_Condominiums_1F_EventScript_TeaWomanAfter
	goto_if_unset FLAG_RECEIVED_TEA, CeladonCity_Condominiums_1F_EventScript_TeaForGuards
	goto CeladonCity_Condominiums_1F_EventScript_TeaWomanAfter
	end

CeladonCity_Condominiums_1F_Text_TeaForGuards:
	.string "Oh, dearie. Are you going to SAFFRON\n"
	.string "CITY? They say the road's open.\p"
	.string "Then take this flask to the guards.\n"
	.string "There are four of them, one at each\l"
	.string "gate, and I don't think anybody ever\l"
	.string "asks them to sit down.$"

CeladonCity_Condominiums_1F_Text_TeaForGuardsAfter:
	.string "One cup each, mind.\p"
	.string "And a small one for yourself, if it's a\n"
	.string "long walk.$"

CeladonCity_Condominiums_1F_EventScript_TeaWomanAfter::
	msgbox CeladonCity_Condominiums_1F_Text_TeaWomanAfter, MSGBOX_DEFAULT
	release
	end

CeladonCity_Condominiums_1F_EventScript_TeaForGuards::
	msgbox CeladonCity_Condominiums_1F_Text_TeaForGuards, MSGBOX_DEFAULT
	giveitem ITEM_TEA
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TEA
	msgbox CeladonCity_Condominiums_1F_Text_TeaForGuardsAfter, MSGBOX_DEFAULT
	release
	end
