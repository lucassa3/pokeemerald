@ SSAnne_2F_Room3, ported from FireRed (porting/)
SSAnne_2F_Room3_MapScripts::
	.byte 0

SSAnne_2F_Room3_EventScript_Gentleman::
	msgbox SSAnne_2F_Room3_Text_Gentleman, MSGBOX_NPC
	end

SSAnne_2F_Room3_EventScript_OldMan::
	msgbox SSAnne_2F_Room3_Text_OldMan, MSGBOX_NPC
	end

SSAnne_2F_Room3_Text_SeenMonsFerryPeople:
	.string "Ah, yes, I have seen some POKéMON\n"
	.string "ferry people across the water!$"

SSAnne_2F_Room3_Text_SomeTreesCanBeCutDown:
	.string "Small trees can be chopped down\n"
	.string "using the move CUT.\p"
	.string "But remember this!\n"
	.string "CUT is an HM technique.\p"
	.string "Once learned, it is not so easily\n"
	.string "discarded.$"

SSAnne_2F_Room3_Text_OldMan:
	.string "A boy once walked through every cabin\n"
	.string "on this ship and spoke to everybody.\l"
	.string "That is, he stood there until we'd\l"
	.string "spoken to him.\p"
	.string "I told him things I've never told my\n"
	.string "wife.$"

SSAnne_2F_Room3_Text_Gentleman:
	.string "I've seen POKéMON carry people across\n"
	.string "the water, but they don't have a\l"
	.string "restaurant on board!\p"
	.string "I'm really only here for the buffet,\n"
	.string "you see.$"
