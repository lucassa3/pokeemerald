@ SaffronCity_CopycatsHouse_1F, ported from FireRed (porting/), one year later
SaffronCity_CopycatsHouse_1F_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_1F_Text_CopycatsMom:
	.string "My daughter likes to mimic people. It's\n"
	.string "her way of saying hello.\p"
	.string "She's been mimicking somebody new\n"
	.string "lately, but we can't work out who it is,\l"
	.string "because she doesn't make a single\l"
	.string "sound!$"

SaffronCity_CopycatsHouse_1F_EventScript_CopycatsMom::
	msgbox SaffronCity_CopycatsHouse_1F_Text_CopycatsMom, MSGBOX_NPC
	end

SaffronCity_CopycatsHouse_1F_Text_CopycatsDad:
	.string "My daughter mimicked me at breakfast,\n"
	.string "but I hadn't said anything yet, so we\l"
	.string "both just sat there and ate our toast!$"

SaffronCity_CopycatsHouse_1F_EventScript_CopycatsDad::
	msgbox SaffronCity_CopycatsHouse_1F_Text_CopycatsDad, MSGBOX_NPC
	end

SaffronCity_CopycatsHouse_1F_Text_Chansey:
	.string "CHANSEY: Chaan! Sii!$"

SaffronCity_CopycatsHouse_1F_EventScript_Chansey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox SaffronCity_CopycatsHouse_1F_Text_Chansey, MSGBOX_DEFAULT
	waitmoncry
	release
	end
