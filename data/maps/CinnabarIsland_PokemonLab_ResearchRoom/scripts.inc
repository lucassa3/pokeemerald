@ CinnabarIsland_PokemonLab_ResearchRoom, ported from FireRed (porting/), one year later
CinnabarIsland_PokemonLab_ResearchRoom_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorAsk:
	.string "Tch-tch-tch! I'll teach you a nifty\n"
	.string "move.\p"
	.string "Teach it to a POKéMON, and wag a finger.\n"
	.string "Even I don't know what'll happen! Want\l"
	.string "me to teach METRONOME?$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorNo:
	.string "Tch-tch-tch! Your loss! Or not! Who\n"
	.string "knows?$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorWhich:
	.string "Tch-tch-tch! Which POKéMON shall I\n"
	.string "teach?$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_MetronomeTutorThanks:
	.string "Tch-tch-tch! That's the sound of\n"
	.string "anything at all!$"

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
	.string "EEVEE can turn into three kinds of\n"
	.string "POKéMON. That's what I wrote, last\l"
	.string "year.\p"
	.string "HOENN wrote back. “Have you tried being\n"
	.string "nice to it at night?” I've had to start\l"
	.string "again.$"

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_Scientist, MSGBOX_NPC
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_AmberPipe:
	.string "An amber pipe!\p"
	.string "It's cold. Nobody's smoked it in years.\n"
	.string "Nobody's moved it, either.$"

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_AmberPipe::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_AmberPipe, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_Computer:
	.string "There's an e-mail message.\p"
	.string "…\p"
	.string "We have found the cavern near CERULEAN\n"
	.string "CITY that was reported last year.\p"
	.string "A man was already standing at the\n"
	.string "entrance. He asked us, very politely, to\l"
	.string "go home.\p"
	.string "There was a light, far inside. It didn't\n"
	.string "flicker. Not one of us wanted to go and\l"
	.string "look.\p"
	.string "We'll report on ARTICUNO instead. It's\n"
	.string "back in the SEAFOAM ISLANDS.\p"
	.string "From: POKéMON RESEARCH TEAM…$"

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Computer::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_Computer, MSGBOX_SIGN
	end
