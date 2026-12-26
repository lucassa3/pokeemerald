@ Route21_North, ported from FireRed (porting/), one year later
Route21_North_MapScripts::
	.byte 0

Route21_North_Text_RonaldIntro:
	.string "You want to know if the fish are biting?\n"
	.string "So do I! Since March!$"

Route21_North_Text_RonaldDefeat:
	.string "Dang!$"

Route21_North_Text_RonaldPostBattle:
	.string "There's a woman in PALLET TOWN who\n"
	.string "waves at every boat. I wave back.\p"
	.string "You never know who she's hoping it is.$"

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
	.string "Twenty MAGIKARP. I name them. I throw\n"
	.string "them back. I get the same ones the next\l"
	.string "day.$"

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
	.string "The sea's all right. Really, I'm on my\n"
	.string "way to the mountains. I've been on my\l"
	.string "way for a year.$"

Route21_North_EventScript_Spencer::
	trainerbattle_single TRAINER_SWIMMER_MALE_SPENCER, Route21_North_Text_SpencerIntro, Route21_North_Text_SpencerDefeat
	msgbox Route21_North_Text_SpencerPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_North_Text_LilNotEnough:
	.string "LIL: We come as a pair. Bring two\n"
	.string "POKéMON, won't you?$"

Route21_North_Text_LilIntro:
	.string "LIL: Huh? A battle? IAN, can't you do it\n"
	.string "alone? …Fine. Fine!$"

Route21_North_Text_LilDefeat:
	.string "LIL: Oh, see? We lost. …Again?$"

Route21_North_Text_LilPostBattle:
	.string "LIL: He dragged me out here all last\n"
	.string "summer. This year I packed the bag.\l"
	.string "Don't tell him.$"

Route21_North_EventScript_Lil::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIL_IAN, Route21_North_Text_LilIntro, Route21_North_Text_LilDefeat, Route21_North_Text_LilNotEnough
	msgbox Route21_North_Text_LilPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_North_Text_IanIntro:
	.string "IAN: My sis says that she hates\n"
	.string "swimming! She swims every day!$"

Route21_North_Text_IanDefeat:
	.string "IAN: Awww, Sis! Get it together!$"

Route21_North_Text_IanPostBattle:
	.string "IAN: She's faster than me now. I liked\n"
	.string "it better before. No, I didn't.$"

Route21_North_EventScript_Ian::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIL_IAN, Route21_North_Text_IanIntro, Route21_North_Text_IanDefeat, Route21_North_Text_LilNotEnough
	msgbox Route21_North_Text_IanPostBattle, MSGBOX_AUTOCLOSE
	end
