@ CeruleanCity_House2, ported from FireRed (porting/), one year later
CeruleanCity_House2_MapScripts::
	.byte 0

CeruleanCity_House2_Text_Hiker:
	.string "Those miserable ROCKETS! They broke a\n"
	.string "hole in my wall and stole a TM from me!\p"
	.string "I was all set to fix that hole, but\n"
	.string "people kept on using it as a shortcut\l"
	.string "to ROUTE 5!\p"
	.string "One of them was a boy who never even\n"
	.string "said hello, but he got my TM back for me!\l"
	.string "So now I leave it open, just in case he\l"
	.string "needs it again.$"

CeruleanCity_House2_EventScript_Hiker::
	msgbox CeruleanCity_House2_Text_Hiker, MSGBOX_NPC
	end

CeruleanCity_House2_Text_Lass:
	.string "Dad still won't fix that hole in the\n"
	.string "wall! He says that we have to keep it as\l"
	.string "evidence.\p"
	.string "I think that he just likes having people\n"
	.string "walk through our house!$"

CeruleanCity_House2_EventScript_Lass::
	msgbox CeruleanCity_House2_Text_Lass, MSGBOX_NPC
	end

CeruleanCity_House2_Text_WallHole:
	.string "TEAM ROCKET left a way out! Somebody\n"
	.string "has put a doormat in front of it.$"

CeruleanCity_House2_EventScript_WallHole::
	msgbox CeruleanCity_House2_Text_WallHole, MSGBOX_SIGN
	end
