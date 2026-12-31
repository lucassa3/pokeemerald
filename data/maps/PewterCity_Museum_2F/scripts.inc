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
	.string "exhibit.\p"
	.string "We say that every month. Nobody wants\n"
	.string "to be the one to take down the shuttle.$"

PewterCity_Museum_1F_Text_AskedDaddyToCatchPikachu:
	.string "I want a PIKACHU! It's so cute!\p"
	.string "I asked my daddy to catch me one!\p"
	.string "He says he's still looking. He came home\n"
	.string "with twigs in his hair.$"

PewterCity_Museum_1F_Text_PikachuSoonIPromise:
	.string "Yeah, a PIKACHU, soon!\p"
	.string "…Say, you're a TRAINER. Do they bite?$"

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
	.string "STEVEN: Hm? …{PLAYER}! In KANTO!\p"
	.string "I came to see this stone. It fell from\n"
	.string "the sky onto MT. MOON.\p"
	.string "I got here on Tuesday, meaning to stay\n"
	.string "an hour.\p"
	.string "…What day is it?\p"
	.string "Never mind. I went up the mountain and\n"
	.string "found a small one. Here. You should have\l"
	.string "it.$"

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
	.string "STEVEN: I really am leaving soon.\p"
	.string "…Did you know it changes a little when\n"
	.string "the sun reaches that window? At about\l"
	.string "four o'clock.\p"
	.string "I'll just see it once more.$"
