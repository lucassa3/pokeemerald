@ LavenderTown_House1, ported from FireRed (porting/)
LavenderTown_House1_MapScripts::
	.byte 0

LavenderTown_House1_Text_CooltrainerF:
	.string "CUBONE lived here with me for a while,\n"
	.string "and it used to sit by the window all day\l"
	.string "long.\p"
	.string "But you can't see POKéMON TOWER from\n"
	.string "this side of the house, so I took it to\l"
	.string "MR. FUJI's place, where you can.\p"
	.string "…I still put out food for it by mistake\n"
	.string "sometimes!$"

LavenderTown_House1_EventScript_CooltrainerF::
	msgbox LavenderTown_House1_Text_CooltrainerF, MSGBOX_NPC
	end
