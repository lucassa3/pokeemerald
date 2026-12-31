@ FourIsland_LoreleisHouse, ported from FireRed (porting/), one year later
FourIsland_LoreleisHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_LoreleisHouse_OnTransition
	.byte 0

FourIsland_LoreleisHouse_OnTransition::
	setflag FLAG_HIDE_LORELEI_IN_HER_HOUSE
	call_if_ge VAR_SEVII_STORY, 2, FourIsland_LoreleisHouse_EventScript_ShowLorelei
	end

FourIsland_LoreleisHouse_EventScript_ShowLorelei::
	clearflag FLAG_HIDE_LORELEI_IN_HER_HOUSE
	return

FourIsland_LoreleisHouse_Text_Doll:
	.string "It's a stuffed POKéMON doll. Somebody\n"
	.string "has hugged it so often that it's gone\l"
	.string "flat on one side.$"

FourIsland_LoreleisHouse_EventScript_Doll::
	msgbox FourIsland_LoreleisHouse_Text_Doll, MSGBOX_NPC
	end

FourIsland_LoreleisHouse_Text_LoreleiWaiting:
	.string "LORELEI: Oh! So you've seen my dolls…\p"
	.string "If BRUNO ever hears a word about this,\n"
	.string "I'll freeze the whole sea between here\l"
	.string "and HOENN, so don't you dare tell him!\p"
	.string "The WAREHOUSE is in the MEADOW on FIVE\n"
	.string "ISLAND. Please hurry!$"

FourIsland_LoreleisHouse_Text_LoreleiHome:
	.string "LORELEI: It's finally quiet! The LAPRAS\n"
	.string "sang all night long, and everyone on the\l"
	.string "island left their windows open to\l"
	.string "listen.\p"
	.string "I've been trying to decide what to do.\n"
	.string "If I go back to the LEAGUE, I won't\l"
	.string "know when something goes wrong here,\l"
	.string "but if I stay, the LEAGUE will be missing\l"
	.string "a member.\p"
	.string "A little girl told me that I should do\n"
	.string "both! So I'm going to give the LEAGUE\l"
	.string "one more year, and this time I'll come\l"
	.string "home as often as I can.$"

FourIsland_LoreleisHouse_Text_LoreleiGift:
	.string "LORELEI: Here, this is for you. It's my\n"
	.string "favorite, so I happen to have three of\l"
	.string "them.\p"
	.string "If BRUNO asks, you won it at a fair!$"

FourIsland_LoreleisHouse_Text_LoreleiLater:
	.string "LORELEI: That boy never said a single\n"
	.string "word to me, you know. He only looked at\l"
	.string "my LAPRAS for a long time, and then he\l"
	.string "nodded.\p"
	.string "My LAPRAS nodded right back at him, and\n"
	.string "it has never once done that for me!$"

FourIsland_LoreleisHouse_EventScript_Lorelei::
	lock
	faceplayer
	goto_if_set FLAG_MET_LORELEI_AT_HOME, FourIsland_LoreleisHouse_EventScript_LoreleiLater
	goto_if_ge VAR_SEVII_STORY, 3, FourIsland_LoreleisHouse_EventScript_LoreleiHome
	msgbox FourIsland_LoreleisHouse_Text_LoreleiWaiting, MSGBOX_DEFAULT
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiHome::
	msgbox FourIsland_LoreleisHouse_Text_LoreleiHome, MSGBOX_DEFAULT
	msgbox FourIsland_LoreleisHouse_Text_LoreleiGift, MSGBOX_DEFAULT
	givedecoration DECOR_LAPRAS_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_MET_LORELEI_AT_HOME
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiLater::
	call_if_set FLAG_SEVII_TEAMS_DISBANDED, FourIsland_LoreleisHouse_EventScript_LoreleiTeams
	msgbox FourIsland_LoreleisHouse_Text_LoreleiLater, MSGBOX_DEFAULT
	release
	end

FourIsland_LoreleisHouse_Text_LoreleiTeams:
	.string "LORELEI: I heard that two men came all\n"
	.string "the way from HOENN to take their people\l"
	.string "home.\p"
	.string "I stayed away from this island for far\n"
	.string "too long myself, so I know that it\l"
	.string "can't have been easy for them to come.$"

FourIsland_LoreleisHouse_EventScript_LoreleiTeams::
	msgbox FourIsland_LoreleisHouse_Text_LoreleiTeams, MSGBOX_DEFAULT
	return
