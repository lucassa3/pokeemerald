@ ThreeIsland_Port, ported from FireRed (porting/), one year later
ThreeIsland_Port_MapScripts::
	.byte 0

ThreeIsland_Port_Text_Woman:
	.string "There aren't any bikers around these\n"
	.string "days, so there's no more shouting or\l"
	.string "police sirens.\p"
	.string "It's so quiet that I've taken up\n"
	.string "knitting!$"

ThreeIsland_Port_EventScript_Woman::
	msgbox ThreeIsland_Port_Text_Woman, MSGBOX_NPC
	end
