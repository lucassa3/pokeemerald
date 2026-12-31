@ Route16_NorthEntrance_2F, ported from FireRed (porting/), one year later
Route16_NorthEntrance_2F_MapScripts::
	.byte 0

Route16_NorthEntrance_2F_Text_LittleBoy:
	.string "I came to ride my bike with my\n"
	.string "girlfriend. But the road's closed.\p"
	.string "So we're looking at it.$"

Route16_NorthEntrance_2F_EventScript_LittleBoy::
	msgbox Route16_NorthEntrance_2F_Text_LittleBoy, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_Text_LittleGirl:
	.string "We rode around the binoculars eleven\n"
	.string "times.\p"
	.string "It's nearly as good.$"

Route16_NorthEntrance_2F_EventScript_LittleGirl::
	msgbox Route16_NorthEntrance_2F_Text_LittleGirl, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_Text_LeftBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "It's the CELADON DEPT. STORE!\n"
	.string "Somebody on the roof is waving a can.$"

Route16_NorthEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_Text_RightBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "There's a long path over the water, far\n"
	.string "away. It's empty.$"

Route16_NorthEntrance_2F_EventScript_RightBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_RightBinoculars, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_Text_AideAsk:
	.string "Hi! Remember me? I'm one of PROF.\n"
	.string "OAK's AIDES. There are more of us than\l"
	.string "you'd think.\p"
	.string "If your POKéDEX has data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I have a\l"
	.string "{STR_VAR_2} for you.\p"
	.string "Let's see…$"

Route16_NorthEntrance_2F_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds so\n"
	.string "far. Come back at {STR_VAR_1}!\p"
	.string "I'll be watching for you. I've got the\n"
	.string "binoculars.$"

Route16_NorthEntrance_2F_Text_AideThanks:
	.string "{STR_VAR_3} kinds of POKéMON!\n"
	.string "Congratulations! Here you go!$"

Route16_NorthEntrance_2F_Text_AideAfter:
	.string "A POKéMON in a pinch eats its LIECHI\n"
	.string "BERRY, and its ATTACK goes up.\p"
	.string "The PROFESSOR says that it comes from\n"
	.string "an island that isn't always there. I've\l"
	.string "stopped asking.$"

Route16_NorthEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE16_AIDE_GIFT, Route16_NorthEntrance_2F_EventScript_AideAfter
	call Route16_NorthEntrance_2F_EventScript_AideNumbers
	msgbox Route16_NorthEntrance_2F_Text_AideAsk, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 100, Route16_NorthEntrance_2F_EventScript_AideFew
	msgbox Route16_NorthEntrance_2F_Text_AideThanks, MSGBOX_DEFAULT
	giveitem ITEM_LIECHI_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE16_AIDE_GIFT
	release
	end

Route16_NorthEntrance_2F_EventScript_AideNumbers::
	setvar VAR_0x8004, 1  @ The National Pokédex
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, 100
	bufferitemname STR_VAR_2, ITEM_LIECHI_BERRY
	buffernumberstring STR_VAR_3, VAR_0x8006
	return

Route16_NorthEntrance_2F_EventScript_AideFew::
	msgbox Route16_NorthEntrance_2F_Text_AideFew, MSGBOX_DEFAULT
	release
	end

Route16_NorthEntrance_2F_EventScript_AideAfter::
	msgbox Route16_NorthEntrance_2F_Text_AideAfter, MSGBOX_DEFAULT
	release
	end
