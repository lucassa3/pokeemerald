@ SaffronCity_PokemonTrainerFanClub, ported from FireRed (porting/), one year later
SaffronCity_PokemonTrainerFanClub_MapScripts::
	.byte 0

SaffronCity_PokemonTrainerFanClub_Text_LittleGirl:
	.string "RED! RED! RED! RED!\p"
	.string "We shout for him once every hour, so\n"
	.string "that we'll be ready if he ever comes\l"
	.string "back!$"

SaffronCity_PokemonTrainerFanClub_EventScript_LittleGirl::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_LittleGirl, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_Youngster:
	.string "This used to be RED's fan club! There\n"
	.string "were so many of us that people had to\l"
	.string "stand on the stairs!\p"
	.string "We didn't have any stairs, so we built\n"
	.string "some just for that!$"

SaffronCity_PokemonTrainerFanClub_EventScript_Youngster::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_Youngster, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_Gentleman:
	.string "I still write a letter to RED every\n"
	.string "single week! They always get sent back\l"
	.string "to me, because nobody can find him, but\l"
	.string "they've got such lovely stamps on\l"
	.string "them!$"

SaffronCity_PokemonTrainerFanClub_EventScript_Gentleman::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_Gentleman, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_CrushGirl:
	.string "The others just sit around and wait for\n"
	.string "RED to come back. But if you're really a\l"
	.string "fan of a TRAINER, you should go out and\l"
	.string "train, too!$"

SaffronCity_PokemonTrainerFanClub_EventScript_CrushGirl::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_CrushGirl, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_BlackBelt:
	.string "I'm a BRUNO fan, because he answers\n"
	.string "every single one of my letters!\p"
	.string "He only ever writes “Hoo hah!” but it\n"
	.string "really cheers me up when I'm feeling\l"
	.string "down.$"

SaffronCity_PokemonTrainerFanClub_EventScript_BlackBelt::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_BlackBelt, MSGBOX_NPC
	end

SaffronCity_PokemonTrainerFanClub_Text_Rocker:
	.string "It doesn't bother me that RED never\n"
	.string "comes by. My favorite band broke up\l"
	.string "years ago, but I still listen to their\l"
	.string "records every day!$"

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
	.string "Oh, it's you! You're the CHAMPION from\n"
	.string "HOENN! We just took a vote about you!\p"
	.string "You can't be our favorite TRAINER,\n"
	.string "because RED still is. But we've got a\l"
	.string "free chair here, so we put your name on\l"
	.string "it!\p"
	.string "We bought these for RED, but he never\n"
	.string "came by to eat them. We'd like you to\l"
	.string "have them instead!$"

SaffronCity_PokemonTrainerFanClub_Text_WomanAfter:
	.string "If you catch a POKéMON in a LUXURY\n"
	.string "BALL, it'll grow fond of you faster. It\l"
	.string "must be really comfortable in there!$"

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
	.string "We're trying to choose somebody new to\n"
	.string "cheer for, but it isn't easy.\p"
	.string "RED never even waved at us, and he was\n"
	.string "so cool when he didn't do it!$"

SaffronCity_PokemonTrainerFanClub_EventScript_WomanEarly::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_WomanEarly, MSGBOX_DEFAULT
	release
	end

SaffronCity_PokemonTrainerFanClub_Text_PokemonJournalBruno:
	.string "POKéMON JOURNAL\n"
	.string "Special Feature: BRUNO of the ELITE\l"
	.string "FOUR!\p"
	.string "“BRUNO trains deep in the mountains,\n"
	.string "and he only comes down for the hot\l"
	.string "springs. He says that he once passed a\l"
	.string "boy who was on his way up. They nodded\l"
	.string "to each other, and neither of them said\l"
	.string "a word.”$"

SaffronCity_PokemonTrainerFanClub_EventScript_PokemonJournalBruno::
	msgbox SaffronCity_PokemonTrainerFanClub_Text_PokemonJournalBruno, MSGBOX_SIGN
	end
