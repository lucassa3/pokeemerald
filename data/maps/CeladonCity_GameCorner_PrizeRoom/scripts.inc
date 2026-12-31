@ CeladonCity_GameCorner_PrizeRoom, ported from FireRed (porting/), one year later
CeladonCity_GameCorner_PrizeRoom_MapScripts::
	.byte 0

CeladonCity_GameCorner_PrizeRoom_Text_BaldingMan:
	.string "I sure do fancy that PORYGON, and I've\n"
	.string "almost saved up enough COINS for it!\p"
	.string "My wife says that I spend so much time\n"
	.string "in here that I might as well move in.$"

CeladonCity_GameCorner_PrizeRoom_EventScript_BaldingMan::
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_BaldingMan, MSGBOX_NPC
	end

CeladonCity_GameCorner_PrizeRoom_Text_OldMan:
	.string "Gahaha! I raked it in today!\p"
	.string "If only every day could be like this\n"
	.string "one… Then I could win back what I lost\l"
	.string "yesterday!$"

CeladonCity_GameCorner_PrizeRoom_EventScript_OldMan::
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_OldMan, MSGBOX_NPC
	end

CeladonCity_GameCorner_PrizeRoom_Text_CoinCaseRequired:
	.string "A COIN CASE is required…$"

CeladonCity_GameCorner_PrizeRoom_Text_WeExchange:
	.string "We exchange your COINS for prizes.$"

CeladonCity_GameCorner_PrizeRoom_Text_WhichPrize:
	.string "Which prize would you like?$"

CeladonCity_GameCorner_PrizeRoom_Text_YouWant:
	.string "So, you want the {STR_VAR_1}?$"

CeladonCity_GameCorner_PrizeRoom_Text_NeedMoreCoins:
	.string "Sorry, you'll need more COINS than\n"
	.string "that.$"

CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo:
	.string "Here you go!$"

CeladonCity_GameCorner_PrizeRoom_EventScript_PrizeClerkMons::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NeedCoinCase
	showcoinsbox 1, 1
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_WeExchange, MSGBOX_DEFAULT
	message CeladonCity_GameCorner_PrizeRoom_Text_WhichPrize
	waitmessage
	multichoice 16, 0, MULTI_KANTO_PRIZE_MONS, FALSE
	switch VAR_RESULT
	case 0, CeladonCity_GameCorner_PrizeRoom_EventScript_Abra
	case 1, CeladonCity_GameCorner_PrizeRoom_EventScript_Clefairy
	case 2, CeladonCity_GameCorner_PrizeRoom_EventScript_Dratini
	case 3, CeladonCity_GameCorner_PrizeRoom_EventScript_Scyther
	case 4, CeladonCity_GameCorner_PrizeRoom_EventScript_Porygon
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_PrizeClerkTMs::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NeedCoinCase
	showcoinsbox 1, 1
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_WeExchange, MSGBOX_DEFAULT
	message CeladonCity_GameCorner_PrizeRoom_Text_WhichPrize
	waitmessage
	multichoice 19, 0, MULTI_KANTO_PRIZE_TMS, FALSE
	switch VAR_RESULT
	case 0, CeladonCity_GameCorner_PrizeRoom_EventScript_TM13
	case 1, CeladonCity_GameCorner_PrizeRoom_EventScript_TM23
	case 2, CeladonCity_GameCorner_PrizeRoom_EventScript_TM24
	case 3, CeladonCity_GameCorner_PrizeRoom_EventScript_TM30
	case 4, CeladonCity_GameCorner_PrizeRoom_EventScript_TM35
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_PrizeClerkItems::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NeedCoinCase
	showcoinsbox 1, 1
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_WeExchange, MSGBOX_DEFAULT
	message CeladonCity_GameCorner_PrizeRoom_Text_WhichPrize
	waitmessage
	multichoice 15, 0, MULTI_KANTO_PRIZE_ITEMS, FALSE
	switch VAR_RESULT
	case 0, CeladonCity_GameCorner_PrizeRoom_EventScript_SmokeBall
	case 1, CeladonCity_GameCorner_PrizeRoom_EventScript_MiracleSeed
	case 2, CeladonCity_GameCorner_PrizeRoom_EventScript_Charcoal
	case 3, CeladonCity_GameCorner_PrizeRoom_EventScript_MysticWater
	case 4, CeladonCity_GameCorner_PrizeRoom_EventScript_YellowFlute
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_NeedCoinCase::
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_CoinCaseRequired, MSGBOX_DEFAULT
	release
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange::
	hidecoinsbox 0, 0
	release
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins::
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_NeedMoreCoins, MSGBOX_DEFAULT
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_Abra::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ABRA
	setvar VAR_TEMP_2, 180
	setvar VAR_TEMP_3, 25
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_BuyMon
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_Clefairy::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CLEFAIRY
	setvar VAR_TEMP_2, 500
	setvar VAR_TEMP_3, 25
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_BuyMon
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_Dratini::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_DRATINI
	setvar VAR_TEMP_2, 2800
	setvar VAR_TEMP_3, 30
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_BuyMon
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_Scyther::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SCYTHER
	setvar VAR_TEMP_2, 3500
	setvar VAR_TEMP_3, 30
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_BuyMon
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_Porygon::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_PORYGON
	setvar VAR_TEMP_2, 6500
	setvar VAR_TEMP_3, 30
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_BuyMon
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_BuyMon::
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, VAR_TEMP_2, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ABRA, CeladonCity_GameCorner_PrizeRoom_EventScript_GiveAbra
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CLEFAIRY, CeladonCity_GameCorner_PrizeRoom_EventScript_GiveClefairy
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_DRATINI, CeladonCity_GameCorner_PrizeRoom_EventScript_GiveDratini
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SCYTHER, CeladonCity_GameCorner_PrizeRoom_EventScript_GiveScyther
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_PORYGON, CeladonCity_GameCorner_PrizeRoom_EventScript_GivePorygon
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, CeladonCity_GameCorner_PrizeRoom_EventScript_MonToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, CeladonCity_GameCorner_PrizeRoom_EventScript_MonToPC
	hidecoinsbox 0, 0
	goto Common_EventScript_NoMoreRoomForPokemon
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_GiveAbra::
	givemon SPECIES_ABRA, 25
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_GiveClefairy::
	givemon SPECIES_CLEFAIRY, 25
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_GiveDratini::
	givemon SPECIES_DRATINI, 30
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_GiveScyther::
	givemon SPECIES_SCYTHER, 30
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_GivePorygon::
	givemon SPECIES_PORYGON, 30
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_PayForAbra::
	removecoins 180
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_PayForClefairy::
	removecoins 500
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_PayForDratini::
	removecoins 2800
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_PayForScyther::
	removecoins 3500
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_PayForPorygon::
	removecoins 6500
	return

CeladonCity_GameCorner_PrizeRoom_Text_ReceivedMon:
	.string "{PLAYER} received the {STR_VAR_2}!$"

CeladonCity_GameCorner_PrizeRoom_EventScript_PayForMon::
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ABRA, CeladonCity_GameCorner_PrizeRoom_EventScript_PayForAbra
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CLEFAIRY, CeladonCity_GameCorner_PrizeRoom_EventScript_PayForClefairy
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_DRATINI, CeladonCity_GameCorner_PrizeRoom_EventScript_PayForDratini
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SCYTHER, CeladonCity_GameCorner_PrizeRoom_EventScript_PayForScyther
	call_if_eq VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_PORYGON, CeladonCity_GameCorner_PrizeRoom_EventScript_PayForPorygon
	updatecoinsbox 1, 1
	bufferspeciesname STR_VAR_2, VAR_TEMP_TRANSFERRED_SPECIES
	playfanfare MUS_OBTAIN_ITEM
	message CeladonCity_GameCorner_PrizeRoom_Text_ReceivedMon
	waitmessage
	waitfanfare
	hidecoinsbox 0, 0
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

CeladonCity_GameCorner_PrizeRoom_EventScript_MonToParty::
	call CeladonCity_GameCorner_PrizeRoom_EventScript_PayForMon
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_Done
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_Done
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_MonToPC::
	call CeladonCity_GameCorner_PrizeRoom_EventScript_PayForMon
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_Done
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_Done::
	release
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_TM13::
	bufferitemname STR_VAR_1, ITEM_TM13
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 4000, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_TM13
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 4000
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_TM13
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_TM23::
	bufferitemname STR_VAR_1, ITEM_TM23
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 3500, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_TM23
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 3500
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_TM23
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_TM24::
	bufferitemname STR_VAR_1, ITEM_TM24
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 4000, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_TM24
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 4000
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_TM24
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_TM30::
	bufferitemname STR_VAR_1, ITEM_TM30
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 4500, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_TM30
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 4500
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_TM30
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_TM35::
	bufferitemname STR_VAR_1, ITEM_TM35
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 4000, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_TM35
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 4000
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_TM35
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_SmokeBall::
	bufferitemname STR_VAR_1, ITEM_SMOKE_BALL
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 800, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_SMOKE_BALL
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 800
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_SMOKE_BALL
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_MiracleSeed::
	bufferitemname STR_VAR_1, ITEM_MIRACLE_SEED
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 1000, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 1000
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_Charcoal::
	bufferitemname STR_VAR_1, ITEM_CHARCOAL
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 1000, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_CHARCOAL
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 1000
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_MysticWater::
	bufferitemname STR_VAR_1, ITEM_MYSTIC_WATER
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 1000, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_MYSTIC_WATER
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 1000
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_MYSTIC_WATER
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_YellowFlute::
	bufferitemname STR_VAR_1, ITEM_YELLOW_FLUTE
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_YouWant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	checkcoins VAR_RESULT
	goto_if_lt VAR_RESULT, 1600, CeladonCity_GameCorner_PrizeRoom_EventScript_NotEnoughCoins
	checkitemspace ITEM_YELLOW_FLUTE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom
	removecoins 1600
	updatecoinsbox 1, 1
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_PrizeRoom_Text_HereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_YELLOW_FLUTE
	goto CeladonCity_GameCorner_PrizeRoom_EventScript_EndPrizeExchange
	end

CeladonCity_GameCorner_PrizeRoom_EventScript_NoRoom::
	hidecoinsbox 0, 0
	goto Common_EventScript_ShowBagIsFull
	end
