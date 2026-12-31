@ CinnabarIsland_Gym, ported from FireRed (porting/)
CinnabarIsland_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, CinnabarIsland_Gym_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_Gym_OnTransition
	.byte 0

CinnabarIsland_Gym_OnLoad::
	goto_if_set FLAG_KANTO_BADGE07_GET, CinnabarIsland_Gym_OnLoadOpenAllDoors
	call_if_set FLAG_CINNABAR_GYM_QUIZ_1, CinnabarIsland_Gym_OnLoadOpenDoor1
	call_if_set FLAG_CINNABAR_GYM_QUIZ_2, CinnabarIsland_Gym_OnLoadOpenDoor2
	call_if_set FLAG_CINNABAR_GYM_QUIZ_3, CinnabarIsland_Gym_OnLoadOpenDoor3
	call_if_set FLAG_CINNABAR_GYM_QUIZ_4, CinnabarIsland_Gym_OnLoadOpenDoor4
	call_if_set FLAG_CINNABAR_GYM_QUIZ_5, CinnabarIsland_Gym_OnLoadOpenDoor5
	call_if_set FLAG_CINNABAR_GYM_QUIZ_6, CinnabarIsland_Gym_OnLoadOpenDoor6
	end

CinnabarIsland_Gym_OnLoadOpenAllDoors::
	call CinnabarIsland_Gym_EventScript_OpenDoor1
	call CinnabarIsland_Gym_EventScript_OpenDoor2
	call CinnabarIsland_Gym_EventScript_OpenDoor3
	call CinnabarIsland_Gym_EventScript_OpenDoor4
	call CinnabarIsland_Gym_EventScript_OpenDoor5
	call CinnabarIsland_Gym_EventScript_OpenDoor6
	end

CinnabarIsland_Gym_OnLoadOpenDoor1::
	call CinnabarIsland_Gym_EventScript_OpenDoor1
	return

CinnabarIsland_Gym_OnLoadOpenDoor2::
	call CinnabarIsland_Gym_EventScript_OpenDoor2
	return

CinnabarIsland_Gym_OnLoadOpenDoor3::
	call CinnabarIsland_Gym_EventScript_OpenDoor3
	return

CinnabarIsland_Gym_OnLoadOpenDoor4::
	call CinnabarIsland_Gym_EventScript_OpenDoor4
	return

CinnabarIsland_Gym_OnLoadOpenDoor5::
	call CinnabarIsland_Gym_EventScript_OpenDoor5
	return

CinnabarIsland_Gym_OnLoadOpenDoor6::
	call CinnabarIsland_Gym_EventScript_OpenDoor6
	return

CinnabarIsland_Gym_EventScript_Blaine::
	trainerbattle_single TRAINER_LEADER_BLAINE, CinnabarIsland_Gym_Text_BlaineIntro, CinnabarIsland_Gym_Text_BlaineDefeat, CinnabarIsland_Gym_EventScript_BlaineDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_GIFT_FROM_BLAINE, CinnabarIsland_Gym_EventScript_GiveGift
	goto_if_eq VAR_LAB_PHOTO_STATE, 0, CinnabarIsland_Gym_EventScript_BlainePhoto
	goto_if_ge VAR_LAB_PHOTO_STATE, 2, CinnabarIsland_Gym_EventScript_BlaineDelivered
	msgbox CinnabarIsland_Gym_Text_BlaineLater, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Gym_EventScript_Erik::
	trainerbattle_single TRAINER_SUPER_NERD_ERIK, CinnabarIsland_Gym_Text_ErikIntro, CinnabarIsland_Gym_Text_ErikDefeat
	msgbox CinnabarIsland_Gym_Text_ErikPostBattle, MSGBOX_AUTOCLOSE
	end

CinnabarIsland_Gym_EventScript_Avery::
	trainerbattle_single TRAINER_SUPER_NERD_AVERY, CinnabarIsland_Gym_Text_AveryIntro, CinnabarIsland_Gym_Text_AveryDefeat, CinnabarIsland_Gym_EventScript_DefeatedAvery
	msgbox CinnabarIsland_Gym_Text_AveryPostBattle, MSGBOX_AUTOCLOSE
	end

CinnabarIsland_Gym_EventScript_DefeatedAvery::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_2, CinnabarIsland_Gym_EventScript_Quiz2CompleteTrainer
	release
	end

CinnabarIsland_Gym_EventScript_Quiz2CompleteTrainer::
	call CinnabarIsland_Gym_EventScript_Quiz2Complete
	return

CinnabarIsland_Gym_EventScript_Derek::
	trainerbattle_single TRAINER_SUPER_NERD_DEREK, CinnabarIsland_Gym_Text_DerekIntro, CinnabarIsland_Gym_Text_DerekDefeat, CinnabarIsland_Gym_EventScript_DefeatedDerek
	msgbox CinnabarIsland_Gym_Text_DerekPostBattle, MSGBOX_AUTOCLOSE
	end

CinnabarIsland_Gym_EventScript_DefeatedDerek::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_4, CinnabarIsland_Gym_EventScript_Quiz4CompleteTrainer
	release
	end

CinnabarIsland_Gym_EventScript_Quiz4CompleteTrainer::
	call CinnabarIsland_Gym_EventScript_Quiz4Complete
	return

CinnabarIsland_Gym_EventScript_Zac::
	trainerbattle_single TRAINER_SUPER_NERD_ZAC, CinnabarIsland_Gym_Text_ZacIntro, CinnabarIsland_Gym_Text_ZacDefeat, CinnabarIsland_Gym_EventScript_DefeatedZac
	msgbox CinnabarIsland_Gym_Text_ZacPostBattle, MSGBOX_AUTOCLOSE
	end

CinnabarIsland_Gym_EventScript_DefeatedZac::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_6, CinnabarIsland_Gym_EventScript_Quiz6CompleteTrainer
	release
	end

CinnabarIsland_Gym_EventScript_Quiz6CompleteTrainer::
	call CinnabarIsland_Gym_EventScript_Quiz6Complete
	return

CinnabarIsland_Gym_EventScript_Quinn::
	trainerbattle_single TRAINER_BURGLAR_QUINN, CinnabarIsland_Gym_Text_QuinnIntro, CinnabarIsland_Gym_Text_QuinnDefeat, CinnabarIsland_Gym_EventScript_DefeatedQuinn
	msgbox CinnabarIsland_Gym_Text_QuinnPostBattle, MSGBOX_AUTOCLOSE
	end

CinnabarIsland_Gym_EventScript_DefeatedQuinn::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_1, CinnabarIsland_Gym_EventScript_Quiz1CompleteTrainer
	release
	end

CinnabarIsland_Gym_EventScript_Quiz1CompleteTrainer::
	call CinnabarIsland_Gym_EventScript_Quiz1Complete
	return

CinnabarIsland_Gym_EventScript_Ramon::
	trainerbattle_single TRAINER_BURGLAR_RAMON, CinnabarIsland_Gym_Text_RamonIntro, CinnabarIsland_Gym_Text_RamonDefeat, CinnabarIsland_Gym_EventScript_DefeatedRamon
	msgbox CinnabarIsland_Gym_Text_RamonPostBattle, MSGBOX_AUTOCLOSE
	end

CinnabarIsland_Gym_EventScript_DefeatedRamon::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_3, CinnabarIsland_Gym_EventScript_Quiz3CompleteTrainer
	release
	end

CinnabarIsland_Gym_EventScript_Quiz3CompleteTrainer::
	call CinnabarIsland_Gym_EventScript_Quiz3Complete
	return

CinnabarIsland_Gym_EventScript_Dusty::
	trainerbattle_single TRAINER_BURGLAR_DUSTY, CinnabarIsland_Gym_Text_DustyIntro, CinnabarIsland_Gym_Text_DustyDefeat, CinnabarIsland_Gym_EventScript_DefeatedDusty
	msgbox CinnabarIsland_Gym_Text_DustyPostBattle, MSGBOX_AUTOCLOSE
	end

CinnabarIsland_Gym_EventScript_DefeatedDusty::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_5, CinnabarIsland_Gym_EventScript_Quiz5CompleteTrainer
	release
	end

CinnabarIsland_Gym_EventScript_Quiz5CompleteTrainer::
	call CinnabarIsland_Gym_EventScript_Quiz5Complete
	return

CinnabarIsland_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE07_GET, CinnabarIsland_Gym_EventScript_GymGuyPostVictory
	msgbox CinnabarIsland_Gym_Text_GymGuyAdvice, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Gym_EventScript_GymGuyPostVictory::
	goto_if_ge VAR_LAB_PHOTO_STATE, 4, CinnabarIsland_Gym_EventScript_GymGuyBlaineAway
	msgbox CinnabarIsland_Gym_Text_GymGuyPostVictory, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE07_GET, CinnabarIsland_Gym_EventScript_GymStatuePlayerWon
	msgbox CinnabarIsland_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

CinnabarIsland_Gym_EventScript_GymStatuePostVictory::
	msgbox CinnabarIsland_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz1Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto CinnabarIsland_Gym_EventScript_Quiz1
	end

CinnabarIsland_Gym_EventScript_Quiz1Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_Gym_EventScript_Quiz1
	end

CinnabarIsland_Gym_EventScript_Quiz1::
	msgbox CinnabarIsland_Gym_Text_PokemonQuizRules, MSGBOX_DEFAULT
	msgbox CinnabarIsland_Gym_Text_QuizQuestion1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, CinnabarIsland_Gym_EventScript_Quiz1Correct
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_Gym_EventScript_Quiz1Incorrect
	end

CinnabarIsland_Gym_EventScript_CorrectAnswer::
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox CinnabarIsland_Gym_Text_CorrectGoOnThrough, MSGBOX_DEFAULT
	return

CinnabarIsland_Gym_EventScript_IncorrectAnswer::
	waitse
	playse SE_BOO
	waitse
	msgbox CinnabarIsland_Gym_Text_SorryBadCall, MSGBOX_DEFAULT
	closemessage
	return

CinnabarIsland_Gym_EventScript_Quiz1Correct::
	call CinnabarIsland_Gym_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_1, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz1Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz1Complete::
	playse SE_UNLOCK
	waitse
	call CinnabarIsland_Gym_EventScript_OpenDoor1
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_1
	return

CinnabarIsland_Gym_EventScript_DoorAlreadyOpen::
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz1Incorrect::
	call CinnabarIsland_Gym_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_BURGLAR_QUINN, CinnabarIsland_Gym_EventScript_BattleQuinn
	releaseall
	end

CinnabarIsland_Gym_EventScript_BattleQuinn::
	call_if_eq VAR_TEMP_1, 0, CinnabarIsland_Gym_EventScript_QuinnApproachLeft
	call_if_eq VAR_TEMP_1, 1, CinnabarIsland_Gym_EventScript_QuinnApproachRight
	msgbox CinnabarIsland_Gym_Text_QuinnIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BURGLAR_QUINN, CinnabarIsland_Gym_Text_QuinnDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_1, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz1Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_QuinnApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_QUINN, CinnabarIsland_Gym_Movement_QuinnApproachLeft
	waitmovement 0
	return

CinnabarIsland_Gym_EventScript_QuinnApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_QUINN, CinnabarIsland_Gym_Movement_QuinnApproachRight
	waitmovement 0
	return

CinnabarIsland_Gym_Movement_QuinnApproachLeft:
	walk_left
	walk_left
	step_end

CinnabarIsland_Gym_Movement_QuinnApproachRight:
	walk_left
	step_end

CinnabarIsland_Gym_EventScript_Quiz2Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto CinnabarIsland_Gym_EventScript_Quiz2
	end

CinnabarIsland_Gym_EventScript_Quiz2Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_Gym_EventScript_Quiz2
	end

CinnabarIsland_Gym_EventScript_Quiz2::
	msgbox CinnabarIsland_Gym_Text_PokemonQuizRules, MSGBOX_DEFAULT
	msgbox CinnabarIsland_Gym_Text_QuizQuestion2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, CinnabarIsland_Gym_EventScript_Quiz2Incorrect
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_Gym_EventScript_Quiz2Correct
	end

CinnabarIsland_Gym_EventScript_Quiz2Correct::
	call CinnabarIsland_Gym_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_2, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz2Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz2Complete::
	playse SE_UNLOCK
	waitse
	call CinnabarIsland_Gym_EventScript_OpenDoor2
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_2
	return

CinnabarIsland_Gym_EventScript_Quiz2Incorrect::
	call CinnabarIsland_Gym_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_SUPER_NERD_AVERY, CinnabarIsland_Gym_EventScript_BattleAvery
	releaseall
	end

CinnabarIsland_Gym_EventScript_BattleAvery::
	call_if_eq VAR_TEMP_1, 0, CinnabarIsland_Gym_EventScript_AveryApproachLeft
	call_if_eq VAR_TEMP_1, 1, CinnabarIsland_Gym_EventScript_AveryApproachRight
	msgbox CinnabarIsland_Gym_Text_AveryIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SUPER_NERD_AVERY, CinnabarIsland_Gym_Text_AveryDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_2, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz2Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_AveryApproachLeft::
	applymovement LOCALID_PLAYER, CinnabarIsland_Gym_Movement_PlayerFaceAvery
	applymovement LOCALID_AVERY, CinnabarIsland_Gym_Movement_AveryApproachLeft
	waitmovement 0
	return

CinnabarIsland_Gym_EventScript_AveryApproachRight::
	applymovement LOCALID_PLAYER, CinnabarIsland_Gym_Movement_PlayerFaceAvery
	applymovement LOCALID_AVERY, CinnabarIsland_Gym_Movement_AveryApproachRight
	waitmovement 0
	return

CinnabarIsland_Gym_Movement_AveryApproachLeft:
	walk_up
	walk_up
	walk_left
	step_end

CinnabarIsland_Gym_Movement_AveryApproachRight:
	walk_up
	walk_up
	walk_in_place_faster_left
	step_end

CinnabarIsland_Gym_Movement_PlayerFaceAvery:
	delay_16
	delay_16
	walk_in_place_faster_right
	step_end

CinnabarIsland_Gym_EventScript_Quiz3Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto CinnabarIsland_Gym_EventScript_Quiz3
	end

CinnabarIsland_Gym_EventScript_Quiz3Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_Gym_EventScript_Quiz3
	end

CinnabarIsland_Gym_EventScript_Quiz3::
	msgbox CinnabarIsland_Gym_Text_PokemonQuizRules, MSGBOX_DEFAULT
	msgbox CinnabarIsland_Gym_Text_QuizQuestion3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, CinnabarIsland_Gym_EventScript_Quiz3Incorrect
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_Gym_EventScript_Quiz3Correct
	end

CinnabarIsland_Gym_EventScript_Quiz3Correct::
	call CinnabarIsland_Gym_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_3, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz3Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz3Complete::
	playse SE_UNLOCK
	waitse
	call CinnabarIsland_Gym_EventScript_OpenDoor3
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_3
	return

CinnabarIsland_Gym_EventScript_Quiz3Incorrect::
	call CinnabarIsland_Gym_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_BURGLAR_RAMON, CinnabarIsland_Gym_EventScript_BattleRamon
	releaseall
	end

CinnabarIsland_Gym_EventScript_BattleRamon::
	call_if_eq VAR_TEMP_1, 0, CinnabarIsland_Gym_EventScript_RamonApproachLeft
	call_if_eq VAR_TEMP_1, 1, CinnabarIsland_Gym_EventScript_RamonApproachRight
	msgbox CinnabarIsland_Gym_Text_RamonIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BURGLAR_RAMON, CinnabarIsland_Gym_Text_RamonDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_3, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz3Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_RamonApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_RAMON, CinnabarIsland_Gym_Movement_RamonApproachLeft
	waitmovement 0
	return

CinnabarIsland_Gym_EventScript_RamonApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_RAMON, CinnabarIsland_Gym_Movement_RamonApproachRight
	waitmovement 0
	return

CinnabarIsland_Gym_Movement_RamonApproachLeft:
	walk_left
	walk_left
	step_end

CinnabarIsland_Gym_Movement_RamonApproachRight:
	walk_left
	step_end

CinnabarIsland_Gym_EventScript_Quiz4Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto CinnabarIsland_Gym_EventScript_Quiz4
	end

CinnabarIsland_Gym_EventScript_Quiz4Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_Gym_EventScript_Quiz4
	end

CinnabarIsland_Gym_EventScript_Quiz4::
	msgbox CinnabarIsland_Gym_Text_PokemonQuizRules, MSGBOX_DEFAULT
	msgbox CinnabarIsland_Gym_Text_QuizQuestion4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, CinnabarIsland_Gym_EventScript_Quiz4Incorrect
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_Gym_EventScript_Quiz4Correct
	end

CinnabarIsland_Gym_EventScript_Quiz4Correct::
	call CinnabarIsland_Gym_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_4, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz4Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz4Complete::
	playse SE_UNLOCK
	waitse
	call CinnabarIsland_Gym_EventScript_OpenDoor4
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_4
	return

CinnabarIsland_Gym_EventScript_Quiz4Incorrect::
	call CinnabarIsland_Gym_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_SUPER_NERD_DEREK, CinnabarIsland_Gym_EventScript_BattleDerek
	releaseall
	end

CinnabarIsland_Gym_EventScript_BattleDerek::
	call_if_eq VAR_TEMP_1, 0, CinnabarIsland_Gym_EventScript_DerekApproachLeft
	call_if_eq VAR_TEMP_1, 1, CinnabarIsland_Gym_EventScript_DerekApproachRight
	msgbox CinnabarIsland_Gym_Text_DerekIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SUPER_NERD_DEREK, CinnabarIsland_Gym_Text_DerekDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_4, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz4Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_DerekApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DEREK, CinnabarIsland_Gym_Movement_DerekApproachLeft
	waitmovement 0
	return

CinnabarIsland_Gym_EventScript_DerekApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DEREK, CinnabarIsland_Gym_Movement_DerekApproachRight
	waitmovement 0
	return

CinnabarIsland_Gym_Movement_DerekApproachLeft:
	walk_left
	walk_left
	step_end

CinnabarIsland_Gym_Movement_DerekApproachRight:
	walk_left
	step_end

CinnabarIsland_Gym_EventScript_Quiz5Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto CinnabarIsland_Gym_EventScript_Quiz5
	end

CinnabarIsland_Gym_EventScript_Quiz5Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_Gym_EventScript_Quiz5
	end

CinnabarIsland_Gym_EventScript_Quiz5::
	msgbox CinnabarIsland_Gym_Text_PokemonQuizRules, MSGBOX_DEFAULT
	msgbox CinnabarIsland_Gym_Text_QuizQuestion5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, CinnabarIsland_Gym_EventScript_Quiz5Correct
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_Gym_EventScript_Quiz5Incorrect
	end

CinnabarIsland_Gym_EventScript_Quiz5Correct::
	call CinnabarIsland_Gym_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_5, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz5Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz5Complete::
	playse SE_UNLOCK
	waitse
	call CinnabarIsland_Gym_EventScript_OpenDoor5
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_5
	return

CinnabarIsland_Gym_EventScript_Quiz5Incorrect::
	call CinnabarIsland_Gym_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_BURGLAR_DUSTY, CinnabarIsland_Gym_EventScript_BattleDusty
	releaseall
	end

CinnabarIsland_Gym_EventScript_BattleDusty::
	call_if_eq VAR_TEMP_1, 0, CinnabarIsland_Gym_EventScript_DustyApproachLeft
	call_if_eq VAR_TEMP_1, 1, CinnabarIsland_Gym_EventScript_DustyApproachRight
	msgbox CinnabarIsland_Gym_Text_DustyIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BURGLAR_DUSTY, CinnabarIsland_Gym_Text_DustyDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_5, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz5Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_DustyApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DUSTY, CinnabarIsland_Gym_Movement_DustyApproachLeft
	waitmovement 0
	return

CinnabarIsland_Gym_EventScript_DustyApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DUSTY, CinnabarIsland_Gym_Movement_DustyApproachRight
	waitmovement 0
	return

CinnabarIsland_Gym_Movement_DustyApproachLeft:
	walk_left
	walk_left
	step_end

CinnabarIsland_Gym_Movement_DustyApproachRight:
	walk_left
	step_end

CinnabarIsland_Gym_EventScript_Quiz6Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto CinnabarIsland_Gym_EventScript_Quiz6
	end

CinnabarIsland_Gym_EventScript_Quiz6Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_Gym_EventScript_Quiz6
	end

CinnabarIsland_Gym_EventScript_Quiz6::
	msgbox CinnabarIsland_Gym_Text_QuizQuestion6, MSGBOX_YESNO
	msgbox CinnabarIsland_Gym_Text_QuizNoAnswer, MSGBOX_DEFAULT
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_6, CinnabarIsland_Gym_EventScript_DoorAlreadyOpen
	call CinnabarIsland_Gym_EventScript_Quiz6Complete
	releaseall
	end

CinnabarIsland_Gym_EventScript_Quiz6Complete::
	playse SE_UNLOCK
	waitse
	call CinnabarIsland_Gym_EventScript_OpenDoor6
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_6
	return

CinnabarIsland_Gym_EventScript_OpenDoor1::
	setmetatile 26,  8, METATILE_CinnabarGym_Floor_WallLeftCorner, 0
	setmetatile 27,  8, METATILE_CinnabarGym_Floor_WallRightCorner, 0
	setmetatile 26,  9, METATILE_CinnabarGym_Floor_WallLeftEdge, 0
	setmetatile 27,  9, METATILE_CinnabarGym_Floor_WallRightEdge, 0
	setmetatile 26, 10, METATILE_CinnabarGym_Floor_ShadeFull, 0
	setmetatile 27, 10, METATILE_CinnabarGym_Floor, 0
	setmetatile 28, 10, METATILE_CinnabarGym_Floor_ShadeDiagonal, 0
	return

CinnabarIsland_Gym_EventScript_OpenDoor2::
	setmetatile 17,  8, METATILE_CinnabarGym_Floor_WallLeftCorner, 0
	setmetatile 18,  8, METATILE_CinnabarGym_Floor_WallRightCorner, 0
	setmetatile 17,  9, METATILE_CinnabarGym_Floor_WallLeftEdge, 0
	setmetatile 18,  9, METATILE_CinnabarGym_Floor_WallRightEdge, 0
	setmetatile 17, 10, METATILE_CinnabarGym_Floor_ShadeFull, 0
	setmetatile 18, 10, METATILE_CinnabarGym_Floor, 0
	setmetatile 19, 10, METATILE_CinnabarGym_Floor_ShadeDiagonal, 0
	return

CinnabarIsland_Gym_EventScript_OpenDoor3::
	setmetatile 17, 15, METATILE_CinnabarGym_Floor_WallLeftCorner, 0
	setmetatile 18, 15, METATILE_CinnabarGym_Floor_WallRightCorner, 0
	setmetatile 17, 16, METATILE_CinnabarGym_Floor_WallLeftEdge, 0
	setmetatile 18, 16, METATILE_CinnabarGym_Floor_WallRightEdge, 0
	setmetatile 17, 17, METATILE_CinnabarGym_Floor_ShadeFull, 0
	setmetatile 18, 17, METATILE_CinnabarGym_Floor, 0
	setmetatile 19, 17, METATILE_CinnabarGym_Floor_ShadeDiagonal, 0
	return

CinnabarIsland_Gym_EventScript_OpenDoor4::
	setmetatile 11, 21, METATILE_CinnabarGym_Wall_RetractedBarrier, 1
	setmetatile 11, 22, METATILE_CinnabarGym_Floor_ShadeFull, 0
	setmetatile 11, 23, METATILE_CinnabarGym_Floor, 0
	return

CinnabarIsland_Gym_EventScript_OpenDoor5::
	setmetatile  5, 16, METATILE_CinnabarGym_Floor_WallLeftCorner, 0
	setmetatile  6, 16, METATILE_CinnabarGym_Floor_WallRightCorner, 0
	setmetatile  5, 17, METATILE_CinnabarGym_Floor_WallLeftEdge, 0
	setmetatile  6, 17, METATILE_CinnabarGym_Floor_WallRightEdge, 0
	setmetatile  5, 18, METATILE_CinnabarGym_Floor_ShadeFull, 0
	setmetatile  6, 18, METATILE_CinnabarGym_Floor, 0
	setmetatile  7, 18, METATILE_CinnabarGym_Floor_ShadeDiagonal, 0
	return

CinnabarIsland_Gym_EventScript_OpenDoor6::
	setmetatile  5,  8, METATILE_CinnabarGym_Floor_WallLeftCorner, 0
	setmetatile  6,  8, METATILE_CinnabarGym_Floor_WallRightCorner, 0
	setmetatile  5,  9, METATILE_CinnabarGym_Floor_WallLeftEdge, 0
	setmetatile  6,  9, METATILE_CinnabarGym_Floor_WallRightEdge, 0
	setmetatile  5, 10, METATILE_CinnabarGym_Floor_ShadeFull, 0
	setmetatile  6, 10, METATILE_CinnabarGym_Floor, 0
	setmetatile  7, 10, METATILE_CinnabarGym_Floor_ShadeDiagonal, 0
	return

CinnabarIsland_Gym_Text_BlaineIntro:
	.string "Hah! So it was you who found my key!\n"
	.string "Then you must have seen my chair, too,\l"
	.string "and those diaries down there.\p"
	.string "But you didn't come all this way to ask\n"
	.string "me about that, did you? You came here\l"
	.string "to battle! Good! I like you!\p"
	.string "I am BLAINE, the red-hot LEADER of\n"
	.string "CINNABAR GYM! Hah! You'd better have\l"
	.string "BURN HEAL!$"

CinnabarIsland_Gym_Text_BlaineDefeat:
	.string "I have burned down to nothing! Not even\n"
	.string "ashes remain!$"

CinnabarIsland_Gym_Text_ErikIntro:
	.string "Do you know how hot POKéMON fire\n"
	.string "breath can get? Hold my notes, and I'll\l"
	.string "show you!$"

CinnabarIsland_Gym_Text_ErikDefeat:
	.string "Yow! Hot, hot, hot!$"

CinnabarIsland_Gym_Text_ErikPostBattle:
	.string "BLAINE says that fire is just something\n"
	.string "changing very quickly.\p"
	.string "Whenever he tells us that, he always\n"
	.string "goes quiet for a while.$"

CinnabarIsland_Gym_Text_QuinnIntro:
	.string "I was a thief, but I went straight as a\n"
	.string "TRAINER.$"

CinnabarIsland_Gym_Text_QuinnDefeat:
	.string "I surrender!$"

CinnabarIsland_Gym_Text_QuinnPostBattle:
	.string "I still look for the exits whenever I\n"
	.string "walk into a building. This one has only\l"
	.string "got one, and there's a quiz machine in\l"
	.string "front of it!$"

CinnabarIsland_Gym_Text_AveryIntro:
	.string "I've studied POKéMON thoroughly! I\n"
	.string "failed the exam twice, so that means\l"
	.string "that I've studied them three times!$"

CinnabarIsland_Gym_Text_AveryDefeat:
	.string "Waah! My studies were insufficient!$"

CinnabarIsland_Gym_Text_AveryPostBattle:
	.string "My theories are too complicated for\n"
	.string "you! To be honest, they're too\l"
	.string "complicated for me, too!$"

CinnabarIsland_Gym_Text_RamonIntro:
	.string "I like FIRE-type POKéMON, because they\n"
	.string "don't care about what you used to do\l"
	.string "for a living!$"

CinnabarIsland_Gym_Text_RamonDefeat:
	.string "Too hot to handle!$"

CinnabarIsland_Gym_Text_RamonPostBattle:
	.string "BLAINE knows that I used to be a\n"
	.string "burglar, but he still trusted me with his\l"
	.string "spare key!\p"
	.string "Then I lost it, and he laughed so hard\n"
	.string "that he almost fell over! He said that I\l"
	.string "fit right in.$"

CinnabarIsland_Gym_Text_DerekIntro:
	.string "I know why BLAINE became a TRAINER!$"

CinnabarIsland_Gym_Text_DerekDefeat:
	.string "Ow!$"

CinnabarIsland_Gym_Text_DerekPostBattle:
	.string "A long time ago, BLAINE got lost in the\n"
	.string "mountains at night, and a bird that was\l"
	.string "on fire lit up the path for him.\p"
	.string "He's never found it again, but he says\n"
	.string "that he doesn't mind, because it\l"
	.string "wasn't the one that was lost!$"

CinnabarIsland_Gym_Text_DustyIntro:
	.string "I've been thrown out of six other GYMS,\n"
	.string "but this one has the best locks that\l"
	.string "I've ever seen, so I'm staying!$"

CinnabarIsland_Gym_Text_DustyDefeat:
	.string "Yowza! Too hot!$"

CinnabarIsland_Gym_Text_DustyPostBattle:
	.string "PONYTA, NINETALES and all the other\n"
	.string "warm POKéMON love it in here, and so do\l"
	.string "I!$"

CinnabarIsland_Gym_Text_ZacIntro:
	.string "Fire is weak against water! I tell that\n"
	.string "to everybody who comes in here, and\l"
	.string "BLAINE can't stand it!$"

CinnabarIsland_Gym_Text_ZacDefeat:
	.string "Oh! Snuffed out!$"

CinnabarIsland_Gym_Text_ZacPostBattle:
	.string "That very last quiz machine is a new\n"
	.string "one. BLAINE built it all by himself in\l"
	.string "just one night!\p"
	.string "It makes that buzzing noise no matter\n"
	.string "which button you press, and I don't\l"
	.string "think that he knows how to make it\l"
	.string "stop!$"

CinnabarIsland_Gym_Text_GymGuyAdvice:
	.string "Yo! CHAMP from HOENN!\p"
	.string "The hotheaded BLAINE is a FIRE POKéMON\n"
	.string "pro! Douse his spirits with water!\p"
	.string "If you answer the quiz machines right,\n"
	.string "the doors will open for you. But if you\l"
	.string "get one wrong, you'll have to battle a\l"
	.string "TRAINER!$"

CinnabarIsland_Gym_Text_GymGuyPostVictory:
	.string "{PLAYER}! You beat that firebrand!$"

CinnabarIsland_Gym_Text_GymStatue:
	.string "CINNABAR POKéMON GYM\n"
	.string "LEADER: BLAINE\p"
	.string "WINNING TRAINERS:\n"
	.string "RED$"

CinnabarIsland_Gym_Text_GymStatuePlayerWon:
	.string "CINNABAR POKéMON GYM\n"
	.string "LEADER: BLAINE\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, {PLAYER}$"

CinnabarIsland_Gym_Text_PokemonQuizRules:
	.string "POKéMON Quiz!\p"
	.string "Get it right, and the door opens to\n"
	.string "the next room.\p"
	.string "Get it wrong, and face a TRAINER!\p"
	.string "If you want to conserve your\n"
	.string "POKéMON for the GYM LEADER…\p"
	.string "Then get it right!\n"
	.string "Here we go!$"

CinnabarIsland_Gym_Text_QuizQuestion1:
	.string "CATERPIE evolves into METAPOD?$"

CinnabarIsland_Gym_Text_QuizQuestion2:
	.string "There are eight certified LEAGUE\n"
	.string "BADGES in the whole wide world?$"

CinnabarIsland_Gym_Text_QuizQuestion3:
	.string "POLIWAG evolves three times?$"

CinnabarIsland_Gym_Text_QuizQuestion4:
	.string "Are electric moves effective\n"
	.string "against GROUND-type POKéMON?$"

CinnabarIsland_Gym_Text_QuizQuestion5:
	.string "POKéMON of the same kind and level\n"
	.string "are not identical?$"

CinnabarIsland_Gym_Text_QuizQuestion6:
	.string "POKéMON Quiz!\p"
	.string "If a friend of yours did something\n"
	.string "terrible, but he meant well by it, is he\l"
	.string "still your friend?$"

CinnabarIsland_Gym_Text_CorrectGoOnThrough:
	.string "You're absolutely correct!\p"
	.string "Go on through!$"

CinnabarIsland_Gym_Text_SorryBadCall:
	.string "Sorry!\n"
	.string "Bad call!$"

CinnabarIsland_Gym_EventScript_BlaineFujiPhoto::
	goto_if_ge VAR_LAB_PHOTO_STATE, 1, CinnabarIsland_Gym_EventScript_PhotoGone
	msgbox CinnabarIsland_Gym_Text_PhotoOfBlaineAndFuji, MSGBOX_SIGN
	end

CinnabarIsland_Gym_OnTransition::
	call_if_ge VAR_LAB_PHOTO_STATE, 4, CinnabarIsland_Gym_EventScript_HideBlaine
	end

CinnabarIsland_Gym_EventScript_HideBlaine::
	setflag FLAG_TEMP_11 @ He is in Lavender Town
	return

CinnabarIsland_Gym_Text_BlaineBadge:
	.string "{PLAYER} received the VOLCANOBADGE\n"
	.string "from BLAINE.$"

CinnabarIsland_Gym_Text_BlaineAboutBadge:
	.string "BLAINE took off his dark glasses.\p"
	.string "BLAINE: Do you want to know what the\n"
	.string "right answer was on that last machine?\l"
	.string "Hah! I don't know it, either! I've been\l"
	.string "trying to work it out for years!$"

CinnabarIsland_Gym_Text_BlaineTakeGift:
	.string "Hah! When I told you that not even\n"
	.string "ashes remained, I was lying! Here, take\l"
	.string "this!$"

CinnabarIsland_Gym_Text_BlaineExplainGift:
	.string "That's SACRED ASH! It'll wake up every\n"
	.string "fainted POKéMON in your party, but you\l"
	.string "can only use it once!\p"
	.string "I found it after the volcano erupted.\n"
	.string "It was the only thing on this whole\l"
	.string "island that wasn't on fire!$"

CinnabarIsland_Gym_EventScript_BlaineDefeated::
	message CinnabarIsland_Gym_Text_BlaineBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_KANTO_BADGE07_GET
	settrainerflag TRAINER_SUPER_NERD_ERIK
	settrainerflag TRAINER_SUPER_NERD_AVERY
	settrainerflag TRAINER_SUPER_NERD_DEREK
	settrainerflag TRAINER_SUPER_NERD_ZAC
	settrainerflag TRAINER_BURGLAR_QUINN
	settrainerflag TRAINER_BURGLAR_RAMON
	settrainerflag TRAINER_BURGLAR_DUSTY
	msgbox CinnabarIsland_Gym_Text_BlaineAboutBadge, MSGBOX_DEFAULT
	goto CinnabarIsland_Gym_EventScript_GiveGift
	end

CinnabarIsland_Gym_EventScript_GiveGift::
	msgbox CinnabarIsland_Gym_Text_BlaineTakeGift, MSGBOX_DEFAULT
	giveitem ITEM_SACRED_ASH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GIFT_FROM_BLAINE
	msgbox CinnabarIsland_Gym_Text_BlaineExplainGift, MSGBOX_DEFAULT
	goto CinnabarIsland_Gym_EventScript_BlainePhoto
	end

CinnabarIsland_Gym_EventScript_GymStatuePlayerWon::
	msgbox CinnabarIsland_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

CinnabarIsland_Gym_Text_BlainePhoto:
	.string "BLAINE: FUJI and I built something on\n"
	.string "this island together. Then he left, and\l"
	.string "I stayed here.\p"
	.string "I've been meaning to go and see him for\n"
	.string "a year now, and it isn't even a long\l"
	.string "boat ride! But somehow, I never get on\l"
	.string "the boat.\p"
	.string "You travel around a lot, don't you?\n"
	.string "Then would you take this to him for me?\l"
	.string "I've looked at it for long enough.$"

CinnabarIsland_Gym_Text_GotPhoto:
	.string "{PLAYER} received an old photo from\n"
	.string "BLAINE.\p"
	.string "It shows two young men with big grins,\n"
	.string "standing shoulder to shoulder in front\l"
	.string "of a building.$"

CinnabarIsland_Gym_Text_BlaineLater:
	.string "BLAINE: FUJI lives in LAVENDER TOWN\n"
	.string "now. His house is full of POKéMON, and he\l"
	.string "makes terrible tea!\p"
	.string "…At least, that's what people tell me!$"

CinnabarIsland_Gym_Text_BlaineDelivered:
	.string "BLAINE: You gave it to him? What did he\n"
	.string "say? …No, wait! Don't tell me!\p"
	.string "Is he still as thin as he used to be?\p"
	.string "…Hah! Enough of this! I'm going to go\n"
	.string "and ask him myself! Now, where did I put\l"
	.string "my hat?$"

CinnabarIsland_Gym_EventScript_BlainePhoto::
	msgbox CinnabarIsland_Gym_Text_BlainePhoto, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message CinnabarIsland_Gym_Text_GotPhoto
	waitmessage
	waitfanfare
	setvar VAR_LAB_PHOTO_STATE, 1
	msgbox CinnabarIsland_Gym_Text_BlaineLater, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Gym_EventScript_BlaineDelivered::
	msgbox CinnabarIsland_Gym_Text_BlaineDelivered, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Gym_Text_GymGuyBlaineAway:
	.string "Yo! BLAINE has gone to LAVENDER TOWN\n"
	.string "again! He told us that he'd only be\l"
	.string "going there on Thursdays.\p"
	.string "But he's been gone every day this\n"
	.string "week!$"

CinnabarIsland_Gym_EventScript_GymGuyBlaineAway::
	msgbox CinnabarIsland_Gym_Text_GymGuyBlaineAway, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Gym_Text_QuizNoAnswer:
	.string "…\p"
	.string "The machine thinks about it for a long\n"
	.string "time.\p"
	.string "…\p"
	.string "The door opens.$"

CinnabarIsland_Gym_Text_PhotoOfBlaineAndFuji:
	.string "It's a photo of BLAINE and MR. FUJI.\n"
	.string "They're standing shoulder to shoulder\l"
	.string "with big grins.$"

CinnabarIsland_Gym_Text_PhotoGone:
	.string "There's a pale square on the wall,\n"
	.string "where a photo used to hang.$"

CinnabarIsland_Gym_EventScript_PhotoGone::
	msgbox CinnabarIsland_Gym_Text_PhotoGone, MSGBOX_SIGN
	end
