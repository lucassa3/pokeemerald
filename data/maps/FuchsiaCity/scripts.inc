@ FuchsiaCity, ported from FireRed (porting/), one year later
FuchsiaCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_OnTransition
	.byte 0

FuchsiaCity_OnTransition::
	setflag FLAG_VISITED_FUCHSIA_CITY
	call_if_unset FLAG_MET_JANINE, FuchsiaCity_EventScript_HideJanine
	call_if_unset FLAG_SENT_SARA_TO_ERIK, FuchsiaCity_EventScript_HideSara
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_FRLG_OMANYTE
	random 2
	call_if_eq VAR_RESULT, 1, FuchsiaCity_EventScript_ShowKabuto
	end

FuchsiaCity_EventScript_HideJanine::
	setflag FLAG_TEMP_11
	return

FuchsiaCity_EventScript_HideSara::
	setflag FLAG_TEMP_10
	return

FuchsiaCity_EventScript_ShowKabuto::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_FRLG_KABUTO
	return

FuchsiaCity_Text_Janine:
	.string "JANINE: The POKéMON here in the zoo\n"
	.string "always know that it's me, no matter how\l"
	.string "I dress up!\p"
	.string "You can't fool them with a costume,\n"
	.string "because they look at the way you're\l"
	.string "standing.\p"
	.string "By the way, has my father finished\n"
	.string "laughing yet?$"

FuchsiaCity_Text_JanineLater:
	.string "JANINE: You beat my father? Did he do\n"
	.string "that thing with the smoke?\p"
	.string "He burned my toast this morning, and he\n"
	.string "tried to tell me that it was a secret\l"
	.string "technique!\p"
	.string "They say that the ELITE FOUR might ask\n"
	.string "him to join them someday. Then I'd be\l"
	.string "the LEADER of the GYM, so I'd have to\l"
	.string "practice my laugh!$"

FuchsiaCity_EventScript_Janine::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE05_GET, FuchsiaCity_EventScript_JanineLater
	msgbox FuchsiaCity_Text_Janine, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_EventScript_JanineLater::
	msgbox FuchsiaCity_Text_JanineLater, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_Text_LittleBoy:
	.string "Did you try the SAFARI GAME? They've\n"
	.string "changed all of the rules!\p"
	.string "You used to be able to throw rocks in\n"
	.string "there! My dad says that things were\l"
	.string "very different back then.$"

FuchsiaCity_EventScript_LittleBoy::
	msgbox FuchsiaCity_Text_LittleBoy, MSGBOX_NPC
	end

FuchsiaCity_Text_OldMan:
	.string "The SAFARI ZONE has its zoo out here in\n"
	.string "front. The POKéMON in it aren't locked\l"
	.string "in, you know.\p"
	.string "The WARDEN leaves the gates open every\n"
	.string "night. They go for a walk, and in the\l"
	.string "morning they're back.$"

FuchsiaCity_EventScript_OldMan::
	msgbox FuchsiaCity_Text_OldMan, MSGBOX_NPC
	end

FuchsiaCity_Text_Youngster:
	.string "That item ball in there hasn't moved\n"
	.string "once! I've been keeping an eye on it,\l"
	.string "and I'm starting to think that it's\l"
	.string "keeping an eye on me, too!$"

FuchsiaCity_Text_YoungsterLater:
	.string "It winked!$"

FuchsiaCity_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_LEFTOVERS_FROM_WARDEN, FuchsiaCity_EventScript_YoungsterLater
	msgbox FuchsiaCity_Text_Youngster, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_EventScript_YoungsterLater::
	msgbox FuchsiaCity_Text_YoungsterLater, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_Text_WheresSara:
	.string "ERIK: Where's SARA? I told her that\n"
	.string "I'd meet her here at noon!\p"
	.string "The last time this happened, we both\n"
	.string "went looking for each other, and it took\l"
	.string "us the whole day!\p"
	.string "So this time I thought that I'd better\n"
	.string "just stay right here and wait for her.$"

FuchsiaCity_Text_Together:
	.string "ERIK: You were in the rest house inside\n"
	.string "the SAFARI ZONE? But I was waiting for\l"
	.string "you in front of the zoo!\p"
	.string "SARA: You said that we'd meet at the\n"
	.string "usual place!\p"
	.string "ERIK: This is the usual place!\p"
	.string "SARA: No, this is where you were LOST\n"
	.string "the last time!$"

FuchsiaCity_Text_Candy:
	.string "SARA: Thank you so much for finding him!\p"
	.string "ERIK: What do you mean? You're the one\n"
	.string "who was lost!\p"
	.string "SARA: We both bought each other a\n"
	.string "present, and it turned out to be the\l"
	.string "very same thing! So we'd like you to\l"
	.string "have them instead.$"

FuchsiaCity_Text_ErikAfter:
	.string "ERIK: From now on, we're always going\n"
	.string "to meet at the station!\p"
	.string "SARA: Okay! …Wait, which station?$"

FuchsiaCity_EventScript_Erik::
	lock
	faceplayer
	goto_if_set FLAG_SENT_SARA_TO_ERIK, FuchsiaCity_EventScript_SaraAndErik
	setflag FLAG_MET_ERIK_IN_FUCHSIA
	msgbox FuchsiaCity_Text_WheresSara, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_EventScript_Sara::
	lock
	faceplayer
	goto FuchsiaCity_EventScript_SaraAndErik
	end

FuchsiaCity_EventScript_SaraAndErik::
	goto_if_set FLAG_RECEIVED_CANDY_FROM_SARA_AND_ERIK, FuchsiaCity_EventScript_SaraAndErikAfter
	msgbox FuchsiaCity_Text_Together, MSGBOX_DEFAULT
	msgbox FuchsiaCity_Text_Candy, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 2
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CANDY_FROM_SARA_AND_ERIK
	goto FuchsiaCity_EventScript_SaraAndErikAfter
	end

FuchsiaCity_EventScript_SaraAndErikAfter::
	msgbox FuchsiaCity_Text_ErikAfter, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_Text_SubstituteTutorAsk:
	.string "Aww, I wish I was this KANGASKHAN's\n"
	.string "baby! I'd love to be a substitute for\l"
	.string "it!\p"
	.string "I've practiced so much that I'm really\n"
	.string "good at it now, so I can teach a POKéMON\l"
	.string "how to use SUBSTITUTE. Do you want one\l"
	.string "of yours to learn it?$"

FuchsiaCity_Text_SubstituteTutorNo:
	.string "Oh, really? But SUBSTITUTE is so much\n"
	.string "fun! You leave a little doll of yourself\l"
	.string "behind, and it's very brave!$"

FuchsiaCity_Text_SubstituteTutorWhich:
	.string "Which one wants to learn it?$"

FuchsiaCity_Text_SubstituteTutorThanks:
	.string "There! Now you can go in the pouch, too!\n"
	.string "…No, wait! I'm next!$"

FuchsiaCity_EventScript_SubstituteTutor::
	lock
	faceplayer
	msgbox FuchsiaCity_Text_SubstituteTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FuchsiaCity_EventScript_SubstituteTutorDeclined
	msgbox FuchsiaCity_Text_SubstituteTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_SUBSTITUTE
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_EventScript_SubstituteTutorDeclined
	msgbox FuchsiaCity_Text_SubstituteTutorThanks, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_EventScript_SubstituteTutorDeclined::
	msgbox FuchsiaCity_Text_SubstituteTutorNo, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_Text_Slowpoke:
	.string "SLOWPOKE: …\p"
	.string "…\p"
	.string "…Yah?$"

FuchsiaCity_EventScript_Slowpoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SLOWPOKE, CRY_MODE_NORMAL
	msgbox FuchsiaCity_Text_Slowpoke, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FuchsiaCity_Text_Voltorb:
	.string "VOLTORB: Bwiii…$"

FuchsiaCity_EventScript_Voltorb::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLTORB, CRY_MODE_NORMAL
	msgbox FuchsiaCity_Text_Voltorb, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FuchsiaCity_Text_Chansey:
	.string "CHANSEY: Chaan! Sii!$"

FuchsiaCity_EventScript_Chansey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox FuchsiaCity_Text_Chansey, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FuchsiaCity_Text_Lapras:
	.string "LAPRAS: Kyuuuun…$"

FuchsiaCity_EventScript_Lapras::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LAPRAS, CRY_MODE_NORMAL
	msgbox FuchsiaCity_Text_Lapras, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FuchsiaCity_Text_Kangaskhan:
	.string "KANGASKHAN: Garooo!\p"
	.string "Two small eyes look at you out of the\n"
	.string "pouch.$"

FuchsiaCity_EventScript_Kangaskhan::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KANGASKHAN, CRY_MODE_NORMAL
	msgbox FuchsiaCity_Text_Kangaskhan, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FuchsiaCity_Text_Omanyte:
	.string "OMANYTE: Omomm…$"

FuchsiaCity_Text_Kabuto:
	.string "KABUTO: Kabu!$"

FuchsiaCity_EventScript_FossilMon::
	lock
	faceplayer
	waitse
	goto_if_eq VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_FRLG_KABUTO, FuchsiaCity_EventScript_KabutoCries
	playmoncry SPECIES_OMANYTE, CRY_MODE_NORMAL
	msgbox FuchsiaCity_Text_Omanyte, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FuchsiaCity_EventScript_KabutoCries::
	playmoncry SPECIES_KABUTO, CRY_MODE_NORMAL
	msgbox FuchsiaCity_Text_Kabuto, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FuchsiaCity_Text_ChanseySign:
	.string "Name: CHANSEY\p"
	.string "Catching one is all up to chance. This\n"
	.string "one just walked in all by itself!$"

FuchsiaCity_EventScript_ChanseySign::
	lockall
	showmonpic SPECIES_CHANSEY, 10, 3
	msgbox FuchsiaCity_Text_ChanseySign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_VoltorbSign:
	.string "Name: VOLTORB\p"
	.string "The very image of a POKé BALL.\p"
	.string "Please do not try to open it.$"

FuchsiaCity_EventScript_VoltorbSign::
	lockall
	showmonpic SPECIES_VOLTORB, 10, 3
	msgbox FuchsiaCity_Text_VoltorbSign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_KangaskhanSign:
	.string "Name: KANGASKHAN\p"
	.string "A maternal POKéMON that raises its\n"
	.string "young in a pouch on its belly.$"

FuchsiaCity_EventScript_KangaskhanSign::
	lockall
	showmonpic SPECIES_KANGASKHAN, 10, 3
	msgbox FuchsiaCity_Text_KangaskhanSign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_SlowpokeSign:
	.string "Name: SLOWPOKE\p"
	.string "Friendly and very slow moving. We told it\n"
	.string "about this new sign in May, and we're\l"
	.string "still waiting for it to turn around!$"

FuchsiaCity_EventScript_SlowpokeSign::
	lockall
	showmonpic SPECIES_SLOWPOKE, 10, 3
	msgbox FuchsiaCity_Text_SlowpokeSign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_LaprasSign:
	.string "Name: LAPRAS\p"
	.string "AKA the king of the seas. It loves it\n"
	.string "when people sing to it!$"

FuchsiaCity_EventScript_LaprasSign::
	lockall
	showmonpic SPECIES_LAPRAS, 10, 3
	msgbox FuchsiaCity_Text_LaprasSign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_FossilSign:
	.string "Name: OMANYTE, or KABUTO\p"
	.string "Extremely rare POKéMON that were\n"
	.string "regenerated from fossils. They take\l"
	.string "turns with the pond.$"

FuchsiaCity_EventScript_FossilMonSign::
	lockall
	goto_if_eq VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_FRLG_KABUTO, FuchsiaCity_EventScript_KabutoSign
	showmonpic SPECIES_OMANYTE, 10, 3
	msgbox FuchsiaCity_Text_FossilSign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_KabutoSign::
	showmonpic SPECIES_KABUTO, 10, 3
	msgbox FuchsiaCity_Text_FossilSign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_CitySign:
	.string "FUCHSIA CITY\n"
	.string "Behold! It's Passion Pink!$"

FuchsiaCity_EventScript_CitySign::
	msgbox FuchsiaCity_Text_CitySign, MSGBOX_SIGN
	end

FuchsiaCity_Text_SafariZoneSign:
	.string "POKéMON PARADISE\n"
	.string "SAFARI ZONE$"

FuchsiaCity_EventScript_SafariZoneSign::
	msgbox FuchsiaCity_Text_SafariZoneSign, MSGBOX_SIGN
	end

FuchsiaCity_Text_SafariGameSign:
	.string "SAFARI GAME\n"
	.string "POKéMON-U-CATCH!\p"
	.string "We have new rules! Please don't throw\n"
	.string "any rocks at the POKéMON!$"

FuchsiaCity_EventScript_SafariGameSign::
	msgbox FuchsiaCity_Text_SafariGameSign, MSGBOX_SIGN
	end

FuchsiaCity_Text_WardensHomeSign:
	.string "SAFARI ZONE\n"
	.string "WARDEN'S HOME$"

FuchsiaCity_EventScript_WardensHomeSign::
	msgbox FuchsiaCity_Text_WardensHomeSign, MSGBOX_SIGN
	end

FuchsiaCity_Text_GymSign:
	.string "FUCHSIA CITY POKéMON GYM\n"
	.string "LEADER: KOGA\l"
	.string "The Poisonous Ninja Master\p"
	.string "There's a second name under it, in\n"
	.string "pencil. Someone keeps rubbing it out.\l"
	.string "Someone keeps writing it back.$"

FuchsiaCity_EventScript_GymSign::
	msgbox FuchsiaCity_Text_GymSign, MSGBOX_SIGN
	end
