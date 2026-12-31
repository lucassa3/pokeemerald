@ ViridianCity_House, ported from FireRed (porting/), one year later
ViridianCity_House_MapScripts::
	.byte 0

ViridianCity_House_Text_BaldingMan:
	.string "A boy in a red cap came in here once. I\n"
	.string "asked him what he'd called his POKéMON.\p"
	.string "He thought about it for so long that I\n"
	.string "made him a sandwich.\p"
	.string "He'd just called it by its name. “It\n"
	.string "already had one,” I suppose.$"

ViridianCity_House_EventScript_BaldingMan::
	msgbox ViridianCity_House_Text_BaldingMan, MSGBOX_NPC
	end

ViridianCity_House_Text_LittleGirl:
	.string "SPEARY could already be a FEAROW by\n"
	.string "now!\p"
	.string "Daddy says that it's waiting until I'm\n"
	.string "tall enough to ride on it!$"

ViridianCity_House_EventScript_LittleGirl::
	msgbox ViridianCity_House_Text_LittleGirl, MSGBOX_NPC
	end

ViridianCity_House_Text_Speary:
	.string "SPEARY: Tetweet!$"

ViridianCity_House_EventScript_Speary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPEAROW, CRY_MODE_NORMAL
	msgbox ViridianCity_House_Text_Speary, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ViridianCity_House_Text_NicknameSign:
	.string "SPEAROW\n"
	.string "Name: SPEARY\p"
	.string "There are pencil marks on the wall to\n"
	.string "show how much SPEARY has grown. All of\l"
	.string "them are at the same height!$"

ViridianCity_House_EventScript_NicknameSign::
	msgbox ViridianCity_House_Text_NicknameSign, MSGBOX_SIGN
	end
