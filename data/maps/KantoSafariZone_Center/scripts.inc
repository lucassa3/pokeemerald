@ KantoSafariZone_Center, ported from FireRed (porting/), one year later
KantoSafariZone_Center_MapScripts::
	.byte 0

KantoSafariZone_Center_Text_RestHouseSign:
	.string "REST HOUSE$"

KantoSafariZone_Center_EventScript_RestHouseSign::
	msgbox KantoSafariZone_Center_Text_RestHouseSign, MSGBOX_SIGN
	end

KantoSafariZone_Center_Text_AreaSign:
	.string "CENTER AREA$"

KantoSafariZone_Center_EventScript_AreaSign::
	msgbox KantoSafariZone_Center_Text_AreaSign, MSGBOX_SIGN
	end

KantoSafariZone_Center_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "Press START to see how many steps and\n"
	.string "SAFARI BALLS you've got left.\p"
	.string "Or don't. You can tell by the light.$"

KantoSafariZone_Center_EventScript_TrainerTips::
	msgbox KantoSafariZone_Center_Text_TrainerTips, MSGBOX_SIGN
	end

KantoSafariZone_Center_EventScript_ItemNugget::
	finditem ITEM_NUGGET
	end
