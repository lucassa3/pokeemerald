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
	.string "JANINE: The birds in this zoo can tell\n"
	.string "that it's me. They always can.\p"
	.string "POKéMON aren't fooled by a costume.\n"
	.string "They look at how you're standing.\p"
	.string "Has my father finished laughing yet?$"

FuchsiaCity_Text_JanineLater:
	.string "JANINE: You beat him? Did he do the\n"
	.string "thing with the smoke?\p"
	.string "He burned my toast this morning, and\n"
	.string "said that it was a technique.\p"
	.string "They say the ELITE FOUR wants him, one\n"
	.string "of these years. Then the GYM would be\l"
	.string "mine.\p"
	.string "…I'd have to do my own laugh.$"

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
	.string "Did you try the SAFARI GAME? They\n"
	.string "changed all the rules!\p"
	.string "You used to throw rocks. My dad says it\n"
	.string "was a different time.$"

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
	.string "That item ball in there has been there\n"
	.string "for a year. I've been keeping an eye on\l"
	.string "it.\p"
	.string "It's been keeping an eye on me.$"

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
	.string "ERIK: Where's SARA? I said I'd meet\n"
	.string "her here at noon.\p"
	.string "We do this every year. I mean, we met\n"
	.string "here last year. It took all day.\p"
	.string "I thought this time I'd just stand\n"
	.string "still.$"

FuchsiaCity_Text_Together:
	.string "ERIK: She was in the rest house! In the\n"
	.string "SAFARI ZONE! I was in the zoo in front\l"
	.string "of it!\p"
	.string "SARA: You said “the usual place.”\p"
	.string "ERIK: This is the usual place!\p"
	.string "SARA: It's where you were LOST!$"

FuchsiaCity_Text_Candy:
	.string "SARA: Thank you for finding him.\p"
	.string "ERIK: I wasn't… Thank you for finding\n"
	.string "her.\p"
	.string "SARA: We each bought the other a\n"
	.string "present. Look, it's the same one. We\l"
	.string "can't both give the same one.\p"
	.string "You have them. Please.$"

FuchsiaCity_Text_ErikAfter:
	.string "ERIK: Next year, we're meeting at the\n"
	.string "station.\p"
	.string "SARA: Which station?$"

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
	.string "baby. I'd love to be a substitute for\l"
	.string "the baby.\p"
	.string "I got really good at it. I can teach a\n"
	.string "POKéMON to do SUBSTITUTE. Do you want\l"
	.string "one of yours to learn it?$"

FuchsiaCity_Text_SubstituteTutorNo:
	.string "Oh, really? SUBSTITUTE's so nice,\n"
	.string "though. You leave a little you behind,\l"
	.string "and it's very brave.$"

FuchsiaCity_Text_SubstituteTutorWhich:
	.string "Which one wants to learn it?$"

FuchsiaCity_Text_SubstituteTutorThanks:
	.string "Now you try! Go in the pouch! …No, I'm\n"
	.string "next.$"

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
	.string "Catching one is all up to chance.\p"
	.string "This one came by itself.$"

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
	.string "Friendly and very slow moving.\p"
	.string "It was told about the new sign in May.$"

FuchsiaCity_EventScript_SlowpokeSign::
	lockall
	showmonpic SPECIES_SLOWPOKE, 10, 3
	msgbox FuchsiaCity_Text_SlowpokeSign, MSGBOX_DEFAULT
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_LaprasSign:
	.string "Name: LAPRAS\p"
	.string "AKA the king of the seas. It likes to be\n"
	.string "sung to.$"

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
	.string "New rules! No more rocks!$"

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
