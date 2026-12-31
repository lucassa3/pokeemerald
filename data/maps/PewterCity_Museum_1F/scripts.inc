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
	.string "A child's ticket is ¥50, but yours has\n"
	.string "already been paid for! So has everybody\l"
	.string "else's!\p"
	.string "There's a gentleman from HOENN\n"
	.string "upstairs who's been here since\l"
	.string "Tuesday. He felt so bad about staying\l"
	.string "past closing time that he bought\l"
	.string "tickets for the whole town!$"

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
	.string "Ssh! I think that this chunk of AMBER\n"
	.string "contains POKéMON DNA!\p"
	.string "I once gave a boy another piece just\n"
	.string "like it, and all of my colleagues laughed\l"
	.string "at me. But then the LAB on CINNABAR\l"
	.string "wrote to tell us that they'd brought it\l"
	.string "back to life!\p"
	.string "Now they let me dig wherever I like, and\n"
	.string "I've found one more!\p"
	.string "It would be such a shame to keep it in a\n"
	.string "glass case. You travel around a lot, so\l"
	.string "would you take it to the LAB?$"

PewterCity_Museum_1F_Text_TakeItToCinnabar:
	.string "The LAB is on CINNABAR ISLAND, far to\n"
	.string "the south. Tell them that I sent you!\l"
	.string "They know my name now!$"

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
