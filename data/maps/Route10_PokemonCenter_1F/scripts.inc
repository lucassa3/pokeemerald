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
	.string "Last year, I heard that ghosts haunt\n"
	.string "LAVENDER TOWN.\p"
	.string "Now I hear it's just… quiet there.\p"
	.string "Isn't that scarier?$"

Route10_PokemonCenter_1F_Text_AideAsk:
	.string "Oh, {PLAYER}! It's me, one of PROF.\n"
	.string "OAK's ever-present AIDES!\p"
	.string "If your POKéDEX has data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I have an\l"
	.string "{STR_VAR_2} for you.\p"
	.string "Let's see…$"

Route10_PokemonCenter_1F_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds so\n"
	.string "far. Come back at {STR_VAR_1}!\p"
	.string "I'm not going anywhere. I'm afraid of\n"
	.string "the tunnel.$"

Route10_PokemonCenter_1F_Text_AideThanks:
	.string "{STR_VAR_3} kinds of POKéMON!\n"
	.string "Congratulations! Here you go!$"

Route10_PokemonCenter_1F_Text_AideAfter:
	.string "A POKéMON holding the EVERSTONE won't\n"
	.string "evolve.\p"
	.string "It fills no pages in a POKéDEX. The\n"
	.string "PROFESSOR hands it out anyway.\p"
	.string "He says some people like somebody just\n"
	.string "the way they are.$"

Route10_PokemonCenter_1F_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE10_AIDE_GIFT, Route10_PokemonCenter_1F_EventScript_AideAfter
	call Route10_PokemonCenter_1F_EventScript_AideNumbers
	msgbox Route10_PokemonCenter_1F_Text_AideAsk, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 60, Route10_PokemonCenter_1F_EventScript_AideFew
	msgbox Route10_PokemonCenter_1F_Text_AideThanks, MSGBOX_DEFAULT
	giveitem ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE10_AIDE_GIFT
	release
	end

Route10_PokemonCenter_1F_EventScript_AideNumbers::
	setvar VAR_0x8004, 1  @ The National Pokédex
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, 60
	bufferitemname STR_VAR_2, ITEM_EVERSTONE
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
