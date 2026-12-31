@ Route15_WestEntrance_2F, ported from FireRed (porting/), one year later
Route15_WestEntrance_2F_MapScripts::
	.byte 0

Route15_WestEntrance_2F_Text_AideAsk:
	.string "Oh! You're finally here! I'm the last\n"
	.string "of PROF. OAK's AIDES that you'll meet\l"
	.string "on the road.\p"
	.string "If your POKéDEX has complete data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I'm\l"
	.string "supposed to give you an {STR_VAR_2}.\p"
	.string "So, let's see how many you've caught!$"

Route15_WestEntrance_2F_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON! That's a lot, but the\l"
	.string "PROFESSOR wrote down {STR_VAR_1}, and\l"
	.string "he even underlined it!\p"
	.string "I'm in no hurry, so please come back\n"
	.string "when you've caught some more.$"

Route15_WestEntrance_2F_Text_AideThanks:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON! Congratulations!\p"
	.string "The PROFESSOR told me that somebody\n"
	.string "would come along someday. He just never\l"
	.string "told me how long I'd have to wait!$"

Route15_WestEntrance_2F_Text_AideAfter:
	.string "A POKéMON that holds an EXP. SHARE can\n"
	.string "learn from battles that it only\l"
	.string "watched!\p"
	.string "I've been watching TRAINERS on this\n"
	.string "road all day long, so I feel like I could\l"
	.string "take on a GYM by now!$"

Route15_WestEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_EXP_SHARE_FROM_AIDE, Route15_WestEntrance_2F_EventScript_AideAfter
	call Route15_WestEntrance_2F_EventScript_AideNumbers
	msgbox Route15_WestEntrance_2F_Text_AideAsk, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 120, Route15_WestEntrance_2F_EventScript_AideFew
	msgbox Route15_WestEntrance_2F_Text_AideThanks, MSGBOX_DEFAULT
	giveitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_EXP_SHARE_FROM_AIDE
	release
	end

Route15_WestEntrance_2F_EventScript_AideNumbers::
	setvar VAR_0x8004, 1  @ The National Pokédex
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, 120
	bufferitemname STR_VAR_2, ITEM_EXP_SHARE
	buffernumberstring STR_VAR_3, VAR_0x8006
	return

Route15_WestEntrance_2F_EventScript_AideFew::
	msgbox Route15_WestEntrance_2F_Text_AideFew, MSGBOX_DEFAULT
	release
	end

Route15_WestEntrance_2F_EventScript_AideAfter::
	msgbox Route15_WestEntrance_2F_Text_AideAfter, MSGBOX_DEFAULT
	release
	end

Route15_WestEntrance_2F_Text_LeftBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "A large, shining bird is flying slowly\n"
	.string "toward the sea! It left a little bit of\l"
	.string "snow on the glass.$"

Route15_WestEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route15_WestEntrance_2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

Route15_WestEntrance_2F_Text_RightBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "It looks like a small island on the\n"
	.string "horizon. There's some smoke rising from\l"
	.string "it, or maybe it's just a cloud.$"

Route15_WestEntrance_2F_EventScript_RightBinoculars::
	msgbox Route15_WestEntrance_2F_Text_RightBinoculars, MSGBOX_SIGN
	end
