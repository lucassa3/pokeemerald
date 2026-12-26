@ SaffronCity_CopycatsHouse_2F, ported from FireRed (porting/), one year later
SaffronCity_CopycatsHouse_2F_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_2F_Text_Hi:
	.string "COPYCAT: Hi! Do you like POKéMON?\p"
	.string "{PLAYER}: …\p"
	.string "COPYCAT: …\p"
	.string "{PLAYER}: …\p"
	.string "COPYCAT: …\p"
	.string "COPYCAT: That wasn't you, silly! That\n"
	.string "was RED!\p"
	.string "He's the hardest one I know. There's\n"
	.string "nothing to hold on to.\p"
	.string "I practice every day, so I won't forget\n"
	.string "how he goes.$"

SaffronCity_CopycatsHouse_2F_Text_WantDoll:
	.string "COPYCAT: He gave me a POKé DOLL last\n"
	.string "year. CLEFAIRY! I hugged it until its\l"
	.string "ear came off.\p"
	.string "I wish I had another one. Then I'd have\n"
	.string "somebody to show it to.$"

SaffronCity_CopycatsHouse_2F_Text_GiveDoll:
	.string "COPYCAT: …Is that a POKé DOLL?\p"
	.string "Is it for me? Really?\p"
	.string "{PLAYER} handed over the POKé DOLL.$"

SaffronCity_CopycatsHouse_2F_Text_Thanks:
	.string "COPYCAT: Oh, wow! Wow!\p"
	.string "…\p"
	.string "That one was me. That's what I sound\n"
	.string "like.\p"
	.string "I'll teach you how to do it! You too can\n"
	.string "be a COPYCAT!$"

SaffronCity_CopycatsHouse_2F_Text_MimicAsk:
	.string "COPYCAT: Do you want one of your\n"
	.string "POKéMON to learn MIMIC?\p"
	.string "It's easy. You just have to really look\n"
	.string "at somebody.$"

SaffronCity_CopycatsHouse_2F_Text_MimicNo:
	.string "COPYCAT: Do you want one of your\n"
	.string "POKéMON to learn MIMIC? No!\p"
	.string "…That was you!$"

SaffronCity_CopycatsHouse_2F_Text_MimicWhich:
	.string "COPYCAT: Which one? Which one?$"

SaffronCity_CopycatsHouse_2F_Text_MimicThanks:
	.string "COPYCAT: Now it can be anybody!\p"
	.string "If it does RED, tell it to breathe out,\n"
	.string "just before. That's the bit everyone\l"
	.string "gets wrong.$"

SaffronCity_CopycatsHouse_2F_EventScript_Mimic::
	lock
	faceplayer
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimicAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SaffronCity_CopycatsHouse_2F_EventScript_MimicDeclined
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimicWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_MIMIC
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, SaffronCity_CopycatsHouse_2F_EventScript_MimicDeclined
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimicThanks, MSGBOX_DEFAULT
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_MimicDeclined::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimicNo, MSGBOX_DEFAULT
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Copycat::
	lock
	faceplayer
	goto_if_set FLAG_GAVE_COPYCAT_POKE_DOLL, SaffronCity_CopycatsHouse_2F_EventScript_MimicAgain
	msgbox SaffronCity_CopycatsHouse_2F_Text_Hi, MSGBOX_DEFAULT
	checkitem ITEM_POKE_DOLL
	goto_if_eq VAR_RESULT, TRUE, SaffronCity_CopycatsHouse_2F_EventScript_GiveDoll
	msgbox SaffronCity_CopycatsHouse_2F_Text_WantDoll, MSGBOX_DEFAULT
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_MimicAgain::
	goto SaffronCity_CopycatsHouse_2F_EventScript_Mimic
	end

SaffronCity_CopycatsHouse_2F_EventScript_GiveDoll::
	msgbox SaffronCity_CopycatsHouse_2F_Text_GiveDoll, MSGBOX_DEFAULT
	removeitem ITEM_POKE_DOLL
	playse SE_SUCCESS
	waitse
	setflag FLAG_GAVE_COPYCAT_POKE_DOLL
	msgbox SaffronCity_CopycatsHouse_2F_Text_Thanks, MSGBOX_DEFAULT
	goto SaffronCity_CopycatsHouse_2F_EventScript_Mimic
	end

SaffronCity_CopycatsHouse_2F_Text_Doduo:
	.string "DODUO: Giiih!\p"
	.string "…That was the COPYCAT.$"

SaffronCity_CopycatsHouse_2F_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox SaffronCity_CopycatsHouse_2F_Text_Doduo, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SaffronCity_CopycatsHouse_2F_Text_Doll:
	.string "This is a rare POKéMON! Huh? It's only a\n"
	.string "doll!$"

SaffronCity_CopycatsHouse_2F_EventScript_Doll::
	msgbox SaffronCity_CopycatsHouse_2F_Text_Doll, MSGBOX_NPC
	end

SaffronCity_CopycatsHouse_2F_Text_Computer:
	.string "…\p"
	.string "She's been writing down how people\n"
	.string "talk. There's a page for everyone in\l"
	.string "SAFFRON.\p"
	.string "RED's page is blank. She's drawn a\n"
	.string "neat box around it.$"

SaffronCity_CopycatsHouse_2F_EventScript_Computer::
	msgbox SaffronCity_CopycatsHouse_2F_Text_Computer, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_Text_Game:
	.string "A game with MARIO wearing a bucket on\n"
	.string "his head!$"

SaffronCity_CopycatsHouse_2F_EventScript_Game::
	msgbox SaffronCity_CopycatsHouse_2F_Text_Game, MSGBOX_SIGN
	end
