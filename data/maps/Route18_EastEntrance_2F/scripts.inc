@ Route18_EastEntrance_2F, ported from FireRed (porting/), one year later
Route18_EastEntrance_2F_MapScripts::
	.byte 0

Route18_EastEntrance_2F_Text_TradeAsk:
	.string "I'm looking for a GOLDUCK. I've got a\n"
	.string "LICKITUNG.\p"
	.string "It's lovely. It's the nicest POKéMON\n"
	.string "that I've ever met. It's just that I\l"
	.string "can't keep anything dry.\p"
	.string "Would you trade?$"

Route18_EastEntrance_2F_Text_TradeNo:
	.string "No? …It's licking the window again.\n"
	.string "That's all right. It was due.$"

Route18_EastEntrance_2F_Text_TradeWrong:
	.string "That's not a {STR_VAR_1}.\p"
	.string "If you get one, come back. We'll be up\n"
	.string "here. The floor's slippery.$"

Route18_EastEntrance_2F_Text_TradeThanks:
	.string "Thank you! Oh, it's so smooth! And so\n"
	.string "serious!\p"
	.string "LICKITUNG, you be good. …Yes. Yes, I\n"
	.string "know. Me too.\p"
	.string "…That's my whole sleeve.$"

Route18_EastEntrance_2F_Text_TradeAfter:
	.string "How's my old LICKITUNG?\p"
	.string "GOLDUCK's very dignified. It looks out\n"
	.string "of the window all day.\p"
	.string "I left one of the lick marks on the\n"
	.string "glass.$"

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
	.string "PALLET TOWN is far away in the west.\n"
	.string "There's one light on.$"

Route18_EastEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route18_EastEntrance_2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

Route18_EastEntrance_2F_Text_RightBinoculars:
	.string "Let's see what the binoculars have to\n"
	.string "show…\p"
	.string "There are people swimming. One of them\n"
	.string "is waving. At someone else, probably.\p"
	.string "You wave anyway.$"

Route18_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route18_EastEntrance_2F_Text_RightBinoculars, MSGBOX_SIGN
	end
