@ Route12_FishingHouse, ported from FireRed (porting/), one year later
Route12_FishingHouse_MapScripts::
	.byte 0

Route12_FishingHouse_Text_FishingGuruBrotherAsk:
	.string "I'm the FISHING GURU's younger\n"
	.string "brother. I simply looove fishing!\p"
	.string "They took my boardwalk away for a year.\n"
	.string "I fished out of the window.\p"
	.string "Tell me, do you like to fish?$"

Route12_FishingHouse_Text_FishingGuruBrotherNo:
	.string "Oh… That's so disappointing…$"

Route12_FishingHouse_Text_FishingGuruBrotherLacks:
	.string "Grand! And no SUPER ROD? Then take\n"
	.string "mine! The window's got used to my other\l"
	.string "one.$"

Route12_FishingHouse_Text_FishingGuruBrotherHas:
	.string "Grand! And you've got a SUPER ROD\n"
	.string "already! From HOENN? What a bend!\p"
	.string "Then you'll want these for what comes\n"
	.string "up.$"

Route12_FishingHouse_Text_FishingGuruBrotherThen:
	.string "Fishing is a way of life! It is like the\n"
	.string "finest poetry.\p"
	.string "Now, I have a request. If you ever catch\n"
	.string "a big MAGIKARP, bring it here. I want to\l"
	.string "see it!\p"
	.string "I don't want to keep it. I just want to\n"
	.string "have been there.$"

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
	.string "Have you been fishing, {PLAYER}?\p"
	.string "There's one in every pond. That's what\n"
	.string "people forget about MAGIKARP. It never\l"
	.string "lets you down. It just jumps.$"

Route12_FishingHouse_Text_ShowMe:
	.string "{PLAYER}! Have you got a MAGIKARP to\n"
	.string "show me? Quick, quick!$"

Route12_FishingHouse_Text_NotMagikarp:
	.string "Uh… That doesn't look much like a\n"
	.string "MAGIKARP.\p"
	.string "It's very nice. It's just that I've\n"
	.string "been standing here with a ruler all day.$"

Route12_FishingHouse_Text_SmallMagikarp:
	.string "Hmm… {STR_VAR_2} inches.\p"
	.string "It's not the biggest that I've seen.\n"
	.string "But look at it! It doesn't know that!$"

Route12_FishingHouse_Text_BigMagikarp:
	.string "…Whoa! {STR_VAR_2} inches!\p"
	.string "You have a rare appreciation for the\n"
	.string "fine, poetic aspects of fishing! You\l"
	.string "must take these. I insist!$"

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
	.string "It's a chart for records. All of last\n"
	.string "year's have been crossed out.\p"
	.string "“He took it with him,” it says. “Quite\n"
	.string "right.”$"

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
