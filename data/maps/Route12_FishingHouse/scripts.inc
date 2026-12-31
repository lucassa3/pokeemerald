@ Route12_FishingHouse, ported from FireRed (porting/), one year later
Route12_FishingHouse_MapScripts::
	.byte 0

Route12_FishingHouse_Text_FishingGuruBrotherAsk:
	.string "I'm the FISHING GURU's younger\n"
	.string "brother. I simply looove fishing!\p"
	.string "When that SNORLAX broke the boardwalk,\n"
	.string "I couldn't go outside any more, so I\l"
	.string "just fished out of the window!\p"
	.string "Tell me, do you like to fish?$"

Route12_FishingHouse_Text_FishingGuruBrotherNo:
	.string "Oh… That's so disappointing…$"

Route12_FishingHouse_Text_FishingGuruBrotherLacks:
	.string "Grand! But you don't have a SUPER ROD?\n"
	.string "Then please take mine, because I've\l"
	.string "already got another one!$"

Route12_FishingHouse_Text_FishingGuruBrotherHas:
	.string "Grand! And you already have a SUPER\n"
	.string "ROD, all the way from HOENN! Just look\l"
	.string "at how well it bends!\p"
	.string "Then you'll need these for all the big\n"
	.string "ones that you're going to catch!$"

Route12_FishingHouse_Text_FishingGuruBrotherThen:
	.string "Fishing is a way of life! It is like the\n"
	.string "finest poetry.\p"
	.string "Now, I have a request. If you ever catch\n"
	.string "a really big MAGIKARP, would you please\l"
	.string "bring it here? I don't want to keep it!\l"
	.string "I'd just love to see it for myself!$"

Route12_FishingHouse_EventScript_FishingGuruBrother::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_GIFT_FROM_ROUTE12_FISHING_GURU, Route12_FishingHouse_EventScript_FishingGuruBrotherAfter
	msgbox Route12_FishingHouse_Text_FishingGuruBrotherAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route12_FishingHouse_EventScript_FishingGuruBrotherNo
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, Route12_FishingHouse_EventScript_FishingGuruBrotherBalls
	checkpcitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, Route12_FishingHouse_EventScript_FishingGuruBrotherBalls
	msgbox Route12_FishingHouse_Text_FishingGuruBrotherLacks, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SUPER_ROD
	goto Route12_FishingHouse_EventScript_FishingGuruBrotherThen
	end

Route12_FishingHouse_EventScript_FishingGuruBrotherNo::
	msgbox Route12_FishingHouse_Text_FishingGuruBrotherNo, MSGBOX_DEFAULT
	release
	end

Route12_FishingHouse_EventScript_FishingGuruBrotherBalls::
	msgbox Route12_FishingHouse_Text_FishingGuruBrotherHas, MSGBOX_DEFAULT
	giveitem ITEM_DIVE_BALL, 10
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto Route12_FishingHouse_EventScript_FishingGuruBrotherThen
	end

Route12_FishingHouse_EventScript_FishingGuruBrotherThen::
	setflag FLAG_RECEIVED_GIFT_FROM_ROUTE12_FISHING_GURU
	msgbox Route12_FishingHouse_Text_FishingGuruBrotherThen, MSGBOX_DEFAULT
	release
	end

Route12_FishingHouse_EventScript_FishingGuruBrotherAfter::
	msgbox Route12_FishingHouse_Text_ShowMe, MSGBOX_DEFAULT
	special ChoosePartyMon
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_eq VAR_RESULT, PARTY_NOTHING_CHOSEN, Route12_FishingHouse_EventScript_NoMagikarp
	special CompareMagikarpSize
	goto_if_eq VAR_RESULT, 1, Route12_FishingHouse_EventScript_NotMagikarp
	goto_if_eq VAR_RESULT, 2, Route12_FishingHouse_EventScript_SmallMagikarp
	setflag FLAG_SHOWED_BIG_MAGIKARP
	msgbox Route12_FishingHouse_Text_BigMagikarp, MSGBOX_DEFAULT
	giveitem ITEM_NET_BALL, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route12_FishingHouse_Text_NextRecord, MSGBOX_DEFAULT
	release
	end

Route12_FishingHouse_Text_NoMagikarp:
	.string "Have you been out fishing, {PLAYER}?\p"
	.string "The great thing about MAGIKARP is that\n"
	.string "there's one in every single pond, so\l"
	.string "you'll never go home with nothing!$"

Route12_FishingHouse_Text_ShowMe:
	.string "{PLAYER}! Have you got a big MAGIKARP\n"
	.string "to show me? Come on, let me see it!$"

Route12_FishingHouse_Text_NotMagikarp:
	.string "Uh… That doesn't look much like a\n"
	.string "MAGIKARP.\p"
	.string "It's a very nice POKéMON, but I've\n"
	.string "been standing here with my ruler all\l"
	.string "day, waiting to measure a MAGIKARP!$"

Route12_FishingHouse_Text_SmallMagikarp:
	.string "Hmm… It's {STR_VAR_2} inches long.\p"
	.string "It isn't the biggest one that I've\n"
	.string "ever seen, but just look at how full of\l"
	.string "energy it is!$"

Route12_FishingHouse_Text_BigMagikarp:
	.string "…Whoa! It's {STR_VAR_2} inches long!\p"
	.string "You have a rare appreciation for the\n"
	.string "fine, poetic aspects of fishing! Please,\l"
	.string "I insist that you take these!$"

Route12_FishingHouse_Text_NextRecord:
	.string "I'll write it on the chart. In ink!$"

Route12_FishingHouse_EventScript_NoMagikarp::
	msgbox Route12_FishingHouse_Text_NoMagikarp, MSGBOX_DEFAULT
	release
	end

Route12_FishingHouse_EventScript_NotMagikarp::
	msgbox Route12_FishingHouse_Text_NotMagikarp, MSGBOX_DEFAULT
	release
	end

Route12_FishingHouse_EventScript_SmallMagikarp::
	msgbox Route12_FishingHouse_Text_SmallMagikarp, MSGBOX_DEFAULT
	release
	end

Route12_FishingHouse_Text_Record:
	.string "The most gigantic MAGIKARP I have ever\n"
	.string "witnessed…\p"
	.string "{STR_VAR_3} inches!\p"
	.string "Caught by {PLAYER}.$"

Route12_FishingHouse_Text_NoRecord:
	.string "It's a chart for keeping records, but\n"
	.string "all of the old ones have been crossed\l"
	.string "out.\p"
	.string "It says that the record holder took his\n"
	.string "MAGIKARP home with him.$"

Route12_FishingHouse_EventScript_MagikarpRecordSign::
	lockall
	goto_if_set FLAG_SHOWED_BIG_MAGIKARP, Route12_FishingHouse_EventScript_Record
	msgbox Route12_FishingHouse_Text_NoRecord, MSGBOX_DEFAULT
	releaseall
	end

Route12_FishingHouse_EventScript_Record::
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_Record, MSGBOX_DEFAULT
	releaseall
	end
