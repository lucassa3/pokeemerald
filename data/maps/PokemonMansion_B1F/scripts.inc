@ PokemonMansion_B1F, ported from FireRed (porting/), one year later
PokemonMansion_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_B1F_OnLoad
	.byte 0

PokemonMansion_B1F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_B1F
	end

PokemonMansion_B1F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 3
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_B1F_Text_LewisIntro:
	.string "Uh-oh… Where am I now? I was hoping\n"
	.string "that you'd know, but you look just as\l"
	.string "lost as I am!$"

PokemonMansion_B1F_Text_LewisDefeat:
	.string "Awooh!$"

PokemonMansion_B1F_Text_LewisPostBattle:
	.string "The people who lived here left all of\n"
	.string "their things behind, even their coats\l"
	.string "and their coffee cups. They must have\l"
	.string "been in a terrible hurry!$"

PokemonMansion_B1F_EventScript_Lewis::
	trainerbattle_single TRAINER_BURGLAR_LEWIS, PokemonMansion_B1F_Text_LewisIntro, PokemonMansion_B1F_Text_LewisDefeat
	msgbox PokemonMansion_B1F_Text_LewisPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_B1F_Text_IvanIntro:
	.string "Quiet, please! You never know who's\n"
	.string "going to turn up in here! There was even\l"
	.string "a man down here last month!$"

PokemonMansion_B1F_Text_IvanDefeat:
	.string "What was that for?$"

PokemonMansion_B1F_Text_IvanPostBattle:
	.string "That man was wearing a very good coat.\n"
	.string "I asked him if he was lost, but he knew\l"
	.string "exactly where he was going!\p"
	.string "He went and stood in that big empty\n"
	.string "room, and he straightened his tie, just\l"
	.string "like you'd do before you meet\l"
	.string "somebody.\p"
	.string "Then he asked me if it used to be cold in\n"
	.string "there. How would I know?$"

PokemonMansion_B1F_EventScript_Ivan::
	trainerbattle_single TRAINER_SCIENTIST_IVAN, PokemonMansion_B1F_Text_IvanIntro, PokemonMansion_B1F_Text_IvanDefeat
	msgbox PokemonMansion_B1F_Text_IvanPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_B1F_Text_DiarySep1st:
	.string "Diary: Sept. 1\p"
	.string "MEWTWO is far too powerful. We have\n"
	.string "failed to curb its vicious tendencies…$"

PokemonMansion_B1F_EventScript_DiarySep1st::
	msgbox PokemonMansion_B1F_Text_DiarySep1st, MSGBOX_SIGN
	end

PokemonMansion_B1F_Text_SecretKey:
	.string "It was lying on the table, next to a cold\n"
	.string "cup of tea.\p"
	.string "One of the chairs has been turned\n"
	.string "around. It faces the empty half of the\l"
	.string "room.$"

PokemonMansion_B1F_EventScript_ItemSecretKey::
	finditem ITEM_SECRET_KEY
	goto_if_eq VAR_RESULT, FALSE, PokemonMansion_B1F_EventScript_NoRoomForKey
	setflag FLAG_FOUND_SECRET_KEY
	msgbox PokemonMansion_B1F_Text_SecretKey, MSGBOX_SIGN
	end

PokemonMansion_B1F_EventScript_NoRoomForKey::
	end

PokemonMansion_B1F_EventScript_ItemTM22::
	finditem ITEM_TM22
	end

PokemonMansion_B1F_EventScript_ItemTM04::
	finditem ITEM_TM04
	end

PokemonMansion_B1F_EventScript_ItemFullRestore::
	finditem ITEM_FULL_RESTORE
	end
