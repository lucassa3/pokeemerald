@ SilphCo_10F, ported from FireRed (porting/), one year later
SilphCo_10F_MapScripts::
	.byte 0

SilphCo_10F_EventScript_ItemCarbos::
	finditem ITEM_CARBOS
	end

SilphCo_10F_EventScript_ItemUltraBall::
	finditem ITEM_PP_UP
	end

SilphCo_10F_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

SilphCo_10F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 10F$"

SilphCo_10F_EventScript_FloorSign::
	msgbox SilphCo_10F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_10F_Text_TravisIntro:
	.string "I helped to make the MASTER BALL! Both\n"
	.string "of them!\p"
	.string "I've never been so proud of something,\n"
	.string "and so glad that it's in a safe!$"

SilphCo_10F_Text_TravisDefeat:
	.string "Is the safe all right?$"

SilphCo_10F_Text_TravisPostBattle:
	.string "The first one went to a boy who'd\n"
	.string "earned it. The president said, “Use it\l"
	.string "on something you can't bear to lose.”\p"
	.string "I've always wondered what it was.$"

SilphCo_10F_EventScript_Travis::
	trainerbattle_single TRAINER_SCIENTIST_TRAVIS, SilphCo_10F_Text_TravisIntro, SilphCo_10F_Text_TravisDefeat
	msgbox SilphCo_10F_Text_TravisPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_10F_Text_WorkerF:
	.string "There's only one floor above this one.\n"
	.string "I made the president his coffee, and\l"
	.string "the ROCKET told me that he takes his\l"
	.string "black.\p"
	.string "I'd only made one cup. I went back and\n"
	.string "made another.$"

SilphCo_10F_Text_WorkerFLater:
	.string "He never drank the coffee, that ROCKET.\n"
	.string "It was still there, stone cold. He'd put\l"
	.string "a saucer on it.$"

SilphCo_10F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_10F_EventScript_WorkerFLater
	msgbox SilphCo_10F_Text_WorkerF, MSGBOX_DEFAULT
	release
	end

SilphCo_10F_EventScript_WorkerFLater::
	msgbox SilphCo_10F_Text_WorkerFLater, MSGBOX_DEFAULT
	release
	end
