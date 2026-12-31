@ SixIsland_DottedHole_B1F, ported from FireRed (porting/)
SixIsland_DottedHole_B1F_MapScripts::
	.byte 0

SixIsland_DottedHole_B1F_EventScript_BrailleUp::
	lockall
	braillemessage Braille_Text_Up
	waitbuttonpress
	closebraillemessage
	releaseall
	end
