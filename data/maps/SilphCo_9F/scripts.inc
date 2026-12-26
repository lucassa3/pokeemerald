@ SilphCo_9F, ported from FireRed (porting/), one year later
SilphCo_9F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SilphCo_9F_OnFrame
	.byte 0

SilphCo_9F_OnFrame::
	map_script_2 VAR_TEMP_2, 0, SilphCo_1F_EventScript_Speaker
	.2byte 0

SilphCo_9F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 9F$"

SilphCo_9F_EventScript_FloorSign::
	msgbox SilphCo_9F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_9F_Text_EdIntro:
	.string "There's a ROCKET holding the elevator\n"
	.string "for me. He's been at it since nine. I\l"
	.string "haven't the heart to tell him I'm not\l"
	.string "leaving!$"

SilphCo_9F_Text_EdDefeat:
	.string "Oh, dear. Now I feel bad for both of us.$"

SilphCo_9F_Text_EdPostBattle:
	.string "I took him some soup. He held the\n"
	.string "elevator with his foot.$"

SilphCo_9F_EventScript_Ed::
	trainerbattle_single TRAINER_SCIENTIST_ED, SilphCo_9F_Text_EdIntro, SilphCo_9F_Text_EdDefeat
	msgbox SilphCo_9F_Text_EdPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_Text_Grunt1Intro:
	.string "Going down? I'm holding it.\p"
	.string "I've been holding it for everybody. If\n"
	.string "I let go, somebody might be just coming\l"
	.string "round the corner.$"

SilphCo_9F_Text_Grunt1Defeat:
	.string "…Okay. I'm letting go.$"

SilphCo_9F_Text_Grunt1PostBattle:
	.string "The elevator's running again.\p"
	.string "Nobody was coming round the corner. I\n"
	.string "think I knew that. I think I've known\l"
	.string "it since about March.$"

SilphCo_9F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_37, SilphCo_9F_Text_Grunt1Intro, SilphCo_9F_Text_Grunt1Defeat
	msgbox SilphCo_9F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_Text_HealWoman:
	.string "You look tired! Everybody looks tired\n"
	.string "up here. It's the ninth floor. It's\l"
	.string "where people give up on the stairs.\p"
	.string "Sit down for a minute.$"

SilphCo_9F_Text_HealAfter:
	.string "There. Two more floors.\p"
	.string "He came down here to sleep, the one on\n"
	.string "the speakers. In that chair. He folded\l"
	.string "the blanket.$"

SilphCo_9F_Text_HealAfterLater:
	.string "There. It's a lovely view, once you've\n"
	.string "got your breath back.$"

SilphCo_9F_EventScript_HealAfter::
	lock
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_9F_EventScript_HealAfterLater
	msgbox SilphCo_9F_Text_HealAfter, MSGBOX_DEFAULT
	release
	end

SilphCo_9F_EventScript_HealAfterLater::
	msgbox SilphCo_9F_Text_HealAfterLater, MSGBOX_DEFAULT
	release
	end

SilphCo_9F_EventScript_HealWoman::
	lock
	faceplayer
	msgbox SilphCo_9F_Text_HealWoman, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	goto SilphCo_9F_EventScript_HealAfter
	end
