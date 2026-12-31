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
	.string "What? You?\n"
	.string "I'm more than good enough for you!\p"
	.string "MISTY won't have to be bothered.$"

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
	.string "You know, you never answered me!\n"
	.string "What's your approach?\p"
	.string "…I asked RED that, too.\n"
	.string "He just looked at me!\p"
	.string "It drove me up the wall!\p"
	.string "…I've thought about it more than any\n"
	.string "answer I ever got.\p"
	.string "Maybe it's not something you say.\n"
	.string "Maybe you just show up with your\l"
	.string "POKéMON, and there it is.\p"
	.string "Yours was pretty good, by the way.$"

CeruleanCity_Gym_Text_WhichOne:
	.string "And one more thing! I dived for these\n"
	.string "myself, off the SEAFOAM ISLANDS.\p"
	.string "CAPT. STERN collects them, too. He only\n"
	.string "ever lets people have one, so I'm being\l"
	.string "just as mean.\p"
	.string "Which one do you want?$"

CeruleanCity_Gym_Text_ExplainGift:
	.string "That's for a CLAMPERL! With the TOOTH,\n"
	.string "its SP. ATK doubles. With the SCALE,\l"
	.string "it's the SP. DEF.\p"
	.string "I'm keeping the other one. I'm not\n"
	.string "THAT nice.$"

CeruleanCity_Gym_Text_MistyPostBattle:
	.string "I walk out to the cape sometimes, up\n"
	.string "past ROUTE 25.\p"
	.string "It's a good place to think.\p"
	.string "…What? I'm allowed to think!$"

CeruleanCity_Gym_Text_MistyToPewter:
	.string "Off to see BROCK? Then don't take\n"
	.string "ROUTE 4! The ledges only let you jump\l"
	.string "this way.\p"
	.string "Go back to VERMILION. DIGLETT's CAVE\n"
	.string "is on ROUTE 11, and it comes out by\l"
	.string "PEWTER.\p"
	.string "You'll need CUT for the last bit.\p"
	.string "…He'll tell you he never laughs. Don't\n"
	.string "believe him.$"

CeruleanCity_Gym_EventScript_MistyToPewter::
	msgbox CeruleanCity_Gym_Text_MistyToPewter, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_Text_MistyLights:
	.string "MISTY: The lights came on, and every\n"
	.string "POKéMON in the street turned around\l"
	.string "and went home. Just like that!\p"
	.string "My STARMIE wouldn't look at me all\n"
	.string "evening. I think it was embarrassed.\p"
	.string "I don't know what you said in there.\p"
	.string "…You're not going to tell me, are you?\n"
	.string "You two are exactly alike.$"

CeruleanCity_Gym_EventScript_MistyLights::
	msgbox CeruleanCity_Gym_Text_MistyLights, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Gym_Text_GiftLater:
	.string "Take your time. They've been on the\n"
	.string "bottom of the sea for ages. They can\l"
	.string "wait.$"

CeruleanCity_Gym_EventScript_ChooseScale::
	setvar VAR_0x8009, ITEM_DEEP_SEA_SCALE
	return

CeruleanCity_Gym_EventScript_GiftLater::
	msgbox CeruleanCity_Gym_Text_GiftLater, MSGBOX_DEFAULT
	release
	end
