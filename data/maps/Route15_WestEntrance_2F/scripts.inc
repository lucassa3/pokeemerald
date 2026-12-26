@ Route15_WestEntrance_2F, ported from FireRed (porting/), one year later
Route15_WestEntrance_2F_MapScripts::
	.byte 0

Route15_WestEntrance_2F_Text_AideAsk:
	.string "Oh! You're here! I'm the last of PROF.\n"
	.string "OAK's AIDES. The last one on the road,\l"
	.string "I mean.\p"
	.string "If you've caught or owned {STR_VAR_1}\n"
	.string "kinds of POKéMON, I'm to give you an\l"
	.string "{STR_VAR_2}.\p"
	.string "Let's see now…$"

Route15_WestEntrance_2F_Text_AideFew:
	.string "{STR_VAR_3} kinds. That's no small\n"
	.string "number! But the PROFESSOR wrote\l"
	.string "{STR_VAR_1}, and he underlined it.\p"
	.string "I'm in no hurry. The view's good.$"

Route15_WestEntrance_2F_Text_AideThanks:
	.string "{STR_VAR_3} kinds of POKéMON!\p"
	.string "He told me that somebody would come. He\n"
	.string "didn't say when. He never says when.$"

Route15_WestEntrance_2F_Text_AideAfter:
	.string "A POKéMON that holds an EXP. SHARE\n"
	.string "learns from battles it only watched.\p"
	.string "I've watched this road for a year. I\n"
	.string "feel that I could take a GYM.$"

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
	.string "A large, shining bird is flying toward\n"
	.string "the sea.\p"
	.string "It isn't in any hurry. It leaves a little\n"
	.string "snow on the glass.$"

Route15_WestEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route15_WestEntrance_2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

Route15_WestEntrance_2F_Text_RightBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "It looks like a small island on the\n"
	.string "horizon. There's smoke, or a cloud.$"

Route15_WestEntrance_2F_EventScript_RightBinoculars::
	msgbox Route15_WestEntrance_2F_Text_RightBinoculars, MSGBOX_SIGN
	end
