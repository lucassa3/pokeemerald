@ SixIsland_House, ported from FireRed (porting/)
SixIsland_House_MapScripts::
	.byte 0

SixIsland_House_EventScript_OldMan::
	lock
	faceplayer
	call_if_eq VAR_WISH_STATE, 1, SixIsland_House_EventScript_OldManWish
	msgbox SixIsland_House_Text_OldMan, MSGBOX_DEFAULT
	release
	end

SixIsland_House_Text_GoodPlaceForNatureAndHistory:
	.string "There's nothing that young people'd\n"
	.string "find exciting here on this island.\p"
	.string "But, this is a good place in terms\n"
	.string "of nature and history.\p"
	.string "Relax and enjoy your stay.$"

SixIsland_House_Text_OldMan:
	.string "There isn't much here for young people,\n"
	.string "I'm afraid, but we have plenty of\l"
	.string "nature and history, and I always have\l"
	.string "some soup on the stove!$"

SixIsland_House_Text_OldManWish:
	.string "Is she still collecting wishes? She\n"
	.string "asked me for one back when we were in\l"
	.string "school together!\p"
	.string "I told her that I wished somebody would\n"
	.string "stay and have some soup with me, but I\l"
	.string "was too shy to say that I meant her.\p"
	.string "Please write down the same thing again.$"

SixIsland_House_EventScript_OldManWish::
	goto_if_set FLAG_WISH_SIX_ISLAND, Common_EventScript_NopReturn
	msgbox SixIsland_House_Text_OldManWish, MSGBOX_DEFAULT
	setflag FLAG_WISH_SIX_ISLAND
	goto Sevii_EventScript_WroteDownWish
