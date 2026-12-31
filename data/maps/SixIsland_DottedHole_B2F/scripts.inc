@ SixIsland_DottedHole_B2F, ported from FireRed (porting/)
SixIsland_DottedHole_B2F_MapScripts::
	.byte 0

SixIsland_DottedHole_B2F_EventScript_BrailleLeft::
	lockall
	braillemessage Braille_Text_Left
	waitbuttonpress
	closebraillemessage
	releaseall
	end
