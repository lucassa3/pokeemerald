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
	.string "Where is it? I was holding it just a\n"
	.string "second ago! Did I drop it again?\p"
	.string "…Oh, it's right under your foot!\p"
	.string "You might as well take it. I'd only end\n"
	.string "up losing it again.$"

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
	.string "…No, wait, that was a kid in a red cap.\n"
	.string "You two stand in exactly the same way!$"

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
	.string "You can go on in, then. He'll be glad to\n"
	.string "have a visitor.\p"
	.string "He made two cups of coffee, but nobody\n"
	.string "ever came.$"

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
	.string "…Oh, it's only a kid.\p"
	.string "I know how all of this must look to you,\n"
	.string "with the floor all polished and the\l"
	.string "coffee ready. But the BOSS must have\l"
	.string "seen that the lights are back on!\p"
	.string "He's just running late, that's all. He\n"
	.string "was always a very busy man!\p"
	.string "And I'm not going to let you be here\n"
	.string "when he walks in through that door!$"

RocketHideout_B4F_Text_AdminDefeat:
	.string "…The coffee is getting cold.$"

RocketHideout_B4F_Text_AdminPostBattle:
	.string "ADMIN: Last year, a kid in a red cap\n"
	.string "stood in this very room and beat the\l"
	.string "BOSS.\p"
	.string "I was waiting outside in the corridor\n"
	.string "the whole time. I thought that he'd\l"
	.string "come out and tell us what to do next,\l"
	.string "but he never did. I feel like I'm still\l"
	.string "waiting in that corridor now!\p"
	.string "…Maybe switching the lights on in one\n"
	.string "little HIDEOUT isn't enough. He could\l"
	.string "be anywhere, so it has to be something\l"
	.string "so big that he'd hear about it no\l"
	.string "matter where he is!\p"
	.string "Now, if you'll excuse me, I have to go\n"
	.string "and ask somebody for something. And\l"
	.string "I'm going to ask very nicely!$"

RocketHideout_B4F_Text_FloorPlan:
	.string "Something slipped out of his coat!\p"
	.string "It's the floor plan of a tall building in\n"
	.string "SAFFRON CITY, and it says “SILPH CO.”\l"
	.string "at the top.\p"
	.string "There's a circle around the\n"
	.string "PRESIDENT's room, and next to it,\l"
	.string "somebody wrote, “Don't forget to say\l"
	.string "please!”$"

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
	.string "There are two cups of coffee on the\n"
	.string "desk. Nobody has touched one of them.\p"
	.string "There's an old drawing underneath it,\n"
	.string "of a suit of armor with very long arms\l"
	.string "and room for a tail.\p"
	.string "Somebody wrote in the corner, “So that\n"
	.string "it can't hurt itself. G.”\p"
	.string "But the word “itself” has been crossed\n"
	.string "out and changed to “anyone.”$"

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
