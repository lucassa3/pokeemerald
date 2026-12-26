@ PalletTown_PlayersHouse_1F, ported from FireRed (porting/), one year later
PalletTown_PlayersHouse_1F_MapScripts::
	.byte 0

PalletTown_PlayersHouse_1F_Text_MomHello:
	.string "MOM: Oh! Come in, come in. HOENN? You're\n"
	.string "far from home!\p"
	.string "Have you eaten? Sit, sit. There's a\n"
	.string "chair.\p"
	.string "…\p"
	.string "All boys leave home someday. It said so\n"
	.string "on TV.\p"
	.string "It never says what you do the day\n"
	.string "after.$"

PalletTown_PlayersHouse_1F_Text_MomPostcard:
	.string "She takes a postcard from the\n"
	.string "refrigerator door. It shows LILYCOVE\l"
	.string "CITY, by the sea.\p"
	.string "There's nothing written on it.\p"
	.string "MOM: No message. Just the stamp.\n"
	.string "That's how I know it's from him.\p"
	.string "When he was small, I'd ask if he was\n"
	.string "hungry.\p"
	.string "He'd just look at the pot.\p"
	.string "…If you should run into him, would you\n"
	.string "give him this?\p"
	.string "It's nothing important.$"

PalletTown_PlayersHouse_1F_Text_MomNoRoom:
	.string "MOM: Your BAG's so full! You sound just\n"
	.string "like… Well. It'll keep. It's kept this\l"
	.string "long.$"

PalletTown_PlayersHouse_1F_Text_MomCallHome:
	.string "MOM: And call your own mother. She\n"
	.string "won't say so, but she waits.$"

PalletTown_PlayersHouse_1F_Text_MomRest:
	.string "MOM: {PLAYER}! Sit down a minute. Your\n"
	.string "POKéMON, too.$"

PalletTown_PlayersHouse_1F_Text_MomLetterAgain:
	.string "MOM: You haven't seen him? No, no.\n"
	.string "There's no hurry. You're both very\l"
	.string "busy.$"

PalletTown_PlayersHouse_1F_EventScript_Mom::
	lock
	faceplayer
	goto_if_set FLAG_DELIVERED_LETTER_TO_RED, PalletTown_PlayersHouse_1F_EventScript_MomPhone
	goto_if_set FLAG_RECEIVED_LETTER_TO_RED, PalletTown_PlayersHouse_1F_EventScript_MomRest
	msgbox PalletTown_PlayersHouse_1F_Text_MomHello, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox PalletTown_PlayersHouse_1F_Text_MomPostcard, MSGBOX_DEFAULT
	giveitem ITEM_LETTER_TO_RED
	goto_if_eq VAR_RESULT, FALSE, PalletTown_PlayersHouse_1F_EventScript_MomNoRoom
	setflag FLAG_RECEIVED_LETTER_TO_RED
	msgbox PalletTown_PlayersHouse_1F_Text_MomCallHome, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOM, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

PalletTown_PlayersHouse_1F_EventScript_MomNoRoom::
	msgbox PalletTown_PlayersHouse_1F_Text_MomNoRoom, MSGBOX_DEFAULT
	release
	end

PalletTown_PlayersHouse_1F_EventScript_MomRest::
	msgbox PalletTown_PlayersHouse_1F_Text_MomRest, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox PalletTown_PlayersHouse_1F_Text_MomLetterAgain, MSGBOX_DEFAULT
	release
	end

PalletTown_PlayersHouse_1F_Text_TVMovie:
	.string "There's a movie on TV. Four boys are\n"
	.string "walking on railroad tracks.\p"
	.string "…It's paused. It looks as if it's been\n"
	.string "paused for a long time.$"

PalletTown_PlayersHouse_1F_Text_TVBack:
	.string "Oops, wrong side…$"

PalletTown_PlayersHouse_1F_EventScript_TV::
	lockall
	goto_if_eq VAR_FACING, DIR_NORTH, PalletTown_PlayersHouse_1F_EventScript_TVMovie
	msgbox PalletTown_PlayersHouse_1F_Text_TVBack, MSGBOX_DEFAULT
	releaseall
	end

PalletTown_PlayersHouse_1F_EventScript_TVMovie::
	msgbox PalletTown_PlayersHouse_1F_Text_TVMovie, MSGBOX_DEFAULT
	releaseall
	end

PalletTown_PlayersHouse_1F_Text_MomPhone:
	.string "MOM: {PLAYER}! The phone rang last\n"
	.string "night!\p"
	.string "I said hello. Nobody answered. I could\n"
	.string "hear wind.\p"
	.string "So I told him what I'd had for dinner.\p"
	.string "He stayed on until I finished.$"

PalletTown_PlayersHouse_1F_EventScript_MomPhone::
	msgbox PalletTown_PlayersHouse_1F_Text_MomPhone, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	release
	end
