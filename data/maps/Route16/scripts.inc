@ Route16, ported from FireRed (porting/), one year later
Route16_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_OnTransition
	.byte 0

Route16_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route16_EventScript_TryRemoveSnorlax
	end

Route16_OnTransition::
	call_if_unset FLAG_CAUGHT_ROUTE16_SNORLAX, Route16_EventScript_ShowSnorlax
	end

Route16_EventScript_TryRemoveSnorlax::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

Route16_EventScript_ShowSnorlax::
	clearflag FLAG_HIDE_ROUTE_16_SNORLAX
	return

Route16_Text_Sleeping:
	.string "A SNORLAX is sprawled out in a deep and\n"
	.string "comfortable slumber.\p"
	.string "Somebody has put up a little fence of\n"
	.string "pebbles, so that nobody trips over it.$"

Route16_Text_UseFlute:
	.string "A SNORLAX is sprawled out in a deep and\n"
	.string "comfortable slumber.\p"
	.string "Play the POKé FLUTE?$"

Route16_Text_PlayedFlute:
	.string "{PLAYER} played the POKé FLUTE, gently.$"

Route16_Text_WokeUp:
	.string "SNORLAX woke up!\p"
	.string "It isn't angry. It wants to see what's\n"
	.string "for breakfast.$"

Route16_Text_WentHome:
	.string "SNORLAX yawned, and went back to the\n"
	.string "mountains.\p"
	.string "It'll be back. It likes this spot.$"

Route16_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_POKE_FLUTE, Route16_EventScript_UseFlute
	msgbox Route16_Text_Sleeping, MSGBOX_DEFAULT
	release
	end

Route16_EventScript_UseFlute::
	msgbox Route16_Text_UseFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route16_EventScript_LetItSleep
	message Route16_Text_PlayedFlute
	waitmessage
	playfanfare MUS_RG_POKE_FLUTE
	waitfanfare
	setwildbattle SPECIES_SNORLAX, 50
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	message Route16_Text_WokeUp
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Route16_EventScript_SnorlaxWentHome
	setflag FLAG_CAUGHT_ROUTE16_SNORLAX
	release
	end

Route16_EventScript_LetItSleep::
	release
	end

Route16_EventScript_SnorlaxWentHome::
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_BLACK
	msgbox Route16_Text_WentHome, MSGBOX_DEFAULT
	release
	end

Route16_Text_CyclingRoadSign:
	.string "Enjoy the slope!\n"
	.string "CYCLING ROAD$"

Route16_EventScript_CyclingRoadSign::
	msgbox Route16_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route16_Text_RouteSign:
	.string "ROUTE 16\n"
	.string "CELADON CITY - FUCHSIA CITY$"

Route16_EventScript_RouteSign::
	msgbox Route16_Text_RouteSign, MSGBOX_SIGN
	end

Route16_Text_LeaIntro:
	.string "LEA: We've been in love for a whole\n"
	.string "year. It only gets worse!$"

Route16_Text_LeaDefeat:
	.string "LEA: Ohh! But JED looks cool even in a\n"
	.string "loss!$"

Route16_Text_LeaPostBattle:
	.string "LEA: We come here every day. He still\n"
	.string "picks the same spot for us, and I still\l"
	.string "pretend to be surprised.$"

Route16_Text_LeaNotEnough:
	.string "LEA: Oh, you don't have two POKéMON\n"
	.string "with you?\p"
	.string "Doesn't it feel lonely?$"

Route16_EventScript_Lea::
	trainerbattle_double TRAINER_YOUNG_COUPLE_LEA_JED, Route16_Text_LeaIntro, Route16_Text_LeaDefeat, Route16_Text_LeaNotEnough
	msgbox Route16_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

Route16_Text_JedIntro:
	.string "JED: Our love knows no bounds! Except\n"
	.string "ROUTE 17. It's closed.$"

Route16_Text_JedDefeat:
	.string "JED: Oh, no! My love has seen me as a\n"
	.string "loser! Again!$"

Route16_Text_JedPostBattle:
	.string "JED: Last year I thought she would mind\n"
	.string "it when I lost.$"

Route16_Text_JedNotEnough:
	.string "JED: You have just one POKéMON? Is\n"
	.string "there no love in your heart?$"

Route16_EventScript_Jed::
	trainerbattle_double TRAINER_YOUNG_COUPLE_LEA_JED, Route16_Text_JedIntro, Route16_Text_JedDefeat, Route16_Text_JedNotEnough
	msgbox Route16_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end
