@ SaffronCity_CopycatsHouse_1F, ported from FireRed (porting/), one year later
SaffronCity_CopycatsHouse_1F_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_1F_Text_CopycatsMom:
	.string "My daughter likes to mimic people. It's\n"
	.string "how she says hello.\p"
	.string "She's been doing somebody new for a\n"
	.string "year now. We can't tell who it is. It's\l"
	.string "very quiet up there.$"

SaffronCity_CopycatsHouse_1F_EventScript_CopycatsMom::
	msgbox SaffronCity_CopycatsHouse_1F_Text_CopycatsMom, MSGBOX_NPC
	end

SaffronCity_CopycatsHouse_1F_Text_CopycatsDad:
	.string "She did me at breakfast. I hadn't said\n"
	.string "anything yet, and neither had she.\p"
	.string "It was a very good breakfast.$"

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
