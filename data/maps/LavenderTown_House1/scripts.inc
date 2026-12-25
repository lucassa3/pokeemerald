@ LavenderTown_House1, ported from FireRed (porting/)
LavenderTown_House1_MapScripts::
	.byte 0

LavenderTown_House1_Text_CooltrainerF:
	.string "CUBONE lived here with me for a while.\p"
	.string "It sat by the window all day. But you\n"
	.string "can't see the TOWER from this side.\p"
	.string "So I took it to MR. FUJI. You can see it\n"
	.string "from there.\p"
	.string "…I still set out two bowls.$"

LavenderTown_House1_EventScript_CooltrainerF::
	msgbox LavenderTown_House1_Text_CooltrainerF, MSGBOX_NPC
	end
