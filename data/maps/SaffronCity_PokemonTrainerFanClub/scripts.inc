@ SaffronCity_PokemonTrainerFanClub, ported from FireRed (porting/), one year later
SaffronCity_PokemonTrainerFanClub_MapScripts::
	.byte 0

SaffronCity_PokemonTrainerFanClub_Text_LittleGirl:
	.string "RED! RED! RED!\p"
	.string "…We do it once an hour. So that it's\n"
	.string "ready.$"

SaffronCity_PokemonTrainerFanClub_EventScript_LittleGirl::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_LittleGirl, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_Youngster:
	.string "This was his fan club. RED's. There were\n"
	.string "so many of us that we had to stand on\l"
	.string "the stairs.\p"
	.string "There aren't any stairs. We built some.$"

SaffronCity_PokemonTrainerFanClub_EventScript_Youngster::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_Youngster, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_Gentleman:
	.string "I've written to him every week. The\n"
	.string "letters come back, very neatly, with a\l"
	.string "different stamp on each.\p"
	.string "He's seen such a lot of places.$"

SaffronCity_PokemonTrainerFanClub_EventScript_Gentleman::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_Gentleman, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_CrushGirl:
	.string "The others say he's coming back. I say,\n"
	.string "a fan isn't somebody who waits.\p"
	.string "A fan's somebody who trains!$"

SaffronCity_PokemonTrainerFanClub_EventScript_CrushGirl::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_CrushGirl, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_BlackBelt:
	.string "I'm a BRUNO man. BRUNO answers his\n"
	.string "letters.\p"
	.string "He writes, “Hoo hah.” It's a comfort.$"

SaffronCity_PokemonTrainerFanClub_EventScript_BlackBelt::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_BlackBelt, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_Rocker:
	.string "You can like someone who never calls,\n"
	.string "you know. I like a band that broke up in\l"
	.string "the seventies.\p"
	.string "The records still go round.$"

SaffronCity_PokemonTrainerFanClub_EventScript_Rocker::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_Rocker, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_Beauty:
	.string "BLUE's our CHAMPION now, and we asked\n"
	.string "him to come and sign things.\p"
	.string "He looked at the photo of RED on that\n"
	.string "wall for so long that he forgot to be\l"
	.string "rude.$"

SaffronCity_PokemonTrainerFanClub_EventScript_Beauty::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_Beauty, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_WomanGift:
	.string "Oh! It's you! The CHAMPION from HOENN!\n"
	.string "We took a vote.\p"
	.string "You can't be our favorite. That's\n"
	.string "taken. But there's a chair free, and\l"
	.string "it's got your name on it now.\p"
	.string "We'd bought these for him. They don't\n"
	.string "keep, you know. Well, they do. It's us\l"
	.string "who don't.$"

SaffronCity_PokemonTrainerFanClub_Text_WomanAfter:
	.string "A POKéMON that lives in a LUXURY BALL\n"
	.string "gets fond of you faster.\p"
	.string "It's the cushions.$"

SaffronCity_PokemonTrainerFanClub_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_LUXURY_BALLS_FROM_FAN_CLUB, SaffronCity_PokemonTrainerFanClub_EventScript_WomanAfter
	goto_if_unset FLAG_KANTO_BADGE04_GET, SaffronCity_PokemonTrainerFanClub_EventScript_WomanEarly
	msgbox SaffronCity_PokemonTrainerFanClub_Text_WomanGift, MSGBOX_DEFAULT
	giveitem ITEM_LUXURY_BALL, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_LUXURY_BALLS_FROM_FAN_CLUB
	goto SaffronCity_PokemonTrainerFanClub_EventScript_WomanAfter
	end

SaffronCity_PokemonTrainerFanClub_EventScript_WomanAfter::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_WomanAfter, MSGBOX_DEFAULT
	release
	end

SaffronCity_PokemonTrainerFanClub_Text_WomanEarly:
	.string "We're choosing somebody new to cheer\n"
	.string "for. It isn't easy. Nobody waves the\l"
	.string "way he didn't.$"

SaffronCity_PokemonTrainerFanClub_EventScript_WomanEarly::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_WomanEarly, MSGBOX_DEFAULT
	release
	end

SaffronCity_PokemonTrainerFanClub_Text_PokemonJournalBruno:
	.string "POKéMON JOURNAL\n"
	.string "Special feature on BRUNO of the ELITE\l"
	.string "FOUR.\p"
	.string "BRUNO lived in the mountains for a year.\n"
	.string "He came down for the hot springs.\p"
	.string "He says he once passed a boy on the way\n"
	.string "up. They nodded.$"

SaffronCity_PokemonTrainerFanClub_EventScript_PokemonJournalBruno::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_PokemonJournalBruno, MSGBOX_SIGN
	end
