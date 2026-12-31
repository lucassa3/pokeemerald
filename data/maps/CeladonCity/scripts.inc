@ CeladonCity, ported from FireRed (porting/), one year later
CeladonCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_OnTransition
	.byte 0

CeladonCity_OnTransition::
	setflag FLAG_VISITED_CELADON_CITY
	end

CeladonCity_Text_LittleGirl:
	.string "My KOFFING is usually nice. It breathes\n"
	.string "poison when it's angry.\p"
	.string "So I count to ten. KOFFING can't\n"
	.string "count, so I count for both of us.$"

CeladonCity_EventScript_LittleGirl::
	msgbox CeladonCity_Text_LittleGirl, MSGBOX_NPC
	end

CeladonCity_Text_OldMan1:
	.string "Heheh! This GYM is great! It's full of\n"
	.string "women!\p"
	.string "…One of them came out and gave me a\n"
	.string "broom.\p"
	.string "I've been sweeping the path since\n"
	.string "spring. It really is a great GYM.$"

CeladonCity_EventScript_OldMan1::
	lock
	msgbox CeladonCity_Text_OldMan1, MSGBOX_DEFAULT
	release
	end

CeladonCity_Text_Woman:
	.string "CELADON takes pride in being beautiful.\p"
	.string "They painted over the first word of the\n"
	.string "GAME CORNER's sign.\p"
	.string "At night you can still read it.$"

CeladonCity_EventScript_Woman::
	msgbox CeladonCity_Text_Woman, MSGBOX_NPC
	end

CeladonCity_Text_OldMan2:
	.string "Moan… I blew it all at the slots!\p"
	.string "I still come and look at the door every\n"
	.string "day.\p"
	.string "I haven't gone in again.$"

CeladonCity_EventScript_OldMan2::
	msgbox CeladonCity_Text_OldMan2, MSGBOX_NPC
	end

CeladonCity_Text_SoftboiledTutorAsk:
	.string "Hello, there! I've seen you about in\n"
	.string "your travels.\p"
	.string "I've had a wonderful life. When I look\n"
	.string "at you, I feel that you could use some\l"
	.string "of it.\p"
	.string "Would you like one of your POKéMON to\n"
	.string "learn SOFTBOILED?$"

CeladonCity_Text_SoftboiledTutorNo:
	.string "Is that so? Well, an egg keeps. For a\n"
	.string "while.$"

CeladonCity_Text_SoftboiledTutorWhich:
	.string "Which POKéMON is hungry?$"

CeladonCity_Text_SoftboiledTutorThanks:
	.string "Good. It can share itself with the\n"
	.string "others now.\p"
	.string "That's all there is to it, at any age.$"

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
	.string "Then a girl from JOHTO showed me what\n"
	.string "her POLIWHIRL had turned into. It was\l"
	.string "green! It clapped!\p"
	.string "It turns out there was another way.\p"
	.string "…POLIWRATH and I talked it over. We're\n"
	.string "happy. It wants you to have its old\l"
	.string "belt.$"

CeladonCity_Text_FatManAfter:
	.string "A BLACK BELT makes FIGHTING-type\n"
	.string "moves stronger.\p"
	.string "POLIWRATH can't get it round its\n"
	.string "middle anymore. It says that's all\l"
	.string "muscle.$"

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
	.string "Keep out of TEAM ROCKET's way!\p"
	.string "…You can go around me. There's plenty\n"
	.string "of room.$"

CeladonCity_EventScript_RocketGrunt1::
	msgbox CeladonCity_Text_RocketGrunt1, MSGBOX_NPC
	end

CeladonCity_Text_RocketGrunt2:
	.string "What are you staring at? Get lost, or\n"
	.string "I'll punch you!\p"
	.string "…You're the first one who stared all\n"
	.string "week. Stay a minute.$"

CeladonCity_EventScript_RocketGrunt2::
	msgbox CeladonCity_Text_RocketGrunt2, MSGBOX_NPC
	end

CeladonCity_Text_Boy:
	.string "Aaaagh, ow… I scalded my tongue!\p"
	.string "The nice old lady in the MANSION gave me\n"
	.string "some TEA. It happens every day.\p"
	.string "I'm not a slow learner. It's just good\n"
	.string "TEA.$"

CeladonCity_EventScript_Boy::
	msgbox CeladonCity_Text_Boy, MSGBOX_NPC
	end

CeladonCity_Text_SilphCoScientist:
	.string "I work for SILPH CO. in SAFFRON.\p"
	.string "A man came to the front desk and asked\n"
	.string "for a floor plan of the building. He said\l"
	.string "please, so they gave him one.\p"
	.string "I followed him all the way to CELADON,\n"
	.string "and then I lost him.\p"
	.string "…He said please. Who says please?$"

CeladonCity_Text_SilphCoScientistAfter:
	.string "You've seen our floor plan? With a\n"
	.string "circle on it?\p"
	.string "…That's the PRESIDENT's room.\p"
	.string "I have to go home. As soon as they open\n"
	.string "that road.$"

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
	.string "There's one more word, under the paint.\n"
	.string "It says ROCKET.$"

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_ItemEther::
	finditem ITEM_MAX_ELIXIR
	end
