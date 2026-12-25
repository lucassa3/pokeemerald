@ MtMoon_B2F, ported from FireRed (porting/)
MtMoon_B2F_MapScripts::
	.byte 0

MtMoon_B2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT, MtMoon_B2F_Text_Grunt1Intro, MtMoon_B2F_Text_Grunt1Defeat
	msgbox MtMoon_B2F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_B2F_Text_Grunt1Intro:
	.string "Halt! TEAM ROCKET is digging here!\p"
	.string "By order of… Well. Nobody ever told me\n"
	.string "to stop.$"

MtMoon_B2F_Text_Grunt1Defeat:
	.string "A year of digging, for this?!$"

MtMoon_B2F_Text_Grunt1PostBattle:
	.string "There were four of us. The others went\n"
	.string "to CELADON.\p"
	.string "They said somebody's turned the lights\n"
	.string "back on.\p"
	.string "I stayed. What if the BOSS comes HERE\n"
	.string "first?$"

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
	.string "…No. I said I wouldn't do that again.\p"
	.string "Last year, I found two, just like these.\n"
	.string "A boy in a red cap came by.\p"
	.string "“We'll each take one,” I said. “No being\n"
	.string "greedy!” I thought I was being fair.\p"
	.string "But those two had been lying side by\n"
	.string "side since before there were people.\p"
	.string "And I split them up.\p"
	.string "So I dug for a year, and I found another\n"
	.string "pair. Take them. Take BOTH.$"

MtMoon_B2F_Text_MiguelLater:
	.string "There's a POKéMON LAB on CINNABAR\n"
	.string "ISLAND. They can bring fossils back.\p"
	.string "Ask them to do both on the same day,\n"
	.string "would you?\p"
	.string "I wouldn't want one of them to wake up\n"
	.string "alone.$"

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
