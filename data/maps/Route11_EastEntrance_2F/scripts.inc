@ Route11_EastEntrance_2F, ported from FireRed (porting/)
Route11_EastEntrance_2F_MapScripts::
	.byte 0

Route11_EastEntrance_2F_Text_TradeAsk:
	.string "Do you have a NIDORINO?\p"
	.string "I'd love one! I'll trade you my\n"
	.string "NIDORINA for it!$"

Route11_EastEntrance_2F_Text_TradeNo:
	.string "Aw, oh well…$"

Route11_EastEntrance_2F_Text_TradeWrong:
	.string "That isn't a NIDORINO.\p"
	.string "If you ever get one, come back up!$"

Route11_EastEntrance_2F_Text_TradeThanks:
	.string "Hey, thanks! My two used to look out of\n"
	.string "these windows together all the time.\l"
	.string "Now I've got one of each again!$"

Route11_EastEntrance_2F_Text_TradeAfter:
	.string "Is NIDORINA doing well? Please tell her\n"
	.string "that we still think about her whenever\l"
	.string "we look out of these windows!$"

Route11_EastEntrance_2F_EventScript_Turner::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_NIDORINA
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_ROUTE11_NPC_TRADE_COMPLETED, Route11_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Route11_EastEntrance_2F_Text_TradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route11_EastEntrance_2F_EventScript_DeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, Route11_EastEntrance_2F_EventScript_DeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, Route11_EastEntrance_2F_EventScript_NotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox Route11_EastEntrance_2F_Text_TradeThanks, MSGBOX_DEFAULT
	setflag FLAG_ROUTE11_NPC_TRADE_COMPLETED
	release
	end

Route11_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Route11_EastEntrance_2F_Text_TradeNo, MSGBOX_DEFAULT
	release
	end

Route11_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Route11_EastEntrance_2F_Text_TradeWrong, MSGBOX_DEFAULT
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Route11_EastEntrance_2F_Text_TradeAfter, MSGBOX_DEFAULT
	release
	end

Route11_EastEntrance_2F_Text_AideAsk:
	.string "Hi! I'm one of PROF. OAK's AIDES. You\n"
	.string "must be {PLAYER}, from HOENN! The\l"
	.string "PROFESSOR told me all about you over\l"
	.string "the phone.\p"
	.string "If your POKéDEX has complete data on\n"
	.string "{STR_VAR_1} kinds of POKéMON, I'm\l"
	.string "supposed to give you a {STR_VAR_2}.\p"
	.string "So, let's see how many you've caught!$"

Route11_EastEntrance_2F_Text_AideFew:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON so far. I'm sure that you'll\l"
	.string "get to {STR_VAR_1} in no time!\p"
	.string "I'll be waiting for you up here. At\n"
	.string "least I've got a nice view!$"

Route11_EastEntrance_2F_Text_AideThanks:
	.string "You've caught {STR_VAR_3} kinds of\n"
	.string "POKéMON! Oh, that's splendid!\p"
	.string "I'll have to phone the PROFESSOR about\n"
	.string "this right away. He'll want to hear\l"
	.string "about every single one!$"

Route11_EastEntrance_2F_Text_AideAfter:
	.string "A POKéMON holding the LUCKY EGG earns\n"
	.string "more EXP. Points in battle.\p"
	.string "The PROFESSOR was so excited about\n"
	.string "your POKéDEX that he made me read him\l"
	.string "the whole list twice!$"

Route11_EastEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE11_AIDE_GIFT, Route11_EastEntrance_2F_EventScript_AideAfter
	call Route11_EastEntrance_2F_EventScript_AideNumbers
	msgbox Route11_EastEntrance_2F_Text_AideAsk, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 120, Route11_EastEntrance_2F_EventScript_AideFew
	msgbox Route11_EastEntrance_2F_Text_AideThanks, MSGBOX_DEFAULT
	giveitem ITEM_LUCKY_EGG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE11_AIDE_GIFT
	release
	end

Route11_EastEntrance_2F_EventScript_AideNumbers::
	setvar VAR_0x8004, 1  @ The National Pokédex
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, 120
	bufferitemname STR_VAR_2, ITEM_LUCKY_EGG
	buffernumberstring STR_VAR_3, VAR_0x8006
	return

Route11_EastEntrance_2F_EventScript_AideFew::
	msgbox Route11_EastEntrance_2F_Text_AideFew, MSGBOX_DEFAULT
	release
	end

Route11_EastEntrance_2F_EventScript_AideAfter::
	msgbox Route11_EastEntrance_2F_Text_AideAfter, MSGBOX_DEFAULT
	release
	end

Route11_EastEntrance_2F_Text_LeftBinoculars:
	.string "A look through the binoculars…\p"
	.string "There's a big hole in the boardwalk, and\n"
	.string "it's shaped exactly like a SNORLAX!$"

Route11_EastEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route11_EastEntrance_2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

Route11_EastEntrance_2F_Text_RightBinoculars:
	.string "A look through the binoculars…\p"
	.string "There's a tall tower far away. Somebody\n"
	.string "has lit a candle in one of the windows.$"

Route11_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route11_EastEntrance_2F_Text_RightBinoculars, MSGBOX_SIGN
	end
