@ PokemonTower_3F, ported from FireRed (porting/)
PokemonTower_3F_MapScripts::
	.byte 0

PokemonTower_3F_EventScript_Patricia::
	trainerbattle_single TRAINER_CHANNELER_PATRICIA, PokemonTower_3F_Text_PatriciaIntro, PokemonTower_3F_Text_PatriciaDefeat
	msgbox PokemonTower_3F_Text_PatriciaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Carly::
	trainerbattle_single TRAINER_CHANNELER_CARLY, PokemonTower_3F_Text_CarlyIntro, PokemonTower_3F_Text_CarlyDefeat
	msgbox PokemonTower_3F_Text_CarlyPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Hope::
	trainerbattle_single TRAINER_CHANNELER_HOPE, PokemonTower_3F_Text_HopeIntro, PokemonTower_3F_Text_HopeDefeat
	msgbox PokemonTower_3F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_Text_HopeIntro:
	.string "Urrg… Awaa… Huhu… These stairs…$"

PokemonTower_3F_Text_HopeDefeat:
	.string "Hwa! I'm saved!$"

PokemonTower_3F_Text_HopePostBattle:
	.string "There are seven whole floors in this\n"
	.string "tower! It's all right for the spirits,\l"
	.string "because they can just float up!$"

PokemonTower_3F_Text_CarlyIntro:
	.string "Kekeke… Kwaaah!\p"
	.string "…Ahem! Excuse me, I have something in\n"
	.string "my throat.$"

PokemonTower_3F_Text_CarlyDefeat:
	.string "Hmm? What was I saying?$"

PokemonTower_3F_Text_CarlyPostBattle:
	.string "I was possessed for one whole summer,\n"
	.string "and all of that shouting completely\l"
	.string "ruined my singing voice!$"

PokemonTower_3F_Text_PatriciaIntro:
	.string "Be gone! Malevolent sp…\p"
	.string "Oh! A visitor!$"

PokemonTower_3F_Text_PatriciaDefeat:
	.string "Whew! False alarm!$"

PokemonTower_3F_Text_PatriciaPostBattle:
	.string "One gets a little jumpy up here.$"

PokemonTower_3F_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end
