@ ThreeIsland, ported from FireRed (porting/), one year later
ThreeIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_OnTransition
	.byte 0

ThreeIsland_OnTransition::
	setflag FLAG_VISITED_THREE_ISLAND
	end

ThreeIsland_Text_Woman:
	.string "THREE ISLAND has more people than any\n"
	.string "of the other islands, but it's still\l"
	.string "very sleepy.\p"
	.string "Some bikers came here once and made a\n"
	.string "terrible racket. I'd never admit it to\l"
	.string "anybody, but I miss the noise a little!$"

ThreeIsland_EventScript_Woman::
	msgbox ThreeIsland_Text_Woman, MSGBOX_NPC
	end

ThreeIsland_Text_LittleBoy:
	.string "I'm training my DODUO in the BERRY\n"
	.string "FOREST! When it evolves, it's going to\l"
	.string "eat every single BERRY on TWO ISLAND!$"

ThreeIsland_EventScript_LittleBoy::
	msgbox ThreeIsland_Text_LittleBoy, MSGBOX_NPC
	end

ThreeIsland_Text_Doduo:
	.string "DODUO: Gigiih!$"

ThreeIsland_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox ThreeIsland_Text_Doduo, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ThreeIsland_Text_AntiBiker1Gift:
	.string "Are you from somewhere far away? Then\n"
	.string "welcome to our island!\p"
	.string "…I used to shout at people who weren't\n"
	.string "from here. But then one of them stood\l"
	.string "up to five bikers for us, and his\l"
	.string "POKéMON got hurt.\p"
	.string "I went and bought this for it, but he\n"
	.string "was already gone by the time I got back.\l"
	.string "Would you take it instead?$"

ThreeIsland_Text_AntiBiker1After:
	.string "I used to paint signs that told people\n"
	.string "to go back to KANTO!\p"
	.string "I'm so ashamed of that now that I\n"
	.string "turned them all into firewood.$"

ThreeIsland_EventScript_AntiBiker1::
	lock
	faceplayer
	goto_if_set FLAG_GOT_FULL_RESTORE_ON_THREE_ISLAND, ThreeIsland_EventScript_AntiBiker1After
	msgbox ThreeIsland_Text_AntiBiker1Gift, MSGBOX_DEFAULT
	giveitem ITEM_FULL_RESTORE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_FULL_RESTORE_ON_THREE_ISLAND
	goto ThreeIsland_EventScript_AntiBiker1After
	end

ThreeIsland_EventScript_AntiBiker1After::
	msgbox ThreeIsland_Text_AntiBiker1After, MSGBOX_DEFAULT
	release
	end

ThreeIsland_Text_AntiBiker2:
	.string "Are you looking for LOSTELLE? She goes\n"
	.string "to the BERRY FOREST every day, just\l"
	.string "past BOND BRIDGE.\p"
	.string "Her father thinks that nobody's\n"
	.string "watching her, but the truth is that we\l"
	.string "all take turns!$"

ThreeIsland_EventScript_AntiBiker2::
	msgbox ThreeIsland_Text_AntiBiker2, MSGBOX_NPC
	end

ThreeIsland_Text_IslandSign:
	.string "THREE ISLAND\n"
	.string "Kin Island of Family Bonding$"

ThreeIsland_EventScript_IslandSign::
	msgbox ThreeIsland_Text_IslandSign, MSGBOX_SIGN
	end

ThreeIsland_EventScript_ItemZinc::
	finditem ITEM_ZINC
	end
