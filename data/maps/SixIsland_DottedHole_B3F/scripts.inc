@ SixIsland_DottedHole_B3F, ported from FireRed (porting/)
SixIsland_DottedHole_B3F_MapScripts::
	.byte 0

SixIsland_DottedHole_B3F_EventScript_BrailleRight::
	lockall
	braillemessage Braille_Text_Right
	waitbuttonpress
	closebraillemessage
	releaseall
	end
