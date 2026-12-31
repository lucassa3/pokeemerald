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
	.string "in here! …Well, I'm not supposed to be\l"
	.string "in here, either!$"

PokemonMansion_1F_Text_TedDefeat:
	.string "Ouch!$"

PokemonMansion_1F_Text_TedPostBattle:
	.string "You're looking for BLAINE's key? I saw\n"
	.string "him walk right past me with it while I\l"
	.string "was hiding behind the statue!$"

PokemonMansion_1F_EventScript_Ted::
	trainerbattle_single TRAINER_SCIENTIST_TED, PokemonMansion_1F_Text_TedIntro, PokemonMansion_1F_Text_TedDefeat
	msgbox PokemonMansion_1F_Text_TedPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_1F_Text_JohnsonIntro:
	.string "W-w-waah! …Oh, it's just a TRAINER! I\n"
	.string "thought that you were a ghost!$"

PokemonMansion_1F_Text_JohnsonDefeat:
	.string "Tch! I can't get any wins.$"

PokemonMansion_1F_Text_JohnsonPostBattle:
	.string "There really is a ghost in here! It wears\n"
	.string "a white coat and dark glasses, and it\l"
	.string "always carries a folding chair around\l"
	.string "with it!$"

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
