@ KantoSafariZone_East, ported from FireRed (porting/), one year later
KantoSafariZone_East_MapScripts::
	.byte 0

KantoSafariZone_East_Text_RestHouseSign:
	.string "REST HOUSE$"

KantoSafariZone_East_EventScript_RestHouseSign::
	msgbox KantoSafariZone_East_Text_RestHouseSign, MSGBOX_SIGN
	end

KantoSafariZone_East_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "The remaining time only goes down while\n"
	.string "you walk, so you can stop to look at the\l"
	.string "view for as long as you like!$"

KantoSafariZone_East_EventScript_TrainerTips::
	msgbox KantoSafariZone_East_Text_TrainerTips, MSGBOX_SIGN
	end

KantoSafariZone_East_Text_AreaSign:
	.string "AREA 1\n"
	.string "WEST: CENTER AREA$"

KantoSafariZone_East_EventScript_AreaSign::
	msgbox KantoSafariZone_East_Text_AreaSign, MSGBOX_SIGN
	end

KantoSafariZone_East_EventScript_ItemMaxPotion::
	finditem ITEM_MAX_POTION
	end

KantoSafariZone_East_EventScript_ItemFullRestore::
	finditem ITEM_FULL_RESTORE
	end

KantoSafariZone_East_EventScript_ItemTM11::
	finditem ITEM_TM11
	end

KantoSafariZone_East_EventScript_ItemLeafStone::
	finditem ITEM_LEAF_STONE
	end
