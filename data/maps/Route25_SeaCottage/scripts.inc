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
	msgbox Route25_SeaCottage_Text_BillAgain, MSGBOX_DEFAULT
	release
	end

Route25_SeaCottage_Text_ImBill:
	.string "Hiya! I'm a POKéMON…\n"
	.string "…No, I'm not!\p"
	.string "Sorry! Old joke. Call me BILL!\n"
	.string "I'm a true-blue POKéMANIAC!\p"
	.string "Hey, hang on. {PLAYER}?\n"
	.string "{PLAYER}, from HOENN?$"

Route25_SeaCottage_Text_LanetteWrites:
	.string "LANETTE writes to me about you!\p"
	.string "You keep your POKéMON in her STORAGE\n"
	.string "SYSTEM, don't you?\p"
	.string "I built the first one, right here. She's\n"
	.string "the one who made it something people\l"
	.string "like to use.\p"
	.string "We've never met, she and I.\n"
	.string "We just write.$"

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
	.string "The TELEPORTER is switched off.\p"
	.string "There's a note taped to it.\n"
	.string "“NOT with a CLEFAIRY nearby!!”$"

Route25_SeaCottage_EventScript_Teleporter::
	msgbox Route25_SeaCottage_Text_Teleporter, MSGBOX_SIGN
	end
