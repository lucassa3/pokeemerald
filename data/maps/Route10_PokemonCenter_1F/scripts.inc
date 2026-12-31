@ Route10_PokemonCenter_1F, ported from FireRed (porting/)
Route10_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route10_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Route10_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_ROUTE10
	setflag FLAG_VISITED_ROUTE10_POKEMON_CENTER
	end

Route10_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_ROUTE10_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Route10_PokemonCenter_1F_EventScript_FatMan::
	msgbox Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Youngster::
	msgbox Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers:
	.string "On stormy nights, the lights come on in\n"
	.string "the old POWER PLANT.\p"
	.string "Nobody's paid that bill in years.$"

Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000:
	.string "A NUGGET is totally useless.\n"
	.string "So I sold it for ¥5000.$"

Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender:
	.string "I'd heard that ghosts haunt LAVENDER\n"
	.string "TOWN, but now everybody says that it's\l"
	.string "just really quiet there.\p"
	.string "Doesn't that sound even scarier?$"

Route10_PokemonCenter_1F_Text_AideAsk:
	.string "Oh, {PLAYER}! It's me, one of PROF.\n"
	.string "OAK's ever-present AIDES!\p"
	.string "If your POKéDEX has complete data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I'm\l"
	.string "supposed to give you a {STR_VAR_2}.\p"
	.string "So, let's see how many you've caught!$"

Route10_PokemonCenter_1F_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON so far. Please come back when\l"
	.string "you've caught {STR_VAR_1}!\p"
	.string "I'm not going anywhere, because I'm\n"
	.string "much too scared to go through that\l"
	.string "tunnel!$"

Route10_PokemonCenter_1F_Text_AideThanks:
	.string "{STR_VAR_3} kinds of POKéMON!\n"
	.string "Congratulations! Here you go!$"

Route10_PokemonCenter_1F_Text_AideAfter:
	.string "A SPELL TAG makes GHOST-type moves\n"
	.string "stronger.\p"
	.string "A CHANNELER in LAVENDER TOWN gave me a\n"
	.string "whole box of them. She said that I was\l"
	.string "going to need them, but she wouldn't\l"
	.string "tell me why! I'm scared!$"

Route10_PokemonCenter_1F_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE10_AIDE_GIFT, Route10_PokemonCenter_1F_EventScript_AideAfter
	call Route10_PokemonCenter_1F_EventScript_AideNumbers
	msgbox Route10_PokemonCenter_1F_Text_AideAsk, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 60, Route10_PokemonCenter_1F_EventScript_AideFew
	msgbox Route10_PokemonCenter_1F_Text_AideThanks, MSGBOX_DEFAULT
	giveitem ITEM_SPELL_TAG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE10_AIDE_GIFT
	release
	end

Route10_PokemonCenter_1F_EventScript_AideNumbers::
	setvar VAR_0x8004, 1  @ The National Pokédex
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, 60
	bufferitemname STR_VAR_2, ITEM_SPELL_TAG
	buffernumberstring STR_VAR_3, VAR_0x8006
	return

Route10_PokemonCenter_1F_EventScript_AideFew::
	msgbox Route10_PokemonCenter_1F_Text_AideFew, MSGBOX_DEFAULT
	release
	end

Route10_PokemonCenter_1F_EventScript_AideAfter::
	msgbox Route10_PokemonCenter_1F_Text_AideAfter, MSGBOX_DEFAULT
	release
	end
