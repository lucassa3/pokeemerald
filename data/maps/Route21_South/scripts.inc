@ Route21_South, ported from FireRed (porting/), one year later
Route21_South_MapScripts::
	.byte 0

Route21_South_Text_JackIntro:
	.string "I caught every one of my POKéMON right\n"
	.string "here, at sea!$"

Route21_South_Text_JackDefeat:
	.string "Diver!! Down!!$"

Route21_South_Text_JackPostBattle:
	.string "From here, you can see CINNABAR's\n"
	.string "smoke and PALLET's chimneys. If you\l"
	.string "turn your head.$"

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
	.string "The others all finished. The judges\n"
	.string "went home. Nobody's told me to stop,\l"
	.string "though.$"

Route21_South_EventScript_Jerome::
	trainerbattle_single TRAINER_SWIMMER_MALE_JEROME, Route21_South_Text_JeromeIntro, Route21_South_Text_JeromeDefeat
	msgbox Route21_South_Text_JeromePostBattle, MSGBOX_AUTOCLOSE
	end

Route21_South_Text_RolandIntro:
	.string "Ahh! Feel the sun and the wind!$"

Route21_South_Text_RolandDefeat:
	.string "Yow! I lost!$"

Route21_South_Text_RolandPostBattle:
	.string "I'm burnt to a crisp. BLAINE says that\n"
	.string "it suits me.$"

Route21_South_EventScript_Roland::
	trainerbattle_single TRAINER_SWIMMER_MALE_ROLAND, Route21_South_Text_RolandIntro, Route21_South_Text_RolandDefeat
	msgbox Route21_South_Text_RolandPostBattle, MSGBOX_AUTOCLOSE
	end

Route21_South_Text_ClaudeIntro:
	.string "Hey! Don't scare the fish! I'm nearly\n"
	.string "friends with one!$"

Route21_South_Text_ClaudeDefeat:
	.string "Sorry! It's only that I've caught\n"
	.string "nothing for days.$"

Route21_South_Text_ClaudePostBattle:
	.string "A man had himself rowed across here at\n"
	.string "night, not long ago. A good coat, in a\l"
	.string "rowing boat!\p"
	.string "He asked me nothing. He looked at the\n"
	.string "smoke from the island, and he held on to\l"
	.string "the side.$"

Route21_South_EventScript_Claude::
	trainerbattle_single TRAINER_FISHERMAN_CLAUDE, Route21_South_Text_ClaudeIntro, Route21_South_Text_ClaudeDefeat
	msgbox Route21_South_Text_ClaudePostBattle, MSGBOX_AUTOCLOSE
	end

Route21_South_Text_NolanIntro:
	.string "Keep me company till I get a bite.$"

Route21_South_Text_NolanDefeat:
	.string "That burned some time.$"

Route21_South_Text_NolanPostBattle:
	.string "You're from HOENN? They've got a rod\n"
	.string "for everything there. I've got this\l"
	.string "one. It's my dad's.$"

Route21_South_EventScript_Nolan::
	trainerbattle_single TRAINER_FISHERMAN_NOLAN, Route21_South_Text_NolanIntro, Route21_South_Text_NolanDefeat
	msgbox Route21_South_Text_NolanPostBattle, MSGBOX_AUTOCLOSE
	end
