@ PokemonMansion_3F, ported from FireRed (porting/), one year later
PokemonMansion_3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_3F_OnLoad
	.byte 0

PokemonMansion_3F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_3F
	end

PokemonMansion_3F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 2
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_3F_Text_SimonIntro:
	.string "This place is, like, huge! It's got, like,\n"
	.string "a draft!$"

PokemonMansion_3F_Text_SimonDefeat:
	.string "Ayah!$"

PokemonMansion_3F_Text_SimonPostBattle:
	.string "My partner's somewhere downstairs,\n"
	.string "but we can't find each other. We shout\l"
	.string "“good night” to each other through the\l"
	.string "holes in the floor!$"

PokemonMansion_3F_EventScript_Simon::
	trainerbattle_single TRAINER_BURGLAR_SIMON, PokemonMansion_3F_Text_SimonIntro, PokemonMansion_3F_Text_SimonDefeat
	msgbox PokemonMansion_3F_Text_SimonPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_3F_Text_BraydonIntro:
	.string "My mentor used to live here, so I come\n"
	.string "by every now and then to look after his\l"
	.string "books.$"

PokemonMansion_3F_Text_BraydonDefeat:
	.string "Whew! Overwhelming!$"

PokemonMansion_3F_Text_BraydonPostBattle:
	.string "All of the books in here burned up a\n"
	.string "long time ago, but I still come by to\l"
	.string "dust the shelves.\p"
	.string "If you're stuck, try jumping off over\n"
	.string "there!$"

PokemonMansion_3F_EventScript_Braydon::
	trainerbattle_single TRAINER_SCIENTIST_BRAYDON, PokemonMansion_3F_Text_BraydonIntro, PokemonMansion_3F_Text_BraydonDefeat
	msgbox PokemonMansion_3F_Text_BraydonPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_3F_Text_DiaryFeb6th:
	.string "Diary: Feb. 6\p"
	.string "MEW gave birth. We named the newborn\n"
	.string "MEWTWO.$"

PokemonMansion_3F_EventScript_DiaryFeb6th::
	msgbox PokemonMansion_3F_Text_DiaryFeb6th, MSGBOX_SIGN
	end

PokemonMansion_3F_EventScript_ItemMaxPotion::
	finditem ITEM_MAX_POTION
	end

PokemonMansion_3F_EventScript_ItemIron::
	finditem ITEM_IRON
	end
