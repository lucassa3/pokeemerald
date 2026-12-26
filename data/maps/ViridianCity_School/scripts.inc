@ ViridianCity_School, ported from FireRed (porting/), one year later
ViridianCity_School_MapScripts::
	.byte 0

ViridianCity_School_Text_Woman:
	.string "They're writing an essay. “What I'll do\n"
	.string "when I'm CHAMPION.”\p"
	.string "You are one? From HOENN? Oh, then would\n"
	.string "you read this?\p"
	.string "“I will have lunch.”\p"
	.string "…I gave it full marks. Was I wrong?$"

ViridianCity_School_EventScript_Woman::
	msgbox ViridianCity_School_Text_Woman, MSGBOX_NPC
	end

ViridianCity_School_Text_Lass:
	.string "I'm copying from the blackboard.\n"
	.string "There's only one question today, and\l"
	.string "nobody knows the answer.$"

ViridianCity_School_EventScript_Lass::
	lock
	msgbox ViridianCity_School_Text_Lass, MSGBOX_DEFAULT
	release
	end

ViridianCity_School_Text_Notebook:
	.string "It's a notebook. Somebody pressed\n"
	.string "hard with the pencil.\p"
	.string "“To get stronger, battle! To get even\n"
	.string "stronger, lose, and don't go home!”\p"
	.string "GIRL: Hey! Don't look at my notes! …You\n"
	.string "can look at that one.$"

ViridianCity_School_EventScript_Notebook::
	lockall
	msgbox ViridianCity_School_Text_Notebook, MSGBOX_DEFAULT
	releaseall
	end

ViridianCity_School_Text_Blackboard:
	.string "TODAY'S QUESTION:\n"
	.string "“Who is the GYM LEADER of VIRIDIAN\l"
	.string "CITY?”\p"
	.string "There are eleven answers. One of them\n"
	.string "is “my uncle”. Three of them are a\l"
	.string "drawing of a ghost.$"

ViridianCity_School_Text_BlackboardLater:
	.string "TODAY'S QUESTION:\n"
	.string "“Who is the GYM LEADER of VIRIDIAN\l"
	.string "CITY?”\p"
	.string "The ghosts have been wiped off.\n"
	.string "There's one line, in tidy handwriting.\p"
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
