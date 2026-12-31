@ KantoSafariZone_SecretHouse, ported from FireRed (porting/), one year later
KantoSafariZone_SecretHouse_MapScripts::
	.byte 0

KantoSafariZone_SecretHouse_Text_AttendantGift:
	.string "Ah! Finally! You're only the second\n"
	.string "person who has ever reached the SECRET\l"
	.string "HOUSE!\p"
	.string "The first one just nodded and took his\n"
	.string "prize, and then he stood here for a\l"
	.string "while. I think that he liked how quiet it\l"
	.string "was.\p"
	.string "I've waited for so long that I've\n"
	.string "already had to wrap this one up four\l"
	.string "times!\p"
	.string "Congratulations! You've won!$"

KantoSafariZone_SecretHouse_Text_AttendantAfter:
	.string "The CHOICE BAND makes a POKéMON's\n"
	.string "ATTACK much stronger, but it can only\l"
	.string "use one of its moves.\p"
	.string "It's a lot like living out here. There's\n"
	.string "only one thing to do, so I've gotten\l"
	.string "really good at it!\p"
	.string "Please stay for as long as you like.\n"
	.string "It's so nice to have a visitor!$"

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
