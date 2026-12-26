@ FuchsiaCity_House3, ported from FireRed (porting/), one year later
FuchsiaCity_House3_MapScripts::
	.byte 0

FuchsiaCity_House3_Text_MoveDeleter:
	.string "Uh… Oh, yes. I'm the MOVE DELETER.\p"
	.string "There's another one in LILYCOVE CITY.\n"
	.string "My brother. Or I'm his. One of us said\l"
	.string "that we'd write.$"

FuchsiaCity_House3_EventScript_MoveDeleter::
	lock
	faceplayer
	msgbox FuchsiaCity_House3_Text_MoveDeleter, MSGBOX_DEFAULT
	goto LilycoveCity_MoveDeletersHouse_EventScript_AskToForget
	end
