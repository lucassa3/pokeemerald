@ SilphCo_8F, ported from FireRed (porting/), one year later
SilphCo_8F_MapScripts::
	.byte 0

SilphCo_8F_EventScript_ItemIron::
	finditem ITEM_IRON
	end

SilphCo_8F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 8F$"

SilphCo_8F_EventScript_FloorSign::
	msgbox SilphCo_8F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_8F_Text_ParkerIntro:
	.string "I'm paid to find out what goes wrong.\n"
	.string "Show me!$"

SilphCo_8F_Text_ParkerDefeat:
	.string "Several things, it seems!$"

SilphCo_8F_Text_ParkerPostBattle:
	.string "Every BALL we've ever sold, something\n"
	.string "once got out of. We've got a list. It's\l"
	.string "a lovely list.\p"
	.string "There's only one with nothing on it.$"

SilphCo_8F_EventScript_Parker::
	trainerbattle_single TRAINER_SCIENTIST_PARKER, SilphCo_8F_Text_ParkerIntro, SilphCo_8F_Text_ParkerDefeat
	msgbox SilphCo_8F_Text_ParkerPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_Text_WorkerM:
	.string "I wonder if SILPH is finished. I said the\n"
	.string "same last year.\p"
	.string "I say it on Fridays, too.$"

SilphCo_8F_Text_WorkerMLater:
	.string "SILPH's not finished! We're only\n"
	.string "embarrassed.$"

SilphCo_8F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_8F_EventScript_WorkerMLater
	msgbox SilphCo_8F_Text_WorkerM, MSGBOX_DEFAULT
	release
	end

SilphCo_8F_EventScript_WorkerMLater::
	msgbox SilphCo_8F_Text_WorkerMLater, MSGBOX_DEFAULT
	release
	end

SilphCo_8F_Text_Scientist:
	.string "The second one's in the safe, upstairs.\n"
	.string "The MASTER BALL.\p"
	.string "We weren't supposed to make another\n"
	.string "one. But we'd forgotten how we did it,\l"
	.string "and it bothered us.$"

SilphCo_8F_Text_ScientistLater:
	.string "So it's gone. We made it to see if we\n"
	.string "could.\p"
	.string "That's never been a good enough\n"
	.string "reason, has it? We always think that it\l"
	.string "is.$"

SilphCo_8F_EventScript_Scientist::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_8F_EventScript_ScientistLater
	msgbox SilphCo_8F_Text_Scientist, MSGBOX_DEFAULT
	release
	end

SilphCo_8F_EventScript_ScientistLater::
	msgbox SilphCo_8F_Text_ScientistLater, MSGBOX_DEFAULT
	release
	end
