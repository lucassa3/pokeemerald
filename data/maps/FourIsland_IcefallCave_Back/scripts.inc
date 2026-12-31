@ FourIsland_IcefallCave_Back, ported from FireRed (porting/), one year later
FourIsland_IcefallCave_Back_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_IcefallCave_Back_OnTransition
	.byte 0

FourIsland_IcefallCave_Back_OnTransition::
	clearflag FLAG_HIDE_ICEFALL_CAVE_LORELEI
	call_if_ge VAR_SEVII_STORY, 2, FourIsland_IcefallCave_Back_EventScript_HideLorelei
	end

FourIsland_IcefallCave_Back_EventScript_HideLorelei::
	setflag FLAG_HIDE_ICEFALL_CAVE_LORELEI
	return

FourIsland_IcefallCave_Back_Text_Lapras:
	.string "LAPRAS: Kyuuuh…\p"
	.string "It's keeping its head down low, as if it\n"
	.string "were in pain.$"

FourIsland_IcefallCave_Back_EventScript_Lapras::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LAPRAS, CRY_MODE_NORMAL
	msgbox FourIsland_IcefallCave_Back_Text_Lapras, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FourIsland_IcefallCave_Back_Text_Lorelei:
	.string "LORELEI: Please stand still, or you'll\n"
	.string "frighten them. They're scared enough\l"
	.string "already.\p"
	.string "…Wait, aren't you the TRAINER who beat\n"
	.string "the POKéMON LEAGUE? AGATHA sent me a\l"
	.string "postcard about you, and she was\l"
	.string "absolutely furious!$"

FourIsland_IcefallCave_Back_Text_Hum:
	.string "…vmmm… vmmm…$"

FourIsland_IcefallCave_Back_Text_LoreleiHears:
	.string "LORELEI: Did you hear that? It comes\n"
	.string "right through the ice, and the wild\l"
	.string "POKéMON hear it far more loudly than we\l"
	.string "do.\p"
	.string "LAPRAS have been singing in this cave\n"
	.string "since before I was born, but that noise\l"
	.string "has made all of them go quiet.\p"
	.string "I'm sure that it's coming from FIVE\n"
	.string "ISLAND. TEAM ROCKET used to have a\l"
	.string "WAREHOUSE there, in the MEADOW, and I\l"
	.string "once helped a boy to drive them out.\p"
	.string "But then I went straight back to the\n"
	.string "LEAGUE, and I never came home to see if\l"
	.string "everyone was all right.$"

FourIsland_IcefallCave_Back_Text_LoreleiPasswords:
	.string "LORELEI: You'll need two passwords to\n"
	.string "get through the door. They were\l"
	.string "“GOLDEEN need log” and “Yes, nah,\l"
	.string "CHANSEY”.\p"
	.string "…Don't look at me like that! I'm not\n"
	.string "the one who made them up!\p"
	.string "Please go and turn that noise off. I'd\n"
	.string "come with you, but I'm not leaving\l"
	.string "these POKéMON alone until it's over.$"

FourIsland_IcefallCave_Back_EventScript_Lorelei::
	lock
	applymovement LOCALID_ICEFALL_LORELEI, Common_Movement_FacePlayer
	waitmovement 0
	msgbox FourIsland_IcefallCave_Back_Text_Lorelei, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_DEOXYS_MOVE
	delay 30
	playmoncry SPECIES_LAPRAS, CRY_MODE_FAINT
	msgbox FourIsland_IcefallCave_Back_Text_Hum, MSGBOX_DEFAULT
	waitmoncry
	msgbox FourIsland_IcefallCave_Back_Text_LoreleiHears, MSGBOX_DEFAULT
	msgbox FourIsland_IcefallCave_Back_Text_LoreleiPasswords, MSGBOX_DEFAULT
	setvar VAR_SEVII_STORY, 2
	release
	end
