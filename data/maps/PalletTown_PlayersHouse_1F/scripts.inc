@ PalletTown_PlayersHouse_1F, ported from FireRed (porting/), one year later
PalletTown_PlayersHouse_1F_MapScripts::
	.byte 0

PalletTown_PlayersHouse_1F_Text_MomHello:
	.string "MOM: Oh, hello! Come in, come in! You're\n"
	.string "from HOENN? Then you're a very long\l"
	.string "way from home!\p"
	.string "You must be hungry, so sit down and eat\n"
	.string "something. I always have a spare chair.\p"
	.string "…\p"
	.string "All boys leave home someday. It said so\n"
	.string "on TV.\p"
	.string "But they never tell you what you're\n"
	.string "supposed to do with yourself the day\l"
	.string "after that!$"

PalletTown_PlayersHouse_1F_Text_MomPostcard:
	.string "She took a postcard down from the\n"
	.string "refrigerator. It has a picture of\l"
	.string "LILYCOVE CITY on it, but nobody wrote\l"
	.string "anything on the back.\p"
	.string "MOM: He didn't write a message, so\n"
	.string "that's how I know that it's from him!\p"
	.string "Even when he was small, he never told me\n"
	.string "that he was hungry. He'd just stand\l"
	.string "there and look at the pot until I\l"
	.string "noticed!\p"
	.string "…If you should happen to run into him,\n"
	.string "would you give him this letter? It isn't\l"
	.string "anything important. I just thought\l"
	.string "that he might like to have it.$"

PalletTown_PlayersHouse_1F_Text_MomNoRoom:
	.string "MOM: Your BAG is completely full! You're\n"
	.string "just like my son!\p"
	.string "That's all right, though. I'll hold on\n"
	.string "to it until you've made some room.$"

PalletTown_PlayersHouse_1F_Text_MomCallHome:
	.string "MOM: And please give your own mother a\n"
	.string "call! She'll never tell you, but I'm\l"
	.string "sure that she's waiting for one.$"

PalletTown_PlayersHouse_1F_Text_MomRest:
	.string "MOM: {PLAYER}! You look tired. You should\n"
	.string "sit down and rest for a while, and your\l"
	.string "POKéMON should, too.$"

PalletTown_PlayersHouse_1F_Text_MomLetterAgain:
	.string "MOM: You haven't seen him yet? That's\n"
	.string "all right. There's no hurry, and I'm\l"
	.string "sure that you're both very busy.$"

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
	.string "…It's been paused, as if somebody was\n"
	.string "going to come back and watch the rest\l"
	.string "of it.$"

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
	.string "I said hello, but nobody answered me. All\n"
	.string "that I could hear was the wind.\p"
	.string "So I just told him what I'd had for\n"
	.string "dinner, and all about what's been going\l"
	.string "on in town. And do you know what? He\l"
	.string "stayed on the line until I was finished!$"

PalletTown_PlayersHouse_1F_EventScript_MomPhone::
	msgbox PalletTown_PlayersHouse_1F_Text_MomPhone, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	release
	end
