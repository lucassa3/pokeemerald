@ CinnabarIsland_PokemonLab_Entrance, ported from FireRed (porting/), one year later
CinnabarIsland_PokemonLab_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_PokemonLab_Entrance_OnTransition
	.byte 0

CinnabarIsland_PokemonLab_Entrance_OnTransition::
	call_if_eq VAR_FOSSIL_STATE, 1, CinnabarIsland_PokemonLab_Entrance_EventScript_FossilReady
	end

CinnabarIsland_PokemonLab_Entrance_EventScript_FossilReady::
	setvar VAR_FOSSIL_STATE, 2
	return

CinnabarIsland_PokemonLab_Entrance_Text_Scientist:
	.string "We study POKéMON here. People bring\n"
	.string "them in, and we give them back a little\l"
	.string "better understood.\p"
	.string "It used to be the other way around.\n"
	.string "There's a rule about it now. It's on\l"
	.string "the wall in every room.$"

CinnabarIsland_PokemonLab_Entrance_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_Scientist, MSGBOX_NPC
	end

CinnabarIsland_PokemonLab_Entrance_Text_DrFujiPhoto:
	.string "A photo of the LAB's founder… DR.\n"
	.string "FUJI?!$"

CinnabarIsland_PokemonLab_Entrance_EventScript_DrFujiPhoto::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_DrFujiPhoto, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_Entrance_Text_MeetingRoomSign:
	.string "POKéMON LAB\n"
	.string "Meeting Room$"

CinnabarIsland_PokemonLab_Entrance_EventScript_MeetingRoomSign::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_MeetingRoomSign, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_Entrance_Text_RAndDRoomSign:
	.string "POKéMON LAB\n"
	.string "R & D Room$"

CinnabarIsland_PokemonLab_Entrance_EventScript_RAndDRoomSign::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_RAndDRoomSign, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_Entrance_Text_TestingRoomSign:
	.string "POKéMON LAB\n"
	.string "Testing Room\p"
	.string "“If it can look back at you, ask first.”\n"
	.string "FUJI$"

CinnabarIsland_PokemonLab_Entrance_EventScript_TestingRoomSign::
	msgbox CinnabarIsland_PokemonLab_Entrance_Text_TestingRoomSign, MSGBOX_SIGN
	end
