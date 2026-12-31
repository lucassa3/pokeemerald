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
	.string "Good morning! Please watch out for that\n"
	.string "door, because it swings back!\p"
	.string "I held it open for a lady who was\n"
	.string "carrying two boxes, and then for her\l"
	.string "friend, and now I've been standing\l"
	.string "here since ten o'clock!\p"
	.string "…Oh, you're here to battle, aren't\n"
	.string "you? All right, then!$"

SilphCo_5F_Text_Grunt1Defeat:
	.string "I should've let go of the door.$"

SilphCo_5F_Text_Grunt1Key:
	.string "Here, you can have this CARD KEY. It\n"
	.string "opens the boardroom up on the eleventh\l"
	.string "floor.\p"
	.string "I found it lying right here. I know that\n"
	.string "I should have handed it in, but I kept\l"
	.string "hoping that the BOSS would come and\l"
	.string "ask me for it.$"

SilphCo_5F_Text_Grunt1KeyAfter:
	.string "Our ADMIN's the one who's been\n"
	.string "talking on the speakers. He's been\l"
	.string "sitting up there in the PRESIDENT's\l"
	.string "chair all week!\p"
	.string "He told us to be nice to everybody and\n"
	.string "to keep them all smiling. I didn't think\l"
	.string "that I'd enjoy it so much!$"

SilphCo_5F_Text_Grunt1PostBattle:
	.string "If you hold a door open for people, they\n"
	.string "say thank you! I never knew that,\l"
	.string "because I'd always just kicked them\l"
	.string "open before!$"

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
	.string "We study POKéMON on this floor, but we\n"
	.string "haven't had any new ones to look at\l"
	.string "since the spring! Please let me see\l"
	.string "yours!$"

SilphCo_5F_Text_BeauDefeat:
	.string "Fascinating! Ow! This is really\n"
	.string "fascinating!$"

SilphCo_5F_Text_BeauPostBattle:
	.string "I've written three reports about\n"
	.string "POKéMON, and they're all lying on the\l"
	.string "desks here.\p"
	.string "One of the ROCKETS read all three of\n"
	.string "them, and then he asked me some really\l"
	.string "good questions!$"

SilphCo_5F_EventScript_Beau::
	trainerbattle_single TRAINER_SCIENTIST_BEAU, SilphCo_5F_Text_BeauIntro, SilphCo_5F_Text_BeauDefeat
	msgbox SilphCo_5F_Text_BeauPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_Text_DaltonIntro:
	.string "TEAM ROCKET once hired me to keep the\n"
	.string "hostages calm, so I juggled for nine\l"
	.string "hours without a break!\p"
	.string "Nobody hired me this time, but I had so\n"
	.string "much fun that I came anyway! Hup!$"

SilphCo_5F_Text_DaltonDefeat:
	.string "Dropped one!$"

SilphCo_5F_Text_DaltonPostBattle:
	.string "The people here have asked me to juggle\n"
	.string "at their winter party, too!\p"
	.string "I'm trying to do it with POKé BALLS, but\n"
	.string "they keep on opening while they're up\l"
	.string "in the air!$"

SilphCo_5F_EventScript_Dalton::
	trainerbattle_single TRAINER_JUGGLER_DALTON, SilphCo_5F_Text_DaltonIntro, SilphCo_5F_Text_DaltonDefeat
	msgbox SilphCo_5F_Text_DaltonPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_Text_WorkerM:
	.string "I said good morning to one of the\n"
	.string "ROCKETS in the elevator, and he said\l"
	.string "good morning, too!\p"
	.string "Neither of us knew what to say next, so\n"
	.string "we just stared at the floor numbers all\l"
	.string "the way down!$"

SilphCo_5F_Text_WorkerMLater:
	.string "The elevator goes straight up again now\n"
	.string "that nobody's holding the doors open\l"
	.string "for everyone.\p"
	.string "It's a lot faster this way, but it does\n"
	.string "feel a little less friendly!$"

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
	.string "We once made a suit of armor in this lab.\n"
	.string "It was a special order for a man in a\l"
	.string "very good coat, and he paid for all of it\l"
	.string "in advance.\p"
	.string "The arms were really long, and there was\n"
	.string "even room for a tail! When I asked him\l"
	.string "what sort of POKéMON it was for, all\l"
	.string "that he told me was that it gets upset\l"
	.string "easily.$"

SilphCo_5F_Text_ScientistLater:
	.string "I found the old order form for that suit\n"
	.string "of armor! Under “purpose,” he'd first\l"
	.string "written, “To hold it still.”\p"
	.string "But then he'd crossed that out and\n"
	.string "written, “So that it can't hurt itself.”\l"
	.string "I wonder what made him change his mind?$"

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
	.string "“PORYGON was made in a laboratory on\n"
	.string "CINNABAR ISLAND. It doesn't need to\l"
	.string "breathe.”\p"
	.string "Somebody has added, “But ours loves to\n"
	.string "sit by the window!”$"

SilphCo_5F_EventScript_PokemonReport1::
	msgbox SilphCo_5F_Text_PokemonReport1, MSGBOX_SIGN
	end

SilphCo_5F_Text_PokemonReport2:
	.string "It's a POKéMON REPORT!\p"
	.string "“A POKéMON that has been caught by a\n"
	.string "TRAINER can't be caught again by\l"
	.string "somebody else, no matter which BALL you\l"
	.string "use.”$"

SilphCo_5F_EventScript_PokemonReport2::
	msgbox SilphCo_5F_Text_PokemonReport2, MSGBOX_SIGN
	end

SilphCo_5F_Text_PokemonReport3:
	.string "It's a POKéMON REPORT!\p"
	.string "“The MASTER BALL never fails. In our\n"
	.string "tests, no POKéMON ever came out of it\l"
	.string "by itself.”\p"
	.string "Somebody has added, “We never checked\n"
	.string "if any of them wanted to!”$"

SilphCo_5F_EventScript_PokemonReport3::
	msgbox SilphCo_5F_Text_PokemonReport3, MSGBOX_SIGN
	end
