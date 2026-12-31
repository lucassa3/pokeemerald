@ CeruleanCity_House5, ported from FireRed (porting/), one year later
CeruleanCity_House5_MapScripts::
	.byte 0

CeruleanCity_House5_Text_BerryPowderMan:
	.string "I concoct a variety of medicine from\n"
	.string "BERRY POWDER.\p"
	.string "You're from HOENN? Then you must know\n"
	.string "my old classmate at the market in\l"
	.string "SLATEPORT! He trades his medicine for\l"
	.string "BERRY POWDER, too.\p"
	.string "He got to live by the sea, but I got the\n"
	.string "wall with the scoreboard on it, so I\l"
	.string "think that we're even!$"

CeruleanCity_House5_EventScript_BerryPowderMan::
	msgbox CeruleanCity_House5_Text_BerryPowderMan, MSGBOX_NPC
	end

CeruleanCity_House5_EventScript_BerryCrushRankings::
	lockall
	special ShowBerryCrushRankings
	releaseall
	end
