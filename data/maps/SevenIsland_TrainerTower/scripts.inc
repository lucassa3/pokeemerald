@ SevenIsland_TrainerTower, ported from FireRed (porting/)
SevenIsland_TrainerTower_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_TrainerTower_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SevenIsland_TrainerTower_OnResume
	.byte 0

SevenIsland_TrainerTower_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Sevii_EventScript_TryRemoveStaticMon
	end

SevenIsland_TrainerTower_OnTransition::
	setflag FLAG_HIDE_RAIKOU
	call_if_eq VAR_RAIKOU_STOP, 3, Sevii_EventScript_ShowRaikou
	end

SevenIsland_TrainerTower_EventScript_TrainerTowerSign::
	msgbox SevenIsland_TrainerTower_Text_TrainerTowerSign, MSGBOX_SIGN
	end

SevenIsland_TrainerTower_EventScript_TrainerTowerAheadSign::
	msgbox SevenIsland_TrainerTower_Text_TrainerTowerAheadSign, MSGBOX_SIGN
	end

SevenIsland_TrainerTower_Text_DarioIntro:
	.string "I sensed your approach.$"

SevenIsland_TrainerTower_Text_DarioDefeat:
	.string "Give up…$"

SevenIsland_TrainerTower_Text_DarioPostBattle:
	.string "In your future, I sense that you\n"
	.string "will meet many others.\p"
	.string "I think you will be linked to each\n"
	.string "other by a strange power.$"

SevenIsland_TrainerTower_Text_RodetteIntro:
	.string "Somewhere on this island, peculiar\n"
	.string "POKéMON are sleeping.$"

SevenIsland_TrainerTower_Text_RodetteDefeat:
	.string "What an amazing TRAINER!$"

SevenIsland_TrainerTower_Text_RodettePostBattle:
	.string "Somewhere on this island, peculiar\n"
	.string "POKéMON are sleeping.\p"
	.string "Could it be that they're waiting\n"
	.string "for you?$"

SevenIsland_TrainerTower_Text_TrainerTowerSign:
	.string "TRAINER TOWER\n"
	.string "“Closed for repairs. The roof was\l"
	.string "removed by a TRAINER's DRAGONITE.”$"

SevenIsland_TrainerTower_Text_TrainerTowerAhead:
	.string "TRAINER TOWER AHEAD$"

SevenIsland_TrainerTower_EventScript_Dario::
	trainerbattle_single TRAINER_PSYCHIC_DARIO, SevenIsland_TrainerTower_Text_DarioIntro, SevenIsland_TrainerTower_Text_DarioDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox SevenIsland_TrainerTower_Text_DarioPostBattle, MSGBOX_AUTOCLOSE
	end

SevenIsland_TrainerTower_EventScript_Rodette::
	trainerbattle_single TRAINER_PSYCHIC_RODETTE, SevenIsland_TrainerTower_Text_RodetteIntro, SevenIsland_TrainerTower_Text_RodetteDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox SevenIsland_TrainerTower_Text_RodettePostBattle, MSGBOX_AUTOCLOSE
	end

SevenIsland_TrainerTower_Text_TrainerTowerAheadSign:
	.string "TRAINER TOWER AHEAD\p"
	.string "Somebody has written “closed”\n"
	.string "underneath, with a frown.$"

SevenIsland_TrainerTower_Text_Door:
	.string "The door is boarded up. Through a gap,\n"
	.string "you can see the sky.$"

SevenIsland_TrainerTower_EventScript_Door::
	msgbox SevenIsland_TrainerTower_Text_Door, MSGBOX_SIGN
	end
