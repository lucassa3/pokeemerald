@ TwoIsland_House, ported from FireRed (porting/), one year later
TwoIsland_House_MapScripts::
	.byte 0

TwoIsland_House_Text_Want:
	.string "Sniff, sniff… You smell like mushrooms!\p"
	.string "I'm the MOVE MANIAC, and I know every\n"
	.string "move that POKéMON can learn as they\l"
	.string "grow up!\p"
	.string "If you give me one BIG MUSHROOM or two\n"
	.string "TINYMUSHROOMS, I'll teach one of those\l"
	.string "moves to your POKéMON again. How about\l"
	.string "it?$"

TwoIsland_House_Text_None:
	.string "I'm the MOVE MANIAC, and I know every\n"
	.string "move that POKéMON can learn as they\l"
	.string "grow up!\p"
	.string "Bring me one BIG MUSHROOM or two\n"
	.string "TINYMUSHROOMS, and I'll teach one of\l"
	.string "those moves to your POKéMON again.$"

TwoIsland_House_Text_Which:
	.string "Which POKéMON needs tutoring?$"

TwoIsland_House_Text_Move:
	.string "Which move should I teach?$"

TwoIsland_House_Text_Egg:
	.string "Hunh? There isn't a single move I can\n"
	.string "teach an EGG.$"

TwoIsland_House_Text_NoMove:
	.string "Sorry… I don't know a move I could\n"
	.string "teach that one.$"

TwoIsland_House_Text_Big:
	.string "{PLAYER} handed over one BIG MUSHROOM.$"

TwoIsland_House_Text_Tiny:
	.string "{PLAYER} handed over two\n"
	.string "TINYMUSHROOMS.$"

TwoIsland_House_Text_Bye:
	.string "Come back whenever you smell like\n"
	.string "mushrooms!$"

TwoIsland_House_EventScript_MoveManiac::
	lock
	faceplayer
	checkitem ITEM_BIG_MUSHROOM
	goto_if_eq VAR_RESULT, TRUE, TwoIsland_House_EventScript_Ask
	checkitem ITEM_TINY_MUSHROOM, 2
	goto_if_eq VAR_RESULT, TRUE, TwoIsland_House_EventScript_Ask
	msgbox TwoIsland_House_Text_None, MSGBOX_DEFAULT
	release
	end

TwoIsland_House_EventScript_Ask::
	msgbox TwoIsland_House_Text_Want, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, TwoIsland_House_EventScript_Bye
	goto TwoIsland_House_EventScript_Choose

TwoIsland_House_EventScript_Choose::
	msgbox TwoIsland_House_Text_Which, MSGBOX_DEFAULT
	special ChooseMonForMoveRelearner
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, TwoIsland_House_EventScript_Bye
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, TwoIsland_House_EventScript_Egg
	goto_if_eq VAR_0x8005, 0, TwoIsland_House_EventScript_NoMove
	msgbox TwoIsland_House_Text_Move, MSGBOX_DEFAULT
	special TeachMoveRelearnerMove
	goto_if_eq VAR_0x8004, 0, TwoIsland_House_EventScript_Choose
	checkitem ITEM_BIG_MUSHROOM
	goto_if_eq VAR_RESULT, TRUE, TwoIsland_House_EventScript_PayBig
	removeitem ITEM_TINY_MUSHROOM, 2
	msgbox TwoIsland_House_Text_Tiny, MSGBOX_DEFAULT
	release
	end

TwoIsland_House_EventScript_PayBig::
	removeitem ITEM_BIG_MUSHROOM
	msgbox TwoIsland_House_Text_Big, MSGBOX_DEFAULT
	release
	end

TwoIsland_House_EventScript_Egg::
	msgbox TwoIsland_House_Text_Egg, MSGBOX_DEFAULT
	goto TwoIsland_House_EventScript_Choose

TwoIsland_House_EventScript_NoMove::
	msgbox TwoIsland_House_Text_NoMove, MSGBOX_DEFAULT
	goto TwoIsland_House_EventScript_Choose

TwoIsland_House_EventScript_Bye::
	msgbox TwoIsland_House_Text_Bye, MSGBOX_DEFAULT
	release
	end
