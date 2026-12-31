@ Route21_North, ported from FireRed (porting/), one year later
Route21_North_MapScripts::
	.byte 0

Route21_North_Text_RonaldIntro:
	.string "You want to know if the fish are biting?\n"
	.string "So do I! I've been trying to find out\l"
	.string "since March!$"

Route21_North_Text_RonaldDefeat:
	.string "Dang!$"

Route21_North_Text_RonaldPostBattle:
	.string "There's a woman in PALLET TOWN who\n"
	.string "waves to every boat that comes by, so I\l"
	.string "always wave back.\p"
	.string "She must be hoping that somebody she\n"
	.string "knows is going to be on one of them.$"

Route21_North_EventScript_Ronald::
	trainerbattle_single TRAINER_FISHERMAN_RONALD, Route21_North_Text_RonaldIntro, Route21_North_Text_RonaldDefeat
	msgbox Route21_North_Text_RonaldPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_North_Text_WadeIntro:
	.string "I got a big haul! Wanna see?$"

Route21_North_Text_WadeDefeat:
	.string "Heheh. They just don't make the grade,\n"
	.string "do they?$"

Route21_North_Text_WadePostBattle:
	.string "I caught twenty MAGIKARP today! I give\n"
	.string "each one of them a name before I throw\l"
	.string "it back, but the next day I just catch\l"
	.string "the same ones again!$"

Route21_North_EventScript_Wade::
	trainerbattle_single TRAINER_FISHERMAN_WADE, Route21_North_Text_WadeIntro, Route21_North_Text_WadeDefeat
	msgbox Route21_North_Text_WadePostBattle, MSGBOX_AUTOCLOSE
	end

Route21_North_Text_SpencerIntro:
	.string "The sea cleanses my body and soul! Your\n"
	.string "turn!$"

Route21_North_Text_SpencerDefeat:
	.string "Ayah!$"

Route21_North_Text_SpencerPostBattle:
	.string "The sea is great and all, but I like the\n"
	.string "mountains, too.\p"
	.string "I was on my way to the mountains,\n"
	.string "actually.$"

Route21_North_EventScript_Spencer::
	trainerbattle_single TRAINER_SWIMMER_MALE_SPENCER, Route21_North_Text_SpencerIntro, Route21_North_Text_SpencerDefeat
	msgbox Route21_North_Text_SpencerPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_North_Text_LilNotEnough:
	.string "LIL: We always battle as a pair, so you\n"
	.string "have to bring two POKéMON!$"

Route21_North_Text_LilIntro:
	.string "LIL: Huh? A battle? IAN, can't you do it\n"
	.string "alone? …Fine, I'm coming!$"

Route21_North_Text_LilDefeat:
	.string "LIL: Oh, see? We lost again, just like I\n"
	.string "told you we would!$"

Route21_North_Text_LilPostBattle:
	.string "LIL: He always drags me out here with\n"
	.string "him, but this time I was the one who\l"
	.string "packed our bag. Just don't tell him\l"
	.string "that I like it!$"

Route21_North_EventScript_Lil::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIL_IAN, Route21_North_Text_LilIntro, Route21_North_Text_LilDefeat, Route21_North_Text_LilNotEnough
	msgbox Route21_North_Text_LilPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_North_Text_IanIntro:
	.string "IAN: My sis always says that she hates\n"
	.string "swimming, but she comes out here every\l"
	.string "single day!$"

Route21_North_Text_IanDefeat:
	.string "IAN: Awww, Sis! Get it together!$"

Route21_North_Text_IanPostBattle:
	.string "IAN: She used to be so slow, but now she\n"
	.string "swims even faster than me! I'm not\l"
	.string "jealous at all! …Okay, maybe I am a\l"
	.string "little.$"

Route21_North_EventScript_Ian::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIL_IAN, Route21_North_Text_IanIntro, Route21_North_Text_IanDefeat, Route21_North_Text_LilNotEnough
	msgbox Route21_North_Text_IanPostBattle, MSGBOX_AUTOCLOSE
	end
