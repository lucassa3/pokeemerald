@ ThreeIsland_BerryForest, ported from FireRed (porting/), one year later
ThreeIsland_BerryForest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_BerryForest_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, ThreeIsland_BerryForest_OnResume
	.byte 0

ThreeIsland_BerryForest_OnTransition::
	setflag FLAG_HIDE_CELEBI
	setflag FLAG_HIDE_SEVII_RED
	call_if_eq VAR_CELEBI_STATE, 1, ThreeIsland_BerryForest_EventScript_ShowCelebi
	end

ThreeIsland_BerryForest_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Sevii_EventScript_TryRemoveStaticMon
	end

ThreeIsland_BerryForest_Text_BewareSign:
	.string "Beware of wild, BERRY-loving POKéMON!$"

ThreeIsland_BerryForest_EventScript_BewareSign::
	msgbox ThreeIsland_BerryForest_Text_BewareSign, MSGBOX_SIGN
	end

ThreeIsland_BerryForest_Text_WelcomeSign:
	.string "Welcome to the BERRY FOREST\p"
	.string "Be friendly and share BERRIES with\n"
	.string "others and POKéMON.$"

ThreeIsland_BerryForest_EventScript_WelcomeSign::
	msgbox ThreeIsland_BerryForest_Text_WelcomeSign, MSGBOX_SIGN
	end

ThreeIsland_BerryForest_EventScript_ItemMaxEther::
	finditem ITEM_MAX_ETHER
	end

ThreeIsland_BerryForest_EventScript_ItemFullHeal::
	finditem ITEM_FULL_HEAL
	end

ThreeIsland_BerryForest_EventScript_ItemMaxElixir::
	finditem ITEM_MAX_ELIXIR
	end

ThreeIsland_BerryForest_EventScript_ShowCelebi::
	clearflag FLAG_HIDE_CELEBI
	return

ThreeIsland_BerryForest_EventScript_Lostelle::
	lock
	faceplayer
	call_if_eq VAR_WISH_STATE, 1, ThreeIsland_BerryForest_EventScript_LostelleWish
	goto_if_ge VAR_CELEBI_STATE, 1, ThreeIsland_BerryForest_EventScript_LostelleAfter
	goto_if_ge VAR_SEVII_STORY, 3, ThreeIsland_BerryForest_EventScript_LostelleSings
	msgbox ThreeIsland_BerryForest_Text_LostelleQuiet, MSGBOX_DEFAULT
	release
	end

ThreeIsland_BerryForest_Text_LostelleQuiet:
	.string "LOSTELLE: Shh! When LOSTELLE sings,\n"
	.string "somebody in the forest always sings\l"
	.string "back.\p"
	.string "But there's a nasty buzzing noise this\n"
	.string "week, and LOSTELLE's friend doesn't\l"
	.string "like it one bit!$"

ThreeIsland_BerryForest_Text_LostelleAfter:
	.string "LOSTELLE: That's LOSTELLE's friend!\n"
	.string "It came out because you were nice to\l"
	.string "it!\p"
	.string "It comes from a long time ago, and it\n"
	.string "comes from the future, too!$"

ThreeIsland_BerryForest_Text_LostelleSings:
	.string "LOSTELLE: The buzzing stopped!\n"
	.string "LOSTELLE is going to sing now, so you\l"
	.string "have to listen really carefully!\p"
	.string "La, la-la… la…$"

ThreeIsland_BerryForest_Text_SingsBack:
	.string "…biii… bi-bii… biii…$"

ThreeIsland_BerryForest_Text_LightGrows:
	.string "The light between the trees turned\n"
	.string "green, and then everything went white…$"

ThreeIsland_BerryForest_Text_YearAgo:
	.string "It's the same forest, but all of the\n"
	.string "trees are a little shorter…$"

ThreeIsland_BerryForest_Text_PastHelp:
	.string "LOSTELLE: Whimper… Sniff… It's going\n"
	.string "to come back! It's scary!\p"
	.string "LOSTELLE only wanted BERRIES for\n"
	.string "lunch…$"

ThreeIsland_BerryForest_Text_PastRed:
	.string "RED: …$"

ThreeIsland_BerryForest_Text_PastStood:
	.string "The boy in the cap looked at the trees,\n"
	.string "and then he went and stood in front of\l"
	.string "LOSTELLE.$"

ThreeIsland_BerryForest_Text_PastAfter:
	.string "LOSTELLE: …It went away!\p"
	.string "Aren't you going to say anything?\n"
	.string "That's okay, because LOSTELLE can\l"
	.string "talk enough for both of us!\p"
	.string "Can LOSTELLE hold your hand until we\n"
	.string "get to the bridge?$"

ThreeIsland_BerryForest_Text_PastNod:
	.string "RED nodded.\p"
	.string "Then he looked straight at {PLAYER}, as\n"
	.string "if he knew that somebody was there.$"

ThreeIsland_BerryForest_Text_BackNow:
	.string "LOSTELLE: Hey! Hey! You looked like you\n"
	.string "were really far away!\p"
	.string "Did you see him, too? LOSTELLE sees him\n"
	.string "every time! He never says anything, but\l"
	.string "he always waits for LOSTELLE.\p"
	.string "Oh! Look who came out to see you!$"

ThreeIsland_BerryForest_EventScript_LostelleSings::
	msgbox ThreeIsland_BerryForest_Text_LostelleSings, MSGBOX_DEFAULT
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
	msgbox ThreeIsland_BerryForest_Text_SingsBack, MSGBOX_DEFAULT
	waitmoncry
	msgbox ThreeIsland_BerryForest_Text_LightGrows, MSGBOX_DEFAULT
	closemessage
	playse SE_WARP_IN
	fadescreen FADE_TO_WHITE
	fadenewbgm MUS_RG_VIRIDIAN_FOREST
	getplayerxy VAR_0x8008, VAR_0x8009
	call_if_eq VAR_0x8008, 3, ThreeIsland_BerryForest_EventScript_RedElsewhere
	addobject LOCALID_BERRY_FOREST_RED
	applymovement LOCALID_BERRY_FOREST_LOSTELLE, Common_Movement_FaceDown
	waitmovement 0
	delay 60
	fadescreen FADE_FROM_WHITE
	msgbox ThreeIsland_BerryForest_Text_YearAgo, MSGBOX_DEFAULT
	msgbox ThreeIsland_BerryForest_Text_PastHelp, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_HYPNO, CRY_MODE_ENCOUNTER
	waitmoncry
	applymovement LOCALID_BERRY_FOREST_RED, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox ThreeIsland_BerryForest_Text_PastRed, MSGBOX_DEFAULT
	msgbox ThreeIsland_BerryForest_Text_PastStood, MSGBOX_DEFAULT
	closemessage
	delay 60
	msgbox ThreeIsland_BerryForest_Text_PastAfter, MSGBOX_DEFAULT
	msgbox ThreeIsland_BerryForest_Text_PastNod, MSGBOX_DEFAULT
	closemessage
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
	waitmoncry
	playse SE_WARP_IN
	fadescreen FADE_TO_WHITE
	removeobject LOCALID_BERRY_FOREST_RED
	clearflag FLAG_HIDE_CELEBI
	addobject LOCALID_BERRY_FOREST_CELEBI
	setvar VAR_CELEBI_STATE, 1
	fadedefaultbgm
	delay 60
	fadescreen FADE_FROM_WHITE
	applymovement LOCALID_BERRY_FOREST_LOSTELLE, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ThreeIsland_BerryForest_Text_BackNow, MSGBOX_DEFAULT
	release
	end

ThreeIsland_BerryForest_EventScript_RedElsewhere::
	setobjectxyperm LOCALID_BERRY_FOREST_RED, 5, 8
	setobjectmovementtype LOCALID_BERRY_FOREST_RED, MOVEMENT_TYPE_FACE_LEFT
	return

ThreeIsland_BerryForest_EventScript_LostelleAfter::
	msgbox ThreeIsland_BerryForest_Text_LostelleAfter, MSGBOX_DEFAULT
	release
	end

ThreeIsland_BerryForest_Text_CelebiCry:
	.string "CELEBI: Biii!$"

ThreeIsland_BerryForest_EventScript_Celebi::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CELEBI, CRY_MODE_ENCOUNTER
	message ThreeIsland_BerryForest_Text_CelebiCry
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	setwildbattle SPECIES_CELEBI, 65
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, ThreeIsland_BerryForest_EventScript_CelebiLeaves
	setvar VAR_CELEBI_STATE, 2
	release
	end

ThreeIsland_BerryForest_EventScript_CelebiLeaves::
	call Sevii_EventScript_LegendaryLeaves
	msgbox ThreeIsland_BerryForest_Text_CelebiLeaves, MSGBOX_DEFAULT
	release
	end

ThreeIsland_BerryForest_Text_LostelleWish:
	.string "LOSTELLE: LOSTELLE wants to make lunch\n"
	.string "for everybody! For Daddy, and the\l"
	.string "people who follow LOSTELLE around, and\l"
	.string "the boy in the cap!\p"
	.string "…You can come, too!$"

ThreeIsland_BerryForest_EventScript_LostelleWish::
	goto_if_set FLAG_WISH_THREE_ISLAND, Common_EventScript_NopReturn
	msgbox ThreeIsland_BerryForest_Text_LostelleWish, MSGBOX_DEFAULT
	setflag FLAG_WISH_THREE_ISLAND
	goto Sevii_EventScript_WroteDownWish

ThreeIsland_BerryForest_Text_CelebiLeaves:
	.string "CELEBI flew once around {PLAYER}, and\n"
	.string "then it vanished between the trees.\p"
	.string "It can travel through time, so it's\n"
	.string "sure to come back here again.$"
