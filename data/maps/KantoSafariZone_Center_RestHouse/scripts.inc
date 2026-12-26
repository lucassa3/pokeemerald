@ KantoSafariZone_Center_RestHouse, ported from FireRed (porting/), one year later
KantoSafariZone_Center_RestHouse_MapScripts::
	.byte 0

KantoSafariZone_Center_RestHouse_Text_Scientist:
	.string "I've been counting the POKéMON that\n"
	.string "come back by themselves after\l"
	.string "somebody sets them free.\p"
	.string "I need a bigger notebook.$"

KantoSafariZone_Center_RestHouse_EventScript_Scientist::
	msgbox KantoSafariZone_Center_RestHouse_Text_Scientist, MSGBOX_NPC
	end

KantoSafariZone_Center_RestHouse_Text_WhereDidErikGo:
	.string "SARA: Where did ERIK go? We said the\n"
	.string "usual place!\p"
	.string "He'll be lost again. I'll just wait here.\n"
	.string "It's what you're supposed to do,\l"
	.string "isn't it? Wait where you are?\p"
	.string "That's how we both do it. That's the\n"
	.string "trouble.$"

KantoSafariZone_Center_RestHouse_Text_HesAtTheZoo:
	.string "SARA: He's where? At the zoo? In\n"
	.string "FRONT?\p"
	.string "…He's been standing still. He never\n"
	.string "stands still. He did that for me.\p"
	.string "I've got to run!$"

KantoSafariZone_Center_RestHouse_EventScript_Sara::
	lock
	faceplayer
	goto_if_set FLAG_MET_ERIK_IN_FUCHSIA, KantoSafariZone_Center_RestHouse_EventScript_SaraRuns
	msgbox KantoSafariZone_Center_RestHouse_Text_WhereDidErikGo, MSGBOX_DEFAULT
	release
	end

KantoSafariZone_Center_RestHouse_EventScript_SaraRuns::
	msgbox KantoSafariZone_Center_RestHouse_Text_WhereDidErikGo, MSGBOX_DEFAULT
	msgbox KantoSafariZone_Center_RestHouse_Text_HesAtTheZoo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_SENT_SARA_TO_ERIK
	removeobject LOCALID_SAFARI_SARA
	delay 30
	fadescreen FADE_FROM_BLACK
	releaseall
	end
