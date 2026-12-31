@ PokemonTower_6F, ported from FireRed (porting/)
PokemonTower_6F_MapScripts::
	.byte 0

PokemonTower_6F_EventScript_Angelica::
	trainerbattle_single TRAINER_CHANNELER_ANGELICA, PokemonTower_6F_Text_AngelicaIntro, PokemonTower_6F_Text_AngelicaDefeat
	msgbox PokemonTower_6F_Text_AngelicaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_6F_EventScript_Emilia::
	trainerbattle_single TRAINER_CHANNELER_EMILIA, PokemonTower_6F_Text_EmiliaIntro, PokemonTower_6F_Text_EmiliaDefeat
	msgbox PokemonTower_6F_Text_EmiliaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_6F_EventScript_Jennifer::
	trainerbattle_single TRAINER_CHANNELER_JENNIFER, PokemonTower_6F_Text_JenniferIntro, PokemonTower_6F_Text_JenniferDefeat
	msgbox PokemonTower_6F_Text_JenniferPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_6F_Text_AngelicaIntro:
	.string "Give…me… a moment…$"

PokemonTower_6F_Text_AngelicaDefeat:
	.string "Groan!$"

PokemonTower_6F_Text_AngelicaPostBattle:
	.string "I feel so faint and weak… I think that I\n"
	.string "stood up too fast!$"

PokemonTower_6F_Text_EmiliaIntro:
	.string "Urff… Kwaah! So much dust!$"

PokemonTower_6F_Text_EmiliaDefeat:
	.string "Something fell out!$"

PokemonTower_6F_Text_EmiliaPostBattle:
	.string "My hair didn't fall out! It was a\n"
	.string "candle!$"

PokemonTower_6F_Text_JenniferIntro:
	.string "Ke…ke…ke… ke…ke…ke!$"

PokemonTower_6F_Text_JenniferDefeat:
	.string "Keee!$"

PokemonTower_6F_Text_JenniferPostBattle:
	.string "No, I'm not possessed! That's just the\n"
	.string "way I laugh!$"

PokemonTower_6F_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

PokemonTower_6F_EventScript_ItemXAccuracy::
	finditem ITEM_X_ACCURACY
	end
