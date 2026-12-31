@ Route21_South, ported from FireRed (porting/), one year later
Route21_South_MapScripts::
	.byte 0

Route21_South_Text_JackIntro:
	.string "I caught every one of my POKéMON right\n"
	.string "here, at sea!$"

Route21_South_Text_JackDefeat:
	.string "Diver!! Down!!$"

Route21_South_Text_JackPostBattle:
	.string "If you turn your head, you can see the\n"
	.string "smoke from CINNABAR on one side and\l"
	.string "the chimneys of PALLET TOWN on the\l"
	.string "other!$"

Route21_South_EventScript_Jack::
	trainerbattle_single TRAINER_SWIMMER_MALE_JACK, Route21_South_Text_JackIntro, Route21_South_Text_JackDefeat
	msgbox Route21_South_Text_JackPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_South_Text_JeromeIntro:
	.string "Right now, I'm in a triathlon meet!\p"
	.string "I haven't seen the others in a while!$"

Route21_South_Text_JeromeDefeat:
	.string "Pant… Pant… Pant…$"

Route21_South_Text_JeromePostBattle:
	.string "The others all finished a long time ago,\n"
	.string "and I think that even the judges have\l"
	.string "gone home by now!\p"
	.string "But nobody's told me to stop, so I'm\n"
	.string "going to keep on swimming!$"

Route21_South_EventScript_Jerome::
	trainerbattle_single TRAINER_SWIMMER_MALE_JEROME, Route21_South_Text_JeromeIntro, Route21_South_Text_JeromeDefeat
	msgbox Route21_South_Text_JeromePostBattle, MSGBOX_AUTOCLOSE
	end

Route21_South_Text_RolandIntro:
	.string "Ahh! Feel the sun and the wind!$"

Route21_South_Text_RolandDefeat:
	.string "Yow! I lost!$"

Route21_South_Text_RolandPostBattle:
	.string "I've got such a bad sunburn that I\n"
	.string "look like a tomato! BLAINE says that it\l"
	.string "suits me!$"

Route21_South_EventScript_Roland::
	trainerbattle_single TRAINER_SWIMMER_MALE_ROLAND, Route21_South_Text_RolandIntro, Route21_South_Text_RolandDefeat
	msgbox Route21_South_Text_RolandPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_South_Text_ClaudeIntro:
	.string "Hey! Don't scare the fish away! I'm\n"
	.string "just about to make friends with one of\l"
	.string "them!$"

Route21_South_Text_ClaudeDefeat:
	.string "Sorry! It's only that I've caught\n"
	.string "nothing for days.$"

Route21_South_Text_ClaudePostBattle:
	.string "Not long ago, a man had himself rowed\n"
	.string "across here in the middle of the night.\l"
	.string "He was wearing a very good coat, and he\l"
	.string "was in this tiny little rowboat!\p"
	.string "He never said a word to me. He just held\n"
	.string "on tight and looked at the smoke rising\l"
	.string "from CINNABAR ISLAND.$"

Route21_South_EventScript_Claude::
	trainerbattle_single TRAINER_FISHERMAN_CLAUDE, Route21_South_Text_ClaudeIntro, Route21_South_Text_ClaudeDefeat
	msgbox Route21_South_Text_ClaudePostBattle, MSGBOX_AUTOCLOSE
	end

Route21_South_Text_NolanIntro:
	.string "Keep me company till I get a bite.$"

Route21_South_Text_NolanDefeat:
	.string "That burned some time.$"

Route21_South_Text_NolanPostBattle:
	.string "You're from HOENN? I hear that\n"
	.string "they've got a rod for everything over\l"
	.string "there!\p"
	.string "This old one is all that I've got, but it\n"
	.string "used to be my dad's, so I wouldn't\l"
	.string "swap it for any of them.$"

Route21_South_EventScript_Nolan::
	trainerbattle_single TRAINER_FISHERMAN_NOLAN, Route21_South_Text_NolanIntro, Route21_South_Text_NolanDefeat
	msgbox Route21_South_Text_NolanPostBattle, MSGBOX_AUTOCLOSE
	end
