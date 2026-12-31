@ ViridianCity, ported from FireRed (porting/), one year later
ViridianCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_OnTransition
	.byte 0

ViridianCity_OnTransition::
	setflag FLAG_VISITED_VIRIDIAN_CITY
	call ViridianCity_EventScript_TryOpenRoads
	call_if_eq VAR_VIRIDIAN_CITY_STATE, 0, ViridianCity_EventScript_HideOldMan
	end

ViridianCity_EventScript_TryOpenRoads::
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 1, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE01_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE02_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE03_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE04_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE05_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE06_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_KANTO_BADGE07_GET, Common_EventScript_NopReturn
	setvar VAR_VIRIDIAN_CITY_STATE, 1
	setflag FLAG_HIDE_ROUTE2_OLD_MAN
	return

ViridianCity_EventScript_HideOldMan::
	setflag FLAG_TEMP_10
	return

ViridianCity_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

ViridianCity_Text_GymDoorLocked:
	.string "There's a light on inside, but the door\n"
	.string "won't open.$"

ViridianCity_EventScript_GymDoorLocked::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox ViridianCity_Text_GymDoorLocked, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_JumpDownLedge
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_JumpDownLedge:
	jump_2_down
	step_end

ViridianCity_Text_OldManHello:
	.string "OLD MAN: Ahh, I've had my coffee now,\n"
	.string "and I feel great! That's just what I\l"
	.string "need to get going!\p"
	.string "They tell me that I was lying in the\n"
	.string "middle of the road. Was I really? Well,\l"
	.string "it's a very comfortable road!\p"
	.string "You look like you've never seen how to\n"
	.string "catch a WEEDLE properly, so just watch\l"
	.string "me! I'll show you how it's done!$"

ViridianCity_Text_OldManGotAway:
	.string "OLD MAN: …Oh, no, it got away!\p"
	.string "They always get away from me! I've\n"
	.string "been doing this for sixty years, and I\l"
	.string "still haven't caught a single one! That\l"
	.string "just shows you how clever they are!$"

ViridianCity_Text_OldManAsk:
	.string "OLD MAN: You wouldn't have a WEEDLE\n"
	.string "with you, would you? I'd like to see one\l"
	.string "that stayed.$"

ViridianCity_Text_OldManNo:
	.string "OLD MAN: No? Well, nobody else has ever\n"
	.string "caught one for me, either! They live in\l"
	.string "the forest up the road, but watch out\l"
	.string "for the needle!$"

ViridianCity_Text_OldManWrong:
	.string "OLD MAN: That's a fine {STR_VAR_1}, but\n"
	.string "it isn't a WEEDLE.\p"
	.string "I'd know, because I've watched so\n"
	.string "many of them run away from me!$"

ViridianCity_Text_OldManWeedle:
	.string "OLD MAN: …It's a real WEEDLE! It's a\n"
	.string "lot smaller than I thought, and it's\l"
	.string "looking right at me!\p"
	.string "For sixty years, I've been telling\n"
	.string "everybody that they have to weaken it\l"
	.string "first. But look at how calm it is! Maybe\l"
	.string "I should have just stood still for once!$"

ViridianCity_Text_OldManBeedrill:
	.string "OLD MAN: That's not a WEEDLE! That's\n"
	.string "a…\p"
	.string "…Oh, my! It's grown up and turned into\n"
	.string "a BEEDRILL!\p"
	.string "I'd never even thought about that! All\n"
	.string "of the ones that got away from me must\l"
	.string "be flying around up there by now!$"

ViridianCity_Text_OldManBalls:
	.string "OLD MAN: Here, you should have these!\n"
	.string "They work better the longer you wait,\l"
	.string "and I'm very good at waiting!$"

ViridianCity_Text_OldManLater:
	.string "OLD MAN: Well, now, I've had my coffee!\p"
	.string "I've got the whole morning, and nothing\n"
	.string "to catch. I believe I'll go and lie down\l"
	.string "in a road.$"

ViridianCity_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_SHOWED_OLD_MAN_A_WEEDLE, ViridianCity_EventScript_OldManLater
	goto_if_set FLAG_MET_VIRIDIANS_OLD_MAN, ViridianCity_EventScript_OldManAsk
	msgbox ViridianCity_Text_OldManHello, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_BALL_THROW
	waitse
	delay 30
	playse SE_BALL_BOUNCE_1
	waitse
	delay 40
	playse SE_BALL_OPEN
	playmoncry SPECIES_WEEDLE, CRY_MODE_NORMAL
	waitmoncry
	playse SE_FLEE
	waitse
	delay 20
	fadescreen FADE_FROM_BLACK
	msgbox ViridianCity_Text_OldManGotAway, MSGBOX_DEFAULT
	setflag FLAG_MET_VIRIDIANS_OLD_MAN
	goto ViridianCity_EventScript_OldManAsk
	end

ViridianCity_EventScript_OldManAsk::
	msgbox ViridianCity_Text_OldManAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_OldManNo
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, ViridianCity_EventScript_OldManNo
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_eq VAR_0x8009, SPECIES_WEEDLE, ViridianCity_EventScript_OldManWeedle
	goto_if_eq VAR_0x8009, SPECIES_BEEDRILL, ViridianCity_EventScript_OldManBeedrill
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox ViridianCity_Text_OldManWrong, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_OldManNo::
	msgbox ViridianCity_Text_OldManNo, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_OldManWeedle::
	playmoncry SPECIES_WEEDLE, CRY_MODE_NORMAL
	msgbox ViridianCity_Text_OldManWeedle, MSGBOX_DEFAULT
	waitmoncry
	goto ViridianCity_EventScript_OldManBalls
	end

ViridianCity_EventScript_OldManBeedrill::
	playmoncry SPECIES_BEEDRILL, CRY_MODE_NORMAL
	msgbox ViridianCity_Text_OldManBeedrill, MSGBOX_DEFAULT
	waitmoncry
	goto ViridianCity_EventScript_OldManBalls
	end

ViridianCity_EventScript_OldManBalls::
	msgbox ViridianCity_Text_OldManBalls, MSGBOX_DEFAULT
	giveitem ITEM_TIMER_BALL, 10
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SHOWED_OLD_MAN_A_WEEDLE
	goto ViridianCity_EventScript_OldManLater
	end

ViridianCity_EventScript_OldManLater::
	msgbox ViridianCity_Text_OldManLater, MSGBOX_DEFAULT
	release
	end

ViridianCity_Text_Granddaughter:
	.string "Grandpa's a completely different man\n"
	.string "before he's had his coffee!\p"
	.string "I used to walk all the way to PEWTER\n"
	.string "CITY to get him some. Then I bought a\l"
	.string "bigger pot, but he just drinks twice as\l"
	.string "much now!$"

ViridianCity_Text_GranddaughterLater:
	.string "Grandpa walked all the way over to the\n"
	.string "GYM when he heard that the door was\l"
	.string "open.\p"
	.string "He had a good look around. He said, “It\n"
	.string "wants a rug.”$"

ViridianCity_EventScript_Granddaughter::
	lock
	faceplayer
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_EventScript_GranddaughterLater
	msgbox ViridianCity_Text_Granddaughter, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_GranddaughterLater::
	msgbox ViridianCity_Text_GranddaughterLater, MSGBOX_DEFAULT
	release
	end

ViridianCity_Text_FatMan:
	.string "This GYM is always closed. I've lived\n"
	.string "here for eleven years, and I've never\l"
	.string "once met the LEADER!\p"
	.string "But look, there's a light on in there!\n"
	.string "It's been on for nine whole days, so\l"
	.string "somebody must have forgotten to\l"
	.string "switch it off. Just think of the\l"
	.string "electric bill!$"

ViridianCity_Text_FatManLater:
	.string "You mean that door wasn't LOCKED?!\n"
	.string "We've been standing out here for nine\l"
	.string "days!$"

ViridianCity_EventScript_FatMan::
	lock
	faceplayer
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_EventScript_FatManLater
	msgbox ViridianCity_Text_FatMan, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_FatManLater::
	msgbox ViridianCity_Text_FatManLater, MSGBOX_DEFAULT
	release
	end

ViridianCity_Text_Lass:
	.string "I think that the GYM LEADER here is a\n"
	.string "real ghost, and that's why nobody's\l"
	.string "ever seen one!\p"
	.string "My brother says that the light in there\n"
	.string "is burglars, and my teacher says that\l"
	.string "it's on a timer.\p"
	.string "…What, you want me to try the door? But\n"
	.string "if the GYM were open, there'd be a sign!$"

ViridianCity_Text_LassLater:
	.string "A man in a very good coat walked right\n"
	.string "past us and said, “Excuse me.”\p"
	.string "I asked him if he knew who the GYM\n"
	.string "LEADER was, and he told me that he\l"
	.string "wasn't sure himself yet! What a\l"
	.string "strange man!$"

ViridianCity_EventScript_Lass::
	lock
	faceplayer
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_EventScript_LassLater
	msgbox ViridianCity_Text_Lass, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_LassLater::
	msgbox ViridianCity_Text_LassLater, MSGBOX_DEFAULT
	release
	end

ViridianCity_Text_CooltrainerM:
	.string "I've got seven BADGES, and I come here\n"
	.string "every single day to wait for my eighth\l"
	.string "one! I know every brick in this wall by\l"
	.string "now.\p"
	.string "…The door? It's always locked, so I\n"
	.string "don't even need to try it!$"

ViridianCity_Text_CooltrainerMLater:
	.string "After you came out of the GYM, I tried\n"
	.string "the door, and it just opened!\p"
	.string "I'd been standing in front of it all\n"
	.string "that time! I laughed so hard that I had\l"
	.string "to sit down!$"

ViridianCity_EventScript_CooltrainerM::
	lock
	faceplayer
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_EventScript_CooltrainerMLater
	msgbox ViridianCity_Text_CooltrainerM, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_CooltrainerMLater::
	msgbox ViridianCity_Text_CooltrainerMLater, MSGBOX_DEFAULT
	release
	end

ViridianCity_Text_GymGuy:
	.string "Yo! CHAMP in the making!\p"
	.string "…I'm afraid that I can't give you any\n"
	.string "advice this time, because even I don't\l"
	.string "know who's in there!\p"
	.string "But I've got a feeling about this one,\n"
	.string "so I'd bring some POKéMON that aren't\l"
	.string "scared of GROUND moves!$"

ViridianCity_Text_GymGuyLater:
	.string "Yo! CHAMP in the making!\p"
	.string "I gave people advice in this GYM for\n"
	.string "years, but I never dared to ask where\l"
	.string "all of our money was coming from. I\l"
	.string "guess that I was too scared to hear the\l"
	.string "answer.\p"
	.string "…So that's the EARTHBADGE. It's the\n"
	.string "first time that I've gotten a good look\l"
	.string "at one!$"

ViridianCity_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_EventScript_GymGuyLater
	msgbox ViridianCity_Text_GymGuy, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_GymGuyLater::
	msgbox ViridianCity_Text_GymGuyLater, MSGBOX_DEFAULT
	release
	end

ViridianCity_Text_Boy:
	.string "This is the last town before the\n"
	.string "POKéMON LEAGUE, so everybody here is\l"
	.string "on their way to somewhere else.\p"
	.string "I like it, because I get to wave to so\n"
	.string "many people!$"

ViridianCity_EventScript_Boy::
	msgbox ViridianCity_Text_Boy, MSGBOX_NPC
	end

ViridianCity_Text_Youngster:
	.string "CATERPIE has no poison, but WEEDLE\n"
	.string "does!\p"
	.string "I always used to ask people if they\n"
	.string "wanted to know that, but it's a lot\l"
	.string "faster if I just tell everybody!$"

ViridianCity_EventScript_Youngster::
	msgbox ViridianCity_Text_Youngster, MSGBOX_NPC
	end

ViridianCity_Text_DreamEaterTutorAsk:
	.string "Yawn! I must have dozed off in the sun.\p"
	.string "I dreamed that a DROWZEE was eating my\n"
	.string "dream, and when I woke up, I knew how to\l"
	.string "teach DREAM EATER! So now I take a nap\l"
	.string "here every day to see what else I can\l"
	.string "learn!\p"
	.string "Do you want one of your POKéMON to\n"
	.string "learn it?$"

ViridianCity_Text_DreamEaterTutorNo:
	.string "No? Then I'll just go back to… Zzz…$"

ViridianCity_Text_DreamEaterTutorWhich:
	.string "Which one should I teach? One that\n"
	.string "likes to sleep would be perfect!$"

ViridianCity_Text_DreamEaterTutorThanks:
	.string "There! It only works on somebody who's\n"
	.string "asleep, so please don't look at me like\l"
	.string "that!$"

ViridianCity_EventScript_DreamEaterTutor::
	lock
	faceplayer
	msgbox ViridianCity_Text_DreamEaterTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_DreamEaterTutorDeclined
	msgbox ViridianCity_Text_DreamEaterTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_DREAM_EATER
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, ViridianCity_EventScript_DreamEaterTutorDeclined
	msgbox ViridianCity_Text_DreamEaterTutorThanks, MSGBOX_DEFAULT
	release
	end

ViridianCity_EventScript_DreamEaterTutorDeclined::
	msgbox ViridianCity_Text_DreamEaterTutorNo, MSGBOX_DEFAULT
	release
	end

ViridianCity_Text_CitySign:
	.string "VIRIDIAN CITY\n"
	.string "The Eternally Green Paradise$"

ViridianCity_EventScript_CitySign::
	msgbox ViridianCity_Text_CitySign, MSGBOX_SIGN
	end

ViridianCity_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "If a door has never been opened, try\n"
	.string "the handle first!$"

ViridianCity_EventScript_TrainerTips1::
	msgbox ViridianCity_Text_TrainerTips1, MSGBOX_SIGN
	end

ViridianCity_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "POKéMON remember the place where they\n"
	.string "were caught, so why not take yours back\l"
	.string "there for a visit?$"

ViridianCity_EventScript_TrainerTips2::
	msgbox ViridianCity_Text_TrainerTips2, MSGBOX_SIGN
	end

ViridianCity_Text_GymSign:
	.string "VIRIDIAN CITY POKéMON GYM\n"
	.string "LEADER: ?$"

ViridianCity_Text_GymSignLater:
	.string "VIRIDIAN CITY POKéMON GYM\n"
	.string "LEADER: ?\p"
	.string "Somebody has written underneath, in\n"
	.string "chalk: “It was open.”$"

ViridianCity_EventScript_GymSign::
	lockall
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_EventScript_GymSignLater
	msgbox ViridianCity_Text_GymSign, MSGBOX_DEFAULT
	releaseall
	end

ViridianCity_EventScript_GymSignLater::
	msgbox ViridianCity_Text_GymSignLater, MSGBOX_DEFAULT
	releaseall
	end
