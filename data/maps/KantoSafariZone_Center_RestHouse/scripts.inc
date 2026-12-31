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
	.string "SARA: Where did my boyfriend, ERIK, go?\n"
	.string "We said that we'd meet at the usual\l"
	.string "place!\p"
	.string "He must be lost again, so I'll just wait\n"
	.string "right here until he finds me.\p"
	.string "I just hope that he isn't waiting\n"
	.string "somewhere for me to find him!$"

KantoSafariZone_Center_RestHouse_Text_HesAtTheZoo:
	.string "SARA: What, he's waiting for me in front\n"
	.string "of the zoo?\p"
	.string "ERIK can never stand still, so he must\n"
	.string "have stayed there just for me! I've\l"
	.string "got to run!$"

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
