@ FourIsland_Harbor, ported from FireRed (porting/), one year later
FourIsland_Harbor_MapScripts::
	.byte 0

FourIsland_Harbor_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 5
	goto Sevii_EventScript_Ferry
