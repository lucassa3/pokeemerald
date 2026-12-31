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
	.string "I helped to make the MASTER BALL! In\n"
	.string "fact, I helped to make both of them!\p"
	.string "I'm really proud of my work, but I'm\n"
	.string "also glad that it's locked up in a safe!$"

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
	.string "There's only one more floor above this\n"
	.string "one. I was bringing the PRESIDENT his\l"
	.string "coffee when the ROCKET in his chair\l"
	.string "told me that he takes his black!\p"
	.string "I'd only made one cup, so I had to go\n"
	.string "back and make another one for him!$"

SilphCo_10F_Text_WorkerFLater:
	.string "That ROCKET never drank the coffee\n"
	.string "that I made for him. When I went to\l"
	.string "clear it away, it was stone cold, but\l"
	.string "he'd put a saucer on top to keep it\l"
	.string "warm!$"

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
