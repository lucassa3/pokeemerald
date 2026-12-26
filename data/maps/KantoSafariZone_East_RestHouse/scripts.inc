@ KantoSafariZone_East_RestHouse, ported from FireRed (porting/), one year later
KantoSafariZone_East_RestHouse_MapScripts::
	.byte 0

KantoSafariZone_East_RestHouse_Text_Scientist:
	.string "How many did you catch? I'm bushed\n"
	.string "from the effort! I caught none, and it\l"
	.string "took all day.$"

KantoSafariZone_East_RestHouse_EventScript_Scientist::
	msgbox KantoSafariZone_East_RestHouse_Text_Scientist, MSGBOX_NPC
	end

KantoSafariZone_East_RestHouse_Text_Rocker:
	.string "I caught a CHANSEY last year! So I came\n"
	.string "back to show it where it's from.\p"
	.string "It waved at everyone. It knew everyone.$"

KantoSafariZone_East_RestHouse_EventScript_Rocker::
	msgbox KantoSafariZone_East_RestHouse_Text_Rocker, MSGBOX_NPC
	end

KantoSafariZone_East_RestHouse_Text_BaldingMan:
	.string "Whew! I'm tired from all the fun!\p"
	.string "Last year I was only tired.$"

KantoSafariZone_East_RestHouse_EventScript_BaldingMan::
	msgbox KantoSafariZone_East_RestHouse_Text_BaldingMan, MSGBOX_NPC
	end
