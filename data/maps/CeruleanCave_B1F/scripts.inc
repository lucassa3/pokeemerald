@ CeruleanCave_B1F, ported from FireRed (porting/), one year later
CeruleanCave_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCave_B1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CeruleanCave_B1F_OnResume
	.byte 0

CeruleanCave_B1F_OnTransition::
	call_if_set FLAG_CAUGHT_MEWTWO, CeruleanCave_B1F_EventScript_HideMewtwo
	setflag FLAG_TEMP_10
	call_if_ge VAR_CERULEAN_CAVE_STATE, 3, CeruleanCave_B1F_EventScript_MewtwoAwake
	end

CeruleanCave_B1F_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, CeruleanCave_B1F_EventScript_TryRemoveMewtwo
	end

CeruleanCave_B1F_EventScript_ItemMaxRevive::
	finditem ITEM_MAX_REVIVE
	end

CeruleanCave_B1F_EventScript_ItemUltraBall::
	finditem ITEM_ULTRA_BALL
	end

CeruleanCave_B1F_EventScript_ItemMasterBall::
	finditem ITEM_MASTER_BALL
	end

CeruleanCave_B1F_EventScript_HideMewtwo::
	setflag FLAG_TEMP_1A
	return

CeruleanCave_B1F_EventScript_MewtwoAwake::
	setflag FLAG_TEMP_11
	setobjectmovementtype LOCALID_CERULEAN_CAVE_MEWTWO, MOVEMENT_TYPE_FACE_DOWN
	return

CeruleanCave_B1F_EventScript_TryRemoveMewtwo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

CeruleanCave_B1F_Text_AdminWall:
	.string "ADMIN: …It won't even turn around and\n"
	.string "look at me.\p"
	.string "I threw the MASTER BALL at it, and it\n"
	.string "was the best throw of my whole life! But\l"
	.string "the ball just stopped in midair behind\l"
	.string "it, and then it rolled away over there.\p"
	.string "It isn't angry with me. I don't think\n"
	.string "that it even knows I'm here.\p"
	.string "…I told the BOSS that I'd catch it for\n"
	.string "him. I really thought that he'd come\l"
	.string "home if I did.$"

CeruleanCave_B1F_Text_Footsteps:
	.string "There are footsteps on the stairs.$"

CeruleanCave_B1F_Text_PickedUp:
	.string "GIOVANNI picked up the MASTER BALL.$"

CeruleanCave_B1F_Text_There:
	.string "GIOVANNI: There you are.$"

CeruleanCave_B1F_Text_Practiced:
	.string "GIOVANNI: There is something that I\n"
	.string "came here to tell you. I have been\l"
	.string "thinking about how to say it for a whole\l"
	.string "year.$"

CeruleanCave_B1F_Text_NeverFor:
	.string "GIOVANNI: You were never made for me,\n"
	.string "or for anybody else. That is what I\l"
	.string "should have told you from the start.$"

CeruleanCave_B1F_Text_LooksAtBall:
	.string "He looked at the MASTER BALL for a long\n"
	.string "time.$"

CeruleanCave_B1F_Text_PutDown:
	.string "Then he put it down on the rock.$"

CeruleanCave_B1F_Text_Stand:
	.string "GIOVANNI: Can you stand up?\p"
	.string "ADMIN: BOSS! …You came home to us.\p"
	.string "GIOVANNI: No. I came here to take you\n"
	.string "home.$"

CeruleanCave_B1F_Text_Lights:
	.string "MEWTWO turned around.\p"
	.string "In CERULEAN CITY, the lights came on.$"

CeruleanCave_B1F_EventScript_Scene::
	lockall
	fadeoutbgm 1
	delay 40
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox CeruleanCave_B1F_Text_AdminWall, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, CeruleanCave_B1F_Movement_PlayerAside
	waitmovement 0
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	waitse
	delay 20
	playse SE_EXIT
	waitse
	msgbox CeruleanCave_B1F_Text_Footsteps, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_CERULEAN_CAVE_GIOVANNI
	fadescreen FADE_FROM_BLACK
	applymovement LOCALID_CERULEAN_CAVE_GIOVANNI, Common_Movement_WalkUp
	waitmovement 0
	delay 30
	applymovement LOCALID_CERULEAN_CAVE_GIOVANNI, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 20
	removeobject LOCALID_CERULEAN_CAVE_MASTER_BALL
	playse SE_SELECT
	msgbox CeruleanCave_B1F_Text_PickedUp, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CERULEAN_CAVE_GIOVANNI, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	msgbox CeruleanCave_B1F_Text_There, MSGBOX_DEFAULT
	closemessage
	delay 90
	msgbox CeruleanCave_B1F_Text_Practiced, MSGBOX_DEFAULT
	closemessage
	delay 120
	msgbox CeruleanCave_B1F_Text_NeverFor, MSGBOX_DEFAULT
	closemessage
	delay 60
	msgbox CeruleanCave_B1F_Text_LooksAtBall, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_CERULEAN_CAVE_GIOVANNI, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	clearflag FLAG_HIDE_CERULEAN_CAVE_MASTER_BALL
	addobject LOCALID_CERULEAN_CAVE_MASTER_BALL
	playse SE_SELECT
	msgbox CeruleanCave_B1F_Text_PutDown, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CERULEAN_CAVE_GIOVANNI, CeruleanCave_B1F_Movement_GiovanniToAdmin
	waitmovement 0
	delay 30
	msgbox CeruleanCave_B1F_Text_Stand, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CERULEAN_CAVE_GIOVANNI, CeruleanCave_B1F_Movement_GiovanniLeaves
	applymovement LOCALID_CERULEAN_CAVE_ADMIN, CeruleanCave_B1F_Movement_AdminLeaves
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_CERULEAN_CAVE_GIOVANNI
	removeobject LOCALID_CERULEAN_CAVE_ADMIN
	delay 90
	applymovement LOCALID_CERULEAN_CAVE_MEWTWO, Common_Movement_FaceDown
	waitmovement 0
	delay 30
	playmoncry SPECIES_MEWTWO, CRY_MODE_NORMAL
	waitmoncry
	msgbox CeruleanCave_B1F_Text_Lights, MSGBOX_DEFAULT
	setobjectmovementtype LOCALID_CERULEAN_CAVE_MEWTWO, MOVEMENT_TYPE_FACE_DOWN
	setvar VAR_CERULEAN_CAVE_STATE, 3
	fadedefaultbgm
	releaseall
	end

CeruleanCave_B1F_Movement_PlayerAside:
	walk_left
	walk_in_place_faster_right
	step_end

CeruleanCave_B1F_Movement_GiovanniToAdmin:
	walk_up
	walk_right
	step_end

CeruleanCave_B1F_Movement_GiovanniLeaves:
	delay_16
	walk_left
	walk_down
	walk_down
	set_invisible
	step_end

CeruleanCave_B1F_Movement_AdminLeaves:
	delay_16
	delay_16
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	set_invisible
	step_end

CeruleanCave_B1F_Text_Mewtwo:
	.string "MEWTWO is looking at you, and it isn't\n"
	.string "angry any more.\p"
	.string "It looks like it wants to battle, just\n"
	.string "for the fun of it! Will you accept?$"

CeruleanCave_B1F_Text_MewtwoNo:
	.string "MEWTWO seems to be thinking about\n"
	.string "that. It doesn't look like it's in any\l"
	.string "hurry.$"

CeruleanCave_B1F_Text_MewtwoYes:
	.string "MEWTWO: …!$"

CeruleanCave_B1F_EventScript_Mewtwo::
	lock
	msgbox CeruleanCave_B1F_Text_Mewtwo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeruleanCave_B1F_EventScript_MewtwoNo
	setwildbattle SPECIES_MEWTWO, 75
	waitse
	playmoncry SPECIES_MEWTWO, CRY_MODE_ENCOUNTER
	message CeruleanCave_B1F_Text_MewtwoYes
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, CeruleanCave_B1F_EventScript_MewtwoLeaves
	setflag FLAG_CAUGHT_MEWTWO
	release
	end

CeruleanCave_B1F_EventScript_MewtwoNo::
	msgbox CeruleanCave_B1F_Text_MewtwoNo, MSGBOX_DEFAULT
	release
	end

CeruleanCave_B1F_EventScript_MewtwoLeaves::
	call Sevii_EventScript_LegendaryLeaves
	msgbox CeruleanCave_B1F_Text_MewtwoLeaves, MSGBOX_DEFAULT
	release
	end

CeruleanCave_B1F_Text_MewtwoLeaves:
	.string "MEWTWO rose up into the darkness and\n"
	.string "disappeared.\p"
	.string "It almost looked as if it was smiling.\n"
	.string "It's sure to come back here again.$"
