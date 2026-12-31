@ TwoIsland_CapeBrink, ported from FireRed (porting/)
TwoIsland_CapeBrink_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TwoIsland_CapeBrink_OnTransition
	.byte 0

TwoIsland_CapeBrink_OnTransition::
	setflag FLAG_HIDE_SUICUNE
	call_if_eq VAR_SUICUNE_STOP, 1, Sevii_EventScript_ShowSuicune
	end
