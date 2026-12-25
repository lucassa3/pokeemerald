@ PewterCity_Museum_1F, ported from FireRed (porting/)
PewterCity_Museum_1F_MapScripts::
	.byte 0

PewterCity_Museum_1F_EventScript_Scientist2::
	msgbox PewterCity_Museum_1F_Text_WeHaveTwoFossilsOnExhibit, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_OldMan::
	msgbox PewterCity_Museum_1F_Text_ShouldBeGratefulForLongLife, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_OldAmber::
	msgbox PewterCity_Museum_1F_Text_BeautifulPieceOfAmber, MSGBOX_SIGN
	end

PewterCity_Museum_1F_Text_ShouldBeGratefulForLongLife:
	.string "I should be grateful for my long\n"
	.string "life.\p"
	.string "Never did I think I would get to\n"
	.string "see the bones of a dragon!$"

PewterCity_Museum_1F_Text_WeHaveTwoFossilsOnExhibit:
	.string "We have two fossils of rare,\n"
	.string "prehistoric POKéMON on exhibit.$"

PewterCity_Museum_1F_Text_BeautifulPieceOfAmber:
	.string "There is a beautiful piece of\n"
	.string "AMBER in a clear gold color.$"

PewterCity_Museum_1F_Text_Scientist1:
	.string "Welcome to the PEWTER MUSEUM OF\n"
	.string "SCIENCE!\p"
	.string "A child's ticket is ¥50, but yours is\n"
	.string "paid. So is everyone's.\p"
	.string "There's a gentleman from HOENN\n"
	.string "upstairs. He felt bad about staying\l"
	.string "past closing.\p"
	.string "He's been here since Tuesday.$"

PewterCity_Museum_1F_EventScript_Scientist1::
	msgbox PewterCity_Museum_1F_Text_Scientist1, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_OldAmberScientist::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_OLD_AMBER, PewterCity_Museum_1F_EventScript_AlreadyGotOldAmber
	msgbox PewterCity_Museum_1F_Text_AmberWokeUp, MSGBOX_DEFAULT
	giveitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeobject LOCALID_OLD_AMBER
	setflag FLAG_HIDE_OLD_AMBER
	msgbox PewterCity_Museum_1F_Text_TakeItToCinnabar, MSGBOX_DEFAULT
	release
	end

PewterCity_Museum_1F_EventScript_AlreadyGotOldAmber::
	msgbox PewterCity_Museum_1F_Text_TakeItToCinnabar, MSGBOX_DEFAULT
	release
	end

PewterCity_Museum_1F_Text_AmberWokeUp:
	.string "Ssh! Listen!\p"
	.string "Last year, I gave a boy a chunk of\n"
	.string "AMBER. My colleagues all laughed at me.\p"
	.string "Then a letter came from the LAB on\n"
	.string "CINNABAR. Something in that AMBER had\l"
	.string "woken up!\p"
	.string "Nobody laughs now. They even let me dig\n"
	.string "for another piece.\p"
	.string "It shouldn't sit in a case. Would you\n"
	.string "take it? You travel. It's been in one\l"
	.string "place long enough.$"

PewterCity_Museum_1F_Text_TakeItToCinnabar:
	.string "The LAB is on CINNABAR ISLAND, far to\n"
	.string "the south.\p"
	.string "Tell them it's from me. They know my\n"
	.string "name now!$"

PewterCity_Museum_1F_Text_AerodactylFossil:
	.string "AERODACTYL Fossil\n"
	.string "A primitive and rare POKéMON.$"

PewterCity_Museum_1F_EventScript_AerodactylFossil::
	msgbox PewterCity_Museum_1F_Text_AerodactylFossil, MSGBOX_SIGN
	end

PewterCity_Museum_1F_Text_KabutopsFossil:
	.string "KABUTOPS Fossil\n"
	.string "A primitive and rare POKéMON.$"

PewterCity_Museum_1F_EventScript_KabutopsFossil::
	msgbox PewterCity_Museum_1F_Text_KabutopsFossil, MSGBOX_SIGN
	end

PewterCity_Museum_1F_Text_PokemonJournalBrock:
	.string "POKéMON JOURNAL\n"
	.string "Special Feature: GYM LEADER BROCK\p"
	.string "BROCK rarely laughs.\p"
	.string "Those who have seen it say that he\n"
	.string "can't stop once he starts.$"

PewterCity_Museum_1F_EventScript_PokemonJournalBrock::
	msgbox PewterCity_Museum_1F_Text_PokemonJournalBrock, MSGBOX_SIGN
	end

PewterCity_Museum_1F_Text_SeismicTossTutorAsk:
	.string "The secrets of space… The mysteries of\n"
	.string "earth…\p"
	.string "There are so many things about which we\n"
	.string "know so little.\p"
	.string "But that should spur us to study\n"
	.string "harder, not toss in the towel.\p"
	.string "The only thing you should toss… Well,\n"
	.string "how about SEISMIC TOSS?\p"
	.string "Should I teach that to a POKéMON?$"

PewterCity_Museum_1F_Text_SeismicTossTutorNo:
	.string "Is that so? I'm sure you'll be back for\n"
	.string "it.$"

PewterCity_Museum_1F_Text_SeismicTossTutorWhich:
	.string "Which POKéMON wants to learn SEISMIC\n"
	.string "TOSS?$"

PewterCity_Museum_1F_Text_SeismicTossTutorThanks:
	.string "I hope you won't toss in the towel.\n"
	.string "Keep it up.$"

PewterCity_Museum_1F_EventScript_SeismicTossTutor::
	lock
	faceplayer
	msgbox PewterCity_Museum_1F_Text_SeismicTossTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PewterCity_Museum_1F_EventScript_SeismicTossTutorDeclined
	msgbox PewterCity_Museum_1F_Text_SeismicTossTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_SEISMIC_TOSS
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, PewterCity_Museum_1F_EventScript_SeismicTossTutorDeclined
	msgbox PewterCity_Museum_1F_Text_SeismicTossTutorThanks, MSGBOX_DEFAULT
	release
	end

PewterCity_Museum_1F_EventScript_SeismicTossTutorDeclined::
	msgbox PewterCity_Museum_1F_Text_SeismicTossTutorNo, MSGBOX_DEFAULT
	release
	end
