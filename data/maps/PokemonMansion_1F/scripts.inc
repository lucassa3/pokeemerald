@ PokemonMansion_1F, ported from FireRed (porting/), one year later
PokemonMansion_1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_1F_OnLoad
	.byte 0

PokemonMansion_1F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_1F
	end

PokemonMansion_1F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 0
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_1F_Text_TedIntro:
	.string "Who are you? There shouldn't be anyone\n"
	.string "here! Except me! And I shouldn't be,\l"
	.string "either!$"

PokemonMansion_1F_Text_TedDefeat:
	.string "Ouch!$"

PokemonMansion_1F_Text_TedPostBattle:
	.string "BLAINE's key? He walked right past me\n"
	.string "with it. I hid behind the statue. So did\l"
	.string "he.$"

PokemonMansion_1F_EventScript_Ted::
	trainerbattle_single TRAINER_SCIENTIST_TED, PokemonMansion_1F_Text_TedIntro, PokemonMansion_1F_Text_TedDefeat
	msgbox PokemonMansion_1F_Text_TedPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_1F_Text_JohnsonIntro:
	.string "W-w-waah! …Oh. I thought you were the\n"
	.string "ghost!$"

PokemonMansion_1F_Text_JohnsonDefeat:
	.string "Tch! I can't get any wins.$"

PokemonMansion_1F_Text_JohnsonPostBattle:
	.string "There is one! It wears a white coat and\n"
	.string "dark glasses, and it carries a folding\l"
	.string "chair!$"

PokemonMansion_1F_EventScript_Johnson::
	trainerbattle_single TRAINER_YOUNGSTER_JOHNSON, PokemonMansion_1F_Text_JohnsonIntro, PokemonMansion_1F_Text_JohnsonDefeat
	msgbox PokemonMansion_1F_Text_JohnsonPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_1F_EventScript_ItemCarbos::
	finditem ITEM_CARBOS
	end

PokemonMansion_1F_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

PokemonMansion_1F_EventScript_ItemProtein::
	finditem ITEM_PROTEIN
	end
