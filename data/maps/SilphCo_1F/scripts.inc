@ SilphCo_1F, ported from FireRed (porting/), one year later
SilphCo_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SilphCo_1F_OnFrame
	.byte 0

SilphCo_1F_OnFrame::
	map_script_2 VAR_TEMP_2, 0, SilphCo_1F_EventScript_Speaker
	.2byte 0

SilphCo_1F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 1F$"

SilphCo_1F_EventScript_FloorSign::
	msgbox SilphCo_1F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_1F_Text_Receptionist:
	.string "Welcome to SILPH CO.! We've been taken\n"
	.string "over by TEAM ROCKET. Would you please\l"
	.string "sign in?\p"
	.string "All six of them signed in, too! One of\n"
	.string "them even wrote down what time he'd be\l"
	.string "leaving.\p"
	.string "If the elevator doesn't come, please\n"
	.string "take the stairs. Somebody upstairs\l"
	.string "keeps holding the doors open, because\l"
	.string "he doesn't want to be rude!$"

SilphCo_1F_Text_ReceptionistLater:
	.string "Welcome to SILPH CO.!\p"
	.string "TEAM ROCKET all signed out before they\n"
	.string "left. One of them even came back to\l"
	.string "write “Thank you” at the bottom of the\l"
	.string "page!$"

SilphCo_1F_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_1F_EventScript_ReceptionistLater
	msgbox SilphCo_1F_Text_Receptionist, MSGBOX_DEFAULT
	release
	end

SilphCo_1F_EventScript_ReceptionistLater::
	msgbox SilphCo_1F_Text_ReceptionistLater, MSGBOX_DEFAULT
	release
	end

SilphCo_1F_EventScript_Speaker::
	lockall
	setvar VAR_TEMP_2, 1
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_1F_EventScript_SpeakerDone
	goto_if_ge VAR_SILPH_SPEAKER_STATE, 5, SilphCo_1F_EventScript_SpeakerDone
	delay 20
	playse SE_DING_DONG
	waitse
	msgbox SilphCo_1F_Text_SpeakerOn, MSGBOX_DEFAULT
	switch VAR_SILPH_SPEAKER_STATE
	case 0, SilphCo_1F_EventScript_Speaker1
	case 1, SilphCo_1F_EventScript_Speaker2
	case 2, SilphCo_1F_EventScript_Speaker3
	case 3, SilphCo_1F_EventScript_Speaker4
	case 4, SilphCo_1F_EventScript_Speaker5
	goto SilphCo_1F_EventScript_SpeakerDone
	end

SilphCo_1F_Text_SpeakerOn:
	.string "There is a crackle from the speakers in\n"
	.string "the ceiling.$"

SilphCo_1F_Text_Speaker1:
	.string "This is TEAM ROCKET. We have taken\n"
	.string "SILPH CO.$"

SilphCo_1F_EventScript_Speaker1::
	msgbox SilphCo_1F_Text_Speaker1, MSGBOX_DEFAULT
	goto SilphCo_1F_EventScript_SpeakerHeard
	end

SilphCo_1F_Text_Speaker2:
	.string "BOSS, if you can hear this, please come\n"
	.string "back! We've got the building again!$"

SilphCo_1F_EventScript_Speaker2::
	msgbox SilphCo_1F_Text_Speaker2, MSGBOX_DEFAULT
	goto SilphCo_1F_EventScript_SpeakerHeard
	end

SilphCo_1F_Text_Speaker3:
	.string "We've put a guard on every floor, just\n"
	.string "the way that you taught us!$"

SilphCo_1F_EventScript_Speaker3::
	msgbox SilphCo_1F_Text_Speaker3, MSGBOX_DEFAULT
	goto SilphCo_1F_EventScript_SpeakerHeard
	end

SilphCo_1F_Text_Speaker4:
	.string "…BOSS?$"

SilphCo_1F_EventScript_Speaker4::
	msgbox SilphCo_1F_Text_Speaker4, MSGBOX_DEFAULT
	goto SilphCo_1F_EventScript_SpeakerHeard
	end

SilphCo_1F_Text_Speaker5:
	.string "We don't know what comes next.$"

SilphCo_1F_EventScript_Speaker5::
	msgbox SilphCo_1F_Text_Speaker5, MSGBOX_DEFAULT
	goto SilphCo_1F_EventScript_SpeakerHeard
	end

SilphCo_1F_EventScript_SpeakerHeard::
	addvar VAR_SILPH_SPEAKER_STATE, 1
	goto SilphCo_1F_EventScript_SpeakerDone
	end

SilphCo_1F_EventScript_SpeakerDone::
	releaseall
	end
