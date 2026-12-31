@ Route18_EastEntrance_2F, ported from FireRed (porting/), one year later
Route18_EastEntrance_2F_MapScripts::
	.byte 0

Route18_EastEntrance_2F_Text_TradeAsk:
	.string "I'm looking for a GOLDUCK, and I've\n"
	.string "got a LICKITUNG to trade for it.\p"
	.string "It's the nicest POKéMON that I've\n"
	.string "ever met, but it licks everything it\l"
	.string "sees, so I can never keep anything dry!\p"
	.string "Would you like to trade with me?$"

Route18_EastEntrance_2F_Text_TradeNo:
	.string "No? That's all right.\p"
	.string "…Oh, no, it's licking the window again!\n"
	.string "Well, I suppose that it did need\l"
	.string "cleaning.$"

Route18_EastEntrance_2F_Text_TradeWrong:
	.string "That's not a {STR_VAR_1}.\p"
	.string "If you get one, please come back and\n"
	.string "see us. And watch your step on the way\l"
	.string "out, because the floor's all slippery!$"

Route18_EastEntrance_2F_Text_TradeThanks:
	.string "Thank you! Oh, it's so smooth, and it\n"
	.string "looks so serious!\p"
	.string "LICKITUNG, you be good, okay? …Yes,\n"
	.string "yes, I'm going to miss you, too!\p"
	.string "…Oh, dear. It's licked my whole sleeve!$"

Route18_EastEntrance_2F_Text_TradeAfter:
	.string "How's my old LICKITUNG doing? GOLDUCK\n"
	.string "is very dignified, and it spends the\l"
	.string "whole day looking out of the window.\p"
	.string "I cleaned everything up in here, but I\n"
	.string "left one of the lick marks on the glass,\l"
	.string "just to remember it by!$"

Route18_EastEntrance_2F_EventScript_Haden::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_LICKITUNG
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_ROUTE18_NPC_TRADE_COMPLETED, Route18_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Route18_EastEntrance_2F_Text_TradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route18_EastEntrance_2F_EventScript_DeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, Route18_EastEntrance_2F_EventScript_DeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, Route18_EastEntrance_2F_EventScript_NotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox Route18_EastEntrance_2F_Text_TradeThanks, MSGBOX_DEFAULT
	setflag FLAG_ROUTE18_NPC_TRADE_COMPLETED
	release
	end

Route18_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Route18_EastEntrance_2F_Text_TradeNo, MSGBOX_DEFAULT
	release
	end

Route18_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Route18_EastEntrance_2F_Text_TradeWrong, MSGBOX_DEFAULT
	release
	end

Route18_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Route18_EastEntrance_2F_Text_TradeAfter, MSGBOX_DEFAULT
	release
	end

Route18_EastEntrance_2F_Text_LeftBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "PALLET TOWN is far away in the west. The\n"
	.string "light is on in one of the houses.$"

Route18_EastEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route18_EastEntrance_2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

Route18_EastEntrance_2F_Text_RightBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "There are some people swimming, and one\n"
	.string "of them is waving this way!$"

Route18_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route18_EastEntrance_2F_Text_RightBinoculars, MSGBOX_SIGN
	end
