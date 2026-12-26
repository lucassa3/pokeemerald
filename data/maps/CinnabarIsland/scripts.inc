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
	.string "There's a note on it, in big, hot\n"
	.string "letters.\p"
	.string "“I've lost the key. It's wherever I\n"
	.string "was thinking last. BLAINE”$"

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
	.string "BLAINE's lived on the island since long\n"
	.string "before the LAB was built. He helped to\l"
	.string "build it, you know.\p"
	.string "He'd shout, and MR. FUJI would nod.\n"
	.string "That's how you got a wall.$"

CinnabarIsland_Text_WomanLater:
	.string "BLAINE was whistling this morning! I\n"
	.string "dropped my shopping.$"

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
	.string "Most evenings, BLAINE goes up to that\n"
	.string "burned-out mansion. He takes a folding\l"
	.string "chair.\p"
	.string "I asked him once what he does in there.\n"
	.string "“Homework,” he said. He's older than\l"
	.string "me!$"

CinnabarIsland_Text_OldManLater:
	.string "So you've been right down to the\n"
	.string "bottom of it. Did you read the diaries?\p"
	.string "I wouldn't take them away. I wouldn't\n"
	.string "read them twice, either.$"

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
