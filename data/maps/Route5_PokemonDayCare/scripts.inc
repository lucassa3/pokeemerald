@ Route5_PokemonDayCare, ported from FireRed (porting/), one year later
Route5_PokemonDayCare_MapScripts::
	.byte 0

Route5_PokemonDayCare_Text_DaycareMan:
	.string "I'm the DAY-CARE MAN. I raise POKéMON\n"
	.string "for people.\p"
	.string "But I've only got room for one, and I'm\n"
	.string "afraid that somebody has already left\l"
	.string "theirs here.\p"
	.string "It belongs to a boy from PALLET TOWN.\n"
	.string "When I asked him if he'd come back for\l"
	.string "it, he just nodded.\p"
	.string "It's grown so much since then, and it\n"
	.string "waits by the door every evening. I\l"
	.string "stopped charging him for it a long time\l"
	.string "ago!$"

Route5_PokemonDayCare_EventScript_DaycareMan::
	msgbox Route5_PokemonDayCare_Text_DaycareMan, MSGBOX_NPC
	end

Route5_PokemonDayCare_Text_Lady:
	.string "Oh, don't mind my husband. He worries\n"
	.string "about the POKéMON so much that he can\l"
	.string "only look after one at a time!\p"
	.string "I can take care of yours, though! My big\n"
	.string "sister runs the DAY CARE on ROUTE 117\l"
	.string "in HOENN, and we share the same ranch\l"
	.string "through the PC.\p"
	.string "So if you leave a POKéMON here with me,\n"
	.string "you can pick it up from her, too, and the\l"
	.string "other way around!$"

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
