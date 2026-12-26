@ SilphCo_4F, ported from FireRed (porting/), one year later
SilphCo_4F_MapScripts::
	.byte 0

SilphCo_4F_EventScript_ItemMaxRevive::
	finditem ITEM_MAX_REVIVE
	end

SilphCo_4F_EventScript_ItemEscapeRope::
	finditem ITEM_NUGGET
	end

SilphCo_4F_EventScript_ItemFullHeal::
	finditem ITEM_PP_UP
	end

SilphCo_4F_EventScript_ItemTM41::
	finditem ITEM_TM41
	end

SilphCo_4F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 4F$"

SilphCo_4F_EventScript_FloorSign::
	msgbox SilphCo_4F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_4F_Text_RodneyIntro:
	.string "TEAM ROCKET offered me a job last year.\n"
	.string "I said yes. I was frightened.\p"
	.string "SILPH took me back. Nobody's ever\n"
	.string "mentioned it. I wish that somebody\l"
	.string "would!$"

SilphCo_4F_Text_RodneyDefeat:
	.string "…Thank you. That helped.$"

SilphCo_4F_Text_RodneyPostBattle:
	.string "I moved my chair, so I can see the door.\p"
	.string "I'm not waiting for anybody. I just like\n"
	.string "to know.$"

SilphCo_4F_EventScript_Rodney::
	trainerbattle_single TRAINER_SCIENTIST_RODNEY, SilphCo_4F_Text_RodneyIntro, SilphCo_4F_Text_RodneyDefeat
	msgbox SilphCo_4F_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_Text_WorkerM:
	.string "There's no ROCKET on this floor! He's\n"
	.string "on the third. He comes up at a quarter\l"
	.string "past, to see if we're all right.\p"
	.string "It's twenty past.$"

SilphCo_4F_Text_WorkerMLater:
	.string "It's quarter past.\p"
	.string "…I keep looking at the stairs.$"

SilphCo_4F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_4F_EventScript_WorkerMLater
	msgbox SilphCo_4F_Text_WorkerM, MSGBOX_DEFAULT
	release
	end

SilphCo_4F_EventScript_WorkerMLater::
	msgbox SilphCo_4F_Text_WorkerMLater, MSGBOX_DEFAULT
	release
	end
