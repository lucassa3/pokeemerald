@ PewterCity_House1, ported from FireRed (porting/)
PewterCity_House1_MapScripts::
	.byte 0

PewterCity_House1_EventScript_BaldingMan::
	msgbox PewterCity_House1_Text_TradeMonsAreFinicky, MSGBOX_NPC
	end

PewterCity_House1_EventScript_LittleBoy::
	lock
	msgbox PewterCity_House1_Text_NidoranSit, MSGBOX_DEFAULT
	call PewterCity_House1_EventScript_DoNidoranCry
	release
	end

PewterCity_House1_EventScript_Nidoran::
	lock
	faceplayer
	call PewterCity_House1_EventScript_DoNidoranCry
	applymovement LOCALID_PEWTER_HOUSE_NIDORAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

PewterCity_House1_EventScript_DoNidoranCry::
	waitse
	playmoncry SPECIES_NIDORAN_M, CRY_MODE_NORMAL
	msgbox PewterCity_House1_Text_Nidoran, MSGBOX_DEFAULT
	waitmoncry
	return

PewterCity_House1_Text_Nidoran:
	.string "NIDORAN♂: Bowbow!$"

PewterCity_House1_Text_NidoranSit:
	.string "NIDORAN, sit!$"

PewterCity_House1_Text_TradeMonsAreFinicky:
	.string "We got our NIDORAN in a trade, so it was\n"
	.string "really finicky at first!\p"
	.string "We don't have any BADGES, so we just\n"
	.string "practiced telling it to sit every single\l"
	.string "day.\p"
	.string "Now it sits down whenever we ask it to!\n"
	.string "…Well, most of the time.$"
