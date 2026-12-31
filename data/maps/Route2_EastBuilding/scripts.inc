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
	.string "If your POKéDEX has complete data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I'm\l"
	.string "supposed to give you some {STR_VAR_2}.\p"
	.string "So, let's see how many you've caught!$"

Route2_EastBuilding_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON so far, so you're not that far\l"
	.string "away from {STR_VAR_1}!\p"
	.string "I've brought plenty of sandwiches, so\n"
	.string "I'll be waiting for you right here.$"

Route2_EastBuilding_Text_AideThanks:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON! Congratulations!\p"
	.string "…Oh, you said thank you! Most TRAINERS\n"
	.string "just grab it and run, so I'm not used to\l"
	.string "that!$"

Route2_EastBuilding_Text_AideAfter:
	.string "SILVERPOWDER makes BUG-type moves\n"
	.string "stronger. It comes off the wings of the\l"
	.string "BUTTERFREE in the forest, and now it\l"
	.string "won't come off my coat!$"

Route2_EastBuilding_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE2_AIDE_GIFT, Route2_EastBuilding_EventScript_AideAfter
	call Route2_EastBuilding_EventScript_AideNumbers
	msgbox Route2_EastBuilding_Text_AideAsk, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 80, Route2_EastBuilding_EventScript_AideFew
	msgbox Route2_EastBuilding_Text_AideThanks, MSGBOX_DEFAULT
	giveitem ITEM_SILVER_POWDER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE2_AIDE_GIFT
	release
	end

Route2_EastBuilding_EventScript_AideNumbers::
	setvar VAR_0x8004, 1  @ The National Pokédex
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, 80
	bufferitemname STR_VAR_2, ITEM_SILVER_POWDER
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
