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
	.string "I come here every Tuesday to visit my\n"
	.string "CLEFAIRY, because Tuesday was always\l"
	.string "its favorite day.\p"
	.string "Sniff! …I don't cry the whole time any\n"
	.string "more. Now I only cry a little when I climb\l"
	.string "the stairs.$"

PokemonTower_1F_Text_GrowlitheWhyDidYouDie:
	.string "I miss my GROWLITHE so much that I still\n"
	.string "buy its food by mistake!\p"
	.string "I started leaving it out for the strays,\n"
	.string "and now three of them come by every\l"
	.string "day. One of them even follows me home!$"

PokemonTower_1F_Text_SenseSpiritsUpToMischief:
	.string "I am a CHANNELER.\p"
	.string "There were spirits up to mischief in\n"
	.string "this tower, but most of them have\l"
	.string "fallen asleep now, so please walk\l"
	.string "softly.$"

PokemonTower_1F_Text_Woman2:
	.string "Did you come to pay your respects?\p"
	.string "You're welcome to visit, even if you\n"
	.string "don't know anybody here. I'm sure\l"
	.string "that they enjoy the company.$"

PokemonTower_1F_EventScript_Woman2::
	msgbox PokemonTower_1F_Text_Woman2, MSGBOX_NPC
	end
