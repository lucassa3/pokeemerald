@ SilphCo_6F, ported from FireRed (porting/), one year later
SilphCo_6F_MapScripts::
	.byte 0

SilphCo_6F_EventScript_ItemHPUp::
	finditem ITEM_HP_UP
	end

SilphCo_6F_EventScript_ItemXSpecial::
	finditem ITEM_ZINC
	end

SilphCo_6F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 6F$"

SilphCo_6F_EventScript_FloorSign::
	msgbox SilphCo_6F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_6F_Text_TaylorIntro:
	.string "I design the boxes. Everyone forgets\n"
	.string "there are boxes!$"

SilphCo_6F_Text_TaylorDefeat:
	.string "Well, that's been opened!$"

SilphCo_6F_Text_TaylorPostBattle:
	.string "Do you keep the boxes? No one keeps\n"
	.string "the boxes.\p"
	.string "One of the ROCKETS asked if he could\n"
	.string "have one. For his things, he said.$"

SilphCo_6F_EventScript_Taylor::
	trainerbattle_single TRAINER_SCIENTIST_TAYLOR, SilphCo_6F_Text_TaylorIntro, SilphCo_6F_Text_TaylorDefeat
	msgbox SilphCo_6F_Text_TaylorPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_Text_WorkerM1:
	.string "They haven't taken anything. I\n"
	.string "checked. The stapler's still here.\p"
	.string "It wasn't there last week! They\n"
	.string "brought back the stapler!$"

SilphCo_6F_Text_WorkerM1Later:
	.string "So it was the BALL they wanted. And\n"
	.string "here I was, happy about a stapler.$"

SilphCo_6F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_6F_EventScript_WorkerM1Later
	msgbox SilphCo_6F_Text_WorkerM1, MSGBOX_DEFAULT
	release
	end

SilphCo_6F_EventScript_WorkerM1Later::
	msgbox SilphCo_6F_Text_WorkerM1Later, MSGBOX_DEFAULT
	release
	end

SilphCo_6F_Text_WorkerF1:
	.string "I was scared of them for a year. I used\n"
	.string "to dream about the boots.\p"
	.string "Then one walks in here and he's got a\n"
	.string "thread hanging off his sleeve. I nearly\l"
	.string "fixed it.$"

SilphCo_6F_Text_WorkerF1Later:
	.string "I should've fixed that sleeve.$"

SilphCo_6F_EventScript_WorkerF1::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_6F_EventScript_WorkerF1Later
	msgbox SilphCo_6F_Text_WorkerF1, MSGBOX_DEFAULT
	release
	end

SilphCo_6F_EventScript_WorkerF1Later::
	msgbox SilphCo_6F_Text_WorkerF1Later, MSGBOX_DEFAULT
	release
	end

SilphCo_6F_Text_WorkerM2:
	.string "There's a window on this floor that\n"
	.string "opens. It's the only one. We take\l"
	.string "turns.$"

SilphCo_6F_EventScript_WorkerM2::
	msgbox SilphCo_6F_Text_WorkerM2, MSGBOX_NPC
	end

SilphCo_6F_Text_WorkerM3:
	.string "The man on the speakers sounds tired,\n"
	.string "doesn't he?\p"
	.string "He's not talking to us. You can always\n"
	.string "tell.$"

SilphCo_6F_Text_WorkerM3Later:
	.string "No more announcements. It's quiet.\p"
	.string "I keep waiting to hear whether he got\n"
	.string "an answer.$"

SilphCo_6F_EventScript_WorkerM3::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_6F_EventScript_WorkerM3Later
	msgbox SilphCo_6F_Text_WorkerM3, MSGBOX_DEFAULT
	release
	end

SilphCo_6F_EventScript_WorkerM3Later::
	msgbox SilphCo_6F_Text_WorkerM3Later, MSGBOX_DEFAULT
	release
	end

SilphCo_6F_Text_WorkerF2:
	.string "He proposed to me on this floor last\n"
	.string "year, when we were hostages! He said\l"
	.string "there wasn't a better time.\p"
	.string "There was. It's been every day since.$"

SilphCo_6F_EventScript_WorkerF2::
	msgbox SilphCo_6F_Text_WorkerF2, MSGBOX_NPC
	end
