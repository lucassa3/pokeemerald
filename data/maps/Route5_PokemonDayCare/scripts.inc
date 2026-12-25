@ Route5_PokemonDayCare, ported from FireRed (porting/), one year later
Route5_PokemonDayCare_MapScripts::
	.byte 0

Route5_PokemonDayCare_Text_DaycareMan:
	.string "I'm the DAY-CARE MAN.\n"
	.string "I raise POKéMON for people.\p"
	.string "I've only got room for one, and\n"
	.string "there's one here already, I'm afraid.\p"
	.string "A boy from PALLET TOWN left it with me\n"
	.string "last year. He said he'd be back.\p"
	.string "Well. He nodded.\p"
	.string "It's grown a lot since then.\n"
	.string "It sits by the door in the evenings.\p"
	.string "I stopped charging him for it a long\n"
	.string "while ago.$"

Route5_PokemonDayCare_EventScript_DaycareMan::
	msgbox Route5_PokemonDayCare_Text_DaycareMan, MSGBOX_NPC
	end
