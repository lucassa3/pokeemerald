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

Route5_PokemonDayCare_Text_Lady:
	.string "Oh, don't mind him. He only takes one\n"
	.string "because he can only worry about one.\p"
	.string "I'm the other half. My big sister runs\n"
	.string "the DAY CARE in HOENN, on ROUTE 117. We\l"
	.string "share a ranch over the PC.\p"
	.string "What you leave with me, she can give\n"
	.string "back to you. And the other way round.$"

Route5_PokemonDayCare_EventScript_DaycareLady::
	lock
	faceplayer
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route117_EventScript_DaycareEggWaiting
	call_if_eq VAR_RESULT, DAYCARE_NO_MONS, Route5_PokemonDayCare_EventScript_DaycareLadyHello
	goto Route117_PokemonDayCare_EventScript_DaycareWoman
	end

Route5_PokemonDayCare_EventScript_DaycareLadyHello::
	msgbox Route5_PokemonDayCare_Text_Lady, MSGBOX_DEFAULT
	return
