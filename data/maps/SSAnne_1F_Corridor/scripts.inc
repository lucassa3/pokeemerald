@ The S.S. Anne, ported from FireRed (porting/). While she's at sea (VAR_SS_ANNE_STATE) a sailor blocks the gangway;
@ helping the seasick Captain on 2F gets her to Vermilion. Cabins, kitchen and lower deck aren't ported yet.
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

SSAnne_1F_Corridor_EventScript_CabinDoor::
	msgbox SSAnne_Text_DoNotDisturb, MSGBOX_SIGN
	end

SSAnne_1F_Corridor_EventScript_Kitchen::
	msgbox SSAnne_1F_Corridor_Text_KitchenBusy, MSGBOX_SIGN
	end

@ Stands on the stairs to B1F, which isn't ported yet
SSAnne_1F_Corridor_EventScript_StairsSailor::
	msgbox SSAnne_1F_Corridor_Text_NightWatchAsleep, MSGBOX_NPC
	end

SSAnne_1F_Corridor_Text_WereAtSea:
	.string "Whoa, there! We're at sea!\n"
	.string "It's a long swim from here.\p"
	.string "We'd be in VERMILION by now, but\n"
	.string "the CAPTAIN isn't feeling well.\p"
	.string "His office is on the second\n"
	.string "floor, at the far end.$"

SSAnne_1F_Corridor_Text_LeStrongSilentType:
	.string "Bonjour!\n"
	.string "I am le waiter on this ship!\p"
	.string "I will be happy to serve you\n"
	.string "anything you please!\p"
	.string "… … …\p"
	.string "Ah! Another strong silent type!\n"
	.string "We had one last year, also!$"

SSAnne_1F_Corridor_Text_CaptainIsSeasick:
	.string "The passengers are restless from\n"
	.string "this long voyage.\p"
	.string "It'd be shorter if our CAPTAIN\n"
	.string "didn't get seasick every time.$"

SSAnne_1F_Corridor_Text_ShoreLeave:
	.string "We're docked in VERMILION CITY!\p"
	.string "The passengers all went ashore\n"
	.string "to look at the sunset.$"

SSAnne_1F_Corridor_Text_KitchenBusy:
	.string "The kitchen door is shut.\p"
	.string "Someone inside is shouting about\n"
	.string "la salade.$"

SSAnne_1F_Corridor_Text_NightWatchAsleep:
	.string "Shhh! The night watch is asleep\n"
	.string "down there.\p"
	.string "Last time a passenger woke them,\n"
	.string "they all wanted to battle.$"

SSAnne_Text_DoNotDisturb:
	.string "A sign hangs on the cabin door.\p"
	.string "“DO NOT DISTURB”$"
