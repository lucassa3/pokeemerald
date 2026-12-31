@ MtEmber_RubyPath_B5F, ported from FireRed (porting/), one year later
MtEmber_RubyPath_B5F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_RubyPath_B5F_OnTransition
	.byte 0

MtEmber_RubyPath_B5F_EventScript_BrailleMessage::
	lockall
	braillemessage Braille_Text_Everything
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_HasMeaning1
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_Existence
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_HasMeaning2
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_BeingAlive
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_HasMeaning3
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_HaveDreams
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_UsePower
	waitbuttonpress
	closebraillemessage
	releaseall
	end

MtEmber_RubyPath_B5F_OnTransition::
	call Sevii_EventScript_PlaceAqua
	end

MtEmber_RubyPath_B5F_Text_AquaGruntIntro:
	.string "We've dug all the way down here with\n"
	.string "nothing but shovels, and my arms are\l"
	.string "killing me!\p"
	.string "If you've come to take the red stone\n"
	.string "away from us, I'm really going to lose\l"
	.string "my temper!$"

MtEmber_RubyPath_B5F_Text_AquaGruntDefeat:
	.string "I was already worn out before we even\n"
	.string "started!$"

MtEmber_RubyPath_B5F_Text_AquaGruntPostBattle:
	.string "When ARCHIE was still with us, he used\n"
	.string "to do half of the digging himself.\p"
	.string "I never thought I'd miss that, but I\n"
	.string "do!$"

MtEmber_RubyPath_B5F_EventScript_AquaGrunt::
	trainerbattle_single TRAINER_SEVII_AQUA_GRUNT_M, MtEmber_RubyPath_B5F_Text_AquaGruntIntro, MtEmber_RubyPath_B5F_Text_AquaGruntDefeat
	msgbox MtEmber_RubyPath_B5F_Text_AquaGruntPostBattle, MSGBOX_AUTOCLOSE
	end

MtEmber_RubyPath_B5F_Text_ShellyIntro:
	.string "SHELLY: Ahahaha! If it isn't the kiddy\n"
	.string "who ruined everything for us in HOENN!\p"
	.string "You're too late this time, because the\n"
	.string "red stone is right behind…$"

MtEmber_RubyPath_B5F_Text_ShellyEmpty:
	.string "SHELLY: Huh? There's nothing here but\n"
	.string "an empty hole! Don't tell me we've\l"
	.string "been standing guard over it all this\l"
	.string "time!$"

MtEmber_RubyPath_B5F_Text_ShellyWhy:
	.string "SHELLY: ARCHIE took the RED ORB back\n"
	.string "to MT. PYRE, and then he never came\l"
	.string "home to us!\p"
	.string "But once we show him a stone that\n"
	.string "KYOGRE will really listen to, he's sure\l"
	.string "to lead TEAM AQUA again!\p"
	.string "You must have gotten here first and\n"
	.string "taken it, so hand it over right now!$"

MtEmber_RubyPath_B5F_Text_ShellyDefeat:
	.string "You really don't have it, do you?$"

MtEmber_RubyPath_B5F_Text_ShellyAfter:
	.string "SHELLY: So that scientist sold us\n"
	.string "directions to an empty hole! And after\l"
	.string "we'd emptied out all of our pockets to\l"
	.string "pay him!$"

MtEmber_RubyPath_B5F_Text_ShellyGift:
	.string "SHELLY: This is all that we managed to\n"
	.string "dig up, and it's no use to TEAM AQUA.\l"
	.string "You may as well have it, kiddy!$"

MtEmber_RubyPath_B5F_Text_ShellyLeaves:
	.string "SHELLY: Hold on a minute! That\n"
	.string "scientist kept going on about some\l"
	.string "machine on ONE ISLAND with gems inside\l"
	.string "it!\p"
	.string "I'll bet that's where our stone went!\n"
	.string "Come on, we have to get there before\l"
	.string "TEAM MAGMA does!$"

MtEmber_RubyPath_B5F_EventScript_Shelly::
	lock
	faceplayer
	goto_if_defeated TRAINER_SEVII_SHELLY, MtEmber_RubyPath_B5F_EventScript_ShellyBeaten
	msgbox MtEmber_RubyPath_B5F_Text_ShellyIntro, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SEVII_SHELLY, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 40
	playse SE_PIN
	applymovement LOCALID_SEVII_SHELLY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_SEVII_SHELLY, Common_Movement_Delay48
	waitmovement 0
	msgbox MtEmber_RubyPath_B5F_Text_ShellyEmpty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SEVII_SHELLY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MtEmber_RubyPath_B5F_Text_ShellyWhy, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SEVII_SHELLY, MtEmber_RubyPath_B5F_Text_ShellyDefeat
	msgbox MtEmber_RubyPath_B5F_Text_ShellyAfter, MSGBOX_DEFAULT
	goto MtEmber_RubyPath_B5F_EventScript_ShellyBeaten
	end

MtEmber_RubyPath_B5F_EventScript_ShellyBeaten::
	goto_if_set FLAG_HIDE_RUBY_PATH_LEFTOVERS, MtEmber_RubyPath_B5F_EventScript_ShellyLeaves
	msgbox MtEmber_RubyPath_B5F_Text_ShellyGift, MSGBOX_DEFAULT
	giveitem ITEM_DRAGON_FANG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_HIDE_RUBY_PATH_LEFTOVERS
	goto MtEmber_RubyPath_B5F_EventScript_ShellyLeaves
	end

MtEmber_RubyPath_B5F_EventScript_ShellyLeaves::
	msgbox MtEmber_RubyPath_B5F_Text_ShellyLeaves, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SEVII_SHELLY
	removeobject LOCALID_SEVII_SHELLY_GRUNT
	playse SE_EXIT
	delay 40
	fadescreen FADE_FROM_BLACK
	release
	end
