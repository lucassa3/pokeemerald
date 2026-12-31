@ PokemonTower_7F, ported from FireRed (porting/)
PokemonTower_7F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_7F_OnTransition
	.byte 0

PokemonTower_7F_Text_GraveKeeper:
	.string "This is where CUBONE's mother was laid\n"
	.string "to rest.\p"
	.string "MR. FUJI visits her every morning, and\n"
	.string "CUBONE comes to see her every evening.\p"
	.string "They never come here at the same time,\n"
	.string "though, because each of them thinks\l"
	.string "that the other one wants to be alone.$"

PokemonTower_7F_EventScript_GraveKeeper::
	lock
	faceplayer
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 4, PokemonTower_7F_EventScript_GraveKeeperFlowers
	goto_if_ge VAR_WHITE_FLOWERS_STATE, 2, PokemonTower_7F_EventScript_GraveKeeperAfter
	msgbox PokemonTower_7F_Text_GraveKeeper, MSGBOX_DEFAULT
	release
	end

PokemonTower_7F_Text_Grave:
	.string "There are some white flowers here, and a\n"
	.string "candle.\p"
	.string "A small bone is lying next to them.\n"
	.string "Somebody has polished it until it\l"
	.string "shines.$"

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
	.string "CUBONE has stayed here ever since you\n"
	.string "came with the flowers.\p"
	.string "This morning, MR. FUJI climbed all the\n"
	.string "way up here and found it waiting by the\l"
	.string "grave.\p"
	.string "Neither of them made a sound. They just\n"
	.string "sat down together.$"

PokemonTower_7F_EventScript_GraveKeeperAfter::
	msgbox PokemonTower_7F_Text_GraveKeeperAfter, MSGBOX_DEFAULT
	release
	end

PokemonTower_7F_Text_PutFlowers:
	.string "{PLAYER} put ERIKA's flowers by the\n"
	.string "candle.$"

PokemonTower_7F_Text_CuboneSees:
	.string "CUBONE: …\p"
	.string "CUBONE always waits until nobody else\n"
	.string "is here.\p"
	.string "It looked at the flowers, and then it\n"
	.string "looked at {PLAYER}.$"

PokemonTower_7F_Text_CuboneStays:
	.string "CUBONE sat down next to the grave. This\n"
	.string "time, it isn't running away.$"

PokemonTower_7F_Text_GraveAfter:
	.string "There are some white flowers here, and a\n"
	.string "candle.\p"
	.string "The small bone that was lying here is\n"
	.string "gone. CUBONE must be holding it.$"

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
	.string "A man came here at dawn and brought\n"
	.string "some flowers for CUBONE's mother.\p"
	.string "CUBONE wouldn't go anywhere near him.\n"
	.string "The man just nodded and said that he\l"
	.string "couldn't blame it.$"

PokemonTower_7F_EventScript_GraveKeeperFlowers::
	msgbox PokemonTower_7F_Text_GraveKeeperFlowers, MSGBOX_DEFAULT
	release
	end
