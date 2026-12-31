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
	.string "WARDEN: Ahh! Thank you so much!\p"
	.string "I sneezed by the tall grass, and my\n"
	.string "teeth flew right out of my mouth! I\l"
	.string "tried to tell everybody about it, but\l"
	.string "nobody could understand a word!\p"
	.string "The first time that I lost them, a boy\n"
	.string "brought them back to me. He never said\l"
	.string "anything, either, so we had a lovely\l"
	.string "quiet afternoon together!\p"
	.string "I haven't been able to chew anything\n"
	.string "for a week, so please take the food\l"
	.string "that's left over.$"

FuchsiaCity_WardensHouse_Text_Afterward:
	.string "WARDEN: A man in a very good coat used\n"
	.string "to come here on Sundays, together with\l"
	.string "his little boy, who had bright red hair.\p"
	.string "The boy would run around in the grass\n"
	.string "while the man just stood by the fence.\p"
	.string "He once asked me what a wild POKéMON\n"
	.string "would do if you left its gate open. I\l"
	.string "told him that it would leave, of course.\p"
	.string "Then he asked me if it would still leave\n"
	.string "if it had been happy here.\p"
	.string "I told him that it might come back\n"
	.string "someday, but not if he was standing in\l"
	.string "the gate the whole time.\p"
	.string "They never came again after that. I've\n"
	.string "often thought that I should have said\l"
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
	.string "The newest photo shows the WARDEN\n"
	.string "shaking hands with a WOBBUFFET! It\l"
	.string "says “HOENN!” on the back.$"

FuchsiaCity_WardensHouse_EventScript_DisplaySign1::
	msgbox FuchsiaCity_WardensHouse_Text_DisplaySign1, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_DisplaySign2:
	.string "Old POKéMON merchandise is on display.\p"
	.string "There's also a small rock lying on a\n"
	.string "cushion, with a card that says “NEVER\l"
	.string "AGAIN!”$"

FuchsiaCity_WardensHouse_EventScript_DisplaySign2::
	msgbox FuchsiaCity_WardensHouse_Text_DisplaySign2, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_PokemonJournalKoga:
	.string "POKéMON JOURNAL\n"
	.string "Special Feature: GYM LEADER KOGA!\p"
	.string "“KOGA of FUCHSIA GYM was seen buying a\n"
	.string "birthday cake with thirteen candles on\l"
	.string "it. He told our reporter that it was a\l"
	.string "smoke bomb with thirteen fuses.”$"

FuchsiaCity_WardensHouse_EventScript_PokemonJournalKoga::
	msgbox FuchsiaCity_WardensHouse_Text_PokemonJournalKoga, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end
