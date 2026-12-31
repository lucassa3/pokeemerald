@ Route16, ported from FireRed (porting/), one year later
Route16_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route16_OnWarp
	.byte 0

Route16_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route16_EventScript_TryRemoveSnorlax
	end

Route16_OnTransition::
	call_if_eq VAR_CYCLING_ROAD_STATE, 1, Route16_EventScript_RideCyclingRoad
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
	.string "It doesn't look angry. It's just\n"
	.string "wondering if there's anything to eat!$"

Route16_Text_WentHome:
	.string "SNORLAX gave a big yawn and went back\n"
	.string "to the mountains.\p"
	.string "It really seems to like this spot, so\n"
	.string "it's sure to come back here again.$"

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
	.string "LEA: Sometimes, the intensity of our\n"
	.string "love scares me.$"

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
	.string "JED: Our love knows no bounds! We'd\n"
	.string "ride our bikes together forever if they\l"
	.string "hadn't closed ROUTE 17!$"

Route16_Text_JedDefeat:
	.string "JED: Oh, no! My love has seen me as a\n"
	.string "loser! Again!$"

Route16_Text_JedPostBattle:
	.string "JED: I used to think she would mind it\n"
	.string "when I lost.$"

Route16_Text_JedNotEnough:
	.string "JED: You have just one POKéMON? Is\n"
	.string "there no love in your heart?$"

Route16_EventScript_Jed::
	trainerbattle_double TRAINER_YOUNG_COUPLE_LEA_JED, Route16_Text_JedIntro, Route16_Text_JedDefeat, Route16_Text_JedNotEnough
	msgbox Route16_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

Route16_EventScript_RideCyclingRoad::
	setflag FLAG_SYS_CYCLING_ROAD
	return

Route16_OnWarp::
	map_script_2 VAR_CYCLING_ROAD_STATE, 1, Route16_EventScript_GetOnBike
	.2byte 0

Route16_EventScript_GetOnBike::
	special ForcePlayerOntoBike
	end

Route16_Text_LaoIntro:
	.string "The road's open! The road's finally\n"
	.string "OPEN!\p"
	.string "I've been stuck revving my engine in my\n"
	.string "mother's garage this whole time!$"

Route16_Text_LaoDefeat:
	.string "Out of gas!$"

Route16_Text_LaoPostBattle:
	.string "My mother says that she's going to\n"
	.string "miss all of the noise in her garage. I\l"
	.string "think she really meant it!$"

Route16_EventScript_Lao::
	trainerbattle_single TRAINER_BIKER_LAO, Route16_Text_LaoIntro, Route16_Text_LaoDefeat
	msgbox Route16_Text_LaoPostBattle, MSGBOX_AUTOCLOSE
	end

Route16_Text_KojiIntro:
	.string "You want to get past us? We're all\n"
	.string "lined up in order of toughness!\p"
	.string "I'm the second toughest, because I\n"
	.string "drew the second-longest straw!$"

Route16_Text_KojiDefeat:
	.string "I want a new straw.$"

Route16_Text_KojiPostBattle:
	.string "That was just my warm-up, champ! …I've\n"
	.string "been warming up since the spring,\l"
	.string "though.$"

Route16_EventScript_Koji::
	trainerbattle_single TRAINER_CUE_BALL_KOJI, Route16_Text_KojiIntro, Route16_Text_KojiDefeat
	msgbox Route16_Text_KojiPostBattle, MSGBOX_AUTOCLOSE
	end

Route16_Text_LukeIntro:
	.string "See how shiny my head is? I polish it so\n"
	.string "that the BIKERS behind me can see me at\l"
	.string "night!$"

Route16_Text_LukeDefeat:
	.string "Lights out!$"

Route16_Text_LukePostBattle:
	.string "Safety always comes first! And nobody\n"
	.string "ever tells you that it looks really cool,\l"
	.string "too!$"

Route16_EventScript_Luke::
	trainerbattle_single TRAINER_CUE_BALL_LUKE, Route16_Text_LukeIntro, Route16_Text_LukeDefeat
	msgbox Route16_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

Route16_Text_HideoIntro:
	.string "My BIKE and I were here for the big\n"
	.string "wind. I held on to a fence for two hours.$"

Route16_Text_HideoDefeat:
	.string "Blown away. Again.$"

Route16_Text_HideoPostBattle:
	.string "That fence saved my life when I\n"
	.string "couldn't brake, so I send it a\l"
	.string "thank-you card every year!$"

Route16_EventScript_Hideo::
	trainerbattle_single TRAINER_BIKER_HIDEO, Route16_Text_HideoIntro, Route16_Text_HideoDefeat
	msgbox Route16_Text_HideoPostBattle, MSGBOX_AUTOCLOSE
	end

Route16_Text_RubenIntro:
	.string "We used to pick on anybody who came by.\n"
	.string "Then a kid went through all of us\l"
	.string "without a word.\p"
	.string "Now we only do it by appointment.$"

Route16_Text_RubenDefeat:
	.string "You had an appointment?$"

Route16_Text_RubenPostBattle:
	.string "You should always be nice to little\n"
	.string "kids! The last one I picked on beat all\l"
	.string "of us, and then he went and became the\l"
	.string "CHAMPION!$"

Route16_EventScript_Ruben::
	trainerbattle_single TRAINER_BIKER_RUBEN, Route16_Text_RubenIntro, Route16_Text_RubenDefeat
	msgbox Route16_Text_RubenPostBattle, MSGBOX_AUTOCLOSE
	end

Route16_Text_CamronIntro:
	.string "I'm the last one before the slope!\n"
	.string "After me, there's no stopping!$"

Route16_Text_CamronDefeat:
	.string "I stopped!$"

Route16_Text_CamronPostBattle:
	.string "Hold the B Button if you get scared on\n"
	.string "the way down! I just sing really loudly!$"

Route16_EventScript_Camron::
	trainerbattle_single TRAINER_CUE_BALL_CAMRON, Route16_Text_CamronIntro, Route16_Text_CamronDefeat
	msgbox Route16_Text_CamronPostBattle, MSGBOX_AUTOCLOSE
	end
