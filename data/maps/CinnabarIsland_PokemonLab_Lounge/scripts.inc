@ CinnabarIsland_PokemonLab_Lounge, ported from FireRed (porting/), one year later
CinnabarIsland_PokemonLab_Lounge_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeAsk:
	.string "I've an {STR_VAR_2} that I can't bring\n"
	.string "to meetings. Would you trade it for a\l"
	.string "{STR_VAR_1}?$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeNo:
	.string "No? It's very punctual…$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeWrong:
	.string "That's no {STR_VAR_1}. I'd need the\n"
	.string "kind that doesn't roll.$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeThanks:
	.string "Marvelous! Mind the corners with it!$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeAfter:
	.string "How's ESPHERE? Still in one piece? Then\n"
	.string "you're good with it.$"

CinnabarIsland_PokemonLab_Lounge_EventScript_Clifton::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_ELECTRODE
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_CINNABAR_NPC_TRADE_ELECTRODE, CinnabarIsland_PokemonLab_Lounge_EventScript_CliftonAlreadyTraded
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_Lounge_EventScript_CliftonDeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, CinnabarIsland_PokemonLab_Lounge_EventScript_CliftonDeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, CinnabarIsland_PokemonLab_Lounge_EventScript_CliftonNotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeThanks, MSGBOX_DEFAULT
	setflag FLAG_CINNABAR_NPC_TRADE_ELECTRODE
	release
	end

CinnabarIsland_PokemonLab_Lounge_EventScript_CliftonDeclineTrade::
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_Lounge_EventScript_CliftonNotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeWrong, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_Lounge_EventScript_CliftonAlreadyTraded::
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeAfter, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeAsk:
	.string "My {STR_VAR_2} gets its vines into the\n"
	.string "machines. It needs a garden. Would you\l"
	.string "trade me a {STR_VAR_1} for it?$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeNo:
	.string "That's too bad. It's got its shoes on\n"
	.string "already.$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeWrong:
	.string "This is no {STR_VAR_1}. I'd have liked\n"
	.string "something with big eyes.$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeThanks:
	.string "Thanks! TANGENY likes the shade. It'll\n"
	.string "tell you when it's thirsty.$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeAfter:
	.string "How is my old TANGENY? Has anyone\n"
	.string "found out where its face ends?$"

CinnabarIsland_PokemonLab_Lounge_EventScript_Norma::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_TANGELA
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_CINNABAR_NPC_TRADE_TANGELA, CinnabarIsland_PokemonLab_Lounge_EventScript_NormaAlreadyTraded
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_Lounge_EventScript_NormaDeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, CinnabarIsland_PokemonLab_Lounge_EventScript_NormaDeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, CinnabarIsland_PokemonLab_Lounge_EventScript_NormaNotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeThanks, MSGBOX_DEFAULT
	setflag FLAG_CINNABAR_NPC_TRADE_TANGELA
	release
	end

CinnabarIsland_PokemonLab_Lounge_EventScript_NormaDeclineTrade::
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_Lounge_EventScript_NormaNotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeWrong, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_Lounge_EventScript_NormaAlreadyTraded::
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeAfter, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_Lounge_Text_Scientist:
	.string "A young man on MT. MOON swore never to\n"
	.string "share his fossils with anyone. Then he\l"
	.string "gave them away.\p"
	.string "It happens to the best of us. You sit\n"
	.string "with a stone long enough, and in the\l"
	.string "end, you want to know its name.$"

CinnabarIsland_PokemonLab_Lounge_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_Lounge_Text_Scientist, MSGBOX_NPC
	end
