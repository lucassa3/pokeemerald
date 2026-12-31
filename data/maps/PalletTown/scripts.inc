@ PalletTown, ported from FireRed (porting/), one year later
PalletTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_OnTransition
	.byte 0

PalletTown_OnTransition::
	setflag FLAG_VISITED_PALLET_TOWN
	end

PalletTown_Text_SignLady:
	.string "I've copied down every sign in town!\n"
	.string "There were only five of them, so I'm\l"
	.string "going to do ROUTE 1 next.\p"
	.string "A man in a very good coat came up from\n"
	.string "the shore last week, and he was reading\l"
	.string "the signs, too!\p"
	.string "He stood in front of that house on the\n"
	.string "left for a long time, and he told me that\l"
	.string "he'd once lost to the boy who lived\l"
	.string "there. But he never knocked. He just\l"
	.string "took the road to VIRIDIAN.$"

PalletTown_Text_SignLadyLater:
	.string "You're carrying a letter, aren't you? I\n"
	.string "can always tell, because people walk so\l"
	.string "much more carefully when they have one.\p"
	.string "No, please don't show it to me! I'd\n"
	.string "only end up copying it onto a sign!$"

PalletTown_EventScript_SignLady::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_LETTER_TO_RED, PalletTown_EventScript_SignLadyLater
	msgbox PalletTown_Text_SignLady, MSGBOX_DEFAULT
	release
	end

PalletTown_EventScript_SignLadyLater::
	msgbox PalletTown_Text_SignLadyLater, MSGBOX_DEFAULT
	release
	end

PalletTown_Text_FatMan:
	.string "Technology is incredible! You can call\n"
	.string "anybody, anywhere, at any time!\p"
	.string "I was telling the lady next door all\n"
	.string "about it, and she said that she already\l"
	.string "knew, because she keeps her phone\l"
	.string "right next to her bed.$"

PalletTown_Text_FatManLater:
	.string "Technology is incredible! …But you\n"
	.string "can't put a phone call under your\l"
	.string "pillow the way that you can with a\l"
	.string "letter!$"

PalletTown_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_LETTER_TO_RED, PalletTown_EventScript_FatManLater
	msgbox PalletTown_Text_FatMan, MSGBOX_DEFAULT
	release
	end

PalletTown_EventScript_FatManLater::
	msgbox PalletTown_Text_FatManLater, MSGBOX_DEFAULT
	release
	end

PalletTown_Text_OaksLabSign:
	.string "OAK POKéMON RESEARCH LAB$"

PalletTown_EventScript_OaksLabSign::
	msgbox PalletTown_Text_OaksLabSign, MSGBOX_SIGN
	end

PalletTown_Text_PlayersHouseSign:
	.string "RED's house$"

PalletTown_EventScript_PlayersHouseSign::
	msgbox PalletTown_Text_PlayersHouseSign, MSGBOX_SIGN
	end

PalletTown_Text_RivalsHouseSign:
	.string "BLUE's house$"

PalletTown_EventScript_RivalsHouseSign::
	msgbox PalletTown_Text_RivalsHouseSign, MSGBOX_SIGN
	end

PalletTown_Text_TownSign:
	.string "PALLET TOWN\n"
	.string "Shades of your journey await!$"

PalletTown_EventScript_TownSign::
	msgbox PalletTown_Text_TownSign, MSGBOX_SIGN
	end

PalletTown_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "No matter which road you take out of\n"
	.string "town, it will always lead you back home,\l"
	.string "too!$"

PalletTown_EventScript_TrainerTips::
	msgbox PalletTown_Text_TrainerTips, MSGBOX_SIGN
	end
