@ KantoSafariZone_West, ported from FireRed (porting/), one year later
KantoSafariZone_West_MapScripts::
	.byte 0

KantoSafariZone_West_Text_RestHouseSign:
	.string "REST HOUSE$"

KantoSafariZone_West_EventScript_RestHouseSign::
	msgbox KantoSafariZone_West_Text_RestHouseSign, MSGBOX_SIGN
	end

KantoSafariZone_West_Text_LostTeethNotice:
	.string "REQUEST NOTICE\p"
	.string "The SAFARI WARDEN has lost his GOLD\n"
	.string "TEETH again! They must be somewhere\l"
	.string "around here, so please help us find\l"
	.string "them!\p"
	.string "Reward offered!\n"
	.string "Contact: WARDEN$"

KantoSafariZone_West_Text_LostTeethNoticeLater:
	.string "THANK YOU NOTICE\p"
	.string "The WARDEN's GOLD TEETH have been\n"
	.string "found!\p"
	.string "He's so happy that he can speak again\n"
	.string "that he'd like to thank you all in\l"
	.string "person, so please drop by his house!$"

KantoSafariZone_West_EventScript_LostTeethNotice::
	lockall
	goto_if_set FLAG_RETURNED_GOLD_TEETH, KantoSafariZone_West_EventScript_LostTeethNoticeLater
	msgbox KantoSafariZone_West_Text_LostTeethNotice, MSGBOX_DEFAULT
	release
	end

KantoSafariZone_West_EventScript_LostTeethNoticeLater::
	msgbox KantoSafariZone_West_Text_LostTeethNoticeLater, MSGBOX_DEFAULT
	release
	end

KantoSafariZone_West_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "Zone Exploration Campaign!\n"
	.string "The Search for the SECRET HOUSE!$"

KantoSafariZone_West_EventScript_TrainerTips::
	msgbox KantoSafariZone_West_Text_TrainerTips, MSGBOX_SIGN
	end

KantoSafariZone_West_Text_AreaSign:
	.string "AREA 3\n"
	.string "EAST: CENTER AREA$"

KantoSafariZone_West_EventScript_AreaSign::
	msgbox KantoSafariZone_West_Text_AreaSign, MSGBOX_SIGN
	end

KantoSafariZone_West_EventScript_ItemGoldTeeth::
	finditem ITEM_GOLD_TEETH
	end

KantoSafariZone_West_EventScript_ItemTM32::
	finditem ITEM_TM32
	end

KantoSafariZone_West_EventScript_ItemMaxPotion::
	finditem ITEM_MAX_POTION
	end

KantoSafariZone_West_EventScript_ItemMaxRevive::
	finditem ITEM_MAX_REVIVE
	end
