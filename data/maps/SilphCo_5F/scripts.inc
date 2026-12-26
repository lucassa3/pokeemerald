@ SilphCo_5F, ported from FireRed (porting/), one year later
SilphCo_5F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SilphCo_5F_OnFrame
	.byte 0

SilphCo_5F_OnFrame::
	map_script_2 VAR_TEMP_2, 0, SilphCo_1F_EventScript_Speaker
	.2byte 0

SilphCo_5F_EventScript_ItemProtein::
	finditem ITEM_PROTEIN
	end

SilphCo_5F_EventScript_ItemTM01::
	finditem ITEM_TM01
	end

SilphCo_5F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 5F$"

SilphCo_5F_EventScript_FloorSign::
	msgbox SilphCo_5F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_5F_Text_Grunt1Intro:
	.string "Morning. Watch that door. It swings.\p"
	.string "I held it for a lady with two boxes, and\n"
	.string "then for her friend, and I've been\l"
	.string "standing here since ten.\p"
	.string "…Oh. You're here to battle. Right.$"

SilphCo_5F_Text_Grunt1Defeat:
	.string "I should've let go of the door.$"

SilphCo_5F_Text_Grunt1Key:
	.string "Here. It's the CARD KEY. It opens the\n"
	.string "boardroom, on the eleventh floor.\p"
	.string "I found it last year on this very spot. I\n"
	.string "should have handed it in. I kept\l"
	.string "thinking the BOSS would ask me for it.$"

SilphCo_5F_Text_Grunt1KeyAfter:
	.string "He's up there, the one on the speakers.\n"
	.string "He's been in the president's chair all\l"
	.string "week.\p"
	.string "He told us to be nice to everybody.\n"
	.string "“Keep them smiling,” he said. I thought\l"
	.string "that was for them.$"

SilphCo_5F_Text_Grunt1PostBattle:
	.string "Doors are easy. You hold them, and then\n"
	.string "somebody thanks you.\p"
	.string "I didn't know that. Last year I only\n"
	.string "ever kicked them.$"

SilphCo_5F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_28, SilphCo_5F_Text_Grunt1Intro, SilphCo_5F_Text_Grunt1Defeat, SilphCo_5F_EventScript_Grunt1Defeated
	goto_if_unset FLAG_RECEIVED_CARD_KEY, SilphCo_5F_EventScript_Grunt1Defeated
	msgbox SilphCo_5F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_EventScript_Grunt1Defeated::
	lock
	faceplayer
	msgbox SilphCo_5F_Text_Grunt1Key, MSGBOX_DEFAULT
	giveitem ITEM_CARD_KEY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CARD_KEY
	msgbox SilphCo_5F_Text_Grunt1KeyAfter, MSGBOX_DEFAULT
	release
	end

SilphCo_5F_Text_BeauIntro:
	.string "We study POKéMON on this floor. I've\n"
	.string "had nobody new to study since the\l"
	.string "spring!$"

SilphCo_5F_Text_BeauDefeat:
	.string "Fascinating! Ow! Fascinating!$"

SilphCo_5F_Text_BeauPostBattle:
	.string "I've written three reports. They're on\n"
	.string "the desks.\p"
	.string "One of the ROCKETS read all three. He\n"
	.string "had questions. Good ones!$"

SilphCo_5F_EventScript_Beau::
	trainerbattle_single TRAINER_SCIENTIST_BEAU, SilphCo_5F_Text_BeauIntro, SilphCo_5F_Text_BeauDefeat
	msgbox SilphCo_5F_Text_BeauPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_Text_DaltonIntro:
	.string "TEAM ROCKET hired me last year to keep\n"
	.string "the hostages calm. I juggled for nine\l"
	.string "hours.\p"
	.string "This year nobody hired me. I just came!\n"
	.string "Hup!$"

SilphCo_5F_Text_DaltonDefeat:
	.string "Dropped one!$"

SilphCo_5F_Text_DaltonPostBattle:
	.string "The staff asked me to stay on for the\n"
	.string "winter party.\p"
	.string "I've been working on the one with the\n"
	.string "POKé BALLS. They open. It's a problem.$"

SilphCo_5F_EventScript_Dalton::
	trainerbattle_single TRAINER_JUGGLER_DALTON, SilphCo_5F_Text_DaltonIntro, SilphCo_5F_Text_DaltonDefeat
	msgbox SilphCo_5F_Text_DaltonPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_Text_WorkerM:
	.string "I said good morning to a ROCKET in the\n"
	.string "elevator.\p"
	.string "He said it back. We both looked at the\n"
	.string "numbers, all the way down.$"

SilphCo_5F_Text_WorkerMLater:
	.string "The elevator goes straight up now. It\n"
	.string "doesn't stop at every floor for\l"
	.string "somebody who isn't there.\p"
	.string "It's quicker. That's all I'll say for\n"
	.string "it.$"

SilphCo_5F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_5F_EventScript_WorkerMLater
	msgbox SilphCo_5F_Text_WorkerM, MSGBOX_DEFAULT
	release
	end

SilphCo_5F_EventScript_WorkerMLater::
	msgbox SilphCo_5F_Text_WorkerMLater, MSGBOX_DEFAULT
	release
	end

SilphCo_5F_Text_Scientist:
	.string "We made a suit of armor in this lab,\n"
	.string "once, for a man in a very good coat.\l"
	.string "Special order. He paid in advance.\p"
	.string "The arms were too long, and there was a\n"
	.string "place for a tail. I asked what POKéMON\l"
	.string "it was for.\p"
	.string "He said, “It gets upset.” That was all.$"

SilphCo_5F_Text_ScientistLater:
	.string "I found the bill for that armor. “To hold\n"
	.string "it still,” it says, under purpose. And\l"
	.string "then that's crossed out.\p"
	.string "“So that it can't hurt itself.”\p"
	.string "What a strange thing to cross out, and\n"
	.string "what a strange thing to write.$"

SilphCo_5F_EventScript_Scientist::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_5F_EventScript_ScientistLater
	msgbox SilphCo_5F_Text_Scientist, MSGBOX_DEFAULT
	release
	end

SilphCo_5F_EventScript_ScientistLater::
	msgbox SilphCo_5F_Text_ScientistLater, MSGBOX_DEFAULT
	release
	end

SilphCo_5F_Text_PokemonReport1:
	.string "It's a POKéMON REPORT!\p"
	.string "PORYGON was made in a laboratory on\n"
	.string "CINNABAR ISLAND. It has never\l"
	.string "breathed.\p"
	.string "Added in pen: “Ours likes the window\n"
	.string "seat.”$"

SilphCo_5F_EventScript_PokemonReport1::
	msgbox SilphCo_5F_Text_PokemonReport1, MSGBOX_SIGN
	end

SilphCo_5F_Text_PokemonReport2:
	.string "It's a POKéMON REPORT!\p"
	.string "A POKéMON can be caught only once.\n"
	.string "After that, it has decided.$"

SilphCo_5F_EventScript_PokemonReport2::
	msgbox SilphCo_5F_Text_PokemonReport2, MSGBOX_SIGN
	end

SilphCo_5F_Text_PokemonReport3:
	.string "It's a POKéMON REPORT!\p"
	.string "The MASTER BALL never fails. In tests,\n"
	.string "no POKéMON came out of it by itself.\p"
	.string "Added in pen: “We never tested if one\n"
	.string "wanted to.”$"

SilphCo_5F_EventScript_PokemonReport3::
	msgbox SilphCo_5F_Text_PokemonReport3, MSGBOX_SIGN
	end
