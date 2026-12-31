@ TwoIsland_Harbor, ported from FireRed (porting/), one year later
TwoIsland_Harbor_MapScripts::
	.byte 0

TwoIsland_Harbor_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 3
	goto Sevii_EventScript_Ferry
