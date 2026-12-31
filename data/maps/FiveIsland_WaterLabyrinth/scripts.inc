@ FiveIsland_WaterLabyrinth, ported from FireRed (porting/)
FiveIsland_WaterLabyrinth_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_WaterLabyrinth_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, FiveIsland_WaterLabyrinth_OnResume
	.byte 0

FiveIsland_WaterLabyrinth_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Sevii_EventScript_TryRemoveStaticMon
	end

FiveIsland_WaterLabyrinth_OnTransition::
	setflag FLAG_HIDE_SUICUNE
	call_if_eq VAR_SUICUNE_STOP, 3, Sevii_EventScript_ShowSuicune
	end

FiveIsland_WaterLabyrinth_Text_AlizeIntro:
	.string "This is an excellent environment\n"
	.string "for raising POKéMON.$"

FiveIsland_WaterLabyrinth_Text_AlizeDefeat:
	.string "Your POKéMON are growing up\n"
	.string "admirably well!$"

FiveIsland_WaterLabyrinth_Text_AlizePostBattle:
	.string "You know, I think you have the\n"
	.string "talent to be a good BREEDER.$"

FiveIsland_WaterLabyrinth_EventScript_Alize::
	trainerbattle_single TRAINER_PKMN_BREEDER_ALIZE, FiveIsland_WaterLabyrinth_Text_AlizeIntro, FiveIsland_WaterLabyrinth_Text_AlizeDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_WaterLabyrinth_Text_AlizePostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_WaterLabyrinth_Text_EggLook:
	.string "You must travel all over the place if\n"
	.string "you found your way through that maze\l"
	.string "of rocks!\p"
	.string "Let me have a look at your POKéMON… … …\n"
	.string "Yes, I can see that they trust you.$"

FiveIsland_WaterLabyrinth_Text_EggGive:
	.string "I found this EGG on a road a long way\n"
	.string "from here, in JOHTO.\p"
	.string "I've been sitting here with it for ages,\n"
	.string "hoping to find somebody who could raise\l"
	.string "it, but everyone who comes by already\l"
	.string "has a full party.\p"
	.string "You've got room for it, though!$"

FiveIsland_WaterLabyrinth_Text_EggGot:
	.string "{PLAYER} received an EGG!$"

FiveIsland_WaterLabyrinth_Text_EggLater:
	.string "Now I can finally enjoy looking at the\n"
	.string "sea without having to worry about that\l"
	.string "EGG!$"

FiveIsland_WaterLabyrinth_Text_EggNoRoom:
	.string "Oh, but your party is full, too! Not\n"
	.string "again…\p"
	.string "I'm not going anywhere, so please come\n"
	.string "back once you've made some room.$"

FiveIsland_WaterLabyrinth_EventScript_EggGentleman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TOGEPI_EGG_AT_LABYRINTH, FiveIsland_WaterLabyrinth_EventScript_EggLater
	msgbox FiveIsland_WaterLabyrinth_Text_EggLook, MSGBOX_DEFAULT
	msgbox FiveIsland_WaterLabyrinth_Text_EggGive, MSGBOX_DEFAULT
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, FiveIsland_WaterLabyrinth_EventScript_EggNoRoom
	setflag FLAG_GOT_TOGEPI_EGG_AT_LABYRINTH
	playfanfare MUS_OBTAIN_ITEM
	message FiveIsland_WaterLabyrinth_Text_EggGot
	waitfanfare
	giveegg SPECIES_TOGEPI
	release
	end

FiveIsland_WaterLabyrinth_EventScript_EggLater::
	msgbox FiveIsland_WaterLabyrinth_Text_EggLater, MSGBOX_DEFAULT
	release
	end

FiveIsland_WaterLabyrinth_EventScript_EggNoRoom::
	msgbox FiveIsland_WaterLabyrinth_Text_EggNoRoom, MSGBOX_DEFAULT
	release
	end
