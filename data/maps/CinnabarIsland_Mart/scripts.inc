@ CinnabarIsland_Mart, ported from FireRed (porting/), one year later
CinnabarIsland_Mart_MapScripts::
	.byte 0

CinnabarIsland_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CinnabarIsland_Mart_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
CinnabarIsland_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_REPEAT_BALL
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_X_SPECIAL
	pokemartlistend

CinnabarIsland_Mart_Text_Woman:
	.string "BLAINE buys out the BURN HEALS every\n"
	.string "Monday. They aren't for him. He hands\l"
	.string "them to people on their way in!$"

CinnabarIsland_Mart_EventScript_Woman::
	msgbox CinnabarIsland_Mart_Text_Woman, MSGBOX_NPC
	end

CinnabarIsland_Mart_Text_Scientist:
	.string "The LAB has me fetch the milk. The\n"
	.string "fossils don't drink it. The professor\l"
	.string "does.$"

CinnabarIsland_Mart_EventScript_Scientist::
	msgbox CinnabarIsland_Mart_Text_Scientist, MSGBOX_NPC
	end
