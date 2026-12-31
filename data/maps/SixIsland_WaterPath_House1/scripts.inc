@ SixIsland_WaterPath_House1, ported from FireRed (porting/), one year later
SixIsland_WaterPath_House1_MapScripts::
	.byte 0

SixIsland_WaterPath_House1_Text_Wants:
	.string "I love HERACROSS! It's so big and so\n"
	.string "shiny! I even made a chart so that I\l"
	.string "could measure their horns!\p"
	.string "Somebody once brought me one so big\n"
	.string "that it knocked the chart right off the\l"
	.string "wall! If you have a HERACROSS, please\l"
	.string "let me look at it!$"

SixIsland_WaterPath_House1_Text_Sees:
	.string "Eeeeek! It's a HERACROSS! Just look at\n"
	.string "the size of that horn!\p"
	.string "I'll never be able to fit it on my chart,\n"
	.string "but I don't care! Please take this!$"

SixIsland_WaterPath_House1_Text_Later:
	.string "Hera, hera, HERACROSS! Love it, need it!$"

SixIsland_WaterPath_House1_EventScript_Beauty::
	lock
	faceplayer
	goto_if_set FLAG_GOT_NEST_BALL_AT_WATER_PATH, SixIsland_WaterPath_House1_EventScript_Later
	setvar VAR_0x8004, SPECIES_HERACROSS
	specialvar VAR_RESULT, DoesPartyHaveSpecies
	goto_if_eq VAR_RESULT, TRUE, SixIsland_WaterPath_House1_EventScript_Sees
	msgbox SixIsland_WaterPath_House1_Text_Wants, MSGBOX_DEFAULT
	release
	end

SixIsland_WaterPath_House1_EventScript_Sees::
	msgbox SixIsland_WaterPath_House1_Text_Sees, MSGBOX_DEFAULT
	giveitem ITEM_NEST_BALL, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_NEST_BALL_AT_WATER_PATH
	release
	end

SixIsland_WaterPath_House1_EventScript_Later::
	msgbox SixIsland_WaterPath_House1_Text_Later, MSGBOX_DEFAULT
	release
	end

SixIsland_WaterPath_House1_Text_SizeRecord:
	.string "It's a chart for measuring HERACROSS.\n"
	.string "The biggest one on it goes all the way\l"
	.string "up to the ceiling!$"

SixIsland_WaterPath_House1_EventScript_SizeRecord::
	msgbox SixIsland_WaterPath_House1_Text_SizeRecord, MSGBOX_SIGN
	end
