@ FuchsiaCity_House2, ported from FireRed (porting/), one year later
FuchsiaCity_House2_MapScripts::
	.byte 0

FuchsiaCity_House2_Text_FishingGurusBrotherAsk:
	.string "I'm the FISHING GURU's older brother.\n"
	.string "I simply looove fishing! I can't bear to\l"
	.string "go without.\p"
	.string "There are three of us brothers, so we\n"
	.string "had to spread out to have enough fish\l"
	.string "for everybody!\p"
	.string "Tell me, do you like to fish?$"

FuchsiaCity_House2_Text_FishingGurusBrotherNo:
	.string "Oh… That's so disappointing…$"

FuchsiaCity_House2_Text_FishingGurusBrotherLacks:
	.string "Grand! But you don't have a GOOD ROD?\n"
	.string "Then take this and go fishing, young\l"
	.string "friend!$"

FuchsiaCity_House2_Text_FishingGurusBrotherHas:
	.string "Grand! And I see that you already have\n"
	.string "a GOOD ROD! Somebody must have taught\l"
	.string "you well!\p"
	.string "Then take these instead. They're\n"
	.string "perfect for POKéMON that come out of\l"
	.string "the water!$"

FuchsiaCity_House2_Text_FishingGurusBrotherThen:
	.string "Fishing is a way of life! It is like the\n"
	.string "finest poetry.\p"
	.string "You might have to wait for a very long\n"
	.string "time, but there's nothing like that\l"
	.string "feeling when something finally tugs on\l"
	.string "your line!$"

FuchsiaCity_House2_EventScript_FishingGurusBrother::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_GIFT_FROM_FUCHSIA_FISHING_GURU, FuchsiaCity_House2_EventScript_FishingGurusBrotherAfter
	msgbox FuchsiaCity_House2_Text_FishingGurusBrotherAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FuchsiaCity_House2_EventScript_FishingGurusBrotherNo
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_House2_EventScript_FishingGurusBrotherBalls
	checkpcitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_House2_EventScript_FishingGurusBrotherBalls
	msgbox FuchsiaCity_House2_Text_FishingGurusBrotherLacks, MSGBOX_DEFAULT
	giveitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GOOD_ROD
	goto FuchsiaCity_House2_EventScript_FishingGurusBrotherThen
	end

FuchsiaCity_House2_EventScript_FishingGurusBrotherNo::
	msgbox FuchsiaCity_House2_Text_FishingGurusBrotherNo, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_House2_EventScript_FishingGurusBrotherBalls::
	msgbox FuchsiaCity_House2_Text_FishingGurusBrotherHas, MSGBOX_DEFAULT
	giveitem ITEM_NET_BALL, 10
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto FuchsiaCity_House2_EventScript_FishingGurusBrotherThen
	end

FuchsiaCity_House2_EventScript_FishingGurusBrotherThen::
	setflag FLAG_RECEIVED_GIFT_FROM_FUCHSIA_FISHING_GURU
	msgbox FuchsiaCity_House2_Text_FishingGurusBrotherThen, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_House2_Text_FishingGurusBrotherAfter:
	.string "Hello there, {PLAYER}! How are the fish\n"
	.string "biting?\p"
	.string "I caught a boot today, but it was such a\n"
	.string "small one that I threw it back!$"

FuchsiaCity_House2_EventScript_FishingGurusBrotherAfter::
	msgbox FuchsiaCity_House2_Text_FishingGurusBrotherAfter, MSGBOX_DEFAULT
	release
	end
