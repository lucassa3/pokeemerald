@ SaffronCity_CopycatsHouse_2F, ported from FireRed (porting/), one year later
SaffronCity_CopycatsHouse_2F_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_2F_Text_Hi:
	.string "COPYCAT: Hi! Do you like POKéMON?\p"
	.string "{PLAYER}: …\p"
	.string "COPYCAT: …\p"
	.string "{PLAYER}: …\p"
	.string "COPYCAT: …\p"
	.string "COPYCAT: That wasn't you, silly! I was\n"
	.string "being RED!\p"
	.string "He's the hardest person that I've\n"
	.string "ever tried to mimic, because he never\l"
	.string "says anything! I practice him every day\l"
	.string "so that I won't forget how to do it.$"

SaffronCity_CopycatsHouse_2F_Text_WantDoll:
	.string "COPYCAT: RED once gave me a CLEFAIRY\n"
	.string "POKé DOLL! I hugged it so much that one\l"
	.string "of its ears came off!\p"
	.string "I wish that I had another POKé DOLL so\n"
	.string "that it wouldn't be so lonely!$"

SaffronCity_CopycatsHouse_2F_Text_GiveDoll:
	.string "COPYCAT: Oh, wow, is that a POKé DOLL?\n"
	.string "Is it really for me?\p"
	.string "{PLAYER} handed over the POKé DOLL.$"

SaffronCity_CopycatsHouse_2F_Text_Thanks:
	.string "COPYCAT: Oh, wow! Thank you! I'm so\n"
	.string "happy!\p"
	.string "…Hey, I wasn't mimicking anybody just\n"
	.string "now! That was really me!\p"
	.string "I'll teach you how to do it, too, so\n"
	.string "that you can also be a COPYCAT!$"

SaffronCity_CopycatsHouse_2F_Text_MimicAsk:
	.string "COPYCAT: Do you want one of your\n"
	.string "POKéMON to learn MIMIC? It's really\l"
	.string "easy! You just have to watch somebody\l"
	.string "very closely!$"

SaffronCity_CopycatsHouse_2F_Text_MimicNo:
	.string "COPYCAT: Do you want one of your\n"
	.string "POKéMON to learn MIMIC? No, thanks!\p"
	.string "…See? I was mimicking you!$"

SaffronCity_CopycatsHouse_2F_Text_MimicWhich:
	.string "COPYCAT: Which one? Which one?$"

SaffronCity_CopycatsHouse_2F_Text_MimicThanks:
	.string "COPYCAT: Now your POKéMON can copy\n"
	.string "anybody!\p"
	.string "If it wants to mimic RED, tell it to\n"
	.string "stand very still and pull down its cap.\l"
	.string "That's the part that everybody gets\l"
	.string "wrong!$"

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
	.string "She's been writing down how everybody\n"
	.string "in SAFFRON talks. Each person has their\l"
	.string "own page!\p"
	.string "There's nothing on RED's page except\n"
	.string "for “…”$"

SaffronCity_CopycatsHouse_2F_EventScript_Computer::
	msgbox SaffronCity_CopycatsHouse_2F_Text_Computer, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_Text_Game:
	.string "A game with MARIO wearing a bucket on\n"
	.string "his head!$"

SaffronCity_CopycatsHouse_2F_EventScript_Game::
	msgbox SaffronCity_CopycatsHouse_2F_Text_Game, MSGBOX_SIGN
	end
