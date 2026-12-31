@ ThreeIsland_House1, ported from FireRed (porting/), one year later
ThreeIsland_House1_MapScripts::
	.byte 0

ThreeIsland_House1_Text_DisplayCase:
	.string "Rare rocks and gems are on display.\p"
	.string "One space is empty, and the label says\n"
	.string "that it's being kept for a TRAINER.$"

ThreeIsland_House1_EventScript_DisplayCase::
	msgbox ThreeIsland_House1_Text_DisplayCase, MSGBOX_SIGN
	end
