@ KantoVictoryRoad_2F, ported from FireRed (porting/)
KantoVictoryRoad_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KantoVictoryRoad_2F_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, KantoVictoryRoad_2F_OnLoad
	.byte 0

KantoVictoryRoad_2F_OnTransition::
	call_if_unset FLAG_HIDE_KANTO_VICTORY_ROAD_3F_BOULDER, KantoVictoryRoad_2F_EventScript_BoulderNotYet
	end

@ The boulder that falls from 3F
KantoVictoryRoad_2F_EventScript_BoulderNotYet::
	setflag FLAG_HIDE_KANTO_VICTORY_ROAD_2F_BOULDER
	return

KantoVictoryRoad_2F_OnLoad::
	call_if_ne VAR_KANTO_VICTORY_ROAD_2F_SWITCH_1, 1, KantoVictoryRoad_2F_EventScript_SetRockBarrier1
	call_if_ne VAR_KANTO_VICTORY_ROAD_2F_SWITCH_2, 1, KantoVictoryRoad_2F_EventScript_SetRockBarrier2
	end

KantoVictoryRoad_2F_EventScript_SetRockBarrier1::
	setmetatile 13, 10, METATILE_FrlgCave_RockBarrier_Top, 1
	setmetatile 13, 11, METATILE_FrlgCave_RockBarrier_Bottom, 1
	return

KantoVictoryRoad_2F_EventScript_SetRockBarrier2::
	setmetatile 33, 16, METATILE_FrlgCave_RockBarrier_Top, 1
	setmetatile 33, 17, METATILE_FrlgCave_RockBarrier_Bottom, 1
	return

KantoVictoryRoad_2F_EventScript_FloorSwitch1::
	lockall
	goto_if_eq VAR_KANTO_VICTORY_ROAD_2F_SWITCH_1, 1, KantoVictoryRoad_2F_EventScript_FloorSwitch1AlreadyPressed
	setmetatile 13, 10, METATILE_FrlgCave_Floor_Ledge_Top, 0
	setmetatile 13, 11, METATILE_FrlgCave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_KANTO_VICTORY_ROAD_2F_BOULDER1
	setvar VAR_KANTO_VICTORY_ROAD_2F_SWITCH_1, 1
	releaseall
	end

KantoVictoryRoad_2F_EventScript_FloorSwitch1AlreadyPressed::
	releaseall
	end

KantoVictoryRoad_2F_EventScript_FloorSwitch2::
	lockall
	goto_if_eq VAR_KANTO_VICTORY_ROAD_2F_SWITCH_2, 1, KantoVictoryRoad_2F_EventScript_FloorSwitch2AlreadyPressed
	setmetatile 33, 16, METATILE_FrlgCave_Floor_Ledge_Top, 0
	setmetatile 33, 17, METATILE_FrlgCave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_KANTO_VICTORY_ROAD_2F_BOULDER2
	setvar VAR_KANTO_VICTORY_ROAD_2F_SWITCH_2, 1
	releaseall
	end

KantoVictoryRoad_2F_EventScript_FloorSwitch2AlreadyPressed::
	releaseall
	end

KantoVictoryRoad_2F_EventScript_Dawson::
	trainerbattle_single TRAINER_POKEMANIAC_DAWSON, KantoVictoryRoad_2F_Text_DawsonIntro, KantoVictoryRoad_2F_Text_DawsonDefeat
	msgbox KantoVictoryRoad_2F_Text_DawsonPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_2F_EventScript_Daisuke::
	trainerbattle_single TRAINER_BLACK_BELT_DAISUKE, KantoVictoryRoad_2F_Text_DaisukeIntro, KantoVictoryRoad_2F_Text_DaisukeDefeat
	msgbox KantoVictoryRoad_2F_Text_DaisukePostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_2F_EventScript_Nelson::
	trainerbattle_single TRAINER_JUGGLER_NELSON, KantoVictoryRoad_2F_Text_NelsonIntro, KantoVictoryRoad_2F_Text_NelsonDefeat
	msgbox KantoVictoryRoad_2F_Text_NelsonPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_2F_EventScript_Gregory::
	trainerbattle_single TRAINER_JUGGLER_GREGORY, KantoVictoryRoad_2F_Text_GregoryIntro, KantoVictoryRoad_2F_Text_GregoryDefeat
	msgbox KantoVictoryRoad_2F_Text_GregoryPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_2F_EventScript_Vincent::
	trainerbattle_single TRAINER_TAMER_VINCENT, KantoVictoryRoad_2F_Text_VincentIntro, KantoVictoryRoad_2F_Text_VincentDefeat
	msgbox KantoVictoryRoad_2F_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_2F_Text_DawsonIntro:
	.string "If you can get through here,\n"
	.string "you can go meet the ELITE FOUR.$"

KantoVictoryRoad_2F_Text_DawsonDefeat:
	.string "No!\n"
	.string "Unbelievable!$"

KantoVictoryRoad_2F_Text_DawsonPostBattle:
	.string "I can beat you when it comes to\n"
	.string "knowledge about POKéMON!$"

KantoVictoryRoad_2F_Text_DaisukeIntro:
	.string "This here is VICTORY ROAD.\n"
	.string "It's the final test for TRAINERS!$"

KantoVictoryRoad_2F_Text_DaisukeDefeat:
	.string "Atcho!$"

KantoVictoryRoad_2F_Text_DaisukePostBattle:
	.string "If you get stuck, try moving some\n"
	.string "boulders around.$"

KantoVictoryRoad_2F_Text_NelsonIntro:
	.string "Ah, so you wish to challenge the\n"
	.string "ELITE FOUR?$"

KantoVictoryRoad_2F_Text_NelsonDefeat:
	.string "You got me!$"

KantoVictoryRoad_2F_Text_NelsonPostBattle:
	.string "BLUE also came through here.$"

KantoVictoryRoad_2F_Text_VincentIntro:
	.string "Come on!\n"
	.string "I'll whip you!$"

KantoVictoryRoad_2F_Text_VincentDefeat:
	.string "I got whipped!$"

KantoVictoryRoad_2F_Text_VincentPostBattle:
	.string "You earned the right to be on\n"
	.string "VICTORY ROAD…$"

KantoVictoryRoad_2F_Text_GregoryIntro:
	.string "Is VICTORY ROAD too tough?$"

KantoVictoryRoad_2F_Text_GregoryDefeat:
	.string "Well done!$"

KantoVictoryRoad_2F_Text_GregoryPostBattle:
	.string "Many TRAINERS give up their\n"
	.string "challenge here and go home.$"

KantoVictoryRoad_2F_EventScript_ItemGuardSpec::
	finditem ITEM_GUARD_SPEC
	end

KantoVictoryRoad_2F_EventScript_ItemTM07::
	finditem ITEM_TM07
	end

KantoVictoryRoad_2F_EventScript_ItemFullHeal::
	finditem ITEM_FULL_HEAL
	end

KantoVictoryRoad_2F_EventScript_ItemTM37::
	finditem ITEM_TM37
	end

KantoVictoryRoad_2F_Text_DoubleEdgeTutorAsk:
	.string "You should be proud of yourself for\n"
	.string "making it this far!\p"
	.string "The same boy beat me twice in here, so I\n"
	.string "decided that I wouldn't leave until\l"
	.string "I'd gotten stronger. My mailbox at\l"
	.string "home must be overflowing by now!\p"
	.string "But I've perfected DOUBLE-EDGE! It\n"
	.string "hurts you a little, but it hurts your\l"
	.string "opponent a lot more!\p"
	.string "Shall I teach it to one of your\n"
	.string "POKéMON?$"

KantoVictoryRoad_2F_Text_DoubleEdgeTutorNo:
	.string "No? I understand. It really does hurt,\n"
	.string "after all.$"

KantoVictoryRoad_2F_Text_DoubleEdgeTutorWhich:
	.string "Which one will take the blow?$"

KantoVictoryRoad_2F_Text_DoubleEdgeTutorThanks:
	.string "Good! Go in with all your might, but\n"
	.string "don't forget to look after yourself!\p"
	.string "…Come to think of it, I could go outside\n"
	.string "now. I'd completely forgotten that I\l"
	.string "was allowed to!$"

KantoVictoryRoad_2F_EventScript_DoubleEdgeTutor::
	lock
	faceplayer
	msgbox KantoVictoryRoad_2F_Text_DoubleEdgeTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KantoVictoryRoad_2F_EventScript_DoubleEdgeTutorDeclined
	msgbox KantoVictoryRoad_2F_Text_DoubleEdgeTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_DOUBLE_EDGE
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, KantoVictoryRoad_2F_EventScript_DoubleEdgeTutorDeclined
	msgbox KantoVictoryRoad_2F_Text_DoubleEdgeTutorThanks, MSGBOX_DEFAULT
	release
	end

KantoVictoryRoad_2F_EventScript_DoubleEdgeTutorDeclined::
	msgbox KantoVictoryRoad_2F_Text_DoubleEdgeTutorNo, MSGBOX_DEFAULT
	release
	end
