@ CinnabarIsland_PokemonLab_ResearchRoom, ported from FireRed (porting/), one year later
CinnabarIsland_PokemonLab_ResearchRoom_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorAsk:
	.string "Tch-tch-tch! I'll teach you a nifty\n"
	.string "move.\p"
	.string "You just have to wag a finger, and then\n"
	.string "anything can happen! Not even I know\l"
	.string "what it'll do!\p"
	.string "Do you want me to teach METRONOME to\n"
	.string "one of your POKéMON?$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorNo:
	.string "Tch-tch-tch! That's too bad! You'll\n"
	.string "never find out what would have\l"
	.string "happened!$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorWhich:
	.string "Tch-tch-tch! Which POKéMON shall I\n"
	.string "teach?$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorThanks:
	.string "Tch-tch-tch! I can't wait to see what\n"
	.string "happens when you try it!$"

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_MetronomeTutor::
	lock
	faceplayer
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ResearchRoom_EventScript_MetronomeTutorDeclined
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_METRONOME
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, CinnabarIsland_PokemonLab_ResearchRoom_EventScript_MetronomeTutorDeclined
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorThanks, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_MetronomeTutorDeclined::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_Scientist:
	.string "I wrote a whole paper about how EEVEE\n"
	.string "can evolve into three different kinds\l"
	.string "of POKéMON.\p"
	.string "Then somebody in HOENN wrote to ask me\n"
	.string "if I'd ever tried being nice to it at\l"
	.string "night, and now I have to start all over\l"
	.string "again!$"

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_Scientist, MSGBOX_NPC
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_AmberPipe:
	.string "It's an amber pipe!\p"
	.string "It's covered in dust, so it looks like\n"
	.string "nobody has smoked it in years.$"

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_AmberPipe::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_AmberPipe, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_Computer:
	.string "There's an e-mail message…\p"
	.string "…\p"
	.string "We have found the cavern near CERULEAN\n"
	.string "CITY, but a man was already standing at\l"
	.string "the entrance, and he asked us very\l"
	.string "politely to go home.\p"
	.string "There was a strange light deep inside,\n"
	.string "and none of us wanted to go and see\l"
	.string "what it was!\p"
	.string "We are going to write our report about\n"
	.string "the legendary bird POKéMON ARTICUNO\l"
	.string "instead. It has come back to SEAFOAM\l"
	.string "ISLANDS.\p"
	.string "From: POKéMON RESEARCH TEAM$"

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Computer::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_Computer, MSGBOX_SIGN
	end
