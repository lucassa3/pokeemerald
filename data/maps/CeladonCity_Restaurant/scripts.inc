@ CeladonCity_Restaurant, ported from FireRed (porting/), one year later
CeladonCity_Restaurant_MapScripts::
	.byte 0

CeladonCity_Restaurant_Text_Chef:
	.string "Hi! Sorry, but we're taking a break\n"
	.string "right now.\p"
	.string "It's gone on for so long that I've\n"
	.string "started reading our own menu, and now\l"
	.string "I'm getting hungry!$"

CeladonCity_Restaurant_EventScript_Chef::
	msgbox CeladonCity_Restaurant_Text_Chef, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_Woman:
	.string "My POKéMON are weak, so I often have to\n"
	.string "go to the DRUGSTORE.\p"
	.string "I'm there so much that they bring me a\n"
	.string "chair as soon as I walk in!$"

CeladonCity_Restaurant_EventScript_Woman::
	msgbox CeladonCity_Restaurant_Text_Woman, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_FatMan:
	.string "Munch… The man at that table lost all\n"
	.string "his money at the slots.\p"
	.string "And then he won it all back, so of\n"
	.string "course he had to go and lose it again!$"

CeladonCity_Restaurant_EventScript_FatMan::
	msgbox CeladonCity_Restaurant_Text_FatMan, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_WorkerM:
	.string "Psst! There's a basement under the\n"
	.string "GAME CORNER!\p"
	.string "I once said that as a joke, and it\n"
	.string "turned out to be true! It was even in\l"
	.string "the newspaper!\p"
	.string "Now the lights are on down there again,\n"
	.string "but nobody believes me, because they\l"
	.string "all think that I'm still joking!$"

CeladonCity_Restaurant_EventScript_WorkerM::
	msgbox CeladonCity_Restaurant_Text_WorkerM, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_CoinCaseMan:
	.string "Go ahead! Laugh! I'm flat-out busted!\p"
	.string "I've told everyone that I was quitting\n"
	.string "the slots before, but I always kept my\l"
	.string "COIN CASE, so it never lasted very long.\p"
	.string "This time I really mean it, so please\n"
	.string "take it away from me!$"

CeladonCity_Restaurant_Text_CoinCaseManCoins:
	.string "Go ahead! Laugh! I told everyone that\n"
	.string "I'd quit the slots for good, but I still\l"
	.string "kept these.\p"
	.string "Oh, you've got a COIN CASE? Then do me\n"
	.string "a favor and take these somewhere that\l"
	.string "I can't see them!$"

CeladonCity_Restaurant_Text_CoinCaseManGot:
	.string "{PLAYER} received 50 COINS from the\n"
	.string "man.$"

CeladonCity_Restaurant_Text_CoinCaseManFull:
	.string "What, your COIN CASE is full? Then\n"
	.string "you're even worse than I am! Maybe\l"
	.string "you're the one who should think about\l"
	.string "quitting!$"

CeladonCity_Restaurant_Text_CoinCaseManAfter:
	.string "I spent my money on a bowl of soup\n"
	.string "instead of the slots today, and it was\l"
	.string "delicious!$"

CeladonCity_Restaurant_EventScript_CoinCaseMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CELADON_COIN_CASE, CeladonCity_Restaurant_EventScript_CoinCaseManAfter
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, TRUE, CeladonCity_Restaurant_EventScript_CoinCaseManCoins
	msgbox CeladonCity_Restaurant_Text_CoinCaseMan, MSGBOX_DEFAULT
	giveitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CELADON_COIN_CASE
	release
	end

CeladonCity_Restaurant_EventScript_CoinCaseManCoins::
	msgbox CeladonCity_Restaurant_Text_CoinCaseManCoins, MSGBOX_DEFAULT
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 50), CeladonCity_Restaurant_EventScript_CoinCaseManFull
	addcoins 50
	playse SE_SHOP
	msgbox CeladonCity_Restaurant_Text_CoinCaseManGot, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_CELADON_COIN_CASE
	release
	end

CeladonCity_Restaurant_EventScript_CoinCaseManFull::
	msgbox CeladonCity_Restaurant_Text_CoinCaseManFull, MSGBOX_DEFAULT
	release
	end

CeladonCity_Restaurant_EventScript_CoinCaseManAfter::
	msgbox CeladonCity_Restaurant_Text_CoinCaseManAfter, MSGBOX_DEFAULT
	release
	end
