@ SixIsland_Harbor, ported from FireRed (porting/), one year later
SixIsland_Harbor_MapScripts::
	.byte 0

SixIsland_Harbor_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 7
	goto Sevii_EventScript_Ferry
