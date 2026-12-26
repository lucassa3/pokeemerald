@ KantoSafariZone_SecretHouse, ported from FireRed (porting/), one year later
KantoSafariZone_SecretHouse_MapScripts::
	.byte 0

KantoSafariZone_SecretHouse_Text_AttendantGift:
	.string "Ah! Finally! You're only the second\n"
	.string "person ever to reach the SECRET HOUSE!\p"
	.string "The first one took his prize, and\n"
	.string "nodded, and stood there for a bit. I\l"
	.string "think that he liked how quiet it was.\p"
	.string "I've been keeping this one ready. I've\n"
	.string "wrapped it four times.\p"
	.string "Congratulations! You've won!$"

KantoSafariZone_SecretHouse_Text_AttendantAfter:
	.string "The CHOICE BAND makes ATTACK much\n"
	.string "stronger, but it only lets a POKéMON use\l"
	.string "one move.\p"
	.string "It's a bit like living out here. You\n"
	.string "choose one thing, and then you're very\l"
	.string "good at it.\p"
	.string "Do stay a moment. It's still quiet.$"

KantoSafariZone_SecretHouse_EventScript_Attendant::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SECRET_HOUSE_PRIZE, KantoSafariZone_SecretHouse_EventScript_AttendantAfter
	msgbox KantoSafariZone_SecretHouse_Text_AttendantGift, MSGBOX_DEFAULT
	giveitem ITEM_CHOICE_BAND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SECRET_HOUSE_PRIZE
	goto KantoSafariZone_SecretHouse_EventScript_AttendantAfter
	end

KantoSafariZone_SecretHouse_EventScript_AttendantAfter::
	msgbox KantoSafariZone_SecretHouse_Text_AttendantAfter, MSGBOX_DEFAULT
	release
	end
