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
	.string "A ghost! No! Kwaaah!\p"
	.string "…Oh, you've got feet, so you can't be\n"
	.string "one!$"

PokemonTower_4F_Text_PaulaDefeat:
	.string "Where is the ghost?$"

PokemonTower_4F_Text_PaulaPostBattle:
	.string "There are still some GASTLY living here.\n"
	.string "They were born in this tower, so it's\l"
	.string "their home, too.$"

PokemonTower_4F_Text_LaurelIntro:
	.string "Be cursed with me!\p"
	.string "…No, wait, I meant to say BLESSED! I\n"
	.string "always get those two mixed up!$"

PokemonTower_4F_Text_LaurelDefeat:
	.string "What!$"

PokemonTower_4F_Text_LaurelPostBattle:
	.string "May you be… Hold on a moment. I know\n"
	.string "that I wrote it down somewhere!$"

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
