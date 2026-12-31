@ KantoSafariZone_North, ported from FireRed (porting/), one year later
KantoSafariZone_North_MapScripts::
	.byte 0

KantoSafariZone_North_Text_RestHouseSign:
	.string "REST HOUSE$"

KantoSafariZone_North_EventScript_RestHouseSign::
	msgbox KantoSafariZone_North_Text_RestHouseSign, MSGBOX_SIGN
	end

KantoSafariZone_North_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "The SECRET HOUSE is still ahead!\p"
	.string "We used to say how far away it was, but\n"
	.string "that took all the fun out of it!$"

KantoSafariZone_North_EventScript_TrainerTips1::
	msgbox KantoSafariZone_North_Text_TrainerTips1, MSGBOX_SIGN
	end

KantoSafariZone_North_Text_AreaSign:
	.string "AREA 2$"

KantoSafariZone_North_EventScript_AreaSign::
	msgbox KantoSafariZone_North_Text_AreaSign, MSGBOX_SIGN
	end

KantoSafariZone_North_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "POKéMON hide in tall grass! Zigzag\n"
	.string "through it to flush them out, but\l"
	.string "please be nice about it!$"

KantoSafariZone_North_EventScript_TrainerTips2::
	msgbox KantoSafariZone_North_Text_TrainerTips2, MSGBOX_SIGN
	end

KantoSafariZone_North_Text_TrainerTips3:
	.string "TRAINER TIPS\p"
	.string "Win a prize for finding the SECRET\n"
	.string "HOUSE!$"

KantoSafariZone_North_EventScript_TrainerTips3::
	msgbox KantoSafariZone_North_Text_TrainerTips3, MSGBOX_SIGN
	end

KantoSafariZone_North_EventScript_ItemProtein::
	finditem ITEM_PROTEIN
	end

KantoSafariZone_North_EventScript_ItemTM47::
	finditem ITEM_TM47
	end

KantoSafariZone_North_EventScript_ItemQuickClaw::
	finditem ITEM_QUICK_CLAW
	end
