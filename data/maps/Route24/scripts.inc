@ Route24, ported from FireRed (porting/)
Route24_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route24_OnTransition
	.byte 0

Route24_OnTransition:
	call_if_lt VAR_CERULEAN_CAVE_STATE, 4, Route24_EventScript_HideTheFive
	end

Route24_EventScript_HideTheFive::
	setflag FLAG_TEMP_10
	return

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
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 4, Route24_EventScript_SixTrainers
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

Route24_Text_EthanIntro:
	.string "I'm number five! They asked for\n"
	.string "volunteers, and I ran all the way.$"

Route24_Text_EthanDefeat:
	.string "I'm the last! …Of the first five.$"

Route24_Text_EthanPostBattle:
	.string "He measured the bridge. He says that we\n"
	.string "have to stand exactly this far apart.\l"
	.string "He's got a string.$"

Route24_EventScript_Ethan::
	trainerbattle_single TRAINER_CAMPER_ETHAN, Route24_Text_EthanIntro, Route24_Text_EthanDefeat
	msgbox Route24_Text_EthanPostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_ReliIntro:
	.string "Number four! I was here last year. I was\n"
	.string "number four then, too!$"

Route24_Text_ReliDefeat:
	.string "Four is a good number.$"

Route24_Text_ReliPostBattle:
	.string "Nobody's trying to recruit anybody\n"
	.string "this time. I asked. He said, “Into\l"
	.string "what?”$"

Route24_EventScript_Reli::
	trainerbattle_single TRAINER_LASS_RELI, Route24_Text_ReliIntro, Route24_Text_ReliDefeat
	msgbox Route24_Text_ReliPostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_TimmyIntro:
	.string "Number three! Last year I didn't know\n"
	.string "who we were working for.$"

Route24_Text_TimmyDefeat:
	.string "I still had fun, though!$"

Route24_Text_TimmyPostBattle:
	.string "He came to my house to say sorry. My mom\n"
	.string "made him stay for lunch.$"

Route24_EventScript_Timmy::
	trainerbattle_single TRAINER_YOUNGSTER_TIMMY, Route24_Text_TimmyIntro, Route24_Text_TimmyDefeat
	msgbox Route24_Text_TimmyPostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_AliIntro:
	.string "Number two! You've got to beat all of\n"
	.string "us in a row, or it doesn't count!$"

Route24_Text_AliDefeat:
	.string "You counted!$"

Route24_Text_AliPostBattle:
	.string "I like it better without the hats.$"

Route24_EventScript_Ali::
	trainerbattle_single TRAINER_LASS_ALI, Route24_Text_AliIntro, Route24_Text_AliDefeat
	msgbox Route24_Text_AliPostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_CaleIntro:
	.string "Welcome back to NUGGET BRIDGE! I'm\n"
	.string "number one! That means that I go first!$"

Route24_Text_CaleDefeat:
	.string "That means that I lost first.$"

Route24_Text_CalePostBattle:
	.string "Go on! He's been practicing his speech\n"
	.string "since six o'clock.$"

Route24_EventScript_Cale::
	trainerbattle_single TRAINER_BUG_CATCHER_CALE, Route24_Text_CaleIntro, Route24_Text_CaleDefeat
	msgbox Route24_Text_CalePostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_SixTrainers:
	.string "Step right up! Beat us SIX TRAINERS,\n"
	.string "and win a fabulous prize!\p"
	.string "It used to be five. I count now. I've\n"
	.string "never counted before!\p"
	.string "Off you go. Start at the far end. It's\n"
	.string "better in order.$"

Route24_Text_SixthIntro:
	.string "Congratulations! You beat our five\n"
	.string "TRAINERS!\p"
	.string "And here's the SIXTH. It's me! No\n"
	.string "uniform. No forms. Just a battle!$"

Route24_Text_SixthDefeat:
	.string "That was wonderful!$"

Route24_Text_SixthPrize:
	.string "And now, your FABULOUS PRIZE!\p"
	.string "There's one from each of us. We had a\n"
	.string "collection.$"

Route24_Text_SixthAfter:
	.string "The BOSS came over the bridge last\n"
	.string "week. He stopped, and he looked at me.\p"
	.string "He said, “I never sent word, did I?”\p"
	.string "I said that it was all right. It's a nice\n"
	.string "bridge.$"

Route24_EventScript_SixTrainers::
	goto_if_not_defeated TRAINER_CAMPER_ETHAN, Route24_EventScript_SixTrainersNotYet
	goto_if_not_defeated TRAINER_LASS_RELI, Route24_EventScript_SixTrainersNotYet
	goto_if_not_defeated TRAINER_YOUNGSTER_TIMMY, Route24_EventScript_SixTrainersNotYet
	goto_if_not_defeated TRAINER_LASS_ALI, Route24_EventScript_SixTrainersNotYet
	goto_if_not_defeated TRAINER_BUG_CATCHER_CALE, Route24_EventScript_SixTrainersNotYet
	goto_if_set FLAG_RECEIVED_SIX_NUGGETS, Route24_EventScript_SixthAfter
	goto_if_defeated TRAINER_NUGGET_BRIDGE_SIXTH, Route24_EventScript_SixthPrize
	msgbox Route24_Text_SixthIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_NUGGET_BRIDGE_SIXTH, Route24_Text_SixthDefeat
	goto Route24_EventScript_SixthPrize
	end

Route24_EventScript_SixTrainersNotYet::
	msgbox Route24_Text_SixTrainers, MSGBOX_DEFAULT
	release
	end

Route24_EventScript_SixthPrize::
	msgbox Route24_Text_SixthPrize, MSGBOX_DEFAULT
	giveitem ITEM_NUGGET, 6
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SIX_NUGGETS
	goto Route24_EventScript_SixthAfter
	end

Route24_EventScript_SixthAfter::
	msgbox Route24_Text_SixthAfter, MSGBOX_DEFAULT
	release
	end
