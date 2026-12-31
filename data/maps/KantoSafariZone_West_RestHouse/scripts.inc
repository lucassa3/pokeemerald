@ KantoSafariZone_West_RestHouse, ported from FireRed (porting/), one year later
KantoSafariZone_West_RestHouse_MapScripts::
	.byte 0

KantoSafariZone_West_RestHouse_Text_Scientist:
	.string "A POKéMON that likes your {POKEBLOCK} will stay\n"
	.string "with you a little longer.\p"
	.string "I wrote sixty pages about that, and\n"
	.string "then my daughter told me that she'd do\l"
	.string "exactly the same thing for a biscuit!$"

KantoSafariZone_West_RestHouse_EventScript_Scientist::
	msgbox KantoSafariZone_West_RestHouse_Text_Scientist, MSGBOX_NPC
	end

KantoSafariZone_West_RestHouse_Text_Man:
	.string "I threw a rock at a TAUROS once, and it\n"
	.string "turned around and gave me such a sad\l"
	.string "look that I still feel bad about it!$"

KantoSafariZone_West_RestHouse_EventScript_Man::
	msgbox KantoSafariZone_West_RestHouse_Text_Man, MSGBOX_NPC
	end

KantoSafariZone_West_RestHouse_Text_CooltrainerF:
	.string "I hiked a lot, but I didn't see any of\n"
	.string "the POKéMON that I wanted!\p"
	.string "I did see eleven other kinds, though, so\n"
	.string "I wrote all of them down in my notebook!$"

KantoSafariZone_West_RestHouse_EventScript_CooltrainerF::
	msgbox KantoSafariZone_West_RestHouse_Text_CooltrainerF, MSGBOX_NPC
	end
