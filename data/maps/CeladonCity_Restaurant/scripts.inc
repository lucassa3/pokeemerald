@ CeladonCity_Restaurant, ported from FireRed (porting/), one year later
CeladonCity_Restaurant_MapScripts::
	.byte 0

CeladonCity_Restaurant_Text_Chef:
	.string "Hi! Sorry, but we're taking a break\n"
	.string "right now.\p"
	.string "…It's been a long one. I've started\n"
	.string "reading the menu. It sounds good!$"

CeladonCity_Restaurant_EventScript_Chef::
	msgbox CeladonCity_Restaurant_Text_Chef, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_Woman:
	.string "My POKéMON are weak, so I often have to\n"
	.string "go to the DRUGSTORE.\p"
	.string "They know me there. They know my\n"
	.string "POKéMON, too. They bring me a chair.$"

CeladonCity_Restaurant_EventScript_Woman::
	msgbox CeladonCity_Restaurant_Text_Woman, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_FatMan:
	.string "Munch… The man at that table lost it all\n"
	.string "at the slots.\p"
	.string "Then he won it back. That was the worst\n"
	.string "part.$"

CeladonCity_Restaurant_EventScript_FatMan::
	msgbox CeladonCity_Restaurant_Text_FatMan, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_WorkerM:
	.string "Psst! There's a basement under the\n"
	.string "GAME CORNER.\p"
	.string "I said it as a joke last year, and then\n"
	.string "it was in the paper.\p"
	.string "Now the lights are on down there again.\n"
	.string "I'm not joking. I wasn't the first\l"
	.string "time, either.$"

CeladonCity_Restaurant_EventScript_WorkerM::
	msgbox CeladonCity_Restaurant_Text_WorkerM, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_CoinCaseMan:
	.string "Go ahead! Laugh! I'm flat-out busted!\p"
	.string "…I quit for good last year. But I kept\n"
	.string "my COIN CASE. That's how you know that\l"
	.string "somebody hasn't quit.\p"
	.string "Here! That's how you'll know this time.$"

CeladonCity_Restaurant_Text_CoinCaseManCoins:
	.string "Go ahead! Laugh! I quit for good last\n"
	.string "year, but I kept these.\p"
	.string "You've got a COIN CASE? Then do me a\n"
	.string "favor, and take them where I can't see.$"

CeladonCity_Restaurant_Text_CoinCaseManGot:
	.string "{PLAYER} received 50 COINS from the\n"
	.string "man.$"

CeladonCity_Restaurant_Text_CoinCaseManFull:
	.string "…It's full? Then you're worse off than\n"
	.string "I am. Sit down.$"

CeladonCity_Restaurant_Text_CoinCaseManAfter:
	.string "I had the soup today.\p"
	.string "I'd forgotten that soup tastes of\n"
	.string "something.$"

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
