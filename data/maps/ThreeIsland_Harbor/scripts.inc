@ ThreeIsland_Harbor, ported from FireRed (porting/), one year later
ThreeIsland_Harbor_MapScripts::
	.byte 0

ThreeIsland_Harbor_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 4
	goto Sevii_EventScript_Ferry
