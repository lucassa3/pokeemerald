@ ThreeIsland_DunsparceTunnel, ported from FireRed (porting/), one year later
ThreeIsland_DunsparceTunnel_MapScripts::
	.byte 0

ThreeIsland_DunsparceTunnel_Text_ProspectorGift:
	.string "I struck gold! After all these years, I\n"
	.string "finally broke through that wall, and\l"
	.string "there it was!\p"
	.string "I once told a boy that I'd buy a house\n"
	.string "in KANTO if I ever struck it rich, but\l"
	.string "now I don't want to leave. The\l"
	.string "DUNSPARCE have gotten used to me!\p"
	.string "Here, you should have some, too!$"

ThreeIsland_DunsparceTunnel_Text_ProspectorAfter:
	.string "That's a NUGGET! I'd give you a nugget\n"
	.string "of wisdom as well, but I'm afraid that\l"
	.string "I'm all out!$"

ThreeIsland_DunsparceTunnel_EventScript_Prospector::
	lock
	faceplayer
	goto_if_set FLAG_GOT_NUGGET_FROM_DUNSPARCE_TUNNEL, ThreeIsland_DunsparceTunnel_EventScript_ProspectorAfter
	msgbox ThreeIsland_DunsparceTunnel_Text_ProspectorGift, MSGBOX_DEFAULT
	giveitem ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_NUGGET_FROM_DUNSPARCE_TUNNEL
	goto ThreeIsland_DunsparceTunnel_EventScript_ProspectorAfter
	end

ThreeIsland_DunsparceTunnel_EventScript_ProspectorAfter::
	msgbox ThreeIsland_DunsparceTunnel_Text_ProspectorAfter, MSGBOX_DEFAULT
	release
	end
