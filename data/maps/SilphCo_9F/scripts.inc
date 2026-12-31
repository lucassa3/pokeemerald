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
	.string "There's a ROCKET who's been holding\n"
	.string "the elevator for me since nine o'clock!\l"
	.string "I'm not even leaving, but I feel too\l"
	.string "bad to tell him!$"

SilphCo_9F_Text_EdDefeat:
	.string "Oh, dear. Now I feel bad for both of us.$"

SilphCo_9F_Text_EdPostBattle:
	.string "I took that ROCKET a bowl of soup, and\n"
	.string "he ate the whole thing while he held the\l"
	.string "elevator doors open with his foot!$"

SilphCo_9F_EventScript_Ed::
	trainerbattle_single TRAINER_SCIENTIST_ED, SilphCo_9F_Text_EdIntro, SilphCo_9F_Text_EdDefeat
	msgbox SilphCo_9F_Text_EdPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_Text_Grunt1Intro:
	.string "Are you going down? I'm holding the\n"
	.string "elevator for you!\p"
	.string "I've been holding it for everybody,\n"
	.string "because somebody could still come\l"
	.string "running around the corner, and I'd\l"
	.string "hate for them to miss it!$"

SilphCo_9F_Text_Grunt1Defeat:
	.string "…Okay. I'm letting go.$"

SilphCo_9F_Text_Grunt1PostBattle:
	.string "The elevator's running again. Nobody\n"
	.string "ever came running around that corner.\p"
	.string "I guess that I've known for a while now\n"
	.string "that the BOSS wasn't going to come.$"

SilphCo_9F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_37, SilphCo_9F_Text_Grunt1Intro, SilphCo_9F_Text_Grunt1Defeat
	msgbox SilphCo_9F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_Text_HealWoman:
	.string "You look tired! Everybody looks tired\n"
	.string "by the time they get up here, because\l"
	.string "the ninth floor is where people give up\l"
	.string "on the stairs.\p"
	.string "Why don't you sit down and rest for a\n"
	.string "minute?$"

SilphCo_9F_Text_HealAfter:
	.string "There, now you'll make it up those last\n"
	.string "two floors!\p"
	.string "The man who's been talking on the\n"
	.string "speakers comes down here to sleep in\l"
	.string "that chair, and he always folds up the\l"
	.string "blanket so neatly afterward.$"

SilphCo_9F_Text_HealAfterLater:
	.string "There, that's better! The view from up\n"
	.string "here is lovely once you've got your\l"
	.string "breath back!$"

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
