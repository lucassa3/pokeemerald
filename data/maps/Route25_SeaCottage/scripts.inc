@ Route25_SeaCottage, ported from FireRed (porting/), one year later
Route25_SeaCottage_MapScripts::
	.byte 0

Route25_SeaCottage_EventScript_Bill::
	lock
	faceplayer
	goto_if_set FLAG_MET_BILL_IN_SEA_COTTAGE, Route25_SeaCottage_EventScript_BillAgain
	msgbox Route25_SeaCottage_Text_ImBill, MSGBOX_DEFAULT
	msgbox Route25_SeaCottage_Text_LanetteWrites, MSGBOX_DEFAULT
	msgbox Route25_SeaCottage_Text_TwoGems, MSGBOX_DEFAULT
	setflag FLAG_MET_BILL_IN_SEA_COTTAGE
	release
	end

Route25_SeaCottage_EventScript_BillAgain::
	goto_if_set FLAG_RECEIVED_RAINBOW_PASS, Route25_SeaCottage_EventScript_BillAfterPass
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 4, Route25_SeaCottage_EventScript_BillPass
	msgbox Route25_SeaCottage_Text_BillAgain, MSGBOX_DEFAULT
	release
	end

Route25_SeaCottage_Text_ImBill:
	.string "Hiya! I'm a POKéMON… …No, I'm not!\n"
	.string "Sorry, that's an old joke of mine!\p"
	.string "Call me BILL! I'm a true-blue\n"
	.string "POKéMANIAC!\p"
	.string "Hey, hang on a second! Are you {PLAYER}?\n"
	.string "The {PLAYER} from HOENN?$"

Route25_SeaCottage_Text_LanetteWrites:
	.string "LANETTE writes to me about you all the\n"
	.string "time! You keep your POKéMON in her\l"
	.string "STORAGE SYSTEM, don't you?\p"
	.string "I built the very first one right here in\n"
	.string "this cottage, but she's the one who\l"
	.string "made it so easy for everybody to use!\p"
	.string "It's funny, though. We've been writing\n"
	.string "to each other for years, but we've\l"
	.string "never actually met!$"

Route25_SeaCottage_Text_TwoGems:
	.string "Do you know why a PC in KANTO can find\n"
	.string "your BOXES at all?\p"
	.string "There's a link from here to HOENN, by\n"
	.string "way of the SEVII ISLANDS.\p"
	.string "It wouldn't work without two gems. A\n"
	.string "RUBY and a SAPPHIRE.\p"
	.string "A boy named RED went and got them.\p"
	.string "He carried them from island to island,\n"
	.string "and handed them over.\p"
	.string "I told him he'd joined up two whole\n"
	.string "regions.\p"
	.string "He just nodded, and went out to look at\n"
	.string "the sea.\p"
	.string "So every time you've opened a BOX,\n"
	.string "{PLAYER}, that was him.$"

Route25_SeaCottage_Text_BillAgain:
	.string "LANETTE asked me to ask you if your\n"
	.string "BOXES are tidy.\p"
	.string "I think she'd feel better if they\n"
	.string "weren't.$"

Route25_SeaCottage_Text_Computer:
	.string "A letter is open on the screen.\p"
	.string "“Dear BILL, sorry about the mess in my\n"
	.string "last letter. And in my house…”$"

Route25_SeaCottage_EventScript_Computer::
	msgbox Route25_SeaCottage_Text_Computer, MSGBOX_SIGN
	end

Route25_SeaCottage_Text_Teleporter:
	.string "The TELEPORTER is switched off.\n"
	.string "There's a note taped to it.\p"
	.string "“Do NOT use this when there's a\n"
	.string "CLEFAIRY nearby!!”$"

Route25_SeaCottage_EventScript_Teleporter::
	msgbox Route25_SeaCottage_Text_Teleporter, MSGBOX_SIGN
	end

Route25_SeaCottage_Text_BillPass:
	.string "{PLAYER}! I'm so glad that you're here!\n"
	.string "I need somebody with strong POKéMON\l"
	.string "and a little free time.\p"
	.string "My friend CELIO runs the network from\n"
	.string "the SEVII ISLANDS, and he was just\l"
	.string "about to connect us to JOHTO. That\l"
	.string "would make three regions!\p"
	.string "It should have been working a week ago,\n"
	.string "but all he wrote to me was “There is a\l"
	.string "noise.” CELIO never writes short\l"
	.string "letters, so I'm worried about him!\p"
	.string "Please take this. I had it made for a\n"
	.string "boy once, and he never came back to ask\l"
	.string "for it.$"

Route25_SeaCottage_Text_GotRainbowPass:
	.string "{PLAYER} received the RAINBOW PASS\n"
	.string "from BILL!$"

Route25_SeaCottage_Text_BillAfterPass:
	.string "The SEAGALLOP leaves from VERMILION\n"
	.string "CITY, so talk to the sailor by the S.S.\l"
	.string "ANNE.\p"
	.string "You'll find CELIO in the POKéMON\n"
	.string "CENTER on ONE ISLAND. He never goes\l"
	.string "anywhere else, so please make sure that\l"
	.string "he eats something!$"

Route25_SeaCottage_EventScript_BillPass::
	msgbox Route25_SeaCottage_Text_BillPass, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_RAINBOW_PASS
	playfanfare MUS_OBTAIN_ITEM
	message Route25_SeaCottage_Text_GotRainbowPass
	waitmessage
	waitfanfare
	msgbox Route25_SeaCottage_Text_BillAfterPass, MSGBOX_DEFAULT
	release
	end

Route25_SeaCottage_EventScript_BillAfterPass::
	msgbox Route25_SeaCottage_Text_BillAfterPass, MSGBOX_DEFAULT
	release
	end
