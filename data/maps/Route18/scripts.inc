@ Route18, ported from FireRed (porting/), one year later
Route18_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route18_OnWarp
	.byte 0

Route18_OnTransition::
	call_if_eq VAR_CYCLING_ROAD_STATE, 1, Route18_EventScript_RideCyclingRoad
	end

Route18_EventScript_RideCyclingRoad::
	setflag FLAG_SYS_CYCLING_ROAD
	return

Route18_OnWarp::
	map_script_2 VAR_CYCLING_ROAD_STATE, 1, Route18_EventScript_GetOnBike
	.2byte 0

Route18_EventScript_GetOnBike::
	special ForcePlayerOntoBike
	end

Route18_Text_WiltonIntro:
	.string "I've been checking every patch of\n"
	.string "grass here for new POKéMON for ten\l"
	.string "years!$"

Route18_Text_WiltonDefeat:
	.string "And you just walked in!$"

Route18_Text_WiltonPostBattle:
	.string "I actually found one once, but it was so\n"
	.string "beautiful that I forgot to throw my\l"
	.string "POKé BALL!\p"
	.string "It just stood there and looked at me,\n"
	.string "and that was the best day of all these\l"
	.string "ten years!$"

Route18_EventScript_Wilton::
	trainerbattle_single TRAINER_BIRD_KEEPER_WILTON, Route18_Text_WiltonIntro, Route18_Text_WiltonDefeat
	msgbox Route18_Text_WiltonPostBattle, MSGBOX_AUTOCLOSE
	end

Route18_Text_RamiroIntro:
	.string "Kurukkoo! That's my birdcall!$"

Route18_Text_RamiroDefeat:
	.string "Kuru… cough!$"

Route18_Text_RamiroPostBattle:
	.string "Yesterday, something finally answered\n"
	.string "my birdcall, so we kept on calling to\l"
	.string "each other for a whole hour!\p"
	.string "Then it turned out to be the lady from\n"
	.string "next door! We're having dinner\l"
	.string "together tonight.$"

Route18_EventScript_Ramiro::
	trainerbattle_single TRAINER_BIRD_KEEPER_RAMIRO, Route18_Text_RamiroIntro, Route18_Text_RamiroDefeat
	msgbox Route18_Text_RamiroPostBattle, MSGBOX_AUTOCLOSE
	end

Route18_Text_JacobIntro:
	.string "This is my turf! Get out of here!\p"
	.string "…I shout that at everybody, but it's\n"
	.string "never worked even once!$"

Route18_Text_JacobDefeat:
	.string "It's yours, then!$"

Route18_Text_JacobPostBattle:
	.string "To be honest with you, this turf\n"
	.string "belongs to the bird POKéMON. I'm just\l"
	.string "the one who does all of the shouting\l"
	.string "for them!$"

Route18_EventScript_Jacob::
	trainerbattle_single TRAINER_BIRD_KEEPER_JACOB, Route18_Text_JacobIntro, Route18_Text_JacobDefeat
	msgbox Route18_Text_JacobPostBattle, MSGBOX_AUTOCLOSE
	end

Route18_Text_RouteSign:
	.string "ROUTE 18\n"
	.string "CELADON CITY - FUCHSIA CITY$"

Route18_EventScript_RouteSign::
	msgbox Route18_Text_RouteSign, MSGBOX_SIGN
	end

Route18_Text_CyclingRoadSign:
	.string "CYCLING ROAD\n"
	.string "No pedestrians permitted!$"

Route18_EventScript_CyclingRoadSign::
	msgbox Route18_Text_CyclingRoadSign, MSGBOX_SIGN
	end
