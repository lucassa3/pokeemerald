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
	.string "There's a light on inside.\p"
	.string "The door doesn't open.$"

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
	.string "OLD MAN: Ahh! Well, now, I've had my\n"
	.string "coffee, and that's what I need to get\l"
	.string "going!\p"
	.string "They tell me I was lying in the road. Was\n"
	.string "I? It's a good road.\p"
	.string "You look like somebody who's never\n"
	.string "seen a WEEDLE caught properly. Don't\l"
	.string "be shy. Watch this!$"

ViridianCity_Text_OldManGotAway:
	.string "OLD MAN: …\p"
	.string "It got away.\p"
	.string "It always gets away. Sixty years I've\n"
	.string "been doing this. That's how you know\l"
	.string "it's a good one!$"

ViridianCity_Text_OldManAsk:
	.string "OLD MAN: You wouldn't have a WEEDLE\n"
	.string "with you, would you? I'd like to see one\l"
	.string "that stayed.$"

ViridianCity_Text_OldManNo:
	.string "OLD MAN: No, no. Nobody ever has.\n"
	.string "They're in the forest, up the road. Mind\l"
	.string "the needle!$"

ViridianCity_Text_OldManWrong:
	.string "OLD MAN: That's a fine {STR_VAR_1}.\p"
	.string "It isn't a WEEDLE. I'd know. I've seen\n"
	.string "the back of a great many.$"

ViridianCity_Text_OldManWeedle:
	.string "OLD MAN: …\p"
	.string "It's smaller than I thought.\p"
	.string "It's looking at me!\p"
	.string "Sixty years I've told people to weaken\n"
	.string "it first. It doesn't look as though it\l"
	.string "needed weakening. It only needed\l"
	.string "somebody to stand still.$"

ViridianCity_Text_OldManBeedrill:
	.string "OLD MAN: That's no WEEDLE. That's a…\p"
	.string "…\p"
	.string "Oh. It grew up.\p"
	.string "I never once thought of that. All the\n"
	.string "ones that got away. They'll all be up\l"
	.string "there now, with wings on.$"

ViridianCity_Text_OldManBalls:
	.string "OLD MAN: Here. They work better the\n"
	.string "longer you wait. I've never had one\l"
	.string "that didn't.$"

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
	.string "Grandpa's a different man before his\n"
	.string "coffee.\p"
	.string "I used to walk to PEWTER CITY for it.\n"
	.string "Last year I bought a bigger pot. I\l"
	.string "should've bought two.$"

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
	.string "But look! There's a light on. It's been\n"
	.string "on for nine days.\p"
	.string "I expect that somebody forgot it. Think\n"
	.string "of the bill!$"

ViridianCity_Text_FatManLater:
	.string "It wasn't LOCKED?!\p"
	.string "We stood here for nine days!$"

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
	.string "It's a ghost. A GHOST-type GYM LEADER!\n"
	.string "That's why nobody's ever seen one.\p"
	.string "My brother says that it's burglars. My\n"
	.string "teacher says that it's a timer.\p"
	.string "…Try the door? Why? It's a GYM. If it\n"
	.string "were open, there'd be a sign.$"

ViridianCity_Text_LassLater:
	.string "A man in a good coat walked right past\n"
	.string "us. He said, “Excuse me.”\p"
	.string "I asked him if he knew who the GYM\n"
	.string "LEADER was.\p"
	.string "He said, “Not yet.”$"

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
	.string "I've got seven BADGES. I've come here\n"
	.string "every day for a year.\p"
	.string "I know every brick of this wall. That\n"
	.string "one's my favorite.\p"
	.string "The door? It's locked. It's always\n"
	.string "been locked. I don't need to try it.$"

ViridianCity_Text_CooltrainerMLater:
	.string "I tried the door. After you came out.\p"
	.string "It just opened. I stood there with my\n"
	.string "hand on it, and I laughed until I had to\l"
	.string "sit down.$"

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
	.string "Yo! Champ in the making!\p"
	.string "…I've got nothing for you. I don't\n"
	.string "know who's in there. I don't even know\l"
	.string "if anybody is.\p"
	.string "But I've got a feeling. I'd bring\n"
	.string "something that isn't afraid of the\l"
	.string "ground.$"

ViridianCity_Text_GymGuyLater:
	.string "Yo, champ.\p"
	.string "I worked this GYM for years. I never\n"
	.string "asked where the money came from.\p"
	.string "I give good advice. I never said that I\n"
	.string "was brave.\p"
	.string "…So that's the EARTH BADGE. It's\n"
	.string "heavier than it looks, isn't it?$"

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
	.string "POKéMON LEAGUE. Everybody here is on\l"
	.string "their way to somewhere else.\p"
	.string "I like it. You get to wave a lot.$"

ViridianCity_EventScript_Boy::
	msgbox ViridianCity_Text_Boy, MSGBOX_NPC
	end

ViridianCity_Text_Youngster:
	.string "CATERPIE has no poison, but WEEDLE\n"
	.string "does!\p"
	.string "I used to ask people if they wanted to\n"
	.string "know. Now I just say it. It's quicker.$"

ViridianCity_EventScript_Youngster::
	msgbox ViridianCity_Text_Youngster, MSGBOX_NPC
	end

ViridianCity_Text_DreamEaterTutorAsk:
	.string "Yawn!\p"
	.string "I dozed off in the sun a year ago. I\n"
	.string "dreamed that a DROWZEE was eating my\l"
	.string "dream.\p"
	.string "When I woke up, I knew how to teach\n"
	.string "DREAM EATER. I still nap here, in case\l"
	.string "there's more.\p"
	.string "Do you want a POKéMON to learn it?$"

ViridianCity_Text_DreamEaterTutorNo:
	.string "No? Then I'll just…\p"
	.string "Zzz…$"

ViridianCity_Text_DreamEaterTutorWhich:
	.string "Which one? It ought to like sleep.$"

ViridianCity_Text_DreamEaterTutorThanks:
	.string "There. It only works on somebody who's\n"
	.string "asleep. Please don't look at me like\l"
	.string "that.$"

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
	.string "POKéMON remember where they were\n"
	.string "caught. Go back now and then. Let them\l"
	.string "look around.$"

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
