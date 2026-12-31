@ The S.S. Anne's Captain, ported from FireRed (porting/). Rubbing his back brings the ship into Vermilion.
SSAnne_CaptainsOffice_MapScripts::
	.byte 0

SSAnne_CaptainsOffice_EventScript_Captain::
	lock
	goto_if_eq VAR_SS_ANNE_STATE, SS_ANNE_IN_VERMILION, SSAnne_CaptainsOffice_EventScript_CaptainInVermilion
	msgbox SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick, MSGBOX_DEFAULT
	message SSAnne_CaptainsOffice_Text_RubbedCaptainsBack
	waitmessage
	playfanfare MUS_HEAL
	waitfanfare
	delay 50
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_ThankYou, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_RG_SS_ANNE_HORN
	delay 120
	fadescreen FADE_FROM_BLACK
	msgbox SSAnne_CaptainsOffice_Text_ArrivedInVermilion, MSGBOX_DEFAULT
	setvar VAR_SS_ANNE_STATE, SS_ANNE_IN_VERMILION
	setvar VAR_VERMILION_CITY_STATE, 1
	release
	end

SSAnne_CaptainsOffice_EventScript_CaptainInVermilion::
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_CabinIsYours, MSGBOX_DEFAULT
	release
	end

SSAnne_CaptainsOffice_EventScript_TrashCan::
	msgbox SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked, MSGBOX_SIGN
	end

SSAnne_CaptainsOffice_EventScript_Book::
	msgbox SSAnne_CaptainsOffice_Text_HowToConquerSeasickness, MSGBOX_SIGN
	end

SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick:
	.string "CAPTAIN: Ooargh…\n"
	.string "I feel hideous…\p"
	.string "Urrp! Seasick…$"

SSAnne_CaptainsOffice_Text_RubbedCaptainsBack:
	.string "{PLAYER} rubbed the CAPTAIN's\n"
	.string "back!\p"
	.string "Rub-rub…\n"
	.string "Rub-rub…$"

SSAnne_CaptainsOffice_Text_ThankYou:
	.string "CAPTAIN: Whew… Thank you! I feel much\n"
	.string "better now.\p"
	.string "You know, a boy rubbed my back just like\n"
	.string "that, this time last year. He never said\l"
	.string "a single word, but he was the best\l"
	.string "passenger that I've ever had!\p"
	.string "…Well, then! Let's bring her into port!$"

SSAnne_CaptainsOffice_Text_ArrivedInVermilion:
	.string "CAPTAIN: Here we are! This is VERMILION\n"
	.string "CITY, in the KANTO region!\p"
	.string "You can go ashore now. I hear that\n"
	.string "somebody's waiting for you on the pier.$"

SSAnne_CaptainsOffice_Text_CabinIsYours:
	.string "CAPTAIN: There will always be a cabin\n"
	.string "for you on this ship, {PLAYER}! If you\l"
	.string "ever get homesick for HOENN, just tell\l"
	.string "the sailor on the pier.\p"
	.string "And, um… Could you rub my back again if\n"
	.string "the sea gets rough?$"

SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked:
	.string "Yuck!\n"
	.string "Shouldn't have looked!$"

SSAnne_CaptainsOffice_Text_HowToConquerSeasickness:
	.string "“How to Conquer Seasickness”\p"
	.string "The bookmark is still on page one. The\n"
	.string "CAPTAIN must get sick when he reads!$"
