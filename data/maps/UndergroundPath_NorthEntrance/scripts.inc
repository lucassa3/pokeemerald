@ UndergroundPath_NorthEntrance, ported from FireRed (porting/), one year later
UndergroundPath_NorthEntrance_MapScripts::
	.byte 0

UndergroundPath_NorthEntrance_Text_TradeAsk:
	.string "Hi! Do you have a {STR_VAR_1}?\p"
	.string "Want to trade it for my {STR_VAR_2}?$"

UndergroundPath_NorthEntrance_Text_TradeNo:
	.string "That's too bad.$"

UndergroundPath_NorthEntrance_Text_TradeWrong:
	.string "…This is no {STR_VAR_1}.\p"
	.string "If you get one, please trade it to me!$"

UndergroundPath_NorthEntrance_Text_TradeThanks:
	.string "Thanks!\n"
	.string "You're a pal!$"

UndergroundPath_NorthEntrance_Text_TradeAfter:
	.string "How is my old {STR_VAR_2}?\p"
	.string "My {STR_VAR_1} is doing great!$"

UndergroundPath_NorthEntrance_EventScript_Saige::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_NIDORAN
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_UNDERGROUND_PATH_NPC_TRADE_COMPLETED, UndergroundPath_NorthEntrance_EventScript_AlreadyTraded
	msgbox UndergroundPath_NorthEntrance_Text_TradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, UndergroundPath_NorthEntrance_EventScript_DeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, UndergroundPath_NorthEntrance_EventScript_DeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, UndergroundPath_NorthEntrance_EventScript_NotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox UndergroundPath_NorthEntrance_Text_TradeThanks, MSGBOX_DEFAULT
	setflag FLAG_UNDERGROUND_PATH_NPC_TRADE_COMPLETED
	release
	end

UndergroundPath_NorthEntrance_EventScript_DeclineTrade::
	msgbox UndergroundPath_NorthEntrance_Text_TradeNo, MSGBOX_DEFAULT
	release
	end

UndergroundPath_NorthEntrance_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox UndergroundPath_NorthEntrance_Text_TradeWrong, MSGBOX_DEFAULT
	release
	end

UndergroundPath_NorthEntrance_EventScript_AlreadyTraded::
	msgbox UndergroundPath_NorthEntrance_Text_TradeAfter, MSGBOX_DEFAULT
	release
	end
