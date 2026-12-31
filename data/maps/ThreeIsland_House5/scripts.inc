@ ThreeIsland_House5, ported from FireRed (porting/), one year later
ThreeIsland_House5_MapScripts::
	.byte 0

ThreeIsland_House5_Text_LittleGirl:
	.string "I'm not LOSTELLE! She's over in the\n"
	.string "BERRY FOREST, trying to make friends\l"
	.string "with a tree!$"

ThreeIsland_House5_EventScript_LittleGirl::
	msgbox ThreeIsland_House5_Text_LittleGirl, MSGBOX_NPC
	end
