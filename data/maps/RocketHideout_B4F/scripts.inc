@ RocketHideout_B4F, ported from FireRed (porting/), one year later
RocketHideout_B4F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, RocketHideout_B4F_OnLoad
	.byte 0

RocketHideout_B4F_OnLoad::
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, Common_EventScript_NopReturn
	goto_if_not_defeated TRAINER_TEAM_ROCKET_GRUNT_16, RocketHideout_B4F_EventScript_CloseOffice
	goto_if_not_defeated TRAINER_TEAM_ROCKET_GRUNT_17, RocketHideout_B4F_EventScript_CloseOffice
	end

RocketHideout_B4F_EventScript_SetBarrier::
	setmetatile 17, 12, METATILE_FrlgSilphCo_HideoutBarrier_TopLeft_Floor, TRUE
	setmetatile 18, 12, METATILE_FrlgSilphCo_HideoutBarrier_TopRight_Floor, TRUE
	setmetatile 17, 13, METATILE_FrlgSilphCo_HideoutBarrier_BottomLeft, TRUE
	setmetatile 18, 13, METATILE_FrlgSilphCo_HideoutBarrier_BottomRight, TRUE
	setmetatile 17, 14, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 18, 14, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	return

RocketHideout_B4F_EventScript_RemoveBarrier::
	setmetatile 17, 12, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 18, 12, METATILE_FrlgSilphCo_HideoutFloor, FALSE
	setmetatile 17, 13, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 18, 13, METATILE_FrlgSilphCo_HideoutFloor, FALSE
	setmetatile 17, 14, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 18, 14, METATILE_FrlgSilphCo_HideoutFloor, FALSE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	return

RocketHideout_B4F_EventScript_CloseOffice::
	call RocketHideout_B4F_EventScript_SetBarrier
	end

RocketHideout_B4F_Text_Grunt1Intro:
	.string "The elevator doesn't work? That's\n"
	.string "right! I've got the LIFT KEY!\p"
	.string "I'm not going to drop it this time!$"

RocketHideout_B4F_Text_Grunt1Defeat:
	.string "No!$"

RocketHideout_B4F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_18, RocketHideout_B4F_Text_Grunt1Intro, RocketHideout_B4F_Text_Grunt1Defeat, RocketHideout_B4F_EventScript_Grunt1Defeated
	goto_if_unset FLAG_RECEIVED_LIFT_KEY, RocketHideout_B4F_EventScript_GiveLiftKey
	msgbox RocketHideout_B4F_Text_Grunt1After, MSGBOX_DEFAULT
	release
	end

RocketHideout_B4F_EventScript_Grunt1Defeated::
	goto RocketHideout_B4F_EventScript_GiveLiftKey
	release
	end

RocketHideout_B4F_Text_GiveLiftKey:
	.string "Where is it? I had it a second ago! It…\p"
	.string "It's under your foot.\p"
	.string "You take it. I'd only lose it again.$"

RocketHideout_B4F_Text_Grunt1After:
	.string "It's so restful, not having a key.$"

RocketHideout_B4F_EventScript_GiveLiftKey::
	msgbox RocketHideout_B4F_Text_GiveLiftKey, MSGBOX_DEFAULT
	giveitem ITEM_LIFT_KEY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_LIFT_KEY
	release
	end

RocketHideout_B4F_Text_Grunt2Intro:
	.string "I know you! You ruined our plans at MT.\n"
	.string "MOON!\p"
	.string "…No. That was a kid in a red cap. You\n"
	.string "stand the same way.$"

RocketHideout_B4F_Text_Grunt2Defeat:
	.string "Burned again!$"

RocketHideout_B4F_Text_Grunt2PostBattle:
	.string "The other one never said a word, either.$"

RocketHideout_B4F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_16, RocketHideout_B4F_Text_Grunt2Intro, RocketHideout_B4F_Text_Grunt2Defeat, RocketHideout_B4F_EventScript_Grunt2Defeated
	msgbox RocketHideout_B4F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B4F_EventScript_Grunt2Defeated::
	goto_if_not_defeated TRAINER_TEAM_ROCKET_GRUNT_17, RocketHideout_B4F_EventScript_DoorStaysShut
	call RocketHideout_B4F_EventScript_RemoveBarrier
	release
	end

RocketHideout_B4F_Text_Grunt3Intro:
	.string "How can you not see the beauty of our\n"
	.string "evil?\p"
	.string "We even dusted!$"

RocketHideout_B4F_Text_Grunt3Defeat:
	.string "Ayaya!$"

RocketHideout_B4F_Text_Grunt3PostBattle:
	.string "Go on in, then. He'll be glad that\n"
	.string "somebody came.\p"
	.string "He put out two cups.$"

RocketHideout_B4F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_17, RocketHideout_B4F_Text_Grunt3Intro, RocketHideout_B4F_Text_Grunt3Defeat, RocketHideout_B4F_EventScript_Grunt3Defeated
	msgbox RocketHideout_B4F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B4F_EventScript_Grunt3Defeated::
	goto_if_not_defeated TRAINER_TEAM_ROCKET_GRUNT_16, RocketHideout_B4F_EventScript_DoorStaysShut
	call RocketHideout_B4F_EventScript_RemoveBarrier
	release
	end

RocketHideout_B4F_EventScript_DoorStaysShut::
	release
	end

RocketHideout_B4F_Text_AdminIntro:
	.string "ADMIN: BOSS! You ca…\p"
	.string "…Oh. You're a child.\p"
	.string "I know what this looks like. The floor,\n"
	.string "the chair, the coffee.\p"
	.string "He'll have seen that the lights are on.\n"
	.string "He's late, that's all. He was always\l"
	.string "busy.\p"
	.string "And you won't be here when he walks in!$"

RocketHideout_B4F_Text_AdminDefeat:
	.string "…The coffee is getting cold.$"

RocketHideout_B4F_Text_AdminPostBattle:
	.string "ADMIN: Last year a kid in a red cap\n"
	.string "stood where you're standing. The BOSS\l"
	.string "lost.\p"
	.string "I was out in the corridor. I thought,\n"
	.string "now he'll come out and tell us what to\l"
	.string "do.\p"
	.string "I'm still waiting in that corridor.\p"
	.string "…One room with the lights on isn't\n"
	.string "enough. He could be anywhere. He'd\l"
	.string "have to see it from anywhere.\p"
	.string "Excuse me. I have to go and ask\n"
	.string "somebody something. Nicely.$"

RocketHideout_B4F_Text_FloorPlan:
	.string "Something slid out of his coat.\p"
	.string "It's the floor plan of a tall building in\n"
	.string "SAFFRON CITY. “SILPH CO.”, it says.\p"
	.string "The PRESIDENT's room has a circle\n"
	.string "around it. Next to the circle is a note:\l"
	.string "“Say please.”$"

RocketHideout_B4F_EventScript_Admin::
	lock
	faceplayer
	playbgm MUS_RG_ENCOUNTER_ROCKET, FALSE
	msgbox RocketHideout_B4F_Text_AdminIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_ADMIN_2, RocketHideout_B4F_Text_AdminDefeat
	msgbox RocketHideout_B4F_Text_AdminPostBattle, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_HIDEOUT_ADMIN
	removeobject LOCALID_HIDEOUT_DOOR_GRUNT_1
	removeobject LOCALID_HIDEOUT_DOOR_GRUNT_2
	playse SE_EXIT
	waitse
	setflag FLAG_CLEARED_ROCKET_HIDEOUT
	fadedefaultbgm
	fadescreen FADE_FROM_BLACK
	msgbox RocketHideout_B4F_Text_FloorPlan, MSGBOX_DEFAULT
	release
	end

RocketHideout_B4F_Text_Desk:
	.string "There are two cups of coffee. One of\n"
	.string "them hasn't been touched.\p"
	.string "Under it lies an old drawing of a suit of\n"
	.string "armor.\p"
	.string "The arms are too long. There's a space\n"
	.string "for a tail.\p"
	.string "Someone has written in the corner: “So\n"
	.string "it can't hurt itself. G.”\p"
	.string "“Itself” is crossed out. It says\n"
	.string "“anyone” now.$"

RocketHideout_B4F_EventScript_Desk::
	msgbox RocketHideout_B4F_Text_Desk, MSGBOX_SIGN
	end

RocketHideout_B4F_EventScript_ItemTM49::
	finditem ITEM_TM49
	end

RocketHideout_B4F_EventScript_ItemMaxEther::
	finditem ITEM_MAX_ETHER
	end

RocketHideout_B4F_EventScript_ItemCalcium::
	finditem ITEM_PP_UP
	end
