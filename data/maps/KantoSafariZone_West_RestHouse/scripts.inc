@ KantoSafariZone_West_RestHouse, ported from FireRed (porting/), one year later
KantoSafariZone_West_RestHouse_MapScripts::
	.byte 0

KantoSafariZone_West_RestHouse_Text_Scientist:
	.string "A POKéMON that likes your {POKEBLOCK} stays a\n"
	.string "little longer.\p"
	.string "I wrote sixty pages on it. My daughter\n"
	.string "said, “So do I, for biscuits.”$"

KantoSafariZone_West_RestHouse_EventScript_Scientist::
	msgbox KantoSafariZone_West_RestHouse_Text_Scientist, MSGBOX_NPC
	end

KantoSafariZone_West_RestHouse_Text_Man:
	.string "Last year I threw a rock at a TAUROS. It\n"
	.string "looked at me.\p"
	.string "I still think about it.$"

KantoSafariZone_West_RestHouse_EventScript_Man::
	msgbox KantoSafariZone_West_RestHouse_Text_Man, MSGBOX_NPC
	end

KantoSafariZone_West_RestHouse_Text_CooltrainerF:
	.string "I hiked a lot, but I didn't see any of\n"
	.string "the POKéMON that I wanted.\p"
	.string "I saw eleven others. I've got them all\n"
	.string "written down. I've never written down\l"
	.string "the ones I wanted.$"

KantoSafariZone_West_RestHouse_EventScript_CooltrainerF::
	msgbox KantoSafariZone_West_RestHouse_Text_CooltrainerF, MSGBOX_NPC
	end
