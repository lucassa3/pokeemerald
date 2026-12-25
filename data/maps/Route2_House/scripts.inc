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
	.string "My MR. MIME keeps building walls I can't\n"
	.string "see. I've bumped my nose nine times!\p"
	.string "Would you trade me an ABRA for it?$"

Route2_House_Text_TradeNo:
	.string "Okay… Ow! Ten times.$"

Route2_House_Text_TradeWrong:
	.string "That's no ABRA!\p"
	.string "I need one that leaves when it's upset.$"

Route2_House_Text_TradeThanks:
	.string "Thanks! Finally, I can walk to the\n"
	.string "kitchen!$"

Route2_House_Text_TradeAfter:
	.string "My ABRA is great! It's never here!\p"
	.string "…I kind of miss the walls.$"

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
