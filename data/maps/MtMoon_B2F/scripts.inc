@ MtMoon_B2F, ported from FireRed (porting/)
MtMoon_B2F_MapScripts::
	.byte 0

MtMoon_B2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT, MtMoon_B2F_Text_Grunt1Intro, MtMoon_B2F_Text_Grunt1Defeat
	msgbox MtMoon_B2F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_B2F_Text_Grunt1Intro:
	.string "Halt! TEAM ROCKET is digging here, on\n"
	.string "the orders of… Well, nobody ever told me\l"
	.string "to stop!$"

MtMoon_B2F_Text_Grunt1Defeat:
	.string "All that digging, for this?!$"

MtMoon_B2F_Text_Grunt1PostBattle:
	.string "There used to be four of us here, but\n"
	.string "the others all went to CELADON. They\l"
	.string "heard that somebody had turned the\l"
	.string "lights back on in the HIDEOUT.\p"
	.string "I stayed, though. What if the BOSS\n"
	.string "comes back here first and there's\l"
	.string "nobody around?$"

MtMoon_B2F_EventScript_MiguelTrigger::
	lockall
	applymovement LOCALID_MIGUEL, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MtMoon_B2F_Text_MiguelBothFossils, MSGBOX_DEFAULT
	setvar VAR_MT_MOON_FOSSILS_STATE, 1
	releaseall
	end

MtMoon_B2F_EventScript_Miguel::
	lock
	faceplayer
	goto_if_eq VAR_MT_MOON_FOSSILS_STATE, 1, MtMoon_B2F_EventScript_MiguelLater
	msgbox MtMoon_B2F_Text_MiguelBothFossils, MSGBOX_DEFAULT
	setvar VAR_MT_MOON_FOSSILS_STATE, 1
	release
	end

MtMoon_B2F_EventScript_MiguelLater::
	msgbox MtMoon_B2F_Text_MiguelLater, MSGBOX_DEFAULT
	release
	end

MtMoon_B2F_Text_MiguelBothFossils:
	.string "Hey, stop! I found these fossils!\n"
	.string "They're both mi…\p"
	.string "…No, I promised myself that I wouldn't\n"
	.string "do that again.\p"
	.string "Last year, I found two fossils just like\n"
	.string "these, and then a boy in a red cap came\l"
	.string "by. I told him that we'd each take one,\l"
	.string "because we shouldn't be greedy.\p"
	.string "I thought that I was being fair, but\n"
	.string "those two had been lying side by side\l"
	.string "since before there were any people, and\l"
	.string "I went and split them up!\p"
	.string "I felt so bad about it that I kept on\n"
	.string "digging until I found another pair. So\l"
	.string "please, I want you to take BOTH of\l"
	.string "them!$"

MtMoon_B2F_Text_MiguelLater:
	.string "There's a POKéMON LAB on CINNABAR\n"
	.string "ISLAND where they can bring fossils\l"
	.string "back to life!\p"
	.string "If you go there, could you have them do\n"
	.string "both on the same day? I wouldn't want\l"
	.string "one of them to wake up all by itself.$"

MtMoon_B2F_Text_YouWantDomeFossil:
	.string "Do you want the DOME FOSSIL?$"

MtMoon_B2F_EventScript_DomeFossil::
	lock
	msgbox MtMoon_B2F_Text_YouWantDomeFossil, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtMoon_B2F_EventScript_LeaveFossil
	giveitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeobject LOCALID_DOME_FOSSIL
	release
	end

MtMoon_B2F_Text_YouWantHelixFossil:
	.string "Do you want the HELIX FOSSIL?$"

MtMoon_B2F_EventScript_HelixFossil::
	lock
	msgbox MtMoon_B2F_Text_YouWantHelixFossil, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtMoon_B2F_EventScript_LeaveFossil
	giveitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeobject LOCALID_HELIX_FOSSIL
	release
	end

MtMoon_B2F_EventScript_LeaveFossil::
	release
	end

MtMoon_B2F_EventScript_ItemStarPiece::
	finditem ITEM_STAR_PIECE
	end

MtMoon_B2F_EventScript_ItemTM46::
	finditem ITEM_TM46
	end

MtMoon_B2F_EventScript_ItemRevive::
	finditem ITEM_REVIVE
	end

MtMoon_B2F_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end
