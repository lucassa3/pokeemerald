@ RocketHideout_B3F, ported from FireRed (porting/), one year later
RocketHideout_B3F_MapScripts::
	.byte 0

RocketHideout_B3F_Text_Grunt1Intro:
	.string "Shh! I'm counting. Three hundred and\n"
	.string "sixty…\p"
	.string "You made me lose my place!$"

RocketHideout_B3F_Text_Grunt1Defeat:
	.string "One! Now I have to start again!$"

RocketHideout_B3F_Text_Grunt1PostBattle:
	.string "I make a mark on the wall for every day\n"
	.string "that the BOSS is gone.\p"
	.string "I started so that I'd know how long it\n"
	.string "was.\p"
	.string "I'm not sure I want to any more.$"

RocketHideout_B3F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_14, RocketHideout_B3F_Text_Grunt1Intro, RocketHideout_B3F_Text_Grunt1Defeat
	msgbox RocketHideout_B3F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_Text_Grunt2Intro:
	.string "We got word from upstairs that you were\n"
	.string "coming!\p"
	.string "We'd put the kettle on before we\n"
	.string "remembered which side we're on.$"

RocketHideout_B3F_Text_Grunt2Defeat:
	.string "What? I lost? No!$"

RocketHideout_B3F_Text_Grunt2PostBattle:
	.string "Go ahead and go! But the elevator\n"
	.string "won't run without the LIFT KEY.\p"
	.string "It's down on B4F, with the one who\n"
	.string "loses it.$"

RocketHideout_B3F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_15, RocketHideout_B3F_Text_Grunt2Intro, RocketHideout_B3F_Text_Grunt2Defeat
	msgbox RocketHideout_B3F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

RocketHideout_B3F_EventScript_ItemTM21::
	finditem ITEM_TM21
	end

RocketHideout_B3F_EventScript_ItemBlackGlasses::
	finditem ITEM_BLACK_GLASSES
	end
