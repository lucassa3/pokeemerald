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
	.string "Oh, hello, dearie! You look like you've\n"
	.string "been on your feet all day.\p"
	.string "Sit down and rest for a while, all of you.\n"
	.string "I always make enough TEA for\l"
	.string "everybody!$"

CeladonCity_Condominiums_1F_Text_TeaWomanAfter:
	.string "There you go! Nothing beats thirst like\n"
	.string "some hot TEA.\p"
	.string "I once gave some to a boy in a red cap,\n"
	.string "and he carried it all the way to SAFFRON\l"
	.string "and shared it with the guards!\p"
	.string "He never told me about it, though. I\n"
	.string "only know because the guards came by\l"
	.string "to thank me.$"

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
	.string "Oh, dearie, are you going to SAFFRON\n"
	.string "CITY? They say that the road's open\l"
	.string "again.\p"
	.string "Then would you take this flask of TEA\n"
	.string "to the guards? There's one of them at\l"
	.string "each of the four gates, and I don't\l"
	.string "think that anybody ever tells them to\l"
	.string "sit down for a minute!$"

CeladonCity_Condominiums_1F_Text_TeaForGuardsAfter:
	.string "There's enough in there for one cup\n"
	.string "each. And you can have a little one\l"
	.string "yourself if you get thirsty on the way!$"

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
