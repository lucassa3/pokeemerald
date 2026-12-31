@ TwoIsland, ported from FireRed (porting/), one year later
TwoIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TwoIsland_OnTransition
	.byte 0

TwoIsland_OnTransition::
	setflag FLAG_VISITED_TWO_ISLAND
	end

TwoIsland_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart TwoIsland_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
TwoIsland_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_REPEAT_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_LEMONADE
	.2byte ITEM_SODA_POP
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_MOOMOO_MILK
	.2byte ITEM_LAVA_COOKIE
	pokemartlistend

TwoIsland_Text_Sailor:
	.string "The fellow who runs that shop moved\n"
	.string "here from CELADON with his brother. I\l"
	.string "told him that he'd be gone within a\l"
	.string "month!\p"
	.string "He's still here, and he reminds me about\n"
	.string "it every single day!$"

TwoIsland_EventScript_Sailor::
	msgbox TwoIsland_Text_Sailor, MSGBOX_NPC
	end

TwoIsland_Text_LittleBoy:
	.string "Boing! The jumping game is broken, so\n"
	.string "I'm doing all of the jumping myself!\l"
	.string "Boing!$"

TwoIsland_EventScript_LittleBoy::
	msgbox TwoIsland_Text_LittleBoy, MSGBOX_NPC
	end

TwoIsland_Text_Boy:
	.string "There's an old woman who lives out on\n"
	.string "the cape. When she looks at your\l"
	.string "POKéMON, it's like she's known them\l"
	.string "since the day they were born!$"

TwoIsland_EventScript_Boy::
	msgbox TwoIsland_Text_Boy, MSGBOX_NPC
	end

TwoIsland_Text_IslandSign:
	.string "TWO ISLAND\n"
	.string "Boon Island for Two$"

TwoIsland_EventScript_IslandSign::
	msgbox TwoIsland_Text_IslandSign, MSGBOX_SIGN
	end

TwoIsland_Text_JoyfulGameCornerSign:
	.string "Skip & Chomp!\n"
	.string "Joyful GAME CORNER$"

TwoIsland_EventScript_JoyfulGameCornerSign::
	msgbox TwoIsland_Text_JoyfulGameCornerSign, MSGBOX_SIGN
	end

TwoIsland_Text_FastCurrentSign:
	.string "DANGER! FAST CURRENT!\n"
	.string "Fishing and surfing prohibited!$"

TwoIsland_EventScript_FastCurrentSign::
	msgbox TwoIsland_Text_FastCurrentSign, MSGBOX_SIGN
	end

TwoIsland_EventScript_ItemRevive::
	finditem ITEM_REVIVE
	end
