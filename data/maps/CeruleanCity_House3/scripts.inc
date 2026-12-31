@ CeruleanCity_House3, ported from FireRed (porting/), one year later
CeruleanCity_House3_MapScripts::
	.byte 0

CeruleanCity_House3_Text_OldWoman:
	.string "My husband likes trading POKéMON.\p"
	.string "You're collecting POKéMON for your\n"
	.string "POKéDEX, aren't you?\p"
	.string "Would you please trade with him?$"

CeruleanCity_House3_EventScript_OldWoman::
	msgbox CeruleanCity_House3_Text_OldWoman, MSGBOX_NPC
	end

CeruleanCity_House3_Text_TradeAsk:
	.string "Hello there! Do you have a {STR_VAR_1}?\p"
	.string "Would you like to trade it for my\n"
	.string "{STR_VAR_2}?$"

CeruleanCity_House3_Text_TradeNo:
	.string "Well, if you don't want to…$"

CeruleanCity_House3_Text_TradeWrong:
	.string "Hmm? This isn't a {STR_VAR_1}.\p"
	.string "Think of me when you get one.$"

CeruleanCity_House3_Text_TradeThanks:
	.string "Thanks!$"

CeruleanCity_House3_Text_TradeAfter:
	.string "The {STR_VAR_1} you traded to me\n"
	.string "follows my wife everywhere! She\l"
	.string "complains about it, but I saw her giving\l"
	.string "it treats!$"

CeruleanCity_House3_EventScript_Dontae::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_JYNX
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_CERULEAN_NPC_TRADE_COMPLETED, CeruleanCity_House3_EventScript_AlreadyTraded
	msgbox CeruleanCity_House3_Text_TradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeruleanCity_House3_EventScript_DeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, CeruleanCity_House3_EventScript_DeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, CeruleanCity_House3_EventScript_NotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox CeruleanCity_House3_Text_TradeThanks, MSGBOX_DEFAULT
	setflag FLAG_CERULEAN_NPC_TRADE_COMPLETED
	release
	end

CeruleanCity_House3_EventScript_DeclineTrade::
	msgbox CeruleanCity_House3_Text_TradeNo, MSGBOX_DEFAULT
	release
	end

CeruleanCity_House3_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox CeruleanCity_House3_Text_TradeWrong, MSGBOX_DEFAULT
	release
	end

CeruleanCity_House3_EventScript_AlreadyTraded::
	msgbox CeruleanCity_House3_Text_TradeAfter, MSGBOX_DEFAULT
	release
	end
