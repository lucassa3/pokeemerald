@ UndergroundPath_EastEntrance, ported from FireRed (porting/), one year later
UndergroundPath_EastEntrance_MapScripts::
	.byte 0

UndergroundPath_EastEntrance_Text_Woman:
	.string "The DEPARTMENT STORE in CELADON has a\n"
	.string "great selection.\p"
	.string "I went through on the day they opened\n"
	.string "the path again. I had COINS in my shoes\l"
	.string "when I came out.$"

UndergroundPath_EastEntrance_EventScript_Woman::
	msgbox UndergroundPath_EastEntrance_Text_Woman, MSGBOX_NPC
	end
