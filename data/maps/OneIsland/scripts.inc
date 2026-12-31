@ OneIsland, ported from FireRed (porting/), one year later
OneIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_OnTransition
	.byte 0

OneIsland_OnTransition::
	setflag FLAG_VISITED_ONE_ISLAND
	end

OneIsland_Text_OldMan:
	.string "CELIO hasn't been sleeping at all. You\n"
	.string "can see the light under his door all\l"
	.string "night long!\p"
	.string "My granddaughter takes him some soup\n"
	.string "every evening, but he's so tired that\l"
	.string "he says thank you to the bowl.$"

OneIsland_EventScript_OldMan::
	lock
	faceplayer
	goto_if_ge VAR_SEVII_STORY, 4, OneIsland_EventScript_OldManAsleep
	msgbox OneIsland_Text_OldMan, MSGBOX_DEFAULT
	release
	end

OneIsland_Text_BaldingMan:
	.string "Hi! Are you here to see the sights? The\n"
	.string "weather's warm, the volcano's asleep,\l"
	.string "and nobody on this island is ever in a\l"
	.string "hurry!$"

OneIsland_EventScript_BaldingMan::
	msgbox OneIsland_Text_BaldingMan, MSGBOX_NPC
	end

OneIsland_Text_IslandSign:
	.string "ONE ISLAND\n"
	.string "Friends Gather at Knot Island$"

OneIsland_EventScript_IslandSign::
	msgbox OneIsland_Text_IslandSign, MSGBOX_SIGN
	end

OneIsland_Text_PokemonNetCenterSign:
	.string "Expanding the POKéMON World!\n"
	.string "POKéMON NET CENTER$"

OneIsland_EventScript_PokemonNetCenterSign::
	msgbox OneIsland_Text_PokemonNetCenterSign, MSGBOX_SIGN
	end

OneIsland_Text_OldManAsleep:
	.string "CELIO is finally getting some sleep at\n"
	.string "night, except when that professor in\l"
	.string "JOHTO calls him.\p"
	.string "My granddaughter still takes him his\n"
	.string "soup, and now he even remembers to\l"
	.string "thank her for it!$"

OneIsland_EventScript_OldManAsleep::
	msgbox OneIsland_Text_OldManAsleep, MSGBOX_DEFAULT
	release
	end
