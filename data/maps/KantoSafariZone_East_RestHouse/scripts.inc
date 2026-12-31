@ KantoSafariZone_East_RestHouse, ported from FireRed (porting/), one year later
KantoSafariZone_East_RestHouse_MapScripts::
	.byte 0

KantoSafariZone_East_RestHouse_Text_Scientist:
	.string "How many did you catch? I'm bushed\n"
	.string "from the effort!\p"
	.string "I've been at it all day long, and I\n"
	.string "haven't caught a single one!$"

KantoSafariZone_East_RestHouse_EventScript_Scientist::
	msgbox KantoSafariZone_East_RestHouse_Text_Scientist, MSGBOX_NPC
	end

KantoSafariZone_East_RestHouse_Text_Rocker:
	.string "I once caught a CHANSEY here, so I\n"
	.string "brought it back to show it around.\p"
	.string "It turned out that it still knew\n"
	.string "everybody here, and it waved to all of\l"
	.string "them!$"

KantoSafariZone_East_RestHouse_EventScript_Rocker::
	msgbox KantoSafariZone_East_RestHouse_Text_Rocker, MSGBOX_NPC
	end

KantoSafariZone_East_RestHouse_Text_BaldingMan:
	.string "Whew! I'm tired from all the fun!\p"
	.string "It feels much better than being tired\n"
	.string "from work!$"

KantoSafariZone_East_RestHouse_EventScript_BaldingMan::
	msgbox KantoSafariZone_East_RestHouse_Text_BaldingMan, MSGBOX_NPC
	end
