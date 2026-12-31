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
	.string "TEAM ROCKET offered me a job once, and\n"
	.string "I was so scared that I said yes!\p"
	.string "SILPH took me back afterward, and\n"
	.string "nobody's ever said a word about it. I\l"
	.string "almost wish that somebody would yell at\l"
	.string "me!$"

SilphCo_4F_Text_RodneyDefeat:
	.string "…Thank you. That helped.$"

SilphCo_4F_Text_RodneyPostBattle:
	.string "I turned my desk around so that I can\n"
	.string "see the door from it. I'm not waiting\l"
	.string "for anybody in particular, but it makes\l"
	.string "me feel better!$"

SilphCo_4F_EventScript_Rodney::
	trainerbattle_single TRAINER_SCIENTIST_RODNEY, SilphCo_4F_Text_RodneyIntro, SilphCo_4F_Text_RodneyDefeat
	msgbox SilphCo_4F_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_Text_WorkerM:
	.string "There's no ROCKET on this floor! The\n"
	.string "one from the third floor comes up at a\l"
	.string "quarter past to see if we're all right.\p"
	.string "…He's five minutes late! I hope that\n"
	.string "nothing's happened to him!$"

SilphCo_4F_Text_WorkerMLater:
	.string "It's a quarter past. That's when that\n"
	.string "ROCKET always used to come up and\l"
	.string "check on us!\p"
	.string "I know that he's gone, but I still keep\n"
	.string "looking over at the stairs.$"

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
