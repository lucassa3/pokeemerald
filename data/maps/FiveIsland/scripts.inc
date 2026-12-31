@ FiveIsland, ported from FireRed (porting/)
FiveIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_OnTransition
	.byte 0

FiveIsland_OnTransition::
	setflag FLAG_VISITED_FIVE_ISLAND
	end

FiveIsland_EventScript_IslandSign::
	msgbox FiveIsland_Text_IslandSign, MSGBOX_SIGN
	end

FiveIsland_EventScript_BugCatcher::
	lock
	faceplayer
	goto_if_ge VAR_SEVII_STORY, 3, FiveIsland_EventScript_BugCatcherFree
	msgbox FiveIsland_Text_BugCatcher, MSGBOX_DEFAULT
	release
	end

FiveIsland_EventScript_Fisher::
	msgbox FiveIsland_Text_Fisher, MSGBOX_NPC
	end

FiveIsland_Text_IslandSign:
	.string "FIVE ISLAND\n"
	.string "Chrono Island: Where Time Goes$"

FiveIsland_Text_WeirdBuildingInMeadow:
	.string "Oh, this stinks. I wanted to play in\n"
	.string "the MEADOW.\p"
	.string "But they put up a weird building\n"
	.string "on it, so I can't play there.$"

FiveIsland_Text_BeenGettingBusierAroundHere:
	.string "It's been getting busier around\n"
	.string "these parts lately.\p"
	.string "I haven't been catching many good\n"
	.string "fish lately, either.$"

FiveIsland_Text_Fisher:
	.string "Nothing's biting at all today! The fish\n"
	.string "here just keep swimming round and round\l"
	.string "the island in the same direction, and\l"
	.string "watching them makes me dizzy.$"

FiveIsland_Text_BugCatcher:
	.string "There's a WAREHOUSE in the MEADOW, and\n"
	.string "we always used to play in front of it\l"
	.string "because it was empty.\p"
	.string "But now there are men there again, and\n"
	.string "they told me to go away and count\l"
	.string "ODDISH!$"

FiveIsland_Text_BugCatcherFree:
	.string "Those men in the MEADOW are gone, so we\n"
	.string "can play in front of the WAREHOUSE\l"
	.string "again!\p"
	.string "I counted the ODDISH, too, just in case.\n"
	.string "There were nine of them!$"

FiveIsland_EventScript_BugCatcherFree::
	msgbox FiveIsland_Text_BugCatcherFree, MSGBOX_DEFAULT
	release
	end
