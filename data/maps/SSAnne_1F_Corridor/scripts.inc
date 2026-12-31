@ The S.S. Anne, ported from FireRed (porting/). While she's at sea (VAR_SS_ANNE_STATE) a sailor blocks the gangway;
@ helping the seasick Captain on 2F gets her to Vermilion.
SSAnne_1F_Corridor_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SSAnne_1F_Corridor_OnTransition
	.byte 0

SSAnne_1F_Corridor_OnTransition:
	setflag FLAG_HIDE_SSANNE_GANGWAY_SAILOR
	call_if_eq VAR_SS_ANNE_STATE, SS_ANNE_AT_SEA, SSAnne_1F_Corridor_EventScript_ShowGangwaySailor
	end

SSAnne_1F_Corridor_EventScript_ShowGangwaySailor::
	clearflag FLAG_HIDE_SSANNE_GANGWAY_SAILOR
	return

SSAnne_1F_Corridor_EventScript_GangwaySailor::
	msgbox SSAnne_1F_Corridor_Text_WereAtSea, MSGBOX_NPC
	end

SSAnne_1F_Corridor_EventScript_WorkerM::
	msgbox SSAnne_1F_Corridor_Text_LeStrongSilentType, MSGBOX_NPC
	end

SSAnne_1F_Corridor_EventScript_Sailor::
	lock
	faceplayer
	goto_if_eq VAR_SS_ANNE_STATE, SS_ANNE_IN_VERMILION, SSAnne_1F_Corridor_EventScript_SailorInVermilion
	msgbox SSAnne_1F_Corridor_Text_CaptainIsSeasick, MSGBOX_DEFAULT
	release
	end

SSAnne_1F_Corridor_EventScript_SailorInVermilion::
	msgbox SSAnne_1F_Corridor_Text_ShoreLeave, MSGBOX_DEFAULT
	release
	end

SSAnne_1F_Corridor_Text_WereAtSea:
	.string "Whoa, there! We're at sea!\n"
	.string "It's a long swim from here.\p"
	.string "We'd be in VERMILION by now, but\n"
	.string "the CAPTAIN isn't feeling well.\p"
	.string "His office is on the second\n"
	.string "floor, at the far end.$"

SSAnne_1F_Corridor_Text_LeStrongSilentType:
	.string "Bonjour! I am le waiter on this ship!\p"
	.string "I will be happy to serve you anything\n"
	.string "you please!\p"
	.string "… … … Ah! Le strong silent type!$"

SSAnne_1F_Corridor_Text_CaptainIsSeasick:
	.string "The passengers are restless from\n"
	.string "this long voyage.\p"
	.string "It'd be shorter if our CAPTAIN\n"
	.string "didn't get seasick every time.$"

SSAnne_1F_Corridor_Text_ShoreLeave:
	.string "We're docked in VERMILION CITY!\p"
	.string "The passengers all went ashore\n"
	.string "to look at the sunset.$"
