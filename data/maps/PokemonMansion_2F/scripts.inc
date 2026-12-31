@ PokemonMansion_2F, ported from FireRed (porting/), one year later
PokemonMansion_2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_2F_OnLoad
	.byte 0

PokemonMansion_2F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_2F
	end

PokemonMansion_2F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 1
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_2F_Text_ArnieIntro:
	.string "I came in here to rob the place! I'm\n"
	.string "nearly at the door! I've been nearly at\l"
	.string "the door for ages!$"

PokemonMansion_2F_Text_ArnieDefeat:
	.string "Oh, no! My bag of loot!$"

PokemonMansion_2F_Text_ArniePostBattle:
	.string "The switches open some doors and close\n"
	.string "others. There's nothing left to steal.\p"
	.string "These days, I sweep up a bit.$"

PokemonMansion_2F_EventScript_Arnie::
	trainerbattle_single TRAINER_BURGLAR_ARNIE, PokemonMansion_2F_Text_ArnieIntro, PokemonMansion_2F_Text_ArnieDefeat
	msgbox PokemonMansion_2F_Text_ArniePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_2F_Text_PressSecretSwitch:
	.string "A secret switch!\p"
	.string "Press it?$"

PokemonMansion_2F_Text_WhoWouldnt:
	.string "Who wouldn't?$"

PokemonMansion_2F_Text_NotQuiteYet:
	.string "Not quite yet!$"

PokemonMansion_2F_Text_DiaryJuly5th:
	.string "Diary: July 5\n"
	.string "Guyana, South America\p"
	.string "A new POKéMON was discovered deep in\n"
	.string "the jungle.$"

PokemonMansion_2F_EventScript_DiaryJuly5th::
	msgbox PokemonMansion_2F_Text_DiaryJuly5th, MSGBOX_SIGN
	end

PokemonMansion_2F_Text_DiaryJuly10th:
	.string "Diary: July 10\p"
	.string "We christened the newly discovered\n"
	.string "POKéMON, MEW.$"

PokemonMansion_2F_EventScript_DiaryJuly10th::
	msgbox PokemonMansion_2F_Text_DiaryJuly10th, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_ItemCalcium::
	finditem ITEM_CALCIUM
	end

PokemonMansion_2F_EventScript_ItemZinc::
	finditem ITEM_ZINC
	end

PokemonMansion_2F_EventScript_ItemHPUp::
	finditem ITEM_HP_UP
	end
