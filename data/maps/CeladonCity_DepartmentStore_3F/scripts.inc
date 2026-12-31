@ CeladonCity_DepartmentStore_3F, ported from FireRed (porting/)
CeladonCity_DepartmentStore_3F_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_3F_EventScript_CounterTutor::
	lock
	faceplayer
	msgbox CeladonCity_DepartmentStore_3F_Text_CounterTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_DepartmentStore_3F_EventScript_CounterTutorDeclined
	msgbox CeladonCity_DepartmentStore_3F_Text_CounterTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_COUNTER
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_DepartmentStore_3F_EventScript_CounterTutorDeclined
	msgbox CeladonCity_DepartmentStore_3F_Text_CounterTutorThanks, MSGBOX_DEFAULT
	release
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid1::
	msgbox CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid2::
	msgbox CeladonCity_DepartmentStore_3F_Text_GBAKid2, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid3::
	msgbox CeladonCity_DepartmentStore_3F_Text_GBAKid3, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_LittleGirl::
	msgbox CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_SuperNES::
	msgbox CeladonCity_DepartmentStore_3F_Text_ItsSuperNES, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV1::
	msgbox CeladonCity_DepartmentStore_3F_Text_AnRPG, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV2::
	msgbox CeladonCity_DepartmentStore_3F_Text_SportsGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV3::
	msgbox CeladonCity_DepartmentStore_3F_Text_PuzzleGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV4::
	msgbox CeladonCity_DepartmentStore_3F_Text_FightingGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_3F_Text_TVGameShop, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_Poster::
	msgbox CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer:
	.string "Captured POKéMON are registered\n"
	.string "with an ID No. and the OT.\p"
	.string "OT stands for “Original TRAINER” -\n"
	.string "the TRAINER that caught it first.$"

CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID:
	.string "You can identify POKéMON you get\n"
	.string "in trades by their ID Numbers.$"

CeladonCity_DepartmentStore_3F_Text_ItsSuperNES:
	.string "It's a Super NES.$"

CeladonCity_DepartmentStore_3F_Text_AnRPG:
	.string "An RPG!\n"
	.string "There's no time for that!$"

CeladonCity_DepartmentStore_3F_Text_SportsGame:
	.string "A sports game!\n"
	.string "Dad'll like that!$"

CeladonCity_DepartmentStore_3F_Text_PuzzleGame:
	.string "A puzzle game!\n"
	.string "Looks addictive!$"

CeladonCity_DepartmentStore_3F_Text_FightingGame:
	.string "A fighting game!\n"
	.string "Looks tough!$"

CeladonCity_DepartmentStore_3F_Text_TVGameShop:
	.string "3F: TV GAME SHOP$"

CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon:
	.string "Red and Green!\n"
	.string "Both are POKéMON!$"

CeladonCity_DepartmentStore_3F_Text_CounterTutorAsk:
	.string "Oh, hi! I just finished playing POKéMON\n"
	.string "for the fourth time!\p"
	.string "You notice all sorts of things the\n"
	.string "fourth time around, like when it's\l"
	.string "better to take a hit and give it right\l"
	.string "back.\p"
	.string "That's how COUNTER works! Do you want\n"
	.string "me to teach it to one of your POKéMON?$"

CeladonCity_DepartmentStore_3F_Text_CounterTutorNo:
	.string "Not now? Well, you know where to find\n"
	.string "me. I'm starting a new game tonight!$"

CeladonCity_DepartmentStore_3F_Text_CounterTutorWhich:
	.string "Which POKéMON wants to learn COUNTER?$"

CeladonCity_DepartmentStore_3F_Text_CounterTutorThanks:
	.string "You have to get hit first to use\n"
	.string "COUNTER, and that's the hard part!$"

CeladonCity_DepartmentStore_3F_EventScript_CounterTutorDeclined::
	msgbox CeladonCity_DepartmentStore_3F_Text_CounterTutorNo, MSGBOX_DEFAULT
	release
	end

CeladonCity_DepartmentStore_3F_Text_GBAKid3:
	.string "My HAUNTER turned into a GENGAR while I\n"
	.string "was trading it! I wanted a HAUNTER, so I\l"
	.string "was really angry about it!\p"
	.string "…But now it's my best friend. Please\n"
	.string "don't tell it that I was angry!$"

CeladonCity_DepartmentStore_3F_Text_GBAKid2:
	.string "My buddy traded me his KANGASKHAN for\n"
	.string "my HAUNTER.\p"
	.string "He wants to trade it back now, but the\n"
	.string "KANGASKHAN likes it here and won't get\l"
	.string "back in its BALL!$"
