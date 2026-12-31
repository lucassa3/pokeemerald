@ SixIsland_DottedHole_B4F, ported from FireRed (porting/)
SixIsland_DottedHole_B4F_MapScripts::
	.byte 0

SixIsland_DottedHole_B4F_EventScript_BrailleDown::
	lockall
	braillemessage Braille_Text_Down
	waitbuttonpress
	closebraillemessage
	releaseall
	end
