@ SixIsland_DottedHole_1F, ported from FireRed (porting/)
SixIsland_DottedHole_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_DottedHole_1F_OnTransition
	.byte 0

SixIsland_DottedHole_1F_OnTransition::
	call Sevii_EventScript_PlaceMagma
	end

SixIsland_DottedHole_1F_Text_MagmaGruntIntro:
	.string "Stop right there! TEAM MAGMA is looking\n"
	.string "for the blue stone in this cave, and we\l"
	.string "can't have anybody getting in our way!$"

SixIsland_DottedHole_1F_Text_MagmaGruntDefeat:
	.string "I've been standing in the dark for so\n"
	.string "long that I couldn't see your POKéMON\l"
	.string "coming!$"

SixIsland_DottedHole_1F_Text_MagmaGruntPostBattle:
	.string "Every time I try to go down one of\n"
	.string "these holes, I end up somewhere else! I\l"
	.string "hope that TABITHA hasn't gotten lost,\l"
	.string "too.\p"
	.string "I heard that there's a real volcano on\n"
	.string "ONE ISLAND. Why couldn't we have been\l"
	.string "sent there instead?$"

SixIsland_DottedHole_1F_EventScript_MagmaGrunt::
	trainerbattle_single TRAINER_SEVII_MAGMA_GRUNT_M, SixIsland_DottedHole_1F_Text_MagmaGruntIntro, SixIsland_DottedHole_1F_Text_MagmaGruntDefeat
	msgbox SixIsland_DottedHole_1F_Text_MagmaGruntPostBattle, MSGBOX_AUTOCLOSE
	end
