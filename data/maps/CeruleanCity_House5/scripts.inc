@ CeruleanCity_House5, ported from FireRed (porting/), one year later
CeruleanCity_House5_MapScripts::
	.byte 0

CeruleanCity_House5_Text_BerryPowderMan:
	.string "I concoct a variety of medicine from\n"
	.string "BERRY POWDER.\p"
	.string "You're from HOENN? Then you know my\n"
	.string "old classmate, at the SLATEPORT\l"
	.string "market!\p"
	.string "He trades medicine for BERRY POWDER,\n"
	.string "too.\p"
	.string "He got the seaside.\n"
	.string "I got the wall with the scoreboard.$"

CeruleanCity_House5_EventScript_BerryPowderMan::
	msgbox CeruleanCity_House5_Text_BerryPowderMan, MSGBOX_NPC
	end

CeruleanCity_House5_EventScript_BerryCrushRankings::
	lockall
	special ShowBerryCrushRankings
	releaseall
	end
