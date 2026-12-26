@ FuchsiaCity_WardensHouse, ported from FireRed (porting/), one year later
FuchsiaCity_WardensHouse_MapScripts::
	.byte 0

FuchsiaCity_WardensHouse_Text_NoTeeth:
	.string "WARDEN: Hif fuff hefifoo! Ha hof hem\n"
	.string "ahain!\p"
	.string "Ha heeve! Hee haff! Ha ho!$"

FuchsiaCity_WardensHouse_Text_NoTeethYes:
	.string "Ah howhee ho hoo! Eef ee hafahi ho! Hi\n"
	.string "ha hass!$"

FuchsiaCity_WardensHouse_Text_NoTeethNo:
	.string "Ha? He ohay heh ha hoo ee haheh!$"

FuchsiaCity_WardensHouse_Text_GaveTeeth:
	.string "{PLAYER} gave the GOLD TEETH to the\n"
	.string "WARDEN.$"

FuchsiaCity_WardensHouse_Text_PoppedIn:
	.string "The WARDEN popped in his teeth!$"

FuchsiaCity_WardensHouse_Text_Leftovers:
	.string "WARDEN: Ahh! Thank you! That's twice in\n"
	.string "two years!\p"
	.string "I'd said, “I've lost them again! A\n"
	.string "sneeze! By the grass!” Nobody\l"
	.string "understood a word.\p"
	.string "Last year, a boy brought them back to\n"
	.string "me. He didn't say anything, either. We\l"
	.string "had a lovely afternoon.\p"
	.string "I haven't been able to chew for a week.\n"
	.string "You'd better have what's left.$"

FuchsiaCity_WardensHouse_Text_Afterward:
	.string "WARDEN: A man used to come here on\n"
	.string "Sundays. A very good coat. He had a\l"
	.string "little boy with him, with red hair.\p"
	.string "The boy would run about in the grass.\n"
	.string "The man stood by the fence.\p"
	.string "He asked me once what a wild POKéMON\n"
	.string "does, if you leave its gate open. I told\l"
	.string "him. It goes.\p"
	.string "He was quiet. And if it was happy here?\n"
	.string "he said.\p"
	.string "Then it comes back, I said. But you\n"
	.string "can't stand in the gate while it's\l"
	.string "deciding.\p"
	.string "They stopped coming after that. I've\n"
	.string "often thought that I should have put\l"
	.string "it more kindly.$"

FuchsiaCity_WardensHouse_EventScript_Warden::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_LEFTOVERS_FROM_WARDEN, FuchsiaCity_WardensHouse_EventScript_WardenAfter
	goto_if_set FLAG_RETURNED_GOLD_TEETH, FuchsiaCity_WardensHouse_EventScript_GiveLeftovers
	checkitem ITEM_GOLD_TEETH
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_WardensHouse_EventScript_GiveTeeth
	msgbox FuchsiaCity_WardensHouse_Text_NoTeeth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_WardensHouse_EventScript_NoTeethYes
	msgbox FuchsiaCity_WardensHouse_Text_NoTeethNo, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_WardensHouse_EventScript_NoTeethYes::
	msgbox FuchsiaCity_WardensHouse_Text_NoTeethYes, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_WardensHouse_EventScript_GiveTeeth::
	removeitem ITEM_GOLD_TEETH
	setflag FLAG_RETURNED_GOLD_TEETH
	playfanfare MUS_OBTAIN_ITEM
	message FuchsiaCity_WardensHouse_Text_GaveTeeth
	waitmessage
	waitfanfare
	msgbox FuchsiaCity_WardensHouse_Text_PoppedIn, MSGBOX_DEFAULT
	goto FuchsiaCity_WardensHouse_EventScript_GiveLeftovers
	end

FuchsiaCity_WardensHouse_EventScript_GiveLeftovers::
	msgbox FuchsiaCity_WardensHouse_Text_Leftovers, MSGBOX_DEFAULT
	giveitem ITEM_LEFTOVERS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_LEFTOVERS_FROM_WARDEN
	goto FuchsiaCity_WardensHouse_EventScript_WardenAfter
	end

FuchsiaCity_WardensHouse_EventScript_WardenAfter::
	msgbox FuchsiaCity_WardensHouse_Text_Afterward, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_WardensHouse_Text_DisplaySign1:
	.string "POKéMON photos and fossils are on\n"
	.string "display.\p"
	.string "In the newest one, the WARDEN is\n"
	.string "shaking hands with a WOBBUFFET. The\l"
	.string "back says “HOENN!”$"

FuchsiaCity_WardensHouse_EventScript_DisplaySign1::
	msgbox FuchsiaCity_WardensHouse_Text_DisplaySign1, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_DisplaySign2:
	.string "Old POKéMON merchandise is on display.\p"
	.string "And one small rock, on a cushion. “NEVER\n"
	.string "AGAIN,” says the card.$"

FuchsiaCity_WardensHouse_EventScript_DisplaySign2::
	msgbox FuchsiaCity_WardensHouse_Text_DisplaySign2, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_PokemonJournalKoga:
	.string "POKéMON JOURNAL\n"
	.string "Special feature on KOGA.\p"
	.string "KOGA of FUCHSIA GYM was seen buying a\n"
	.string "birthday cake with thirteen candles.\p"
	.string "“It was a smoke bomb,” he told our\n"
	.string "reporter. “With thirteen fuses.”$"

FuchsiaCity_WardensHouse_EventScript_PokemonJournalKoga::
	msgbox FuchsiaCity_WardensHouse_Text_PokemonJournalKoga, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end
