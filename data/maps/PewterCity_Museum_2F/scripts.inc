@ PewterCity_Museum_2F, ported from FireRed (porting/)
PewterCity_Museum_2F_MapScripts::
	.byte 0

PewterCity_Museum_2F_EventScript_Man::
	msgbox PewterCity_Museum_1F_Text_WhatsSpecialAboutMoonStone, MSGBOX_NPC
	end

PewterCity_Museum_2F_EventScript_OldMan::
	msgbox PewterCity_Museum_1F_Text_BoughtColorTVForMoonLanding, MSGBOX_NPC
	end

PewterCity_Museum_2F_EventScript_Scientist::
	msgbox PewterCity_Museum_1F_Text_RunningSpaceExhibitThisMonth, MSGBOX_NPC
	end

PewterCity_Museum_2F_EventScript_LittleGirl::
	msgbox PewterCity_Museum_1F_Text_AskedDaddyToCatchPikachu, MSGBOX_NPC
	end

PewterCity_Museum_2F_EventScript_BaldingMan::
	msgbox PewterCity_Museum_1F_Text_PikachuSoonIPromise, MSGBOX_NPC
	end

PewterCity_Museum_2F_EventScript_SpaceShuttle::
	msgbox PewterCity_Museum_1F_Text_SpaceShuttle, MSGBOX_SIGN
	end

PewterCity_Museum_2F_EventScript_MoonStone::
	msgbox PewterCity_Museum_1F_Text_MeteoriteThatFellOnMtMoon, MSGBOX_SIGN
	end

PewterCity_Museum_1F_Text_WhatsSpecialAboutMoonStone:
	.string "MOON STONE, huh?\p"
	.string "What's so special about it?\n"
	.string "Looks like an ordinary rock to me.$"

PewterCity_Museum_1F_Text_BoughtColorTVForMoonLanding:
	.string "July 20, 1969!\p"
	.string "Humankind first set foot on the\n"
	.string "moon that day.\p"
	.string "I bought a color TV just so I\n"
	.string "could watch that news.$"

PewterCity_Museum_1F_Text_RunningSpaceExhibitThisMonth:
	.string "This month, we're running a space\n"
	.string "exhibit!\p"
	.string "We've been saying that every month,\n"
	.string "because nobody wants to be the one who\l"
	.string "has to take down the space shuttle!$"

PewterCity_Museum_1F_Text_AskedDaddyToCatchPikachu:
	.string "I want a PIKACHU! It's so cute! I asked\n"
	.string "my daddy to catch me one!\p"
	.string "He says that he's still looking for one,\n"
	.string "but he always comes home with nothing\l"
	.string "but twigs in his hair!$"

PewterCity_Museum_1F_Text_PikachuSoonIPromise:
	.string "Yeah, a PIKACHU, soon! I promise!\p"
	.string "…Say, you're a TRAINER, so you'd know.\n"
	.string "Do those things bite?$"

PewterCity_Museum_1F_Text_SpaceShuttle:
	.string "Space Shuttle$"

PewterCity_Museum_1F_Text_MeteoriteThatFellOnMtMoon:
	.string "A meteorite that fell on MT. MOON.\n"
	.string "It is thought to be a MOON STONE.$"

PewterCity_Museum_2F_EventScript_Steven::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_STEVENS_MOON_STONE, PewterCity_Museum_2F_EventScript_StevenLater
	msgbox PewterCity_Museum_2F_Text_StevenMet, MSGBOX_DEFAULT
	giveitem ITEM_MOON_STONE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_STEVENS_MOON_STONE
	msgbox PewterCity_Museum_2F_Text_StevenBelongs, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MUSEUM_STEVEN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

PewterCity_Museum_2F_EventScript_StevenLater::
	msgbox PewterCity_Museum_2F_Text_StevenLater, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MUSEUM_STEVEN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

PewterCity_Museum_2F_Text_StevenMet:
	.string "STEVEN: Hm? …Oh, {PLAYER}! I didn't\n"
	.string "expect to see you in KANTO!\p"
	.string "I came here to look at this stone, which\n"
	.string "fell from the sky onto MT. MOON.\p"
	.string "I only meant to stay for an hour, but\n"
	.string "that was on Tuesday, and I completely\l"
	.string "lost track of time!\p"
	.string "I went up the mountain, too, and I found\n"
	.string "this small one there. I'd like you to\l"
	.string "have it.$"

PewterCity_Museum_2F_Text_StevenBelongs:
	.string "STEVEN: I thought about making them an\n"
	.string "offer for the big one.\p"
	.string "But look at the floor in front of the\n"
	.string "case.\p"
	.string "It's worn down. A hundred years of\n"
	.string "children have stood right here.\p"
	.string "It's the best thing in any collection,\n"
	.string "and nobody can take it home.$"

PewterCity_Museum_2F_Text_StevenLater:
	.string "STEVEN: I really was about to leave, but\n"
	.string "then I noticed something!\p"
	.string "When the sun shines through that\n"
	.string "window at about four o'clock, the color\l"
	.string "of this stone changes a little. I simply\l"
	.string "have to see that one more time!$"
