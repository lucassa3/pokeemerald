@ SevenIsland_Harbor, ported from FireRed (porting/), one year later
SevenIsland_Harbor_MapScripts::
	.byte 0

SevenIsland_Harbor_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 8
	goto Sevii_EventScript_Ferry
