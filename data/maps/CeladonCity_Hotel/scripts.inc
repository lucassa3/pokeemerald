@ CeladonCity_Hotel, ported from FireRed (porting/), one year later
CeladonCity_Hotel_MapScripts::
	.byte 0

CeladonCity_Hotel_Text_Receptionist:
	.string "I'm sorry, but this hotel is only for\n"
	.string "people, and we're completely full.\p"
	.string "We've had the same three guests for\n"
	.string "ages, and they like it here so much that\l"
	.string "they never want to leave!$"

CeladonCity_Hotel_EventScript_Receptionist::
	msgbox CeladonCity_Hotel_Text_Receptionist, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_Beauty:
	.string "I'm on vacation with my brother and my\n"
	.string "fiancé!\p"
	.string "We were only going to stay for a week,\n"
	.string "but CELADON is such a pretty city that\l"
	.string "we just can't leave!$"

CeladonCity_Hotel_EventScript_Beauty::
	msgbox CeladonCity_Hotel_Text_Beauty, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_BeautyBoyfriend:
	.string "I asked her to marry me, and she said\n"
	.string "yes! Her little brother was standing\l"
	.string "right between us the whole time,\l"
	.string "though!$"

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	msgbox CeladonCity_Hotel_Text_BeautyBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_BeautyBrother:
	.string "Yippee! We're still on vacation, and\n"
	.string "I'm the one who gets to carry the\l"
	.string "wedding rings!\p"
	.string "I've only lost them once so far!$"

CeladonCity_Hotel_EventScript_BeautyBrother::
	msgbox CeladonCity_Hotel_Text_BeautyBrother, MSGBOX_NPC
	end
