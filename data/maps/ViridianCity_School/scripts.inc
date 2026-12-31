@ ViridianCity_School, ported from FireRed (porting/), one year later
ViridianCity_School_MapScripts::
	.byte 0

ViridianCity_School_Text_Woman:
	.string "My students are writing about what\n"
	.string "they'll do when they become the\l"
	.string "CHAMPION.\p"
	.string "Oh, you really are one, from HOENN? Then\n"
	.string "would you please have a look at this\l"
	.string "one?\p"
	.string "“When I'm the CHAMPION, I'll have\n"
	.string "lunch.”\p"
	.string "…I gave it full marks, because I\n"
	.string "couldn't find anything wrong with it!$"

ViridianCity_School_EventScript_Woman::
	msgbox ViridianCity_School_Text_Woman, MSGBOX_NPC
	end

ViridianCity_School_Text_Lass:
	.string "I'm copying down what's on the\n"
	.string "blackboard. There's only one question\l"
	.string "on it today, but nobody in our class\l"
	.string "knows the answer!$"

ViridianCity_School_EventScript_Lass::
	lock
	msgbox ViridianCity_School_Text_Lass, MSGBOX_DEFAULT
	release
	end

ViridianCity_School_Text_Notebook:
	.string "Let's check out the notebook!\p"
	.string "“To become stronger, you have to\n"
	.string "battle! And if you lose, don't go home!\l"
	.string "Just try again!”\p"
	.string "GIRL: Hey! Don't look at my notes! …Oh,\n"
	.string "okay, you can look at that one.$"

ViridianCity_School_EventScript_Notebook::
	lockall
	msgbox ViridianCity_School_Text_Notebook, MSGBOX_DEFAULT
	releaseall
	end

ViridianCity_School_Text_Blackboard:
	.string "TODAY'S QUESTION: “Who is the GYM\n"
	.string "LEADER of VIRIDIAN CITY?”\p"
	.string "There are eleven different answers\n"
	.string "underneath. Three of them are just\l"
	.string "drawings of a ghost, and one of them\l"
	.string "says “My uncle!”$"

ViridianCity_School_Text_BlackboardLater:
	.string "TODAY'S QUESTION: “Who is the GYM\n"
	.string "LEADER of VIRIDIAN CITY?”\p"
	.string "All of the ghosts have been wiped off\n"
	.string "the board. There's only one answer\l"
	.string "left, in very tidy handwriting.\p"
	.string "“He was here the whole time.”$"

ViridianCity_School_EventScript_Blackboard::
	lockall
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_School_EventScript_BlackboardLater
	msgbox ViridianCity_School_Text_Blackboard, MSGBOX_DEFAULT
	releaseall
	end

ViridianCity_School_EventScript_BlackboardLater::
	msgbox ViridianCity_School_Text_BlackboardLater, MSGBOX_DEFAULT
	releaseall
	end

ViridianCity_School_Text_PokemonJournal:
	.string "POKéMON JOURNAL\n"
	.string "Special Feature: PROF. OAK\p"
	.string "“I'm often asked which of my students\n"
	.string "was the best,” says the professor.\p"
	.string "“I tell them that one never says a word,\n"
	.string "and the other one never stops.”$"

ViridianCity_School_EventScript_PokemonJournal::
	msgbox ViridianCity_School_Text_PokemonJournal, MSGBOX_SIGN
	end
