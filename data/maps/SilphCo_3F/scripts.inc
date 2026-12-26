@ SilphCo_3F, ported from FireRed (porting/), one year later
SilphCo_3F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SilphCo_3F_OnFrame
	.byte 0

SilphCo_3F_OnFrame::
	map_script_2 VAR_TEMP_2, 0, SilphCo_1F_EventScript_Speaker
	.2byte 0

SilphCo_3F_EventScript_ItemHyperPotion::
	finditem ITEM_FULL_RESTORE
	end

SilphCo_3F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 3F$"

SilphCo_3F_EventScript_FloorSign::
	msgbox SilphCo_3F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_3F_Text_JoseIntro:
	.string "Intruder! …Employee? Visitor?\p"
	.string "There are so many forms now. Let's just\n"
	.string "battle!$"

SilphCo_3F_Text_JoseDefeat:
	.string "I'll put you down as “other.”$"

SilphCo_3F_Text_JosePostBattle:
	.string "They filled in the visitors' form in\n"
	.string "pencil. In case they'd got it wrong.$"

SilphCo_3F_EventScript_Jose::
	trainerbattle_single TRAINER_SCIENTIST_JOSE, SilphCo_3F_Text_JoseIntro, SilphCo_3F_Text_JoseDefeat
	msgbox SilphCo_3F_Text_JosePostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_Text_GruntIntro:
	.string "This floor's mine. So's the next one.\n"
	.string "And the one after that, until lunch.\p"
	.string "After you. Please.$"

SilphCo_3F_Text_GruntDefeat:
	.string "After me, then.$"

SilphCo_3F_Text_GruntPostBattle:
	.string "Last year there were four of us on each\n"
	.string "floor. You couldn't get to the coffee.\p"
	.string "I've got my own mug here now. The\n"
	.string "WORKERS gave it to me.$"

SilphCo_3F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_25, SilphCo_3F_Text_GruntIntro, SilphCo_3F_Text_GruntDefeat
	msgbox SilphCo_3F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_Text_WorkerM:
	.string "He asked me what I do here. I said I\n"
	.string "make the lids for the POKé BALLS.\p"
	.string "He said, “So nothing falls out.” I've\n"
	.string "been here nine years, and that's the\l"
	.string "best anyone's ever put it.$"

SilphCo_3F_Text_WorkerMLater:
	.string "His mug's still on the shelf. It says\n"
	.string "“3F” on it.\p"
	.string "I'm not going to be the one who moves\n"
	.string "it.$"

SilphCo_3F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_3F_EventScript_WorkerMLater
	msgbox SilphCo_3F_Text_WorkerM, MSGBOX_DEFAULT
	release
	end

SilphCo_3F_EventScript_WorkerMLater::
	msgbox SilphCo_3F_Text_WorkerMLater, MSGBOX_DEFAULT
	release
	end
