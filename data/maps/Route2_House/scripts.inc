@ Route2_House, ported from FireRed (porting/)
Route2_House_MapScripts::
	.byte 0

Route2_House_EventScript_Scientist::
	msgbox Route2_House_Text_FaintedMonsCanUseFieldMoves, MSGBOX_NPC
	end

Route2_House_Text_FaintedMonsCanUseFieldMoves:
	.string "A fainted POKéMON just has no\n"
	.string "energy left to battle.\p"
	.string "It can still use moves like CUT\n"
	.string "outside of battle.$"

Route2_House_Text_TradeAsk:
	.string "My MR. MIME keeps on building walls that\n"
	.string "I can't see, and I've already bumped\l"
	.string "my nose on them nine times!\p"
	.string "Would you trade me an ABRA for it?$"

Route2_House_Text_TradeNo:
	.string "Okay, if you don't want to… Ow! That\n"
	.string "makes ten times!$"

Route2_House_Text_TradeWrong:
	.string "That's not an ABRA! I need one so that\n"
	.string "I can walk around my own house again!$"

Route2_House_Text_TradeThanks:
	.string "Thanks! Now I can finally walk to the\n"
	.string "kitchen without bumping into anything!$"

Route2_House_Text_TradeAfter:
	.string "My ABRA is great, but it keeps\n"
	.string "teleporting away, so it's hardly ever\l"
	.string "home!\p"
	.string "I'm kind of starting to miss those\n"
	.string "invisible walls…$"

Route2_House_EventScript_Reyley::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_MR_MIME
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_ROUTE2_NPC_TRADE_COMPLETED, Route2_House_EventScript_AlreadyTraded
	msgbox Route2_House_Text_TradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route2_House_EventScript_DeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, Route2_House_EventScript_DeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, Route2_House_EventScript_NotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox Route2_House_Text_TradeThanks, MSGBOX_DEFAULT
	setflag FLAG_ROUTE2_NPC_TRADE_COMPLETED
	release
	end

Route2_House_EventScript_DeclineTrade::
	msgbox Route2_House_Text_TradeNo, MSGBOX_DEFAULT
	release
	end

Route2_House_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Route2_House_Text_TradeWrong, MSGBOX_DEFAULT
	release
	end

Route2_House_EventScript_AlreadyTraded::
	msgbox Route2_House_Text_TradeAfter, MSGBOX_DEFAULT
	release
	end
