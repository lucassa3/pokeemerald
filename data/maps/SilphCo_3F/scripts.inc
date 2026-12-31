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
	.string "Intruder! …Or are you an employee? Or\n"
	.string "maybe a visitor?\p"
	.string "There are so many forms to fill in now\n"
	.string "that I can't keep up with them, so\l"
	.string "let's just battle!$"

SilphCo_3F_Text_JoseDefeat:
	.string "I'll put you down as “other.”$"

SilphCo_3F_Text_JosePostBattle:
	.string "TEAM ROCKET filled in our visitors'\n"
	.string "form in pencil, just in case they made\l"
	.string "any mistakes!$"

SilphCo_3F_EventScript_Jose::
	trainerbattle_single TRAINER_SCIENTIST_JOSE, SilphCo_3F_Text_JoseIntro, SilphCo_3F_Text_JoseDefeat
	msgbox SilphCo_3F_Text_JosePostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_Text_GruntIntro:
	.string "I'm guarding this floor, and the next\n"
	.string "one, and the one after that until\l"
	.string "lunchtime!\p"
	.string "After you, please!$"

SilphCo_3F_Text_GruntDefeat:
	.string "After me, then.$"

SilphCo_3F_Text_GruntPostBattle:
	.string "There used to be four of us on every\n"
	.string "floor, and you could never get anywhere\l"
	.string "near the coffee!\p"
	.string "It's a lot quieter now, and the WORKERS\n"
	.string "here even gave me my own mug!$"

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
	.string "The ROCKET who was guarding this floor\n"
	.string "left his mug behind. It's still on the\l"
	.string "shelf, in case he ever wants to come\l"
	.string "back for it!$"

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
