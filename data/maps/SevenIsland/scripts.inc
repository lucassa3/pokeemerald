@ SevenIsland, ported from FireRed (porting/), one year later
SevenIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SevenIsland_OnResume
	.byte 0

SevenIsland_OnTransition::
	setflag FLAG_VISITED_SEVEN_ISLAND
	setflag FLAG_HIDE_JIRACHI
	call_if_eq VAR_WISH_STATE, 2, SevenIsland_EventScript_ShowJirachi
	end

SevenIsland_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Sevii_EventScript_TryRemoveStaticMon
	end

SevenIsland_EventScript_ShowJirachi::
	clearflag FLAG_HIDE_JIRACHI
	return

SevenIsland_Text_IslandSign:
	.string "SEVEN ISLAND\n"
	.string "Quest Island of Infinity$"

SevenIsland_EventScript_IslandSign::
	msgbox SevenIsland_Text_IslandSign, MSGBOX_SIGN
	end

SevenIsland_Text_Scientist:
	.string "Hardly anybody ever comes to this\n"
	.string "island, so the RUINS here have survived\l"
	.string "for ages.\p"
	.string "There was a rumble over in SEVAULT\n"
	.string "CANYON a while back, but it's gone\l"
	.string "quiet again. I wonder what it could have\l"
	.string "been!$"

SevenIsland_EventScript_Scientist::
	msgbox SevenIsland_Text_Scientist, MSGBOX_NPC
	end

SevenIsland_Text_SwordsDanceTutorAsk:
	.string "The SWORDS DANCE isn't meant to\n"
	.string "frighten your opponent. It gives you\l"
	.string "the courage to fight with all your\l"
	.string "might!\p"
	.string "Shall I teach it to one of your\n"
	.string "POKéMON?$"

SevenIsland_Text_SwordsDanceTutorNo:
	.string "I see. It wouldn't be any use to learn\n"
	.string "it half-heartedly.$"

SevenIsland_Text_SwordsDanceTutorWhich:
	.string "Which POKéMON will dance with me?$"

SevenIsland_Text_SwordsDanceTutorThanks:
	.string "Magnificent! I can already see the\n"
	.string "fighting spirit in its steps!$"

SevenIsland_EventScript_SwordsDanceTutor::
	lock
	faceplayer
	msgbox SevenIsland_Text_SwordsDanceTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SevenIsland_EventScript_SwordsDanceTutorDeclined
	msgbox SevenIsland_Text_SwordsDanceTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_SWORDS_DANCE
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, SevenIsland_EventScript_SwordsDanceTutorDeclined
	msgbox SevenIsland_Text_SwordsDanceTutorThanks, MSGBOX_DEFAULT
	release
	end

SevenIsland_EventScript_SwordsDanceTutorDeclined::
	msgbox SevenIsland_Text_SwordsDanceTutorNo, MSGBOX_DEFAULT
	release
	end

SevenIsland_Text_Ask:
	.string "They say that these islands were made\n"
	.string "in seven days. That's why you can make\l"
	.string "a wish here on the seventh night.\p"
	.string "I've done it ever since I was a girl. You\n"
	.string "need seven wishes, and one of them has\l"
	.string "to be your own.\p"
	.string "My legs are too weak to take me around\n"
	.string "the islands now, so would you do it for\l"
	.string "me? I need one wish from each of the\l"
	.string "other six.$"

SevenIsland_Text_Hint:
	.string "You'll have to ask somebody on each of\n"
	.string "the islands.\p"
	.string "There's CELIO, who never goes out, the\n"
	.string "woman on the cape, and little LOSTELLE\l"
	.string "in her forest.\p"
	.string "Then there's the girl who spies on\n"
	.string "LORELEI, and SELPHY in her big house.\p"
	.string "And if the old man on SIX ISLAND is still\n"
	.string "around, I suppose that you could ask\l"
	.string "him, too.$"

SevenIsland_Text_Few:
	.string "You've brought me {STR_VAR_1} of the\n"
	.string "six wishes so far. There's no need to\l"
	.string "hurry, because the stars aren't going\l"
	.string "anywhere.$"

SevenIsland_Text_All:
	.string "You've got all six of them! Let me see…\n"
	.string "Ha! …Oh, the poor thing! …Oh, my.\p"
	.string "…That old man has been wishing for the\n"
	.string "same thing for sixty years! I believe\l"
	.string "that I'll go over and have some of his\l"
	.string "soup after this.\p"
	.string "Now we only need the seventh wish, and\n"
	.string "that one is yours. Don't tell me what it\l"
	.string "is! Just look up at the sky and think of\l"
	.string "it.$"

SevenIsland_Text_Dark:
	.string "The sky over SEVEN ISLAND suddenly\n"
	.string "went dark, as if somebody had blown out\l"
	.string "a candle.\p"
	.string "{PLAYER} made a wish.$"

SevenIsland_Text_Came:
	.string "A single star came loose from the sky!\n"
	.string "It drifted down slowly, as if it were\l"
	.string "looking for somebody…$"

SevenIsland_Text_Again:
	.string "That POKéMON sleeps for a thousand\n"
	.string "years at a time, but it woke up to read\l"
	.string "the wishes that you brought!\p"
	.string "It hasn't gone back to sleep yet. I\n"
	.string "think that it's waiting for your wish\l"
	.string "to come true!$"

SevenIsland_Text_After:
	.string "The soup was delicious! And then he\n"
	.string "asked me the same question again, and\l"
	.string "this time I said yes.\p"
	.string "I can't believe that it took the two of\n"
	.string "us sixty years!$"

SevenIsland_EventScript_OldWoman::
	lock
	faceplayer
	switch VAR_WISH_STATE
	case 0, SevenIsland_EventScript_Ask
	case 1, SevenIsland_EventScript_Count
	case 2, SevenIsland_EventScript_Again
	msgbox SevenIsland_Text_After, MSGBOX_DEFAULT
	release
	end

SevenIsland_EventScript_Ask::
	msgbox SevenIsland_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SevenIsland_EventScript_NotNow
	setvar VAR_WISH_STATE, 1
	msgbox SevenIsland_Text_Hint, MSGBOX_DEFAULT
	release
	end

SevenIsland_Text_NotNow:
	.string "No? That's all right. I'm eighty years\n"
	.string "old, so I've learned to be patient.$"

SevenIsland_EventScript_NotNow::
	msgbox SevenIsland_Text_NotNow, MSGBOX_DEFAULT
	release
	end

SevenIsland_EventScript_Count::
	goto_if_ge VAR_WISHES, 6, SevenIsland_EventScript_All
	buffernumberstring STR_VAR_1, VAR_WISHES
	msgbox SevenIsland_Text_Few, MSGBOX_DEFAULT
	msgbox SevenIsland_Text_Hint, MSGBOX_DEFAULT
	release
	end

SevenIsland_EventScript_Again::
	msgbox SevenIsland_Text_Again, MSGBOX_DEFAULT
	release
	end

SevenIsland_EventScript_All::
	msgbox SevenIsland_Text_All, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 1
	fadescreen FADE_TO_BLACK
	setweather WEATHER_SHADE
	doweather
	clearflag FLAG_HIDE_JIRACHI
	delay 60
	fadescreen FADE_FROM_BLACK
	msgbox SevenIsland_Text_Dark, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_DEOXYS_MOVE
	delay 60
	msgbox SevenIsland_Text_Came, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_WHITE
	addobject LOCALID_SEVEN_ISLAND_JIRACHI
	playmoncry SPECIES_JIRACHI, CRY_MODE_NORMAL
	waitmoncry
	fadescreen FADE_FROM_WHITE
	setvar VAR_WISH_STATE, 2
	fadeinbgm 1
	release
	end

SevenIsland_Text_JirachiCry:
	.string "JIRACHI: Shiiin…$"

SevenIsland_EventScript_Jirachi::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_JIRACHI, CRY_MODE_ENCOUNTER
	message SevenIsland_Text_JirachiCry
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	setwildbattle SPECIES_JIRACHI, 65
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, SevenIsland_EventScript_JirachiLeaves
	setvar VAR_WISH_STATE, 3
	release
	end

SevenIsland_EventScript_JirachiLeaves::
	call Sevii_EventScript_LegendaryLeaves
	msgbox SevenIsland_Text_JirachiLeaves, MSGBOX_DEFAULT
	release
	end

SevenIsland_Text_JirachiLeaves:
	.string "JIRACHI yawned and faded away, like a\n"
	.string "star in the morning.\p"
	.string "It still hasn't answered the seventh\n"
	.string "wish, so it's sure to come back.$"
