@ PokemonTower_7F, ported from FireRed (porting/)
PokemonTower_7F_MapScripts::
	.byte 0

PokemonTower_7F_Text_GraveKeeper:
	.string "This is where CUBONE's mother rests.\p"
	.string "MR. FUJI comes to see her every morning.\n"
	.string "CUBONE comes every evening.\p"
	.string "They never come together. Each of them\n"
	.string "thinks the other one wants to be alone.$"

PokemonTower_7F_EventScript_GraveKeeper::
	msgbox PokemonTower_7F_Text_GraveKeeper, MSGBOX_NPC
	end

PokemonTower_7F_Text_Grave:
	.string "There are white flowers here, and a\n"
	.string "candle.\p"
	.string "Next to them lies a small bone. It has\n"
	.string "been polished until it shines.$"

PokemonTower_7F_EventScript_Grave::
	msgbox PokemonTower_7F_Text_Grave, MSGBOX_SIGN
	end
