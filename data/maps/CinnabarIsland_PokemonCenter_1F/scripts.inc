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
	.string "The GYM's open again! I got the\n"
	.string "CATERPIE one right!$"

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
	.string "Mine doesn't want to. I asked it nicely.\n"
	.string "We're both fine with that.$"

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
	.string "Hohoho! BLAINE writes a hundred\n"
	.string "questions a week. These are the ones\l"
	.string "that he threw away!\p"
	.string "I fish them out of the bin. Shall I try\n"
	.string "three on you?$"

CinnabarIsland_PokemonCenter_1F_Text_QuizNo:
	.string "Another time, then. There'll be more.\n"
	.string "There are always more.$"

CinnabarIsland_PokemonCenter_1F_Text_QuizWrong:
	.string "Bzzzt! …He does the noise better. Come\n"
	.string "and have another go!$"

CinnabarIsland_PokemonCenter_1F_Text_QuizWon:
	.string "Right, right and right! He never thinks\n"
	.string "that anybody will know!\p"
	.string "I found this in the bin, too. Best not to\n"
	.string "ask.$"

CinnabarIsland_PokemonCenter_1F_Text_QuizLater:
	.string "“Is a flame alive?” He threw that one\n"
	.string "away, too. I kept it for myself.$"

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
	.string "Question one! In HOENN, a stone fell\n"
	.string "from the sky. Did it land on MT.\l"
	.string "CHIMNEY?$"

CinnabarIsland_PokemonCenter_1F_Text_Quiz2:
	.string "Question two! TORKOAL breathes smoke\n"
	.string "from its shell. Is it FIRE type?$"

CinnabarIsland_PokemonCenter_1F_Text_Quiz3:
	.string "Question three! It's the last one, so\n"
	.string "BLAINE got soft. Does CHARMANDER's\l"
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
