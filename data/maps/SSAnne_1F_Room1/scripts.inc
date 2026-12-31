@ SSAnne_1F_Room1, ported from FireRed (porting/)
SSAnne_1F_Room1_MapScripts::
	.byte 0

SSAnne_1F_Room1_EventScript_Gentleman::
	msgbox SSAnne_1F_Room1_Text_Gentleman, MSGBOX_NPC
	end

SSAnne_1F_Room1_Text_ImAGlobalPoliceAgent:
	.string "Ssh…!\n"
	.string "I'm a GLOBAL POLICE agent.\p"
	.string "I'm on the trail of TEAM ROCKET.\n"
	.string "They're up to nothing good!$"

SSAnne_1F_Room1_Text_Gentleman:
	.string "Shh! I'm a GLOBAL POLICE agent. I've\n"
	.string "been on the trail of TEAM ROCKET for\l"
	.string "two years.\p"
	.string "They disbanded? …When?\p"
	.string "…Nobody tell the office. The food on\n"
	.string "this ship is excellent.$"
