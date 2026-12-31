@ CeruleanCity_Gym, ported from FireRed (porting/)
CeruleanCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_Gym_OnTransition
	.byte 0

CeruleanCity_Gym_OnTransition:
	call_if_eq VAR_CERULEAN_CAVE_STATE, 1, CeruleanCity_Gym_EventScript_MistyIsOut
	call_if_eq VAR_CERULEAN_CAVE_STATE, 2, CeruleanCity_Gym_EventScript_MistyIsOut
	end

CeruleanCity_Gym_EventScript_MistyIsOut::
	setflag FLAG_TEMP_10
	return

CeruleanCity_Gym_EventScript_Diana::
	trainerbattle_single TRAINER_PICNICKER_DIANA, CeruleanCity_Gym_Text_DianaIntro, CeruleanCity_Gym_Text_DianaDefeat
	msgbox CeruleanCity_Gym_Text_DianaPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_Luis::
	trainerbattle_single TRAINER_SWIMMER_MALE_LUIS, CeruleanCity_Gym_Text_LuisIntro, CeruleanCity_Gym_Text_LuisDefeat
	msgbox CeruleanCity_Gym_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE02_GET, CeruleanCity_Gym_EventScript_GymGuyPostVictory
	msgbox CeruleanCity_Gym_Text_GymGuyAdvice, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_EventScript_GymGuyPostVictory::
	msgbox CeruleanCity_Gym_Text_WeMakePrettyGoodTeam, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE02_GET, CeruleanCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeruleanCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

CeruleanCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeruleanCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

CeruleanCity_Gym_Text_MistyIntro:
	.string "Hi, you're a new face!\p"
	.string "Only those TRAINERS who have a\n"
	.string "policy about POKéMON can turn pro.\p"
	.string "What is your approach when you\n"
	.string "catch and train POKéMON?\p"
	.string "My policy is an all-out offensive\n"
	.string "with WATER-type POKéMON!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeruleanCity_Gym_Text_MistyDefeat:
	.string "Wow!\n"
	.string "You're too much!\p"
	.string "All right!\p"
	.string "You can have the CASCADEBADGE to\n"
	.string "show you beat me.$"

CeruleanCity_Gym_Text_DianaIntro:
	.string "What, you? I'm more than good enough\n"
	.string "for you! MISTY won't even have to get\l"
	.string "out of the pool!$"

CeruleanCity_Gym_Text_DianaDefeat:
	.string "You overwhelmed me!$"

CeruleanCity_Gym_Text_DianaPostBattle:
	.string "You have to face other TRAINERS\n"
	.string "to see how good you really are.$"

CeruleanCity_Gym_Text_LuisIntro:
	.string "Splash!\p"
	.string "I'm first up!\n"
	.string "Let's do it!$"

CeruleanCity_Gym_Text_LuisDefeat:
	.string "That can't be!$"

CeruleanCity_Gym_Text_LuisPostBattle:
	.string "MISTY is a TRAINER who's going to\n"
	.string "keep improving.\p"
	.string "She won't lose to someone like you!$"

CeruleanCity_Gym_Text_GymGuyAdvice:
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "Let me give you some advice!\p"
	.string "The LEADER, MISTY, is a pro who\n"
	.string "uses WATER-type POKéMON.\p"
	.string "You can drain all their water with\n"
	.string "GRASS-type POKéMON.\p"
	.string "Or, you might use ELECTRIC-type\n"
	.string "POKéMON and zap them!$"

CeruleanCity_Gym_Text_WeMakePrettyGoodTeam:
	.string "You beat MISTY!\n"
	.string "See, what'd I tell ya?\p"
	.string "You and me, kid, we make a pretty\n"
	.string "darn-good team!$"

CeruleanCity_Gym_Text_GymStatue:
	.string "CERULEAN POKéMON GYM\n"
	.string "LEADER: MISTY\p"
	.string "WINNING TRAINERS:\n"
	.string "BLUE, RED$"

CeruleanCity_Gym_Text_GymStatuePlayerWon:
	.string "CERULEAN POKéMON GYM\n"
	.string "LEADER: MISTY\p"
	.string "WINNING TRAINERS:\n"
	.string "BLUE, RED, {PLAYER}$"

CeruleanCity_Gym_EventScript_Misty::
	trainerbattle_single TRAINER_LEADER_MISTY, CeruleanCity_Gym_Text_MistyIntro, CeruleanCity_Gym_Text_MistyDefeat, CeruleanCity_Gym_EventScript_MistyDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_GIFT_FROM_MISTY, CeruleanCity_Gym_EventScript_GiveGift
	goto_if_unset FLAG_KANTO_BADGE01_GET, CeruleanCity_Gym_EventScript_MistyToPewter
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 3, CeruleanCity_Gym_EventScript_MistyLights
	msgbox CeruleanCity_Gym_Text_MistyPostBattle, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_EventScript_MistyDefeated::
	message CeruleanCity_Gym_Text_ReceivedCascadeBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_KANTO_BADGE02_GET
	settrainerflag TRAINER_SWIMMER_MALE_LUIS
	settrainerflag TRAINER_PICNICKER_DIANA
	msgbox CeruleanCity_Gym_Text_IAskedRedThatToo, MSGBOX_DEFAULT
	goto CeruleanCity_Gym_EventScript_GiveGift
	end

CeruleanCity_Gym_EventScript_GiveGift::
	message CeruleanCity_Gym_Text_WhichOne
	waitmessage
	multichoice 0, 0, MULTI_STERN_DEEPSEA, FALSE
	goto_if_ge VAR_RESULT, 2, CeruleanCity_Gym_EventScript_GiftLater
	setvar VAR_0x8009, ITEM_DEEP_SEA_TOOTH
	call_if_eq VAR_RESULT, 1, CeruleanCity_Gym_EventScript_ChooseScale
	giveitem VAR_0x8009
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GIFT_FROM_MISTY
	msgbox CeruleanCity_Gym_Text_ExplainGift, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_Text_ReceivedCascadeBadge:
	.string "{PLAYER} received the CASCADEBADGE\n"
	.string "from MISTY.$"

CeruleanCity_Gym_Text_IAskedRedThatToo:
	.string "You know, you never answered my\n"
	.string "question! What's your approach when\l"
	.string "you catch and train POKéMON?\p"
	.string "…I once asked RED the same thing, and\n"
	.string "he just stared at me! It drove me up the\l"
	.string "wall!\p"
	.string "But I've thought about it a lot since\n"
	.string "then. Maybe it isn't something that\l"
	.string "you can explain. Maybe you just have to\l"
	.string "show people by battling with your\l"
	.string "POKéMON!\p"
	.string "And you showed me a pretty good answer,\n"
	.string "by the way!$"

CeruleanCity_Gym_Text_WhichOne:
	.string "Oh, and one more thing! I dived for\n"
	.string "these myself, off the SEAFOAM ISLANDS.\p"
	.string "CAPT. STERN collects them, too, and he\n"
	.string "only ever lets people have one. So I'm\l"
	.string "going to be just as mean about it as he\l"
	.string "is!\p"
	.string "Which one do you want?$"

CeruleanCity_Gym_Text_ExplainGift:
	.string "That's for a CLAMPERL! It doubles its\n"
	.string "SP. ATK if it holds the TOOTH, and its SP.\l"
	.string "DEF if it holds the SCALE.\p"
	.string "I'm keeping the other one for myself,\n"
	.string "because I'm not THAT nice!$"

CeruleanCity_Gym_Text_MistyPostBattle:
	.string "Sometimes I walk out to the cape, up\n"
	.string "past ROUTE 25, because it's a good\l"
	.string "place to think.\p"
	.string "…Why are you looking at me like that?\n"
	.string "I'm allowed to think, too, you know!$"

CeruleanCity_Gym_Text_MistyToPewter:
	.string "Are you going to see BROCK next? Then\n"
	.string "don't take ROUTE 4, because you can\l"
	.string "only jump down the ledges in this\l"
	.string "direction!\p"
	.string "You should go back to VERMILION\n"
	.string "instead. There's a cave called\l"
	.string "DIGLETT'S CAVE on ROUTE 11, and it\l"
	.string "goes all the way to PEWTER! You'll need\l"
	.string "CUT for the last part, though.\p"
	.string "…Oh, and BROCK's going to tell you that\n"
	.string "he never laughs. Don't you believe him!$"

CeruleanCity_Gym_EventScript_MistyToPewter::
	msgbox CeruleanCity_Gym_Text_MistyToPewter, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_Text_MistyLights:
	.string "MISTY: The lights came back on, and\n"
	.string "every POKéMON in the street just\l"
	.string "turned around and went home, as if\l"
	.string "nothing had happened!\p"
	.string "My STARMIE wouldn't even look at me all\n"
	.string "evening. I think that it was\l"
	.string "embarrassed!\p"
	.string "So, what did you do in that cave?\n"
	.string "…You're not going to tell me, are you?\l"
	.string "You and RED are exactly alike!$"

CeruleanCity_Gym_EventScript_MistyLights::
	msgbox CeruleanCity_Gym_Text_MistyLights, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_Text_GiftLater:
	.string "You can take your time. They were lying\n"
	.string "on the bottom of the sea for ages, so\l"
	.string "they can wait a little longer!$"

CeruleanCity_Gym_EventScript_ChooseScale::
	setvar VAR_0x8009, ITEM_DEEP_SEA_SCALE
	return

CeruleanCity_Gym_EventScript_GiftLater::
	msgbox CeruleanCity_Gym_Text_GiftLater, MSGBOX_DEFAULT
	release
	end
