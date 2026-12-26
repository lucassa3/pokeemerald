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
	.string "retreat, too.\p"
	.string "A boy came in here last year. I taught\n"
	.string "his POKéMON how to FLY. He took off\l"
	.string "right from my doorstep.\p"
	.string "I think he waved. He was so high up\n"
	.string "already.\p"
	.string "You can FLY all by yourself, can't you?\n"
	.string "Then have this. FEAROW grew a new one.$"

Route16_House_Text_WomanAfter:
	.string "It isn't a very secret retreat any\n"
	.string "more.\p"
	.string "I've put out a second chair.$"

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
