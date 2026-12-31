@ CinnabarIsland_PokemonCenter_1F, ported from FireRed (porting/), one year later
CinnabarIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

CinnabarIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CINNABAR_ISLAND
	end

CinnabarIsland_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_CINNABAR_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

CinnabarIsland_PokemonCenter_1F_Text_CooltrainerF:
	.string "I came to visit the GYM, but the door's\n"
	.string "locked tight.\p"
	.string "They say that BLAINE does his thinking\n"
	.string "in the burned-out mansion. Down at the\l"
	.string "bottom, where it's cold.$"

CinnabarIsland_PokemonCenter_1F_Text_CooltrainerFLater:
	.string "The GYM's open again! I went in there,\n"
	.string "and I got the question about CATERPIE\l"
	.string "right!$"

CinnabarIsland_PokemonCenter_1F_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_FOUND_SECRET_KEY, CinnabarIsland_PokemonCenter_1F_EventScript_CooltrainerFLater
	msgbox CinnabarIsland_PokemonCenter_1F_Text_CooltrainerF, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonCenter_1F_EventScript_CooltrainerFLater::
	msgbox CinnabarIsland_PokemonCenter_1F_Text_CooltrainerFLater, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonCenter_1F_Text_Youngster:
	.string "You can stop a POKéMON from evolving,\n"
	.string "and it'll still learn new moves.\p"
	.string "Mine never wants to evolve, so I always\n"
	.string "stop it. It seems to be a lot happier\l"
	.string "that way!$"

CinnabarIsland_PokemonCenter_1F_EventScript_Youngster::
	msgbox CinnabarIsland_PokemonCenter_1F_Text_Youngster, MSGBOX_NPC
	end

CinnabarIsland_PokemonCenter_1F_Text_PokemonJournalMrFuji:
	.string "POKéMON JOURNAL\n"
	.string "Special Feature: MR. FUJI\p"
	.string "Few people know that the founder of\n"
	.string "the POKéMON HOUSE once worked on\l"
	.string "CINNABAR ISLAND.\p"
	.string "Asked about it, he offered our reporter\n"
	.string "more tea.$"

CinnabarIsland_PokemonCenter_1F_EventScript_PokemonJournalMrFuji::
	msgbox CinnabarIsland_PokemonCenter_1F_Text_PokemonJournalMrFuji, MSGBOX_SIGN
	end

CinnabarIsland_PokemonCenter_1F_Text_QuizAsk:
	.string "Hohoho! BLAINE writes a hundred quiz\n"
	.string "questions every week, and these are\l"
	.string "the ones that he threw away!\p"
	.string "I always fish them out of the bin. Would\n"
	.string "you like to try answering three of\l"
	.string "them?$"

CinnabarIsland_PokemonCenter_1F_Text_QuizNo:
	.string "Maybe another time, then. BLAINE is\n"
	.string "always throwing more of them away!$"

CinnabarIsland_PokemonCenter_1F_Text_QuizWrong:
	.string "Bzzzt! That's wrong! …BLAINE is much\n"
	.string "better at making that noise than I am.\l"
	.string "Come and try again!$"

CinnabarIsland_PokemonCenter_1F_Text_QuizWon:
	.string "You got all three of them right! BLAINE\n"
	.string "only threw those away because he\l"
	.string "thought that nobody would know the\l"
	.string "answers!\p"
	.string "I found this in the bin, too, and I'd\n"
	.string "like you to have it.$"

CinnabarIsland_PokemonCenter_1F_Text_QuizLater:
	.string "“Is a flame alive?” BLAINE threw that\n"
	.string "question away, too, but I liked it so\l"
	.string "much that I've kept it for myself.$"

CinnabarIsland_PokemonCenter_1F_EventScript_Gentleman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_QUIZ_PRIZE, CinnabarIsland_PokemonCenter_1F_EventScript_QuizLater
	msgbox CinnabarIsland_PokemonCenter_1F_Text_QuizAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonCenter_1F_EventScript_QuizNo
	msgbox CinnabarIsland_PokemonCenter_1F_Text_Quiz1, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, NO, CinnabarIsland_PokemonCenter_1F_EventScript_QuizWrong
	msgbox CinnabarIsland_PokemonCenter_1F_Text_Quiz2, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, CinnabarIsland_PokemonCenter_1F_EventScript_QuizWrong
	msgbox CinnabarIsland_PokemonCenter_1F_Text_Quiz3, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, NO, CinnabarIsland_PokemonCenter_1F_EventScript_QuizWrong
	msgbox CinnabarIsland_PokemonCenter_1F_Text_QuizWon, MSGBOX_DEFAULT
	giveitem ITEM_FIRE_STONE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_QUIZ_PRIZE
	goto CinnabarIsland_PokemonCenter_1F_EventScript_QuizLater
	end

CinnabarIsland_PokemonCenter_1F_Text_Quiz1:
	.string "Question one! A big stone once fell from\n"
	.string "the sky in HOENN. Did it land on MT.\l"
	.string "CHIMNEY?$"

CinnabarIsland_PokemonCenter_1F_Text_Quiz2:
	.string "Question two! TORKOAL breathes smoke\n"
	.string "out of its shell. Is it a FIRE-type\l"
	.string "POKéMON?$"

CinnabarIsland_PokemonCenter_1F_Text_Quiz3:
	.string "Question three! BLAINE went a little\n"
	.string "easy on this one. Does CHARMANDER's\l"
	.string "tail go out if it's happy?$"

CinnabarIsland_PokemonCenter_1F_EventScript_QuizNo::
	msgbox CinnabarIsland_PokemonCenter_1F_Text_QuizNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonCenter_1F_EventScript_QuizWrong::
	msgbox CinnabarIsland_PokemonCenter_1F_Text_QuizWrong, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonCenter_1F_EventScript_QuizLater::
	msgbox CinnabarIsland_PokemonCenter_1F_Text_QuizLater, MSGBOX_DEFAULT
	release
	end
