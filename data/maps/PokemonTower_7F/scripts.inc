@ PokemonTower_7F, ported from FireRed (porting/)
PokemonTower_7F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_7F_OnTransition
	.byte 0

PokemonTower_7F_Text_GraveKeeper:
	.string "This is where CUBONE's mother rests.\p"
	.string "MR. FUJI comes to see her every morning.\n"
	.string "CUBONE comes every evening.\p"
	.string "They never come together. Each of them\n"
	.string "thinks the other one wants to be alone.$"

PokemonTower_7F_EventScript_GraveKeeper::
	lock
	faceplayer
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 4, PokemonTower_7F_EventScript_GraveKeeperFlowers
	goto_if_ge VAR_WHITE_FLOWERS_STATE, 2, PokemonTower_7F_EventScript_GraveKeeperAfter
	msgbox PokemonTower_7F_Text_GraveKeeper, MSGBOX_DEFAULT
	release
	end

PokemonTower_7F_Text_Grave:
	.string "There are white flowers here, and a\n"
	.string "candle.\p"
	.string "Next to them lies a small bone. It has\n"
	.string "been polished until it shines.$"

PokemonTower_7F_EventScript_Grave::
	lockall
	goto_if_eq VAR_WHITE_FLOWERS_STATE, 1, PokemonTower_7F_EventScript_PutFlowers
	goto_if_ge VAR_WHITE_FLOWERS_STATE, 2, PokemonTower_7F_EventScript_GraveAfter
	msgbox PokemonTower_7F_Text_Grave, MSGBOX_DEFAULT
	releaseall
	end

PokemonTower_7F_OnTransition::
	call_if_lt VAR_WHITE_FLOWERS_STATE, 2, PokemonTower_7F_EventScript_HideCubone
	end

PokemonTower_7F_EventScript_HideCubone::
	setflag FLAG_TEMP_11
	return

PokemonTower_7F_Text_GraveKeeperAfter:
	.string "CUBONE has been here since you came\n"
	.string "with the flowers.\p"
	.string "This morning MR. FUJI climbed up, and\n"
	.string "there it was.\p"
	.string "Neither of them said a word. They sat\n"
	.string "down.$"

PokemonTower_7F_EventScript_GraveKeeperAfter::
	msgbox PokemonTower_7F_Text_GraveKeeperAfter, MSGBOX_DEFAULT
	release
	end

PokemonTower_7F_Text_PutFlowers:
	.string "{PLAYER} put ERIKA's flowers by the\n"
	.string "candle.$"

PokemonTower_7F_Text_CuboneSees:
	.string "CUBONE: …\p"
	.string "It always waits until nobody is here.\p"
	.string "It's looking at the flowers. It's\n"
	.string "looking at you.$"

PokemonTower_7F_Text_CuboneStays:
	.string "CUBONE sat down.\p"
	.string "This time, it stays.$"

PokemonTower_7F_Text_GraveAfter:
	.string "There are white flowers here, and a\n"
	.string "candle.\p"
	.string "The small bone is gone. CUBONE is\n"
	.string "holding it.$"

PokemonTower_7F_EventScript_GraveAfter::
	msgbox PokemonTower_7F_Text_GraveAfter, MSGBOX_DEFAULT
	releaseall
	end

PokemonTower_7F_EventScript_PutFlowers::
	msgbox PokemonTower_7F_Text_PutFlowers, MSGBOX_DEFAULT
	closemessage
	delay 60
	setobjectxyperm LOCALID_TOWER_CUBONE, 12, 9
	clearflag FLAG_TEMP_11
	addobject LOCALID_TOWER_CUBONE
	applymovement LOCALID_TOWER_CUBONE, PokemonTower_7F_Movement_CuboneComesIn
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_PLAYER, PokemonTower_7F_Movement_PlayerNotices
	waitmovement 0
	msgbox PokemonTower_7F_Text_CuboneSees, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_TOWER_CUBONE, PokemonTower_7F_Movement_CuboneStays
	waitmovement 0
	waitse
	playmoncry SPECIES_CUBONE, CRY_MODE_NORMAL
	msgbox PokemonTower_7F_Text_CuboneStays, MSGBOX_DEFAULT
	waitmoncry
	setvar VAR_WHITE_FLOWERS_STATE, 2
	releaseall
	end

PokemonTower_7F_Movement_CuboneComesIn:
	walk_slow_up
	walk_slow_up
	delay_16
	delay_16
	walk_slow_up
	step_end

PokemonTower_7F_Movement_PlayerNotices:
	delay_16
	face_down
	delay_16
	step_end

PokemonTower_7F_Movement_CuboneStays:
	walk_slow_up
	delay_16
	walk_slow_up
	delay_16
	face_up
	delay_16
	step_end

PokemonTower_7F_Text_Cubone:
	.string "CUBONE: Kyarugoo.$"

PokemonTower_7F_EventScript_Cubone::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUBONE, CRY_MODE_NORMAL
	msgbox PokemonTower_7F_Text_Cubone, MSGBOX_DEFAULT
	waitmoncry
	release
	end

PokemonTower_7F_Text_GraveKeeperFlowers:
	.string "A man came at dawn with flowers for\n"
	.string "CUBONE's mother.\p"
	.string "CUBONE wouldn't go near him.\p"
	.string "He said that was as it should be.$"

PokemonTower_7F_EventScript_GraveKeeperFlowers::
	msgbox PokemonTower_7F_Text_GraveKeeperFlowers, MSGBOX_DEFAULT
	release
	end
