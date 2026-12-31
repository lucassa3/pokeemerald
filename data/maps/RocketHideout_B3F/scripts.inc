@ RocketHideout_B3F, ported from FireRed (porting/), one year later
RocketHideout_B3F_MapScripts::
	.byte 0

RocketHideout_B3F_Text_Grunt1Intro:
	.string "Shh! I'm counting! Three hundred and\n"
	.string "sixty… Three hundred and sixty…\p"
	.string "Argh! You made me lose my place!$"

RocketHideout_B3F_Text_Grunt1Defeat:
	.string "One! Now I have to start again!$"

RocketHideout_B3F_Text_Grunt1PostBattle:
	.string "I make a mark on the wall for every day\n"
	.string "that the BOSS has been gone, and then I\l"
	.string "count them all.\p"
	.string "I wanted to know how long it's been,\n"
	.string "but there are so many now that I almost\l"
	.string "wish I hadn't started!$"

RocketHideout_B3F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_14, RocketHideout_B3F_Text_Grunt1Intro, RocketHideout_B3F_Text_Grunt1Defeat
	msgbox RocketHideout_B3F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_Text_Grunt2Intro:
	.string "They phoned from upstairs to tell us\n"
	.string "that you were coming, so we put the\l"
	.string "kettle on!\p"
	.string "Then we remembered that you're\n"
	.string "supposed to be our enemy!$"

RocketHideout_B3F_Text_Grunt2Defeat:
	.string "What? I lost? No!$"

RocketHideout_B3F_Text_Grunt2PostBattle:
	.string "You can go on if you want, but the\n"
	.string "elevator won't run without the LIFT\l"
	.string "KEY! It's down on B4F with somebody\l"
	.string "who's always losing it.$"

RocketHideout_B3F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_15, RocketHideout_B3F_Text_Grunt2Intro, RocketHideout_B3F_Text_Grunt2Defeat
	msgbox RocketHideout_B3F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

RocketHideout_B3F_EventScript_ItemTM06::
	finditem ITEM_TM06
	end

RocketHideout_B3F_EventScript_ItemBlackGlasses::
	finditem ITEM_BLACK_GLASSES
	end
