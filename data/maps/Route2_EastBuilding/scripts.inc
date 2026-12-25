@ Route2_EastBuilding, ported from FireRed (porting/)
Route2_EastBuilding_MapScripts::
	.byte 0

Route2_EastBuilding_EventScript_Rocker::
	msgbox Route2_EastBuilding_Text_CanGetThroughRockTunnel, MSGBOX_NPC
	end

Route2_EastBuilding_Text_CanGetThroughRockTunnel:
	.string "Once a POKéMON learns FLASH, you\n"
	.string "can get through ROCK TUNNEL.$"

Route2_EastBuilding_Text_AideAsk:
	.string "Hi! I'm one of PROF. OAK's AIDES.\p"
	.string "Last year, I gave a trainer something\n"
	.string "for his POKéDEX right here. He nodded\l"
	.string "at me!\p"
	.string "If your POKéDEX has data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I have\l"
	.string "{STR_VAR_2} for you.\p"
	.string "Let's see…$"

Route2_EastBuilding_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds so\n"
	.string "far. {STR_VAR_1} isn't far off!\p"
	.string "I'll be here. I've brought sandwiches.$"

Route2_EastBuilding_Text_AideThanks:
	.string "{STR_VAR_3} kinds of POKéMON!\n"
	.string "Congratulations!\p"
	.string "…Oh! You said thank you! I'm not used\n"
	.string "to that!$"

Route2_EastBuilding_Text_AideAfter:
	.string "A POKéMON holding LEFTOVERS gets some\n"
	.string "HP back every turn.\p"
	.string "They're not from my sandwiches. I\n"
	.string "promise.$"

Route2_EastBuilding_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE2_AIDE_GIFT, Route2_EastBuilding_EventScript_AideAfter
	call Route2_EastBuilding_EventScript_AideNumbers
	msgbox Route2_EastBuilding_Text_AideAsk, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 80, Route2_EastBuilding_EventScript_AideFew
	msgbox Route2_EastBuilding_Text_AideThanks, MSGBOX_DEFAULT
	giveitem ITEM_LEFTOVERS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE2_AIDE_GIFT
	release
	end

Route2_EastBuilding_EventScript_AideNumbers::
	setvar VAR_0x8004, 1  @ The National Pokédex
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, 80
	bufferitemname STR_VAR_2, ITEM_LEFTOVERS
	buffernumberstring STR_VAR_3, VAR_0x8006
	return

Route2_EastBuilding_EventScript_AideFew::
	msgbox Route2_EastBuilding_Text_AideFew, MSGBOX_DEFAULT
	release
	end

Route2_EastBuilding_EventScript_AideAfter::
	msgbox Route2_EastBuilding_Text_AideAfter, MSGBOX_DEFAULT
	release
	end
