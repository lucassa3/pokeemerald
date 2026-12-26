@ CeladonCity_Hotel, ported from FireRed (porting/), one year later
CeladonCity_Hotel_MapScripts::
	.byte 0

CeladonCity_Hotel_Text_Receptionist:
	.string "POKéMON? No, this is a hotel for people.\n"
	.string "We're full up, unfortunately.\p"
	.string "It's been the same three people for a\n"
	.string "year. They're very happy.$"

CeladonCity_Hotel_EventScript_Receptionist::
	msgbox CeladonCity_Hotel_Text_Receptionist, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_Beauty:
	.string "I'm on vacation with my brother and my\n"
	.string "fiancé!\p"
	.string "It was only going to be a week. CELADON\n"
	.string "is such a pretty city!$"

CeladonCity_Hotel_EventScript_Beauty::
	msgbox CeladonCity_Hotel_Text_Beauty, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_BeautyBoyfriend:
	.string "She said yes!\p"
	.string "Her brother was standing between us at\n"
	.string "the time.$"

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	msgbox CeladonCity_Hotel_Text_BeautyBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_BeautyBrother:
	.string "Yippee! We're still on vacation! I get\n"
	.string "to carry the rings!\p"
	.string "I've only lost them once!$"

CeladonCity_Hotel_EventScript_BeautyBrother::
	msgbox CeladonCity_Hotel_Text_BeautyBrother, MSGBOX_NPC
	end
