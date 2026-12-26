@ RocketHideout_B2F, ported from FireRed (porting/), one year later
RocketHideout_B2F_MapScripts::
	.byte 0

RocketHideout_B2F_Text_GruntIntro:
	.string "Stop! I'm guarding this spot! Don't\n"
	.string "ask me what's in it!$"

RocketHideout_B2F_Text_GruntDefeat:
	.string "There's nothing in it!$"

RocketHideout_B2F_Text_GruntPostBattle:
	.string "There was a machine here last year.\n"
	.string "They took it away.\p"
	.string "Nobody told me to stop guarding it.\p"
	.string "It's all right. It's a good spot.$"

RocketHideout_B2F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_13, RocketHideout_B2F_Text_GruntIntro, RocketHideout_B2F_Text_GruntDefeat
	msgbox RocketHideout_B2F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B2F_EventScript_ItemXSpeed::
	finditem ITEM_METAL_COAT
	end

RocketHideout_B2F_EventScript_ItemMoonStone::
	finditem ITEM_MOON_STONE
	end

RocketHideout_B2F_EventScript_ItemTM12::
	finditem ITEM_TM12
	end

RocketHideout_B2F_EventScript_ItemSuperPotion::
	finditem ITEM_FULL_RESTORE
	end
