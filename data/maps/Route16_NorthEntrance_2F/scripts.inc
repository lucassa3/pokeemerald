@ Route16_NorthEntrance_2F, ported from FireRed (porting/), one year later
Route16_NorthEntrance_2F_MapScripts::
	.byte 0

Route16_NorthEntrance_2F_Text_LittleBoy:
	.string "I came here to ride my bike with my\n"
	.string "girlfriend, but the road's closed!\p"
	.string "So we're just going to look at the view\n"
	.string "from up here instead.$"

Route16_NorthEntrance_2F_EventScript_LittleBoy::
	msgbox Route16_NorthEntrance_2F_Text_LittleBoy, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_Text_LittleGirl:
	.string "CYCLING ROAD was closed, so we rode our\n"
	.string "bikes around these binoculars eleven\l"
	.string "times! It was almost as much fun!$"

Route16_NorthEntrance_2F_EventScript_LittleGirl::
	msgbox Route16_NorthEntrance_2F_Text_LittleGirl, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_Text_LeftBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "It's the CELADON DEPT. STORE!\n"
	.string "Somebody on the roof is waving a can\l"
	.string "around!$"

Route16_NorthEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_Text_RightBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "There's a long road over the water, far\n"
	.string "away. Nobody's on it.$"

Route16_NorthEntrance_2F_EventScript_RightBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_RightBinoculars, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_Text_AideAsk:
	.string "Hi! Remember me? I'm one of PROF.\n"
	.string "OAK's AIDES. There are a lot more of us\l"
	.string "than you'd think!\p"
	.string "If your POKéDEX has complete data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I'm\l"
	.string "supposed to give you a {STR_VAR_2}.\p"
	.string "So, let's see how many you've caught!$"

Route16_NorthEntrance_2F_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON so far. Please come back when\l"
	.string "you've caught {STR_VAR_1}!\p"
	.string "I'll be watching out for you with these\n"
	.string "binoculars!$"

Route16_NorthEntrance_2F_Text_AideThanks:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON! Congratulations! Here you go!$"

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
