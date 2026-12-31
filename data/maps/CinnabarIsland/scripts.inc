@ CinnabarIsland, ported from FireRed (porting/), one year later
CinnabarIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_OnTransition
	.byte 0

CinnabarIsland_OnTransition::
	setflag FLAG_VISITED_CINNABAR_ISLAND
	call_if_set FLAG_FOUND_SECRET_KEY, CinnabarIsland_EventScript_UnlockGym
	end

CinnabarIsland_EventScript_UnlockGym::
	setvar VAR_CINNABAR_ISLAND_STATE, 1
	return

CinnabarIsland_Text_DoorIsLocked:
	.string "The door is locked.\p"
	.string "There's a note on it, written in big\n"
	.string "letters. “I've lost the key! It must be\l"
	.string "wherever I was the last time I was\l"
	.string "thinking! BLAINE”$"

CinnabarIsland_Movement_ForcePlayerFromDoor:
	walk_down
	step_end

CinnabarIsland_EventScript_GymDoorLocked::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	msgbox CinnabarIsland_Text_DoorIsLocked, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, CinnabarIsland_Movement_ForcePlayerFromDoor
	waitmovement 0
	releaseall
	end

CinnabarIsland_Text_Woman:
	.string "BLAINE has lived on this island since\n"
	.string "long before the LAB was built. In fact,\l"
	.string "he helped MR. FUJI to build it!\p"
	.string "BLAINE would shout about where\n"
	.string "everything should go, and MR. FUJI\l"
	.string "would just nod and do it.$"

CinnabarIsland_Text_WomanLater:
	.string "I heard BLAINE whistling this morning! I\n"
	.string "was so surprised that I dropped all of\l"
	.string "my shopping!$"

CinnabarIsland_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE07_GET, CinnabarIsland_EventScript_WomanLater
	msgbox CinnabarIsland_Text_Woman, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_EventScript_WomanLater::
	msgbox CinnabarIsland_Text_WomanLater, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Text_OldMan:
	.string "Most evenings, BLAINE takes a folding\n"
	.string "chair and goes up to that burned-out\l"
	.string "mansion.\p"
	.string "I once asked him what he does up there,\n"
	.string "and he told me that he was doing his\l"
	.string "homework. But he's even older than I\l"
	.string "am!$"

CinnabarIsland_Text_OldManLater:
	.string "So you went all the way down to the\n"
	.string "bottom of the mansion. Did you read the\l"
	.string "diaries there?\p"
	.string "I read them once myself, but I've never\n"
	.string "wanted to read them again.$"

CinnabarIsland_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_FOUND_SECRET_KEY, CinnabarIsland_EventScript_OldManLater
	msgbox CinnabarIsland_Text_OldMan, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_EventScript_OldManLater::
	msgbox CinnabarIsland_Text_OldManLater, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_Text_IslandSign:
	.string "CINNABAR ISLAND\n"
	.string "The Fiery Town of Burning Desire$"

CinnabarIsland_EventScript_IslandSign::
	msgbox CinnabarIsland_Text_IslandSign, MSGBOX_SIGN
	end

CinnabarIsland_Text_PokemonLabSign:
	.string "POKéMON LAB$"

CinnabarIsland_EventScript_PokemonLabSign::
	msgbox CinnabarIsland_Text_PokemonLabSign, MSGBOX_SIGN
	end

CinnabarIsland_Text_GymSign:
	.string "CINNABAR ISLAND POKéMON GYM\n"
	.string "LEADER: BLAINE\l"
	.string "The Hotheaded Quiz Master!$"

CinnabarIsland_EventScript_GymSign::
	msgbox CinnabarIsland_Text_GymSign, MSGBOX_SIGN
	end
