@ Route2, ported from FireRed (porting/)
Route2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route2_OnTransition
	.byte 0

Route2_OnTransition::
	call ViridianCity_EventScript_TryOpenRoads
	end

Route2_EventScript_RouteSign::
	msgbox Route2_Text_RouteSign, MSGBOX_SIGN
	end

Route2_EventScript_DiglettsCaveSign::
	msgbox Route2_Text_DiglettsCave, MSGBOX_SIGN
	end

Route2_Text_RouteSign:
	.string "ROUTE 2\n"
	.string "VIRIDIAN CITY - PEWTER CITY$"

Route2_Text_DiglettsCave:
	.string "DIGLETT'S CAVE$"

Route2_Text_OldManStopsPlayer:
	.string "OLD MAN: I absolutely forbid you from\n"
	.string "going through here!\p"
	.string "…\p"
	.string "WOMAN: I'm so sorry. He hasn't had his\n"
	.string "coffee yet.$"

Route2_Movement_StepUp:
	walk_up
	step_end

Route2_EventScript_OldManStopsPlayer::
	lockall
	msgbox Route2_Text_OldManStopsPlayer, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route2_Movement_StepUp
	waitmovement 0
	releaseall
	end

Route2_EventScript_OldMan::
	msgbox Route2_Text_OldManStopsPlayer, MSGBOX_SIGN
	end

Route2_Text_OldMansGranddaughter:
	.string "He gets like this. It was worse last\n"
	.string "year.\p"
	.string "It's a long walk to the shop and back,\n"
	.string "and he won't be hurried.\p"
	.string "Once he's had a cup, he'll show you how\n"
	.string "to catch a WEEDLE. You won't be able to\l"
	.string "stop him.$"

Route2_EventScript_OldMansGranddaughter::
	msgbox Route2_Text_OldMansGranddaughter, MSGBOX_NPC
	end

Route2_Text_LedgeOldManStopsPlayer:
	.string "OLD MAN: I can see you sneaking around\n"
	.string "over there!\p"
	.string "I absolutely forbid that, too!$"

Route2_EventScript_LedgeOldManStopsPlayer::
	lockall
	msgbox Route2_Text_LedgeOldManStopsPlayer, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route2_Movement_StepUp
	waitmovement 0
	releaseall
	end

Route2_EventScript_ItemEther::
	finditem ITEM_ETHER
	end

Route2_EventScript_ItemParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end
