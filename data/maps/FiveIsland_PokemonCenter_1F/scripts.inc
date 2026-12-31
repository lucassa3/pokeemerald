@ FiveIsland_PokemonCenter_1F, ported from FireRed (porting/)
FiveIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FiveIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_FIVE_ISLAND
	end

FiveIsland_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FIVE_ISLAND_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FiveIsland_PokemonCenter_1F_EventScript_Chef::
	msgbox FiveIsland_PokemonCenter_1F_Text_OnMyWayToPrepareMeal, MSGBOX_NPC
	end

FiveIsland_PokemonCenter_1F_EventScript_CooltrainerF::
	msgbox FiveIsland_PokemonCenter_1F_Text_YoureOnQuestToCatchEveryMon, MSGBOX_NPC
	end

FiveIsland_PokemonCenter_1F_Text_OnMyWayToPrepareMeal:
	.string "I'm on my way to prepare a meal\n"
	.string "for a certain high-society person.$"

FiveIsland_PokemonCenter_1F_Text_YoureOnQuestToCatchEveryMon:
	.string "You're on a quest to catch every\n"
	.string "single kind of POKéMON?\p"
	.string "…How incredible. Please tell me if\n"
	.string "you catch a strong one!$"

FiveIsland_PokemonCenter_1F_Text_PokemonJournal:
	.string "POKéMON JOURNAL\p"
	.string "Special feature:\n"
	.string "LORELEI of the ELITE FOUR!\p"
	.string "She told us that she's taking some\n"
	.string "time off at home, but when we asked\l"
	.string "about her collection of dolls, she hung\l"
	.string "up on us.$"

FiveIsland_PokemonCenter_1F_EventScript_PokemonJournal::
	msgbox FiveIsland_PokemonCenter_1F_Text_PokemonJournal, MSGBOX_SIGN
	end
