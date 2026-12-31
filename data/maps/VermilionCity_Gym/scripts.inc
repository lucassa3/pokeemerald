@ Vermilion Gym, ported from FireRed (porting/): two switches hidden in trash cans open Lt. Surge's electric locks
@ (SetVermilionTrashCans in src/field_specials.c). The Thunder Badge is FLAG_KANTO_BADGE03_GET.
.set FOUND_FIRST_SWITCH, FLAG_TEMP_1
.set SWITCH1_ID,         VAR_0x8004
.set SWITCH2_ID,         VAR_0x8005
.set TRASH_CAN_ID,       VAR_0x8008

VermilionCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VermilionCity_Gym_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_Gym_OnTransition
	.byte 0

VermilionCity_Gym_OnLoad::
	call_if_set FOUND_FIRST_SWITCH, VermilionCity_Gym_EventScript_SetOneBeamOff
	call_if_set FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES, VermilionCity_Gym_EventScript_SetBeamsOff
	end

VermilionCity_Gym_EventScript_SetOneBeamOff::
	setmetatile 3, 6, METATILE_FrlgVermilionGym_Beam_Node_TopLeft_HalfOn, 1
	setmetatile 4, 6, METATILE_FrlgVermilionGym_Beam_Node_TopLeft_Edge_HalfOn, 1
	setmetatile 5, 6, METATILE_FrlgVermilionGym_Beam_MidTop_HalfOn, 1
	setmetatile 6, 6, METATILE_FrlgVermilionGym_Beam_Node_TopRight_Edge_HalfOn, 1
	setmetatile 7, 6, METATILE_FrlgVermilionGym_Beam_Node_TopRight_HalfOn, 1
	setmetatile 3, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomLeft_HalfOn, 1
	setmetatile 4, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomLeft_Edge_HalfOn, 1
	setmetatile 5, 7, METATILE_FrlgVermilionGym_Beam_MidBottom_HalfOn, 1
	setmetatile 6, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomRight_Edge_HalfOn, 1
	setmetatile 7, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomRight_HalfOn, 1
	return

VermilionCity_Gym_EventScript_SetBeamsOff::
	setmetatile 3, 6, METATILE_FrlgVermilionGym_Beam_Node_TopLeft_Off, 1
	setmetatile 4, 6, METATILE_FrlgVermilionGym_Beam_Node_TopLeft_Edge_Off, 0
	setmetatile 5, 6, METATILE_FrlgVermilionGym_Floor, 0
	setmetatile 6, 6, METATILE_FrlgVermilionGym_Beam_Node_TopRight_Edge_Off, 0
	setmetatile 7, 6, METATILE_FrlgVermilionGym_Beam_Node_TopRight_Off, 1
	setmetatile 3, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomLeft_Off, 1
	setmetatile 4, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomLeft_Edge_Off, 0
	setmetatile 5, 7, METATILE_FrlgVermilionGym_Floor, 0
	setmetatile 6, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomRight_Edge_Off, 0
	setmetatile 7, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomRight_Off, 1
	return

VermilionCity_Gym_OnTransition::
	call VermilionCity_Gym_EventScript_InitTrashCans
	end

VermilionCity_Gym_EventScript_InitTrashCans::
	goto_if_set FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES, VermilionCity_Gym_EventScript_TrashCansReady
	special SetVermilionTrashCans
	copyvar VAR_TEMP_0, SWITCH1_ID
	copyvar VAR_TEMP_1, SWITCH2_ID
VermilionCity_Gym_EventScript_TrashCansReady::
	return

VermilionCity_Gym_EventScript_TrashCan1::
	lockall
	setvar TRASH_CAN_ID, 1
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan2::
	lockall
	setvar TRASH_CAN_ID, 2
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan3::
	lockall
	setvar TRASH_CAN_ID, 3
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan4::
	lockall
	setvar TRASH_CAN_ID, 4
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan5::
	lockall
	setvar TRASH_CAN_ID, 5
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan6::
	lockall
	setvar TRASH_CAN_ID, 6
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan7::
	lockall
	setvar TRASH_CAN_ID, 7
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan8::
	lockall
	setvar TRASH_CAN_ID, 8
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan9::
	lockall
	setvar TRASH_CAN_ID, 9
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan10::
	lockall
	setvar TRASH_CAN_ID, 10
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan11::
	lockall
	setvar TRASH_CAN_ID, 11
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan12::
	lockall
	setvar TRASH_CAN_ID, 12
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan13::
	lockall
	setvar TRASH_CAN_ID, 13
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan14::
	lockall
	setvar TRASH_CAN_ID, 14
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan15::
	lockall
	setvar TRASH_CAN_ID, 15
	goto VermilionCity_Gym_EventScript_TrashCan
	end

VermilionCity_Gym_EventScript_TrashCan::
	copyvar SWITCH1_ID, VAR_TEMP_0
	copyvar SWITCH2_ID, VAR_TEMP_1
	goto_if_set FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES, VermilionCity_Gym_EventScript_LocksAlreadyOpen
	goto_if_set FOUND_FIRST_SWITCH, VermilionCity_Gym_EventScript_TrySwitchTwo
	goto_if_eq SWITCH1_ID, TRASH_CAN_ID, VermilionCity_Gym_EventScript_FoundSwitchOne
	msgbox VermilionCity_Gym_Text_NopeOnlyTrashHere, MSGBOX_DEFAULT
	releaseall
	end

VermilionCity_Gym_EventScript_FoundSwitchOne::
	msgbox VermilionCity_Gym_Text_SwitchUnderTrashFirstLockOpened, MSGBOX_DEFAULT
	playse SE_PIN
	waitse
	call VermilionCity_Gym_EventScript_SetOneBeamOff
	special DrawWholeMapView
	setflag FOUND_FIRST_SWITCH
	releaseall
	end

VermilionCity_Gym_EventScript_TrySwitchTwo::
	goto_if_eq SWITCH2_ID, TRASH_CAN_ID, VermilionCity_Gym_EventScript_FoundSwitchTwo
	msgbox VermilionCity_Gym_Text_OnlyTrashLocksWereReset, MSGBOX_DEFAULT
	clearflag FOUND_FIRST_SWITCH
	special SetVermilionTrashCans
	copyvar VAR_TEMP_0, SWITCH1_ID
	copyvar VAR_TEMP_1, SWITCH2_ID
	call VermilionCity_Gym_EventScript_SetBeamsOn
	special DrawWholeMapView
	releaseall
	end

VermilionCity_Gym_EventScript_FoundSwitchTwo::
	msgbox VermilionCity_Gym_Text_SecondLockOpened, MSGBOX_DEFAULT
	closemessage
	call VermilionCity_Gym_EventScript_SetBeamsOff
	special DrawWholeMapView
	playse SE_UNLOCK
	waitse
	setflag FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES
	releaseall
	end

VermilionCity_Gym_EventScript_LocksAlreadyOpen::
	msgbox VermilionCity_Gym_Text_NopeOnlyTrashHere, MSGBOX_DEFAULT
	releaseall
	end

VermilionCity_Gym_EventScript_SetBeamsOn::
	setmetatile 3, 6, METATILE_FrlgVermilionGym_Beam_Node_TopLeft_On, 1
	setmetatile 4, 6, METATILE_FrlgVermilionGym_Beam_Node_TopLeft_Edge_On, 1
	setmetatile 5, 6, METATILE_FrlgVermilionGym_Beam_MidTop, 1
	setmetatile 6, 6, METATILE_FrlgVermilionGym_Beam_Node_TopRight_Edge_On, 1
	setmetatile 7, 6, METATILE_FrlgVermilionGym_Beam_Node_TopRight_On, 1
	setmetatile 3, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomLeft_On, 1
	setmetatile 4, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomLeft_Edge_On, 1
	setmetatile 5, 7, METATILE_FrlgVermilionGym_Beam_MidBottom, 1
	setmetatile 6, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomRight_Edge_On, 1
	setmetatile 7, 7, METATILE_FrlgVermilionGym_Beam_Node_BottomRight_On, 1
	return

VermilionCity_Gym_EventScript_LtSurge::
	trainerbattle_single TRAINER_LEADER_LT_SURGE, VermilionCity_Gym_Text_LtSurgeIntro, VermilionCity_Gym_Text_LtSurgeDefeat, VermilionCity_Gym_EventScript_DefeatedLtSurge, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_GIFT_FROM_LT_SURGE, VermilionCity_Gym_EventScript_GiveGift
	msgbox VermilionCity_Gym_Text_LtSurgePostBattle, MSGBOX_DEFAULT
	release
	end

VermilionCity_Gym_EventScript_DefeatedLtSurge::
	message VermilionCity_Gym_Text_ReceivedThunderBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox VermilionCity_Gym_Text_ExplainThunderBadge, MSGBOX_DEFAULT
	setflag FLAG_KANTO_BADGE03_GET
	settrainerflag TRAINER_SAILOR_DWAYNE
	settrainerflag TRAINER_ENGINEER_BAILY
	settrainerflag TRAINER_GENTLEMAN_TUCKER
	msgbox VermilionCity_Gym_Text_SomebodyKnowWhereYouAre, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, VermilionCity_Gym_EventScript_SomebodyKnows
	call_if_eq VAR_RESULT, NO, VermilionCity_Gym_EventScript_NobodyKnows
	msgbox VermilionCity_Gym_Text_WhoToTell, MSGBOX_DEFAULT
	goto VermilionCity_Gym_EventScript_GiveGift
	end

VermilionCity_Gym_EventScript_SomebodyKnows::
	msgbox VermilionCity_Gym_Text_SomebodyKnows, MSGBOX_DEFAULT
	return

VermilionCity_Gym_EventScript_NobodyKnows::
	msgbox VermilionCity_Gym_Text_NobodyKnows, MSGBOX_DEFAULT
	return

VermilionCity_Gym_EventScript_GiveGift::
	msgbox VermilionCity_Gym_Text_TakeThis, MSGBOX_DEFAULT
	giveitem ITEM_LIGHT_BALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GIFT_FROM_LT_SURGE
	msgbox VermilionCity_Gym_Text_ExplainGift, MSGBOX_DEFAULT
	release
	end

VermilionCity_Gym_EventScript_Dwayne::
	trainerbattle_single TRAINER_SAILOR_DWAYNE, VermilionCity_Gym_Text_DwayneIntro, VermilionCity_Gym_Text_DwayneDefeat
	msgbox VermilionCity_Gym_Text_DwaynePostBattle, MSGBOX_AUTOCLOSE
	end

VermilionCity_Gym_EventScript_Baily::
	trainerbattle_single TRAINER_ENGINEER_BAILY, VermilionCity_Gym_Text_BailyIntro, VermilionCity_Gym_Text_BailyDefeat
	msgbox VermilionCity_Gym_Text_BailyPostBattle, MSGBOX_AUTOCLOSE
	end

VermilionCity_Gym_EventScript_Tucker::
	trainerbattle_single TRAINER_GENTLEMAN_TUCKER, VermilionCity_Gym_Text_TuckerIntro, VermilionCity_Gym_Text_TuckerDefeat
	msgbox VermilionCity_Gym_Text_TuckerPostBattle, MSGBOX_AUTOCLOSE
	end

VermilionCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE03_GET, VermilionCity_Gym_EventScript_GymGuyPostVictory
	msgbox VermilionCity_Gym_Text_GymGuyAdvice, MSGBOX_DEFAULT
	release
	end

VermilionCity_Gym_EventScript_GymGuyPostVictory::
	msgbox VermilionCity_Gym_Text_GymGuyPostVictory, MSGBOX_DEFAULT
	release
	end

VermilionCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE03_GET, VermilionCity_Gym_EventScript_GymStatuePostVictory
	msgbox VermilionCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

VermilionCity_Gym_EventScript_GymStatuePostVictory::
	msgbox VermilionCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

VermilionCity_Gym_Text_LtSurgeIntro:
	.string "Hey, kid! What do you think you're\n"
	.string "doing here?\p"
	.string "You won't live long in combat!\n"
	.string "Not with your puny power!\p"
	.string "I tell you, kid, electric POKéMON\n"
	.string "saved me during the war!\p"
	.string "They zapped my enemies into\n"
	.string "paralysis!\p"
	.string "The same as I'll do to you!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

VermilionCity_Gym_Text_LtSurgeDefeat:
	.string "Now that's a shocker!\p"
	.string "You're the real deal, kid!\p"
	.string "Fine, then, take the THUNDERBADGE!$"

VermilionCity_Gym_Text_ReceivedThunderBadge:
	.string "{PLAYER} received the THUNDERBADGE\n"
	.string "from LT. SURGE.$"

VermilionCity_Gym_Text_ExplainThunderBadge:
	.string "That THUNDERBADGE proves that you can\n"
	.string "take a jolt and stay on your feet, kid!$"

VermilionCity_Gym_Text_SomebodyKnowWhereYouAre:
	.string "SURGE: Hey, kid! Before you go, I've got\n"
	.string "one question for you! Does somebody\l"
	.string "back home know where you are?$"

VermilionCity_Gym_Text_SomebodyKnows:
	.string "Good! Then you're not lost, kid! You're\n"
	.string "just a long way from home!$"

VermilionCity_Gym_Text_NobodyKnows:
	.string "What? Then call somebody and tell them!\n"
	.string "That's an order!$"

VermilionCity_Gym_Text_WhoToTell:
	.string "I ask everyone who comes through here!\n"
	.string "In the war, that was the very first\l"
	.string "thing they had us write down: who to\l"
	.string "tell back home if anything happened to\l"
	.string "us!$"

VermilionCity_Gym_Text_TakeThis:
	.string "You're special, kid!\n"
	.string "Take this!$"

VermilionCity_Gym_Text_ExplainGift:
	.string "That's a LIGHT BALL, kid! It belonged\n"
	.string "to a PIKACHU in my old unit. The little\l"
	.string "guy outranked me!\p"
	.string "Let a PIKACHU hold it, and its SP. ATK\n"
	.string "doubles! It won't do a thing for\l"
	.string "anybody else!$"

VermilionCity_Gym_Text_LtSurgePostBattle:
	.string "A little word of advice, kid!\p"
	.string "Electricity is sure powerful!\p"
	.string "But, it's useless against GROUND-\n"
	.string "type POKéMON!\p"
	.string "…And call home once in a while!$"

VermilionCity_Gym_Text_TuckerIntro:
	.string "When I was in the Army, LT. SURGE\n"
	.string "was my strict CO.\p"
	.string "He was a hard taskmaster.$"

VermilionCity_Gym_Text_TuckerDefeat:
	.string "Stop!\n"
	.string "You're very good!$"

VermilionCity_Gym_Text_TuckerPostBattle:
	.string "It's not easy opening that door.\p"
	.string "LT. SURGE was always famous for\n"
	.string "his cautious nature in the Army.\p"
	.string "He never left anyone behind,\n"
	.string "either.$"

VermilionCity_Gym_Text_BailyIntro:
	.string "I'm a lightweight, but I'm good\n"
	.string "with electricity!\p"
	.string "That's why I joined this GYM.$"

VermilionCity_Gym_Text_BailyDefeat:
	.string "Fried!$"

VermilionCity_Gym_Text_BailyPostBattle:
	.string "Okay, I'll talk!\p"
	.string "LT. SURGE said he hid door switches\n"
	.string "inside something.\p"
	.string "…Something smelly.$"

VermilionCity_Gym_Text_DwayneIntro:
	.string "This is no place for kids!\n"
	.string "Not even if you're good!$"

VermilionCity_Gym_Text_DwayneDefeat:
	.string "Wow!\n"
	.string "Surprised me!$"

VermilionCity_Gym_Text_DwaynePostBattle:
	.string "LT. SURGE installed the traps in\n"
	.string "the GYM himself.\p"
	.string "He set up double locks everywhere.\n"
	.string "Let me give you a hint.\p"
	.string "When you open the first lock, the\n"
	.string "second lock is right next to it.$"

VermilionCity_Gym_Text_GymGuyAdvice:
	.string "Yo! CHAMPION from HOENN!\p"
	.string "LT. SURGE has a nickname. People refer\n"
	.string "to him as the Lightning American! He's\l"
	.string "an expert on electric POKéMON.\p"
	.string "FLYING- and WATER-type POKéMON match\n"
	.string "poorly against the ELECTRIC type.\l"
	.string "Beware of paralysis, too!\p"
	.string "LT. SURGE is very cautious, so he's\n"
	.string "locked himself in. It won't be easy\l"
	.string "getting to him!$"

VermilionCity_Gym_Text_GymGuyPostVictory:
	.string "Whew!\n"
	.string "That match was electric!$"

VermilionCity_Gym_Text_GymStatue:
	.string "VERMILION POKéMON GYM\n"
	.string "LEADER: LT. SURGE\p"
	.string "WINNING TRAINERS:\n"
	.string "BLUE, RED$"

VermilionCity_Gym_Text_GymStatuePlayerWon:
	.string "VERMILION POKéMON GYM\n"
	.string "LEADER: LT. SURGE\p"
	.string "WINNING TRAINERS:\n"
	.string "BLUE, RED, {PLAYER}$"

VermilionCity_Gym_Text_NopeOnlyTrashHere:
	.string "Nope!\n"
	.string "There's only trash here.$"

VermilionCity_Gym_Text_SwitchUnderTrashFirstLockOpened:
	.string "Hey! There's a switch under the\n"
	.string "trash! Turn it on!\p"
	.string "The first electric lock opened!$"

VermilionCity_Gym_Text_SecondLockOpened:
	.string "The second electric lock opened!\n"
	.string "The motorized door opened!$"

VermilionCity_Gym_Text_OnlyTrashLocksWereReset:
	.string "Nope!\n"
	.string "There's only trash here.\p"
	.string "Hey!\n"
	.string "The electric locks were reset!$"
