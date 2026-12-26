@ PalletTown, ported from FireRed (porting/), one year later
PalletTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_OnTransition
	.byte 0

PalletTown_OnTransition::
	setflag FLAG_VISITED_PALLET_TOWN
	end

PalletTown_Text_SignLady:
	.string "I've copied down every sign in town!\n"
	.string "There are five. I'm going to do ROUTE 1\l"
	.string "next.\p"
	.string "A man in a good coat came up from the\n"
	.string "shore last week. He read the signs, too.\p"
	.string "He stood in front of that house on the\n"
	.string "left for a long time. He said that he'd\l"
	.string "lost to the boy who lived there.\p"
	.string "He didn't knock. He took the road to\n"
	.string "VIRIDIAN.$"

PalletTown_Text_SignLadyLater:
	.string "You're carrying a letter. I can always\n"
	.string "tell. People walk more carefully.\p"
	.string "No, don't show me! I'd only copy it\n"
	.string "down.$"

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
	.string "Technology is incredible!\p"
	.string "You can call anybody, anywhere, at any\n"
	.string "time! I told the lady next door.\p"
	.string "She said, “Yes. I know. I've got it right\n"
	.string "by the bed.”$"

PalletTown_Text_FatManLater:
	.string "Technology is incredible! …A letter,\n"
	.string "though. You can put one under your\l"
	.string "pillow.$"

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
	.string "TRAINER TIPS!\p"
	.string "Every road out of here is a road back,\n"
	.string "too!$"

PalletTown_EventScript_TrainerTips::
	msgbox PalletTown_Text_TrainerTips, MSGBOX_SIGN
	end
