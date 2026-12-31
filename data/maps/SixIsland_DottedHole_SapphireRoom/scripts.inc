@ SixIsland_DottedHole_SapphireRoom, ported from FireRed (porting/), one year later
SixIsland_DottedHole_SapphireRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_DottedHole_SapphireRoom_OnTransition
	.byte 0

SixIsland_DottedHole_SapphireRoom_EventScript_BrailleMessage::
	lockall
	braillemessage Braille_Text_LetTheTwo
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_Glittering
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_Stones
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_OneInRed
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_OneInBlue
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_ConnectThe
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_Past
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_TwoFriends
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_Sharing
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_PowerOpen
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_AWindowTo
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_ANewWorld
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_ThatGlows
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_TheNext
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_WorldWaits
	waitbuttonpress
	closebraillemessage
	braillemessage Braille_Text_ForYou
	waitbuttonpress
	closebraillemessage
	releaseall
	end

SixIsland_DottedHole_SapphireRoom_OnTransition::
	call Sevii_EventScript_PlaceMagma
	end

SixIsland_DottedHole_SapphireRoom_Text_MagmaGruntIntro:
	.string "TABITHA says that MAXIE will come back\n"
	.string "to us as soon as we find the blue stone.\p"
	.string "I've been digging day and night for\n"
	.string "this, so I won't let you spoil it!$"

SixIsland_DottedHole_SapphireRoom_Text_MagmaGruntDefeat:
	.string "Oh, no! What will MAXIE think of me?$"

SixIsland_DottedHole_SapphireRoom_Text_MagmaGruntPostBattle:
	.string "I joined TEAM MAGMA because MAXIE told\n"
	.string "me that I could help to make the world a\l"
	.string "better place.\p"
	.string "Then one day he was just gone, and he\n"
	.string "didn't even leave us a letter.$"

SixIsland_DottedHole_SapphireRoom_EventScript_MagmaGrunt::
	trainerbattle_single TRAINER_SEVII_MAGMA_GRUNT_F, SixIsland_DottedHole_SapphireRoom_Text_MagmaGruntIntro, SixIsland_DottedHole_SapphireRoom_Text_MagmaGruntDefeat
	msgbox SixIsland_DottedHole_SapphireRoom_Text_MagmaGruntPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_DottedHole_SapphireRoom_Text_TabithaIntro:
	.string "TABITHA: Hehehe! So you've come for\n"
	.string "the blue stone, too, have you?\p"
	.string "But TEAM MAGMA got here first, and it's\n"
	.string "already ours! Just take a look at…$"

SixIsland_DottedHole_SapphireRoom_Text_TabithaEmpty:
	.string "TABITHA: What? It's gone?! But that\n"
	.string "scientist swore to me that it was right\l"
	.string "here!$"

SixIsland_DottedHole_SapphireRoom_Text_TabithaWhy:
	.string "TABITHA: MAXIE only gave up because\n"
	.string "the BLUE ORB didn't work! When he sees\l"
	.string "what we've found for him, he'll have to\l"
	.string "come back!\p"
	.string "So I need that stone, and you're the\n"
	.string "only other person who's been down\l"
	.string "here! I'll make you give it to me!$"

SixIsland_DottedHole_SapphireRoom_Text_TabithaDefeat:
	.string "All that digging, and now this!$"

SixIsland_DottedHole_SapphireRoom_Text_TabithaAfter:
	.string "TABITHA: You don't have it, either? So\n"
	.string "that scientist cheated us! He took our\l"
	.string "money, and the stone was already gone!$"

SixIsland_DottedHole_SapphireRoom_Text_TabithaGift:
	.string "TABITHA: This is the only thing that we\n"
	.string "found down here, but it isn't going to\l"
	.string "bring MAXIE back. You can keep it.$"

SixIsland_DottedHole_SapphireRoom_Text_TabithaLeaves:
	.string "TABITHA: Hehehe… But that scientist\n"
	.string "did let slip that both of the stones\l"
	.string "ended up in some machine on ONE ISLAND.\p"
	.string "If we hurry, we can still beat TEAM AQUA\n"
	.string "to it!$"

SixIsland_DottedHole_SapphireRoom_EventScript_Tabitha::
	lock
	faceplayer
	goto_if_defeated TRAINER_SEVII_TABITHA, SixIsland_DottedHole_SapphireRoom_EventScript_TabithaBeaten
	msgbox SixIsland_DottedHole_SapphireRoom_Text_TabithaIntro, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SEVII_TABITHA, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 40
	playse SE_PIN
	applymovement LOCALID_SEVII_TABITHA, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_SEVII_TABITHA, Common_Movement_Delay48
	waitmovement 0
	msgbox SixIsland_DottedHole_SapphireRoom_Text_TabithaEmpty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SEVII_TABITHA, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SixIsland_DottedHole_SapphireRoom_Text_TabithaWhy, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SEVII_TABITHA, SixIsland_DottedHole_SapphireRoom_Text_TabithaDefeat
	msgbox SixIsland_DottedHole_SapphireRoom_Text_TabithaAfter, MSGBOX_DEFAULT
	goto SixIsland_DottedHole_SapphireRoom_EventScript_TabithaBeaten
	end

SixIsland_DottedHole_SapphireRoom_EventScript_TabithaBeaten::
	goto_if_set FLAG_HIDE_DOTTED_HOLE_CHOICE_BAND, SixIsland_DottedHole_SapphireRoom_EventScript_TabithaLeaves
	msgbox SixIsland_DottedHole_SapphireRoom_Text_TabithaGift, MSGBOX_DEFAULT
	giveitem ITEM_SOUL_DEW
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_HIDE_DOTTED_HOLE_CHOICE_BAND
	goto SixIsland_DottedHole_SapphireRoom_EventScript_TabithaLeaves
	end

SixIsland_DottedHole_SapphireRoom_EventScript_TabithaLeaves::
	msgbox SixIsland_DottedHole_SapphireRoom_Text_TabithaLeaves, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SEVII_TABITHA
	removeobject LOCALID_SEVII_TABITHA_GRUNT
	playse SE_EXIT
	delay 40
	fadescreen FADE_FROM_BLACK
	release
	end
