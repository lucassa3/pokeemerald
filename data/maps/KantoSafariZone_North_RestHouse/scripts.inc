@ KantoSafariZone_North_RestHouse, ported from FireRed (porting/), one year later
KantoSafariZone_North_RestHouse_MapScripts::
	.byte 0

KantoSafariZone_North_RestHouse_Text_Gentleman:
	.string "You can keep any item you find in the\n"
	.string "SAFARI ZONE.\p"
	.string "But if you go for all of them at once,\n"
	.string "you run out of steps. It took me forty\l"
	.string "years to see that it was about more\l"
	.string "than items.$"

KantoSafariZone_North_RestHouse_EventScript_Gentleman::
	msgbox KantoSafariZone_North_RestHouse_Text_Gentleman, MSGBOX_NPC
	end

KantoSafariZone_North_RestHouse_Text_Scientist:
	.string "You can win a prize if you get to the\n"
	.string "deepest part of the SAFARI ZONE!\p"
	.string "You have to go west, then north, and\n"
	.string "then west again. But you didn't hear\l"
	.string "that from me!$"

KantoSafariZone_North_RestHouse_EventScript_Scientist::
	msgbox KantoSafariZone_North_RestHouse_Text_Scientist, MSGBOX_NPC
	end

KantoSafariZone_North_RestHouse_Text_Fisher:
	.string "My EEVEE evolved into FLAREON! But a\n"
	.string "friend's EEVEE turned into a VAPOREON.\p"
	.string "And I hear that in HOENN, they've got\n"
	.string "ones that evolve because they really\l"
	.string "love their TRAINER! It even depends on\l"
	.string "whether it's day or night!\p"
	.string "I had no idea about that, so I just gave\n"
	.string "mine a stone!$"

KantoSafariZone_North_RestHouse_EventScript_Fisher::
	msgbox KantoSafariZone_North_RestHouse_Text_Fisher, MSGBOX_NPC
	end

KantoSafariZone_North_RestHouse_Text_BaldingMan:
	.string "…\p"
	.string "I'm hiding from my tour group.$"

KantoSafariZone_North_RestHouse_EventScript_BaldingMan::
	msgbox KantoSafariZone_North_RestHouse_Text_BaldingMan, MSGBOX_NPC
	end
