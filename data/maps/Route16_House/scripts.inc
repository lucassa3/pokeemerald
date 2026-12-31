@ Route16_House, ported from FireRed (porting/), one year later
Route16_House_MapScripts::
	.byte 0

Route16_House_Text_Fearow:
	.string "FEAROW: Kyueen!$"

Route16_House_EventScript_Fearow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FEAROW, CRY_MODE_NORMAL
	msgbox Route16_House_Text_Fearow, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route16_House_Text_WomanGift:
	.string "Oh, dear. You've found my secret\n"
	.string "retreat.\p"
	.string "I once taught a boy's POKéMON how to\n"
	.string "FLY in here, and he took off right from\l"
	.string "my doorstep! I think that he waved to\l"
	.string "me, but he was already so high up that I\l"
	.string "couldn't tell.\p"
	.string "You already know how to FLY, don't\n"
	.string "you? Then please have this instead. My\l"
	.string "FEAROW dropped it, and it's already\l"
	.string "grown a new one.$"

Route16_House_Text_WomanAfter:
	.string "I suppose that this isn't much of a\n"
	.string "secret retreat any more! I've put out\l"
	.string "a second chair in case somebody else\l"
	.string "finds it.$"

Route16_House_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SHARP_BEAK_FROM_FEAROW_GIRL, Route16_House_EventScript_WomanAfter
	msgbox Route16_House_Text_WomanGift, MSGBOX_DEFAULT
	giveitem ITEM_SHARP_BEAK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SHARP_BEAK_FROM_FEAROW_GIRL
	goto Route16_House_EventScript_WomanAfter
	end

Route16_House_EventScript_WomanAfter::
	msgbox Route16_House_Text_WomanAfter, MSGBOX_DEFAULT
	release
	end
