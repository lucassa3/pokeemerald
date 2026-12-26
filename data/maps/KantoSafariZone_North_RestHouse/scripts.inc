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
	.string "Go to the deepest part of the SAFARI\n"
	.string "ZONE. You will win a prize!\p"
	.string "West, then north, then west. That's not\n"
	.string "a hint. It's only a direction.$"

KantoSafariZone_North_RestHouse_EventScript_Scientist::
	msgbox KantoSafariZone_North_RestHouse_Text_Scientist, MSGBOX_NPC
	end

KantoSafariZone_North_RestHouse_Text_Fisher:
	.string "My EEVEE evolved into FLAREON. A\n"
	.string "friend's turned into VAPOREON.\p"
	.string "And in HOENN they've got ones that\n"
	.string "turn out by how much you love them. By\l"
	.string "day, or by night.\p"
	.string "I never thought to ask mine what time\n"
	.string "it was.$"

KantoSafariZone_North_RestHouse_EventScript_Fisher::
	msgbox KantoSafariZone_North_RestHouse_Text_Fisher, MSGBOX_NPC
	end

KantoSafariZone_North_RestHouse_Text_BaldingMan:
	.string "…\p"
	.string "I'm hiding from my tour group.$"

KantoSafariZone_North_RestHouse_EventScript_BaldingMan::
	msgbox KantoSafariZone_North_RestHouse_Text_BaldingMan, MSGBOX_NPC
	end
