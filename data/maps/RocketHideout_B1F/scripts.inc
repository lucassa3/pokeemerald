@ RocketHideout_B1F, ported from FireRed (porting/), one year later
RocketHideout_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, RocketHideout_B1F_OnLoad
	.byte 0

RocketHideout_B1F_OnLoad::
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, Common_EventScript_NopReturn
	call_if_not_defeated TRAINER_TEAM_ROCKET_GRUNT_12, RocketHideout_B1F_EventScript_SetBarrier
	end

RocketHideout_B1F_EventScript_SetBarrier::
	setmetatile 20, 19, METATILE_FrlgSilphCo_HideoutBarrier_TopLeft_Floor, TRUE
	setmetatile 21, 19, METATILE_FrlgSilphCo_HideoutBarrier_TopRight_Floor, TRUE
	setmetatile 20, 20, METATILE_FrlgSilphCo_HideoutBarrier_BottomLeft, TRUE
	setmetatile 21, 20, METATILE_FrlgSilphCo_HideoutBarrier_BottomRight, TRUE
	setmetatile 20, 21, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 21, 21, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	return

RocketHideout_B1F_EventScript_RemoveBarrier::
	setmetatile 20, 19, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 21, 19, METATILE_FrlgSilphCo_HideoutFloor, FALSE
	setmetatile 20, 20, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 21, 20, METATILE_FrlgSilphCo_HideoutFloor, FALSE
	setmetatile 20, 21, METATILE_FrlgSilphCo_HideoutFloor_ShadeFull, FALSE
	setmetatile 21, 21, METATILE_FrlgSilphCo_HideoutFloor, FALSE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	return

RocketHideout_B1F_Text_Grunt2Intro:
	.string "Halt! What's the password?\p"
	.string "…No, really, what is it? I've been\n"
	.string "guarding this door for so long that\l"
	.string "I've forgotten it!$"

RocketHideout_B1F_Text_Grunt2Defeat:
	.string "It wasn't that!$"

RocketHideout_B1F_Text_Grunt2PostBattle:
	.string "We changed the password so that\n"
	.string "nobody who knew the old one could get\l"
	.string "in. But everybody who works here only\l"
	.string "knew the old one!$"

RocketHideout_B1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_9, RocketHideout_B1F_Text_Grunt2Intro, RocketHideout_B1F_Text_Grunt2Defeat
	msgbox RocketHideout_B1F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B1F_Text_Grunt1Intro:
	.string "How did you get in here? Did you find\n"
	.string "the switch behind the poster?\p"
	.string "I keep telling everybody that we have\n"
	.string "to hide it somewhere else!$"

RocketHideout_B1F_Text_Grunt1Defeat:
	.string "Oww! Beaten!$"

RocketHideout_B1F_Text_Grunt1PostBattle:
	.string "There used to be two hundred of us down\n"
	.string "here, and you could hear us all the way\l"
	.string "up on the street!\p"
	.string "Now it's so quiet that I can even hear\n"
	.string "the lights buzzing.$"

RocketHideout_B1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_8, RocketHideout_B1F_Text_Grunt1Intro, RocketHideout_B1F_Text_Grunt1Defeat
	msgbox RocketHideout_B1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B1F_Text_Grunt3Intro:
	.string "Intruder alert! Intruder alert! …Hey,\n"
	.string "somebody's supposed to shout back\l"
	.string "when I do that!$"

RocketHideout_B1F_Text_Grunt3Defeat:
	.string "I can't do it!$"

RocketHideout_B1F_Text_Grunt3PostBattle:
	.string "He's just around the corner, and I know\n"
	.string "that he heard me calling! He's always\l"
	.string "been like this!$"

RocketHideout_B1F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_10, RocketHideout_B1F_Text_Grunt3Intro, RocketHideout_B1F_Text_Grunt3Defeat
	msgbox RocketHideout_B1F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B1F_Text_Grunt4Intro:
	.string "I heard the alert, but I wanted to\n"
	.string "finish my sandwich first!$"

RocketHideout_B1F_Text_Grunt4Defeat:
	.string "My sandwich!$"

RocketHideout_B1F_Text_Grunt4PostBattle:
	.string "We swept this whole place on Sunday,\n"
	.string "because the ADMIN wants it to look just\l"
	.string "like it used to!\p"
	.string "You'll need the elevator if you want to\n"
	.string "see him. And please wipe your feet\l"
	.string "first!$"

RocketHideout_B1F_EventScript_Grunt4::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_11, RocketHideout_B1F_Text_Grunt4Intro, RocketHideout_B1F_Text_Grunt4Defeat
	msgbox RocketHideout_B1F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B1F_Text_Grunt5Intro:
	.string "Are you lost, you little mouse?\p"
	.string "The elevator is right through that\n"
	.string "door, and I'm never going to tell you\l"
	.string "about… Oh, no! I just told you!$"

RocketHideout_B1F_Text_Grunt5Defeat:
	.string "Why…?$"

RocketHideout_B1F_Text_Grunt5PostBattle:
	.string "Uh-oh, that ruckus somehow opened the\n"
	.string "door!$"

RocketHideout_B1F_EventScript_Grunt5::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_12, RocketHideout_B1F_Text_Grunt5Intro, RocketHideout_B1F_Text_Grunt5Defeat, RocketHideout_B1F_EventScript_Grunt5Defeated
	msgbox RocketHideout_B1F_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B1F_EventScript_Grunt5Defeated::
	call RocketHideout_B1F_EventScript_RemoveBarrier
	release
	end

RocketHideout_B1F_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

RocketHideout_B1F_EventScript_ItemHyperPotion::
	finditem ITEM_MAX_POTION
	end
