@ CeruleanCity_PokemonCenter_1F, ported from FireRed (porting/)
CeruleanCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

CeruleanCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	end

CeruleanCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_CERULEAN_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Rocker::
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Youngster::
	lock
	faceplayer
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons, MSGBOX_DEFAULT
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Lass::
	msgbox CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons:
	.string "That BILL!\p"
	.string "I heard he once got himself mixed up\n"
	.string "with a CLEFAIRY.\p"
	.string "I mean that literally.$"

CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac:
	.string "Have you heard about BILL? Everyone\n"
	.string "calls him a POKéMANIAC!\p"
	.string "He sends a letter to HOENN every single\n"
	.string "week, and they're so thick that they\l"
	.string "hardly fit into the mailbox!$"

CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons:
	.string "BILL has lots of POKéMON!\n"
	.string "He collects rare ones, too!$"

CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs:
	.string "Why don't you go upstairs and try\n"
	.string "trading POKéMON with your friends?\p"
	.string "You could get a lot more variety\n"
	.string "by trading.\p"
	.string "The POKéMON you get in trades grow\n"
	.string "quickly, too.$"

CeruleanCity_PokemonCenter_1F_EventScript_PokemonJournalMisty::
	msgbox CeruleanCity_PokemonCenter_1F_Text_PokemonJournalMisty, MSGBOX_SIGN
	end

CeruleanCity_PokemonCenter_1F_Text_PokemonJournalMisty:
	.string "POKéMON JOURNAL\n"
	.string "Special Feature: GYM LEADER MISTY\p"
	.string "MISTY asks every challenger for their\n"
	.string "policy. She writes down each answer.\p"
	.string "One page of her notebook is said to be\n"
	.string "blank.$"
