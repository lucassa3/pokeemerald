@ Route12_NorthEntrance_2F, ported from FireRed (porting/)
Route12_NorthEntrance_2F_MapScripts::
	.byte 0

Route12_NorthEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route12_NorthEntrance_2F_Text_TheresManFishing, MSGBOX_SIGN
	end

Route12_NorthEntrance_2F_EventScript_RightBinoculars::
	msgbox Route12_NorthEntrance_2F_Text_ItsPokemonTower, MSGBOX_SIGN
	end

Route12_NorthEntrance_2F_Text_TheresManFishing:
	.string "A look through the binoculars…\p"
	.string "There's a man fishing in the hole that\n"
	.string "the SNORLAX made!$"

Route12_NorthEntrance_2F_Text_ItsPokemonTower:
	.string "A look through the binoculars…\p"
	.string "It's POKéMON TOWER! Somebody is\n"
	.string "lighting a candle on the top floor.$"

Route12_NorthEntrance_2F_Text_TakeThisTM:
	.string "My POKéMON was laid to rest in POKéMON\n"
	.string "TOWER.\p"
	.string "I'd taught it this move, and it got\n"
	.string "stronger the more we liked each other. I\l"
	.string "think that somebody should be using it,\l"
	.string "so I'd like you to have it.$"

Route12_NorthEntrance_2F_Text_ExplainTM27:
	.string "TM27 is a move called RETURN. If you're\n"
	.string "good to your POKéMON, it will be good to\l"
	.string "you.\p"
	.string "…I've got an EGG at home now. For a\n"
	.string "long time, I didn't think that I was\l"
	.string "ready for another POKéMON, but now I\l"
	.string "can't wait for it to hatch!$"

Route12_NorthEntrance_2F_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM27_FROM_LAVENDER_GIRL, Route12_NorthEntrance_2F_EventScript_ExplainTM27
	msgbox Route12_NorthEntrance_2F_Text_TakeThisTM, MSGBOX_DEFAULT
	giveitem ITEM_TM27
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM27_FROM_LAVENDER_GIRL
	goto Route12_NorthEntrance_2F_EventScript_ExplainTM27
	end

Route12_NorthEntrance_2F_EventScript_ExplainTM27::
	msgbox Route12_NorthEntrance_2F_Text_ExplainTM27, MSGBOX_DEFAULT
	release
	end
