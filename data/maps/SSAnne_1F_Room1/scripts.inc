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
	.string "Shh! I'm a GLOBAL POLICE agent, and\n"
	.string "I've been on the trail of TEAM ROCKET\l"
	.string "for two years now!\p"
	.string "…What? They disbanded? When did that\n"
	.string "happen?\p"
	.string "Please don't tell my office about it!\n"
	.string "The food on this ship is excellent!$"
