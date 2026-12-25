@ PokemonTower_1F, ported from FireRed (porting/)
PokemonTower_1F_MapScripts::
	.byte 0

PokemonTower_1F_EventScript_Channeler::
	msgbox PokemonTower_1F_Text_SenseSpiritsUpToMischief, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_Woman1::
	msgbox PokemonTower_1F_Text_GrowlitheWhyDidYouDie, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_BaldingMan::
	msgbox PokemonTower_1F_Text_CameToPrayForDepartedClefairy, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_WorkerF::
	msgbox PokemonTower_1F_Text_ErectedInMemoryOfDeadMons, MSGBOX_NPC
	end

PokemonTower_1F_Text_ErectedInMemoryOfDeadMons:
	.string "POKéMON TOWER was erected in the\n"
	.string "memory of POKéMON that died.$"

PokemonTower_1F_Text_CameToPrayForDepartedClefairy:
	.string "I come here on Tuesdays. My CLEFAIRY\n"
	.string "liked Tuesdays.\p"
	.string "Sniff! …I don't cry the whole time now.\n"
	.string "Only on the stairs.$"

PokemonTower_1F_Text_GrowlitheWhyDidYouDie:
	.string "My GROWLITHE… I still buy the food.\p"
	.string "I leave it out for the strays. There are\n"
	.string "three of them now.\p"
	.string "One of them follows me home.$"

PokemonTower_1F_Text_SenseSpiritsUpToMischief:
	.string "I am a CHANNELER.\p"
	.string "Last year, the spirits here were up to\n"
	.string "mischief. Now most of them are asleep.\p"
	.string "So walk softly, please.$"

PokemonTower_1F_Text_Woman2:
	.string "Did you come to pay your respects?\p"
	.string "You don't need to know anybody here.\n"
	.string "They like the company.$"

PokemonTower_1F_EventScript_Woman2::
	msgbox PokemonTower_1F_Text_Woman2, MSGBOX_NPC
	end
