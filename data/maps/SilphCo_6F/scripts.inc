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
	.string "I design the boxes that our products\n"
	.string "come in! Everybody always forgets\l"
	.string "about the boxes!$"

SilphCo_6F_Text_TaylorDefeat:
	.string "Well, that's been opened!$"

SilphCo_6F_Text_TaylorPostBattle:
	.string "Do you keep our boxes after you've\n"
	.string "opened them? Nobody ever does!\p"
	.string "One of the ROCKETS asked me if he could\n"
	.string "have one to keep his things in, though.\l"
	.string "I was so happy that I gave him three!$"

SilphCo_6F_EventScript_Taylor::
	trainerbattle_single TRAINER_SCIENTIST_TAYLOR, SilphCo_6F_Text_TaylorIntro, SilphCo_6F_Text_TaylorDefeat
	msgbox SilphCo_6F_Text_TaylorPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_Text_WorkerM1:
	.string "I checked all of our things, but TEAM\n"
	.string "ROCKET hasn't taken anything!\p"
	.string "My stapler had been missing for ages,\n"
	.string "and they even found that for me!$"

SilphCo_6F_Text_WorkerM1Later:
	.string "So TEAM ROCKET was after the MASTER\n"
	.string "BALL the whole time! And I was just\l"
	.string "happy that they'd found my stapler!$"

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
	.string "I was so scared of TEAM ROCKET that I\n"
	.string "used to have bad dreams about their\l"
	.string "boots!\p"
	.string "But then one of them walked in here\n"
	.string "with a loose thread hanging from his\l"
	.string "sleeve, and I almost offered to sew it\l"
	.string "up for him!$"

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
	.string "This floor has the only window in the\n"
	.string "whole building that opens, so we all\l"
	.string "have to take turns at it!$"

SilphCo_6F_EventScript_WorkerM2::
	msgbox SilphCo_6F_Text_WorkerM2, MSGBOX_NPC
	end

SilphCo_6F_Text_WorkerM3:
	.string "That voice on the speakers sounds\n"
	.string "really tired, doesn't it? I don't think\l"
	.string "that those announcements are meant\l"
	.string "for any of us.$"

SilphCo_6F_Text_WorkerM3Later:
	.string "There aren't any more announcements,\n"
	.string "so it's nice and quiet in here now.\p"
	.string "But I still can't help wondering if\n"
	.string "anybody ever answered!$"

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
	.string "My husband proposed to me on this floor\n"
	.string "while we were hostages! He told me that\l"
	.string "there would never be a better time for\l"
	.string "it.\p"
	.string "He was wrong about that, but I said yes\n"
	.string "anyway!$"

SilphCo_6F_EventScript_WorkerF2::
	msgbox SilphCo_6F_Text_WorkerF2, MSGBOX_NPC
	end
