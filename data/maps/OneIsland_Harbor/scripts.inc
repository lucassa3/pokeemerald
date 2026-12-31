@ OneIsland_Harbor, ported from FireRed (porting/), one year later
OneIsland_Harbor_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_Harbor_OnTransition
	.byte 0

OneIsland_Harbor_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 2
	goto Sevii_EventScript_Ferry

OneIsland_Harbor_OnTransition::
	setflag FLAG_TEMP_11
	call_if_set FLAG_SEVII_TEAMS_DISBANDED, OneIsland_Harbor_EventScript_PlaceTeams
	end

OneIsland_Harbor_EventScript_PlaceTeams::
	goto_if_set FLAG_RECEIVED_GOLDEN_POOCHYENA, Common_EventScript_NopReturn
	clearflag FLAG_TEMP_11
	return

OneIsland_Harbor_Text_Shelly:
	.string "SHELLY: ARCHIE's going to give the\n"
	.string "submarine back to CAPT. STERN, and then\l"
	.string "we're all going to help him explore the\l"
	.string "bottom of the sea!\p"
	.string "He says that there's room for anybody\n"
	.string "who wants to come along. I'm not\l"
	.string "crying, kiddy! That's just the sea\l"
	.string "breeze!$"

OneIsland_Harbor_EventScript_Shelly::
	msgbox OneIsland_Harbor_Text_Shelly, MSGBOX_NPC
	end

OneIsland_Harbor_Text_Tabitha:
	.string "TABITHA: Hehehe! MAXIE wants to study\n"
	.string "volcanoes from now on, without waking\l"
	.string "anything up inside them this time.\p"
	.string "I told him that he'll need an assistant\n"
	.string "who's good at digging holes!$"

OneIsland_Harbor_EventScript_Tabitha::
	msgbox OneIsland_Harbor_Text_Tabitha, MSGBOX_NPC
	end

OneIsland_Harbor_Text_AquaGrunt:
	.string "CELIO let me use his machine to call my\n"
	.string "mom in HOENN! I hadn't talked to her in\l"
	.string "such a long time!\p"
	.string "She cried a little, and then she asked\n"
	.string "me what I'd like to have for dinner\l"
	.string "when I get home!$"

OneIsland_Harbor_EventScript_AquaGrunt::
	msgbox OneIsland_Harbor_Text_AquaGrunt, MSGBOX_NPC
	end

OneIsland_Harbor_Text_MagmaGrunt:
	.string "MAXIE came around and apologized to\n"
	.string "every single one of us, and he even\l"
	.string "remembered all of our names!\p"
	.string "I'm glad that I came here, even if we\n"
	.string "never did find that stone.$"

OneIsland_Harbor_EventScript_MagmaGrunt::
	msgbox OneIsland_Harbor_Text_MagmaGrunt, MSGBOX_NPC
	end

OneIsland_Harbor_Text_ArchieAsks:
	.string "ARCHIE: {PLAYER}! The ferry doesn't\n"
	.string "leave for a while yet, so how about a\l"
	.string "battle?\p"
	.string "Every time we fought you, we were so\n"
	.string "busy with KYOGRE and GROUDON that I\l"
	.string "never got to enjoy a single one!$"

OneIsland_Harbor_Text_MaxieAsks:
	.string "MAXIE: I told him that it was a childish\n"
	.string "idea. But I must admit that I've also\l"
	.string "wondered how we would do against you\l"
	.string "with nothing to win or lose.$"

OneIsland_Harbor_Text_ArchieDare:
	.string "ARCHIE: Hah! He's been choosing his\n"
	.string "POKéMON since we left LILYCOVE! Come\l"
	.string "on, {PLAYER}, will you take us both on at\l"
	.string "once?$"

OneIsland_Harbor_Text_NoBattle:
	.string "ARCHIE: That's all right! We won't\n"
	.string "leave without having that battle, so\l"
	.string "come back when you feel like it!$"

OneIsland_Harbor_Text_NeedTwo:
	.string "MAXIE: You'll need at least two\n"
	.string "POKéMON that can battle if you want to\l"
	.string "face us both. Please come back when\l"
	.string "they're ready.$"

OneIsland_Harbor_Text_MaxieDefeat:
	.string "MAXIE: So this is what it's like to lose\n"
	.string "and not mind it!$"

OneIsland_Harbor_Text_ArchieDefeat:
	.string "ARCHIE: Hahaha! You beat us both at\n"
	.string "once!$"

OneIsland_Harbor_Text_ArchieAfter:
	.string "ARCHIE: Now that's what a battle\n"
	.string "should feel like! We should have been\l"
	.string "doing this from the start!$"

OneIsland_Harbor_Text_MaxieAfter:
	.string "MAXIE: Humph! We would have done better\n"
	.string "if your SHARPEDO had stopped getting\l"
	.string "in my CAMERUPT's way!\p"
	.string "…But I enjoyed it. Thank you, {PLAYER}.$"

OneIsland_Harbor_Text_ArchiePup:
	.string "ARCHIE: Hold on, {PLAYER}, there's one\n"
	.string "more thing! Both of our teams raised\l"
	.string "POOCHYENA, and it turns out that they\l"
	.string "got along much better than we did,\l"
	.string "because now there's a puppy!$"

OneIsland_Harbor_Text_MaxiePup:
	.string "MAXIE: Its fur came out golden, which is\n"
	.string "neither TEAM AQUA's color nor TEAM\l"
	.string "MAGMA's. We can't agree on which team\l"
	.string "it belongs to, so we would both like you\l"
	.string "to raise it.$"

OneIsland_Harbor_Text_ArchieBye:
	.string "ARCHIE: Take good care of it! And if\n"
	.string "you're ever near the sea in HOENN, come\l"
	.string "and find us!$"

OneIsland_Harbor_Text_MaxieBye:
	.string "MAXIE: You stopped us when nobody else\n"
	.string "could, and I never thanked you for it.\l"
	.string "Goodbye, {PLAYER}.$"

OneIsland_Harbor_Text_Sailed:
	.string "The ferry set off for HOENN with\n"
	.string "everybody on board!$"

OneIsland_Harbor_EventScript_Leaders::
	lockall
	applymovement LOCALID_HARBOR_ARCHIE, Common_Movement_FacePlayer
	applymovement LOCALID_HARBOR_MAXIE, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_defeated TRAINER_SEVII_ARCHIE, OneIsland_Harbor_EventScript_Pup
	msgbox OneIsland_Harbor_Text_ArchieAsks, MSGBOX_DEFAULT
	msgbox OneIsland_Harbor_Text_MaxieAsks, MSGBOX_DEFAULT
	msgbox OneIsland_Harbor_Text_ArchieDare, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OneIsland_Harbor_EventScript_NoBattle
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, OneIsland_Harbor_EventScript_NeedTwo
	closemessage
	special StartMaxieAndArchieBattle
	waitstate
	msgbox OneIsland_Harbor_Text_ArchieAfter, MSGBOX_DEFAULT
	msgbox OneIsland_Harbor_Text_MaxieAfter, MSGBOX_DEFAULT
	goto OneIsland_Harbor_EventScript_Pup
	end

OneIsland_Harbor_EventScript_NoBattle::
	msgbox OneIsland_Harbor_Text_NoBattle, MSGBOX_DEFAULT
	releaseall
	end

OneIsland_Harbor_EventScript_NeedTwo::
	msgbox OneIsland_Harbor_Text_NeedTwo, MSGBOX_DEFAULT
	releaseall
	end

OneIsland_Harbor_EventScript_MaxieTrainer::
	trainerbattle TRAINER_BATTLE_SET_TRAINER_A, TRAINER_SEVII_MAXIE, LOCALID_NONE, OneIsland_Harbor_Text_MaxieDefeat, OneIsland_Harbor_Text_MaxieDefeat
	end

OneIsland_Harbor_EventScript_ArchieTrainer::
	trainerbattle TRAINER_BATTLE_SET_TRAINER_B, TRAINER_SEVII_ARCHIE, LOCALID_NONE, OneIsland_Harbor_Text_ArchieDefeat, OneIsland_Harbor_Text_ArchieDefeat
	end

OneIsland_Harbor_EventScript_Pup::
	msgbox OneIsland_Harbor_Text_ArchiePup, MSGBOX_DEFAULT
	msgbox OneIsland_Harbor_Text_MaxiePup, MSGBOX_DEFAULT
	goto OneIsland_Harbor_EventScript_GivePup
	end

OneIsland_Harbor_Text_PupGot:
	.string "{PLAYER} received the golden\n"
	.string "POOCHYENA!$"

OneIsland_Harbor_EventScript_GivePup::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_POOCHYENA
	special GiveGoldenPoochyena
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, OneIsland_Harbor_EventScript_PupToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, OneIsland_Harbor_EventScript_PupToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

OneIsland_Harbor_EventScript_TakePup::
	setflag FLAG_RECEIVED_GOLDEN_POOCHYENA
	bufferspeciesname STR_VAR_1, SPECIES_POOCHYENA
	bufferspeciesname STR_VAR_2, SPECIES_POOCHYENA
	playfanfare MUS_OBTAIN_ITEM
	message OneIsland_Harbor_Text_PupGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

OneIsland_Harbor_EventScript_PupToParty::
	call OneIsland_Harbor_EventScript_TakePup
	goto_if_eq VAR_RESULT, NO, OneIsland_Harbor_EventScript_PupDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto OneIsland_Harbor_EventScript_PupDone
	end

OneIsland_Harbor_EventScript_PupToPC::
	call OneIsland_Harbor_EventScript_TakePup
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto OneIsland_Harbor_EventScript_PupDone
	end

OneIsland_Harbor_EventScript_PupDone::
	msgbox OneIsland_Harbor_Text_ArchieBye, MSGBOX_DEFAULT
	msgbox OneIsland_Harbor_Text_MaxieBye, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_HARBOR_ARCHIE
	removeobject LOCALID_HARBOR_MAXIE
	removeobject LOCALID_HARBOR_SHELLY
	removeobject LOCALID_HARBOR_TABITHA
	removeobject LOCALID_HARBOR_AQUA_GRUNT
	removeobject LOCALID_HARBOR_MAGMA_GRUNT
	playse SE_RG_SS_ANNE_HORN
	delay 90
	fadescreen FADE_FROM_BLACK
	msgbox OneIsland_Harbor_Text_Sailed, MSGBOX_DEFAULT
	releaseall
	end
