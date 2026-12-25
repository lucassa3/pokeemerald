@ CeruleanCity_House2, ported from FireRed (porting/), one year later
CeruleanCity_House2_MapScripts::
	.byte 0

CeruleanCity_House2_Text_Hiker:
	.string "Those miserable ROCKETS!\p"
	.string "They stole a TM from me, and left\n"
	.string "through the wall!\p"
	.string "I was all set to fix that hole.\p"
	.string "But people kept using it as a shortcut\n"
	.string "to ROUTE 5.\p"
	.string "One of them never even said hello.\p"
	.string "He got my TM back for me, though.\p"
	.string "So I leave it open. You never know when\n"
	.string "he'll need it again.$"

CeruleanCity_House2_EventScript_Hiker::
	msgbox CeruleanCity_House2_Text_Hiker, MSGBOX_NPC
	end

CeruleanCity_House2_Text_Lass:
	.string "It's been a year, and Dad still won't\n"
	.string "tidy up.\p"
	.string "He says it's evidence.\p"
	.string "I think he's hoping somebody will come\n"
	.string "back through that wall.$"

CeruleanCity_House2_EventScript_Lass::
	msgbox CeruleanCity_House2_Text_Lass, MSGBOX_NPC
	end

CeruleanCity_House2_Text_WallHole:
	.string "TEAM ROCKET left a way out!\n"
	.string "It has a doormat now.$"

CeruleanCity_House2_EventScript_WallHole::
	msgbox CeruleanCity_House2_Text_WallHole, MSGBOX_SIGN
	end
