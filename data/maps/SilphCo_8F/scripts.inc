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
	.string "It's my job to find out how our\n"
	.string "products can go wrong, so please do\l"
	.string "your worst!$"

SilphCo_8F_Text_ParkerDefeat:
	.string "Several things, it seems!$"

SilphCo_8F_Text_ParkerPostBattle:
	.string "I keep a list of everything that's ever\n"
	.string "broken out of one of our BALLS, and\l"
	.string "it's really long!\p"
	.string "The only one that nothing has ever\n"
	.string "broken out of is the MASTER BALL.$"

SilphCo_8F_EventScript_Parker::
	trainerbattle_single TRAINER_SCIENTIST_PARKER, SilphCo_8F_Text_ParkerIntro, SilphCo_8F_Text_ParkerDefeat
	msgbox SilphCo_8F_Text_ParkerPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_Text_WorkerM:
	.string "I wonder if SILPH is finished… I say\n"
	.string "that every Friday, though, so please\l"
	.string "don't tell anybody!$"

SilphCo_8F_Text_WorkerMLater:
	.string "SILPH isn't finished after all! We're\n"
	.string "just a little embarrassed!$"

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
	.string "There's a second MASTER BALL in the\n"
	.string "safe upstairs.\p"
	.string "We weren't supposed to make another\n"
	.string "one, but we'd forgotten how we made\l"
	.string "the first one, and that really bothered\l"
	.string "us!$"

SilphCo_8F_Text_ScientistLater:
	.string "So the second MASTER BALL is gone… We\n"
	.string "only made it to see if we could do it\l"
	.string "again.\p"
	.string "I suppose that we should have stopped\n"
	.string "to think about what somebody might do\l"
	.string "with it.$"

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
