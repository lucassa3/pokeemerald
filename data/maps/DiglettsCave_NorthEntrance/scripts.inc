@ DiglettsCave_NorthEntrance, ported from FireRed (porting/)
DiglettsCave_NorthEntrance_MapScripts::
	.byte 0

DiglettsCave_NorthEntrance_EventScript_Hiker::
	msgbox DiglettsCave_NorthEntrance_Text_Hiker, MSGBOX_NPC
	end

DiglettsCave_NorthEntrance_RockTunnelPitchBlack::
	.string "I went inside ROCK TUNNEL, but it's\n"
	.string "pitch-black and scary in there.\p"
	.string "If I could get a POKéMON to use\n"
	.string "FLASH and light it up…$"

DiglettsCave_NorthEntrance_Text_Hiker:
	.string "I was too scared to go through ROCK\n"
	.string "TUNNEL without a light.\p"
	.string "Then I had an idea, and I just walked\n"
	.string "through with my eyes shut! It was every\l"
	.string "bit as dark, but it didn't scare me at\l"
	.string "all!$"
