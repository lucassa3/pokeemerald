@ FourIsland_House1, ported from FireRed (porting/)
FourIsland_House1_MapScripts::
	.byte 0

FourIsland_House1_EventScript_FatMan::
	msgbox FourIsland_House1_Text_YoureAwfullyHeavy, MSGBOX_NPC
	end

FourIsland_House1_Text_YoureAwfullyHeavy:
	.string "There! Boing!\n"
	.string "You're awfully heavy!$"

FourIsland_House1_Text_BodySlamTutorAsk:
	.string "There! Boing! That was a BODY SLAM!\p"
	.string "You don't have to be heavy to use it,\n"
	.string "you know. You just have to throw your\l"
	.string "whole body into it! Would you like me to\l"
	.string "teach it to one of your POKéMON?$"

FourIsland_House1_Text_BodySlamTutorNo:
	.string "Oh, would you rather stay on your feet?\n"
	.string "That's fine, too!$"

FourIsland_House1_Text_BodySlamTutorWhich:
	.string "Which POKéMON wants to learn it?$"

FourIsland_House1_Text_BodySlamTutorThanks:
	.string "Boing! That was perfect! It made the\n"
	.string "whole house shake!$"

FourIsland_House1_EventScript_BodySlamTutor::
	lock
	faceplayer
	msgbox FourIsland_House1_Text_BodySlamTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FourIsland_House1_EventScript_BodySlamTutorDeclined
	msgbox FourIsland_House1_Text_BodySlamTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_BODY_SLAM
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, FourIsland_House1_EventScript_BodySlamTutorDeclined
	msgbox FourIsland_House1_Text_BodySlamTutorThanks, MSGBOX_DEFAULT
	release
	end

FourIsland_House1_EventScript_BodySlamTutorDeclined::
	msgbox FourIsland_House1_Text_BodySlamTutorNo, MSGBOX_DEFAULT
	release
	end
