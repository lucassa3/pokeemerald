@ PokemonTower_4F, ported from FireRed (porting/)
PokemonTower_4F_MapScripts::
	.byte 0

PokemonTower_4F_EventScript_Paula::
	trainerbattle_single TRAINER_CHANNELER_PAULA, PokemonTower_4F_Text_PaulaIntro, PokemonTower_4F_Text_PaulaDefeat
	msgbox PokemonTower_4F_Text_PaulaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_4F_EventScript_Laurel::
	trainerbattle_single TRAINER_CHANNELER_LAUREL, PokemonTower_4F_Text_LaurelIntro, PokemonTower_4F_Text_LaurelDefeat
	msgbox PokemonTower_4F_Text_LaurelPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_4F_EventScript_Jody::
	trainerbattle_single TRAINER_CHANNELER_JODY, PokemonTower_4F_Text_JodyIntro, PokemonTower_4F_Text_JodyDefeat
	msgbox PokemonTower_4F_Text_JodyPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_4F_Text_PaulaIntro:
	.string "Ghost! No! Kwaaah!\p"
	.string "…Oh. You have feet.$"

PokemonTower_4F_Text_PaulaDefeat:
	.string "Where is the ghost?$"

PokemonTower_4F_Text_PaulaPostBattle:
	.string "There are GASTLY here still. They were\n"
	.string "born here. It's their home, too.$"

PokemonTower_4F_Text_LaurelIntro:
	.string "Be cursed with me!\p"
	.string "No, wait. Be BLESSED. I always mix those\n"
	.string "up.$"

PokemonTower_4F_Text_LaurelDefeat:
	.string "What!$"

PokemonTower_4F_Text_LaurelPostBattle:
	.string "May you be… One moment. I have it\n"
	.string "written down.$"

PokemonTower_4F_Text_JodyIntro:
	.string "Huhuhu… Beat me not!$"

PokemonTower_4F_Text_JodyDefeat:
	.string "Huh? Who? What?$"

PokemonTower_4F_Text_JodyPostBattle:
	.string "May the departed POKéMON rest in\n"
	.string "peace…$"

PokemonTower_4F_EventScript_ItemElixir::
	finditem ITEM_ELIXIR
	end

PokemonTower_4F_EventScript_ItemAwakening::
	finditem ITEM_AWAKENING
	end

PokemonTower_4F_EventScript_ItemGreatBall::
	finditem ITEM_GREAT_BALL
	end
