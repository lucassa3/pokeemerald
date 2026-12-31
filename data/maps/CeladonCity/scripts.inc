@ CeladonCity, ported from FireRed (porting/), one year later
CeladonCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_OnTransition
	.byte 0

CeladonCity_OnTransition::
	setflag FLAG_VISITED_CELADON_CITY
	end

CeladonCity_Text_LittleGirl:
	.string "My KOFFING is usually nice, but it\n"
	.string "breathes poison when it's angry!\p"
	.string "So whenever it gets upset, I count to\n"
	.string "ten. KOFFING can't count, so I have to\l"
	.string "do it for both of us!$"

CeladonCity_EventScript_LittleGirl::
	msgbox CeladonCity_Text_LittleGirl, MSGBOX_NPC
	end

CeladonCity_Text_OldMan1:
	.string "Heheh! This GYM is great! It's full of\n"
	.string "women!\p"
	.string "I was peeking in through the window\n"
	.string "when one of them came out and handed\l"
	.string "me a broom, and I've been sweeping the\l"
	.string "path for them ever since. It really is a\l"
	.string "great GYM!$"

CeladonCity_EventScript_OldMan1::
	lock
	msgbox CeladonCity_Text_OldMan1, MSGBOX_DEFAULT
	release
	end

CeladonCity_Text_Woman:
	.string "CELADON takes pride in being beautiful,\n"
	.string "so they painted over the first word on\l"
	.string "the GAME CORNER's sign.\p"
	.string "You can still read it at night, though,\n"
	.string "because the paint is so thin!$"

CeladonCity_EventScript_Woman::
	msgbox CeladonCity_Text_Woman, MSGBOX_NPC
	end

CeladonCity_Text_OldMan2:
	.string "Moan… I blew all my money at the slots!\p"
	.string "I still come and look at the door every\n"
	.string "day, but I'm proud to say that I\l"
	.string "haven't gone back in!$"

CeladonCity_EventScript_OldMan2::
	msgbox CeladonCity_Text_OldMan2, MSGBOX_NPC
	end

CeladonCity_Text_SoftboiledTutorAsk:
	.string "Hello, there! I've seen you about in\n"
	.string "your travels.\p"
	.string "I've had such a wonderful life that\n"
	.string "I'd like to share a little of my\l"
	.string "happiness with you.\p"
	.string "Would you like one of your POKéMON to\n"
	.string "learn SOFTBOILED?$"

CeladonCity_Text_SoftboiledTutorNo:
	.string "Is that so? Well, there's no hurry,\n"
	.string "because a good egg will keep for a while.$"

CeladonCity_Text_SoftboiledTutorWhich:
	.string "Which POKéMON is hungry?$"

CeladonCity_Text_SoftboiledTutorThanks:
	.string "Good, good! Now it can share its own\n"
	.string "health with the others whenever they\l"
	.string "need it.$"

CeladonCity_EventScript_SoftboiledTutor::
	lock
	faceplayer
	msgbox CeladonCity_Text_SoftboiledTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_EventScript_SoftboiledTutorDeclined
	msgbox CeladonCity_Text_SoftboiledTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_SOFT_BOILED
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_EventScript_SoftboiledTutorDeclined
	msgbox CeladonCity_Text_SoftboiledTutorThanks, MSGBOX_DEFAULT
	release
	end

CeladonCity_EventScript_SoftboiledTutorDeclined::
	msgbox CeladonCity_Text_SoftboiledTutorNo, MSGBOX_DEFAULT
	release
	end

CeladonCity_Text_FatMan:
	.string "This is my trusted pal, POLIWRATH. I\n"
	.string "used a WATER STONE to evolve it.\p"
	.string "Then a girl from JOHTO showed me that\n"
	.string "her POLIWHIRL had turned into\l"
	.string "something completely different! It was\l"
	.string "green, and it clapped its hands for me!\p"
	.string "I felt a little jealous, but POLIWRATH\n"
	.string "and I talked it over, and we're both\l"
	.string "happy with how it turned out. It wants\l"
	.string "you to have its old belt!$"

CeladonCity_Text_FatManAfter:
	.string "A BLACK BELT makes FIGHTING-type\n"
	.string "moves stronger.\p"
	.string "POLIWRATH can't get it around its\n"
	.string "belly any more, but it insists that it's\l"
	.string "all muscle!$"

CeladonCity_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_KINGS_ROCK_IN_CELADON, CeladonCity_EventScript_FatManAfter
	msgbox CeladonCity_Text_FatMan, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_BELT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_KINGS_ROCK_IN_CELADON
	goto CeladonCity_EventScript_FatManAfter
	end

CeladonCity_EventScript_FatManAfter::
	msgbox CeladonCity_Text_FatManAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CELADON_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_Text_Poliwrath:
	.string "POLIWRATH: Ribi ribit!$"

CeladonCity_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox CeladonCity_Text_Poliwrath, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	applymovement LOCALID_CELADON_POLIWRATH, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_Text_RocketGrunt1:
	.string "Hey, keep out of TEAM ROCKET's way!\p"
	.string "…Well, I suppose you could just walk\n"
	.string "around me. There's plenty of room.$"

CeladonCity_EventScript_RocketGrunt1::
	msgbox CeladonCity_Text_RocketGrunt1, MSGBOX_NPC
	end

CeladonCity_Text_RocketGrunt2:
	.string "What are you staring at? Get lost, or\n"
	.string "I'll punch you!\p"
	.string "…Actually, you're the first person\n"
	.string "who's stared at me all week. Why don't\l"
	.string "you stay and talk for a minute?$"

CeladonCity_EventScript_RocketGrunt2::
	msgbox CeladonCity_Text_RocketGrunt2, MSGBOX_NPC
	end

CeladonCity_Text_Boy:
	.string "Aaaagh, ow… I scalded my tongue!\p"
	.string "The nice old lady in the MANSION gave me\n"
	.string "some TEA, and it's so good that I can\l"
	.string "never wait for it to cool down!$"

CeladonCity_EventScript_Boy::
	msgbox CeladonCity_Text_Boy, MSGBOX_NPC
	end

CeladonCity_Text_SilphCoScientist:
	.string "I work for SILPH CO. in SAFFRON.\p"
	.string "A man came to our front desk and asked\n"
	.string "for a floor plan of the building. He said\l"
	.string "please, so they just gave it to him!\p"
	.string "I thought that was suspicious, so I\n"
	.string "followed him all the way to CELADON, but\l"
	.string "then I lost him. Whoever heard of a\l"
	.string "crook who says please?$"

CeladonCity_Text_SilphCoScientistAfter:
	.string "You found a floor plan of our building,\n"
	.string "and there was a circle on it? But\l"
	.string "that's the PRESIDENT's room!\p"
	.string "I have to get back to SAFFRON as soon\n"
	.string "as they open that road again!$"

CeladonCity_EventScript_SilphCoScientist::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, CeladonCity_EventScript_SilphCoScientistAfter
	msgbox CeladonCity_Text_SilphCoScientist, MSGBOX_DEFAULT
	release
	end

CeladonCity_EventScript_SilphCoScientistAfter::
	msgbox CeladonCity_Text_SilphCoScientistAfter, MSGBOX_DEFAULT
	release
	end

CeladonCity_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "X ACCURACY boosts the accuracy of\n"
	.string "techniques. DIRE HIT jacks up the\l"
	.string "likelihood of critical hits.\p"
	.string "Get your items at the CELADON DEPT.\n"
	.string "STORE!$"

CeladonCity_EventScript_TrainerTips1::
	msgbox CeladonCity_Text_TrainerTips1, MSGBOX_SIGN
	end

CeladonCity_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "GUARD SPEC. protects POKéMON from\n"
	.string "status-reduction moves during battle.\p"
	.string "Get your items at the CELADON DEPT.\n"
	.string "STORE!$"

CeladonCity_EventScript_TrainerTips2::
	msgbox CeladonCity_Text_TrainerTips2, MSGBOX_SIGN
	end

CeladonCity_Text_CitySign:
	.string "CELADON CITY\n"
	.string "The City of Rainbow Dreams$"

CeladonCity_EventScript_CitySign::
	msgbox CeladonCity_Text_CitySign, MSGBOX_SIGN
	end

CeladonCity_Text_GymSign:
	.string "CELADON CITY POKéMON GYM\n"
	.string "LEADER: ERIKA\l"
	.string "The Nature-Loving Princess!$"

CeladonCity_EventScript_GymSign::
	msgbox CeladonCity_Text_GymSign, MSGBOX_SIGN
	end

CeladonCity_Text_MansionSign:
	.string "CELADON MANSION$"

CeladonCity_EventScript_MansionSign::
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
	end

CeladonCity_Text_DeptStoreSign:
	.string "Find what you need at the CELADON DEPT.\n"
	.string "STORE!$"

CeladonCity_EventScript_DeptStoreSign::
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
	end

CeladonCity_Text_PrizeExchangeSign:
	.string "COINS exchanged for prizes!\n"
	.string "PRIZE EXCHANGE$"

CeladonCity_EventScript_PrizeExchangeSign::
	msgbox CeladonCity_Text_PrizeExchangeSign, MSGBOX_SIGN
	end

CeladonCity_Text_GameCornerSign:
	.string "GAME CORNER\n"
	.string "The playground for grown-ups!\p"
	.string "You can still make out the word ROCKET\n"
	.string "underneath the new paint.$"

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_ItemEther::
	finditem ITEM_MAX_ELIXIR
	end
