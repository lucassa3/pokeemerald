@ LavenderTown_Mart, ported from FireRed (porting/)
LavenderTown_Mart_MapScripts::
	.byte 0

LavenderTown_Mart_EventScript_BaldingMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_PP_MAX_IN_LAVENDER, LavenderTown_Mart_EventScript_XAttackAfter
	checkitem ITEM_X_ATTACK
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_Mart_EventScript_XAttackAsk
	msgbox LavenderTown_Mart_Text_SearchingForStatRaiseItems, MSGBOX_DEFAULT
	release
	end

LavenderTown_Mart_EventScript_Rocker::
	msgbox LavenderTown_Mart_Text_DidYouBuyRevives, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Youngster::
	msgbox LavenderTown_Mart_Text_TrainerDuosCanChallengeYou, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart LavenderTown_Mart_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	.align 2

LavenderTown_Mart_Text_DidYouBuyRevives:
	.string "Did you buy some REVIVES?\n"
	.string "They revive any fainted POKéMON!$"

LavenderTown_Mart_Text_TrainerDuosCanChallengeYou:
	.string "Sometimes, a TRAINER duo will\n"
	.string "challenge you with two POKéMON\l"
	.string "at the same time.\p"
	.string "If that happens, you have to send\n"
	.string "out two POKéMON to battle, too.$"

LavenderTown_Mart_Items:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

LavenderTown_Mart_Text_SearchingForStatRaiseItems:
	.string "I'm searching for items that raise the\n"
	.string "stats of POKéMON in battle.\p"
	.string "The clerk says to try the DEPARTMENT\n"
	.string "STORE in CELADON CITY.\p"
	.string "He always says “try CELADON CITY.” I\n"
	.string "asked him for the time, once.$"

LavenderTown_Mart_Text_XAttackAsk:
	.string "…Wait a second! Is that an X ATTACK in\n"
	.string "your BAG?\p"
	.string "You bought it in CELADON? So people\n"
	.string "really do sell them there!\p"
	.string "Could I… Would you let me have it?$"

LavenderTown_Mart_Text_XAttackNo:
	.string "No, you're right! You're the one who\n"
	.string "went all the way to CELADON for it, so\l"
	.string "you should keep it.$"

LavenderTown_Mart_Text_XAttackThanks:
	.string "Wow, a real X ATTACK! It's a lot lighter\n"
	.string "than I thought it would be!\p"
	.string "I'd been saving this for the day that I\n"
	.string "found one, but I won't need it now, so\l"
	.string "please take it!$"

LavenderTown_Mart_Text_XAttackAfter:
	.string "I haven't opened my X ATTACK yet,\n"
	.string "because I like it too much to use it!\p"
	.string "…And the clerk just told me that they\n"
	.string "sell X DEFEND in CELADON, too! Now I\l"
	.string "want one of those!$"

LavenderTown_Mart_EventScript_XAttackAsk::
	msgbox LavenderTown_Mart_Text_XAttackAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LavenderTown_Mart_EventScript_XAttackNo
	msgbox LavenderTown_Mart_Text_XAttackThanks, MSGBOX_DEFAULT
	giveitem ITEM_PP_MAX
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_X_ATTACK
	setflag FLAG_RECEIVED_PP_MAX_IN_LAVENDER
	release
	end

LavenderTown_Mart_EventScript_XAttackNo::
	msgbox LavenderTown_Mart_Text_XAttackNo, MSGBOX_DEFAULT
	release
	end

LavenderTown_Mart_EventScript_XAttackAfter::
	msgbox LavenderTown_Mart_Text_XAttackAfter, MSGBOX_DEFAULT
	release
	end
