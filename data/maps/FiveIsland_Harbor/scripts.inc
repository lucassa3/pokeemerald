@ FiveIsland_Harbor, ported from FireRed (porting/), one year later
FiveIsland_Harbor_MapScripts::
	.byte 0

FiveIsland_Harbor_EventScript_Sailor::
	lock
	faceplayer
	setvar VAR_0x800A, 6
	goto Sevii_EventScript_Ferry
