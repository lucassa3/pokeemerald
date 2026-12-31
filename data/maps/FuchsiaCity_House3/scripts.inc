@ FuchsiaCity_House3, ported from FireRed (porting/), one year later
FuchsiaCity_House3_MapScripts::
	.byte 0

FuchsiaCity_House3_Text_MoveDeleter:
	.string "Uh… Oh, yes, I'm the MOVE DELETER.\p"
	.string "My brother does the same thing in\n"
	.string "LILYCOVE CITY. One of us promised to\l"
	.string "write to the other, but neither of us\l"
	.string "can remember which one it was!$"

FuchsiaCity_House3_EventScript_MoveDeleter::
	lock
	faceplayer
	msgbox FuchsiaCity_House3_Text_MoveDeleter, MSGBOX_DEFAULT
	goto LilycoveCity_MoveDeletersHouse_EventScript_AskToForget
	end
