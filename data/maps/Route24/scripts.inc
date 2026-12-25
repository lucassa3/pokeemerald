@ Route24, ported from FireRed (porting/)
Route24_MapScripts::
	.byte 0

Route24_Text_ShaneIntro:
	.string "I saw you cross the bridge from here in\n"
	.string "the grass!\p"
	.string "…There was nobody on it, but still!$"

Route24_Text_ShaneDefeat:
	.string "I thought not!$"

Route24_Text_ShanePostBattle:
	.string "I hid because the people on the bridge\n"
	.string "frightened me.\p"
	.string "They've been gone for a year. I got\n"
	.string "used to it here.$"

Route24_EventScript_Shane::
	trainerbattle_single TRAINER_CAMPER_SHANE, Route24_Text_ShaneIntro, Route24_Text_ShaneDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route24_Text_ShanePostBattle, MSGBOX_AUTOCLOSE
	end

Route24_EventScript_Rocket::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE_24_STATE, 0, Route24_EventScript_RocketAfterwards
	msgbox Route24_Text_Congratulations, MSGBOX_DEFAULT
	goto Route24_EventScript_GiveNugget
	end

Route24_EventScript_RocketTriggerLeft::
	lockall
	applymovement LOCALID_ROUTE24_ROCKET, Route24_Movement_RocketApproach
	waitmovement 0
	goto Route24_EventScript_RocketTriggerRight
	end

Route24_EventScript_RocketTriggerRight::
	lockall
	applymovement LOCALID_ROUTE24_ROCKET, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Route24_Text_Congratulations, MSGBOX_DEFAULT
	goto Route24_EventScript_GiveNugget
	end

Route24_EventScript_GiveNugget::
	setvar VAR_ROUTE_24_STATE, 1
	giveitem ITEM_NUGGET
	msgbox Route24_Text_JoinTeamRocket, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Route24_EventScript_SaidYes
	call_if_eq VAR_RESULT, NO, Route24_EventScript_SaidNo
	releaseall
	end

Route24_EventScript_SaidYes::
	msgbox Route24_Text_SaidYes, MSGBOX_DEFAULT
	return

Route24_EventScript_SaidNo::
	msgbox Route24_Text_SaidNo, MSGBOX_DEFAULT
	return

Route24_EventScript_RocketAfterwards::
	msgbox Route24_Text_RocketAfterwards, MSGBOX_DEFAULT
	release
	end

Route24_Movement_RocketApproach:
	walk_left
	step_end

Route24_Text_Congratulations:
	.string "Congratulations!\n"
	.string "You beat our five…\p"
	.string "Oh. Right. They all went home.\p"
	.string "Here. Have a NUGGET anyway.$"

Route24_Text_JoinTeamRocket:
	.string "By the way, how would you like to join\n"
	.string "TEAM ROCKET?$"

Route24_Text_SaidNo:
	.string "…No? That's okay.\n"
	.string "You're the first to let me finish.$"

Route24_Text_SaidYes:
	.string "…Really?\p"
	.string "I don't know what to say. Nobody has\n"
	.string "ever said yes.\p"
	.string "I don't have the forms.\n"
	.string "I don't think there are forms.\p"
	.string "Keep the NUGGET, kid. Go home.$"

Route24_Text_RocketAfterwards:
	.string "The BOSS said, “Hold the bridge until I\n"
	.string "send word.”\p"
	.string "That was before he left.\p"
	.string "It's a nice bridge, though.$"

Route24_EventScript_ItemTM45::
	finditem ITEM_TM_ATTRACT
	end
