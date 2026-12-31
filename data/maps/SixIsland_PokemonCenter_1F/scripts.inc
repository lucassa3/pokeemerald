@ SixIsland_PokemonCenter_1F, ported from FireRed (porting/), one year later
SixIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SixIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_SIX_ISLAND
	end

SixIsland_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SIX_ISLAND_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SixIsland_PokemonCenter_1F_Text_Hiker:
	.string "I spent thirty years looking for a way\n"
	.string "into the ruins on this island, and then a\l"
	.string "boy came along and cut the door wide\l"
	.string "open!\p"
	.string "It's called the DOTTED HOLE, and it's\n"
	.string "over in RUIN VALLEY. Everybody can go\l"
	.string "inside now, so I'm… very happy about it.\l"
	.string "Sniff…$"

SixIsland_PokemonCenter_1F_EventScript_Hiker::
	lock
	faceplayer
	goto_if_lt VAR_SEVII_STORY, 3, SixIsland_PokemonCenter_1F_EventScript_HikerRuins
	setvar VAR_0x8008, 0
	call Sevii_EventScript_CountMagma
	goto_if_eq VAR_0x8008, 2, SixIsland_PokemonCenter_1F_EventScript_HikerRuins
	msgbox SixIsland_PokemonCenter_1F_Text_HikerMagma, MSGBOX_DEFAULT
	release
	end

SixIsland_PokemonCenter_1F_Text_OldMan:
	.string "Some POKéMON only evolve when you\n"
	.string "trade them, and some of them even have\l"
	.string "to be holding something.\p"
	.string "I moved to a new house once, but I'm\n"
	.string "sorry to say that I came out exactly\l"
	.string "the same.$"

SixIsland_PokemonCenter_1F_EventScript_OldMan::
	msgbox SixIsland_PokemonCenter_1F_Text_OldMan, MSGBOX_NPC
	end

SixIsland_PokemonCenter_1F_Text_HikerMagma:
	.string "Some people in red hoods asked me the\n"
	.string "way to the DOTTED HOLE, over in RUIN\l"
	.string "VALLEY. They were all carrying shovels!\p"
	.string "You can't just go digging around in\n"
	.string "ancient ruins like that! Can't\l"
	.string "somebody stop them?$"

SixIsland_PokemonCenter_1F_EventScript_HikerRuins::
	msgbox SixIsland_PokemonCenter_1F_Text_Hiker, MSGBOX_DEFAULT
	release
	end
