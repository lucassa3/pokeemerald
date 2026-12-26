@ UndergroundPath_WestEntrance, ported from FireRed (porting/), one year later
UndergroundPath_WestEntrance_MapScripts::
	.byte 0

UndergroundPath_WestEntrance_Text_BaldingMan:
	.string "That sleepy POKéMON is back on ROUTE\n"
	.string "16, west of CELADON.\p"
	.string "Last year a FLUTE woke it up. MR. FUJI in\n"
	.string "LAVENDER TOWN has the FLUTE now.$"

UndergroundPath_WestEntrance_EventScript_BaldingMan::
	msgbox UndergroundPath_WestEntrance_Text_BaldingMan, MSGBOX_NPC
	end
