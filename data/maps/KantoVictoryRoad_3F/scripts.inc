@ KantoVictoryRoad_3F, ported from FireRed (porting/)
KantoVictoryRoad_3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KantoVictoryRoad_3F_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, KantoVictoryRoad_3F_OnLoad
	.byte 0

KantoVictoryRoad_3F_OnTransition::
	call_if_unset FLAG_HIDE_KANTO_VICTORY_ROAD_3F_BOULDER, KantoVictoryRoad_2F_EventScript_BoulderNotYet
	end

KantoVictoryRoad_3F_OnLoad::
	call_if_ne VAR_KANTO_VICTORY_ROAD_3F_SWITCH, 1, KantoVictoryRoad_3F_EventScript_SetRockBarrier
	end

KantoVictoryRoad_3F_EventScript_SetRockBarrier::
	setmetatile 12, 12, METATILE_FrlgCave_RockBarrier_Top, 1
	setmetatile 12, 13, METATILE_FrlgCave_RockBarrier_Bottom, 1
	return

KantoVictoryRoad_3F_EventScript_FloorSwitch::
	lockall
	goto_if_eq VAR_KANTO_VICTORY_ROAD_3F_SWITCH, 1, KantoVictoryRoad_3F_EventScript_FloorSwitchAlreadyPressed
	setmetatile 12, 12, METATILE_FrlgCave_Floor_Ledge_Top, 0
	setmetatile 12, 13, METATILE_FrlgCave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_KANTO_VICTORY_ROAD_3F_BOULDER1
	copyobjectxytoperm LOCALID_KANTO_VICTORY_ROAD_3F_BOULDER2
	setvar VAR_KANTO_VICTORY_ROAD_3F_SWITCH, 1
	releaseall
	end

KantoVictoryRoad_3F_EventScript_FloorSwitchAlreadyPressed::
	releaseall
	end

KantoVictoryRoad_3F_EventScript_George::
	trainerbattle_single TRAINER_COOLTRAINER_GEORGE, KantoVictoryRoad_3F_Text_GeorgeIntro, KantoVictoryRoad_3F_Text_GeorgeDefeat
	msgbox KantoVictoryRoad_3F_Text_GeorgePostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_3F_EventScript_Colby::
	trainerbattle_single TRAINER_COOLTRAINER_COLBY, KantoVictoryRoad_3F_Text_ColbyIntro, KantoVictoryRoad_3F_Text_ColbyDefeat
	msgbox KantoVictoryRoad_3F_Text_ColbyPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_3F_EventScript_Caroline::
	trainerbattle_single TRAINER_COOLTRAINER_CAROLINE, KantoVictoryRoad_3F_Text_CarolineIntro, KantoVictoryRoad_3F_Text_CarolineDefeat
	msgbox KantoVictoryRoad_3F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_3F_EventScript_Alexa::
	trainerbattle_single TRAINER_COOLTRAINER_ALEXA, KantoVictoryRoad_3F_Text_AlexaIntro, KantoVictoryRoad_3F_Text_AlexaDefeat
	msgbox KantoVictoryRoad_3F_Text_AlexaPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_3F_EventScript_Ray::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, KantoVictoryRoad_3F_Text_RayIntro, KantoVictoryRoad_3F_Text_RayDefeat, KantoVictoryRoad_3F_Text_RayNotEnoughMons
	msgbox KantoVictoryRoad_3F_Text_RayPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_3F_EventScript_Tyra::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, KantoVictoryRoad_3F_Text_TyraIntro, KantoVictoryRoad_3F_Text_TyraDefeat, KantoVictoryRoad_3F_Text_TyraNotEnoughMons
	msgbox KantoVictoryRoad_3F_Text_TyraPostBattle, MSGBOX_AUTOCLOSE
	end

KantoVictoryRoad_3F_Text_GeorgeIntro:
	.string "I heard rumors of a child prodigy.$"

KantoVictoryRoad_3F_Text_GeorgeDefeat:
	.string "The rumors were true!$"

KantoVictoryRoad_3F_Text_GeorgePostBattle:
	.string "So you're the one who beat GIOVANNI!\n"
	.string "Is it true that he was the GYM LEADER\l"
	.string "of VIRIDIAN all along?$"

KantoVictoryRoad_3F_Text_AlexaIntro:
	.string "TRAINERS live to seek stronger\n"
	.string "opponents.$"

KantoVictoryRoad_3F_Text_AlexaDefeat:
	.string "Oh!\n"
	.string "So strong!$"

KantoVictoryRoad_3F_Text_AlexaPostBattle:
	.string "By fighting tough battles, you get\n"
	.string "stronger.$"

KantoVictoryRoad_3F_Text_CarolineIntro:
	.string "I'll show you just how good you\n"
	.string "are. Not!$"

KantoVictoryRoad_3F_Text_CarolineDefeat:
	.string "I'm furious!$"

KantoVictoryRoad_3F_Text_CarolinePostBattle:
	.string "You showed me just how good\n"
	.string "I was…$"

KantoVictoryRoad_3F_Text_ColbyIntro:
	.string "Only the chosen can pass here!$"

KantoVictoryRoad_3F_Text_ColbyDefeat:
	.string "I don't believe it!$"

KantoVictoryRoad_3F_Text_ColbyPostBattle:
	.string "All TRAINERS here are headed to\n"
	.string "the POKéMON LEAGUE.\p"
	.string "Don't let down your guard.$"

KantoVictoryRoad_3F_Text_RayIntro:
	.string "RAY: Together, the two of us are\n"
	.string "destined for greatness!$"

KantoVictoryRoad_3F_Text_RayDefeat:
	.string "RAY: Ludicrous!\n"
	.string "This can't be!$"

KantoVictoryRoad_3F_Text_RayPostBattle:
	.string "RAY: You've beaten us.\n"
	.string "Greatness remains elusive…$"

KantoVictoryRoad_3F_Text_RayNotEnoughMons:
	.string "RAY: Together, the two of us are\n"
	.string "striving for the pinnacle.\p"
	.string "We need you to bring two POKéMON\n"
	.string "into battle with us.$"

KantoVictoryRoad_3F_Text_TyraIntro:
	.string "TYRA: We're trying to become\n"
	.string "champions together.$"

KantoVictoryRoad_3F_Text_TyraDefeat:
	.string "TYRA: Oh, but…$"

KantoVictoryRoad_3F_Text_TyraPostBattle:
	.string "TYRA: You've taught me that power\n"
	.string "can be infinite in shape and form.$"

KantoVictoryRoad_3F_Text_TyraNotEnoughMons:
	.string "TYRA: You can't battle with us if\n"
	.string "you have only one POKéMON.$"

KantoVictoryRoad_3F_EventScript_ItemMaxRevive::
	finditem ITEM_MAX_REVIVE
	end

KantoVictoryRoad_3F_EventScript_ItemTM50::
	finditem ITEM_TM50
	end
