@ CinnabarIsland_PokemonLab_Lounge, ported from FireRed (porting/), one year later
CinnabarIsland_PokemonLab_Lounge_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeAsk:
	.string "I can't bring my {STR_VAR_2} to\n"
	.string "meetings any more, because it makes\l"
	.string "everybody nervous! Would you trade it\l"
	.string "for a {STR_VAR_1}?$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeNo:
	.string "No? That's too bad. It's never been\n"
	.string "late for a single meeting!$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeWrong:
	.string "That's not a {STR_VAR_1}! I need one\n"
	.string "that doesn't roll off the table.$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeThanks:
	.string "Marvelous! Be careful when you take it\n"
	.string "around corners, because it can't stop\l"
	.string "very well!$"

CinnabarIsland_PokemonLab_Lounge_Text_CliftonTradeAfter:
	.string "How is ESPHERE doing? If it hasn't\n"
	.string "exploded on you yet, then I think that\l"
	.string "it must like you!$"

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
	.string "My {STR_VAR_2} keeps on getting its\n"
	.string "vines stuck in the machines, so I think\l"
	.string "that it needs a garden. Would you trade\l"
	.string "me a {STR_VAR_1} for it?$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeNo:
	.string "That's too bad. It was already looking\n"
	.string "forward to going outside!$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeWrong:
	.string "This isn't a {STR_VAR_1}! I was hoping\n"
	.string "for one of those, because they've got\l"
	.string "such big eyes!$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeThanks:
	.string "Thanks! TANGENY likes to be in the\n"
	.string "shade, and it'll let you know when it's\l"
	.string "thirsty.$"

CinnabarIsland_PokemonLab_Lounge_Text_NormaTradeAfter:
	.string "How is my old TANGENY doing? Have you\n"
	.string "ever found out what's underneath all\l"
	.string "of those vines?$"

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
