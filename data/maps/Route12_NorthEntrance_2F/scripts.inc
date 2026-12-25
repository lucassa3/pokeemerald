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
	.string "There's a man fishing. He's using the\n"
	.string "hole the SNORLAX made.$"

Route12_NorthEntrance_2F_Text_ItsPokemonTower:
	.string "A look through the binoculars…\p"
	.string "It's POKéMON TOWER! Somebody on the\n"
	.string "top floor is lighting a candle.$"

Route12_NorthEntrance_2F_Text_TakeThisTM:
	.string "My POKéMON is in POKéMON TOWER.\p"
	.string "I taught it this move. It got stronger\n"
	.string "the more it liked me.\p"
	.string "You can have it. I think it should be\n"
	.string "used by someone.$"

Route12_NorthEntrance_2F_Text_ExplainTM27:
	.string "TM27 is a move called RETURN.\p"
	.string "If you're good to your POKéMON, it will\n"
	.string "be good to you.\p"
	.string "…I have an egg at home now. I wasn't\n"
	.string "ready. Then I was.$"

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
