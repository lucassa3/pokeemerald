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
	.string "The people on the bridge used to scare\n"
	.string "me, so I always hid here in the grass.\p"
	.string "They all left a while ago, but by then\n"
	.string "I'd gotten to like it here!$"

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
	.string "Congratulations! You beat our five\n"
	.string "contest TRAINERS! …Oh, that's right.\l"
	.string "They all went home.\p"
	.string "Well, you can have a fabulous prize,\n"
	.string "anyway! It's a NUGGET!$"

Route24_Text_JoinTeamRocket:
	.string "By the way, how would you like to join\n"
	.string "TEAM ROCKET?$"

Route24_Text_SaidNo:
	.string "No? Well, that's okay. You're the first\n"
	.string "person who's ever let me finish asking!$"

Route24_Text_SaidYes:
	.string "Really? You would? I don't know what\n"
	.string "to say! Nobody has ever said yes to me\l"
	.string "before!\p"
	.string "I don't think that we even have any\n"
	.string "forms for you to fill in!\p"
	.string "…You know what? Just keep the NUGGET\n"
	.string "and go home, kid. You're much too nice\l"
	.string "to join TEAM ROCKET.$"

Route24_Text_RocketAfterwards:
	.string "The BOSS told me to hold this bridge\n"
	.string "until he sent word. That was before he\l"
	.string "went away, though, so I'm still waiting\l"
	.string "to hear from him.\p"
	.string "It's a really nice bridge, so I don't\n"
	.string "mind that much!$"

Route24_EventScript_ItemTM45::
	finditem ITEM_TM_ATTRACT
	end

Route24_Text_EthanIntro:
	.string "I'm number five! They asked if anybody\n"
	.string "wanted to join in, and I ran here as\l"
	.string "fast as I could!$"

Route24_Text_EthanDefeat:
	.string "I'm the last! …Of the first five.$"

Route24_Text_EthanPostBattle:
	.string "He measured the whole bridge with a\n"
	.string "piece of string so that we'd all be\l"
	.string "standing exactly the same distance\l"
	.string "apart!$"

Route24_EventScript_Ethan::
	trainerbattle_single TRAINER_CAMPER_ETHAN, Route24_Text_EthanIntro, Route24_Text_EthanDefeat
	msgbox Route24_Text_EthanPostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_ReliIntro:
	.string "I'm No. 4! No matter what we do around\n"
	.string "here, I'm always No. 4!$"

Route24_Text_ReliDefeat:
	.string "Four is a good number.$"

Route24_Text_ReliPostBattle:
	.string "Don't worry, nobody's trying to\n"
	.string "recruit people for TEAM ROCKET this\l"
	.string "time! I asked him about it, and he had no\l"
	.string "idea what I was talking about!$"

Route24_EventScript_Reli::
	trainerbattle_single TRAINER_LASS_RELI, Route24_Text_ReliIntro, Route24_Text_ReliDefeat
	msgbox Route24_Text_ReliPostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_TimmyIntro:
	.string "I'm number three! When I did this last\n"
	.string "year, I didn't even know that we were\l"
	.string "working for TEAM ROCKET!$"

Route24_Text_TimmyDefeat:
	.string "I still had fun, though!$"

Route24_Text_TimmyPostBattle:
	.string "That ROCKET came to my house to say\n"
	.string "sorry to me, and my mom made him stay\l"
	.string "for lunch!$"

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
	.string "number one around here, so that means I\l"
	.string "get to go first!$"

Route24_Text_CaleDefeat:
	.string "That means that I lost first.$"

Route24_Text_CalePostBattle:
	.string "You can go on to the next one! He's so\n"
	.string "excited that he's been practicing his\l"
	.string "speech since six o'clock this morning!$"

Route24_EventScript_Cale::
	trainerbattle_single TRAINER_BUG_CATCHER_CALE, Route24_Text_CaleIntro, Route24_Text_CaleDefeat
	msgbox Route24_Text_CalePostBattle, MSGBOX_AUTOCLOSE
	end

Route24_Text_SixTrainers:
	.string "Step right up! Beat us SIX TRAINERS,\n"
	.string "and win a fabulous prize!\p"
	.string "There used to be five of us, but then\n"
	.string "they asked me to join in, too!\p"
	.string "It's best to do it in the right order,\n"
	.string "so please start at the far end of the\l"
	.string "bridge!$"

Route24_Text_SixthIntro:
	.string "Congratulations! You beat our five\n"
	.string "TRAINERS!\p"
	.string "And that means that you've made it to\n"
	.string "the SIXTH one, which is me! I don't\l"
	.string "want you to join anything this time. I\l"
	.string "just want to have a battle!$"

Route24_Text_SixthDefeat:
	.string "That was wonderful!$"

Route24_Text_SixthPrize:
	.string "And now, here's your FABULOUS PRIZE!\p"
	.string "We all put our money together to buy it,\n"
	.string "so there's one from each of us!$"

Route24_Text_SixthAfter:
	.string "The BOSS walked across this bridge last\n"
	.string "week! He stopped and looked at me, and\l"
	.string "he said, “I never sent you word, did I?”\p"
	.string "I told him that it was all right, because\n"
	.string "I'd had a really good time here!$"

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
