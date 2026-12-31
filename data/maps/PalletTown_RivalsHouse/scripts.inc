@ PalletTown_RivalsHouse, ported from FireRed (porting/), one year later
PalletTown_RivalsHouse_MapScripts::
	.byte 0

PalletTown_RivalsHouse_Text_DaisyHello:
	.string "DAISY: Hi! You must be {PLAYER}, from\n"
	.string "HOENN! My brother BLUE talks about you\l"
	.string "all the time, even though he says that\l"
	.string "he doesn't!\p"
	.string "I'm DAISY, his sister. You came at just\n"
	.string "the right time, because I was about to\l"
	.string "have some tea.\p"
	.string "It's so quiet in PALLET now that BLUE\n"
	.string "and RED are gone. I still pour out four\l"
	.string "cups by mistake sometimes!$"

PalletTown_RivalsHouse_Text_DaisyOffer:
	.string "DAISY: Grandpa gave you a POKéMON when\n"
	.string "you arrived, didn't he? He always\l"
	.string "brings three of them, so there are\l"
	.string "always two left over!\p"
	.string "These two have been living here with me,\n"
	.string "and one of them would love to go and\l"
	.string "see the world.\p"
	.string "Which one would you like to take with\n"
	.string "you?$"

PalletTown_RivalsHouse_Text_DaisyNoOak:
	.string "DAISY: Grandpa wanted to be the first\n"
	.string "one to give you a POKéMON. He was\l"
	.string "waiting at the harbor in VERMILION for\l"
	.string "days!\p"
	.string "You should go and see him first, or\n"
	.string "he'll be terribly disappointed!$"

PalletTown_RivalsHouse_Text_DaisyChosen:
	.string "DAISY: Oh, look, it's already coming\n"
	.string "over to you! I think that it's the one\l"
	.string "who chose you!\p"
	.string "BLUE has a POKéMON just like the third\n"
	.string "one. If you ask to see it, he'll tell you\l"
	.string "that he's too busy, but he really loves\l"
	.string "to show it off!$"

PalletTown_RivalsHouse_EventScript_Daisy::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DAISYS_KANTO_STARTER, PalletTown_RivalsHouse_EventScript_DaisyTea
	msgbox PalletTown_RivalsHouse_Text_DaisyHello, MSGBOX_DEFAULT
	goto_if_unset FLAG_RECEIVED_OAKS_KANTO_STARTER, PalletTown_RivalsHouse_EventScript_DaisyNoOak
	message PalletTown_RivalsHouse_Text_DaisyOffer
	waitmessage
	goto_if_eq VAR_OAKS_KANTO_STARTER, SPECIES_BULBASAUR, PalletTown_RivalsHouse_EventScript_NotBulbasaur
	goto_if_eq VAR_OAKS_KANTO_STARTER, SPECIES_CHARMANDER, PalletTown_RivalsHouse_EventScript_NotCharmander
	multichoice 18, 8, MULTI_KANTO_STARTER_NOT_SQUIRTLE, TRUE
	goto_if_eq VAR_RESULT, 0, PalletTown_RivalsHouse_EventScript_GiveBulbasaur
	goto PalletTown_RivalsHouse_EventScript_GiveCharmander
	end

PalletTown_RivalsHouse_EventScript_NotBulbasaur::
	multichoice 18, 8, MULTI_KANTO_STARTER_NOT_BULBASAUR, TRUE
	goto_if_eq VAR_RESULT, 0, PalletTown_RivalsHouse_EventScript_GiveCharmander
	goto PalletTown_RivalsHouse_EventScript_GiveSquirtle
	end

PalletTown_RivalsHouse_EventScript_NotCharmander::
	multichoice 18, 8, MULTI_KANTO_STARTER_NOT_CHARMANDER, TRUE
	goto_if_eq VAR_RESULT, 0, PalletTown_RivalsHouse_EventScript_GiveBulbasaur
	goto PalletTown_RivalsHouse_EventScript_GiveSquirtle
	end

PalletTown_RivalsHouse_EventScript_DaisyNoOak::
	msgbox PalletTown_RivalsHouse_Text_DaisyNoOak, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_Text_BulbasaurGot:
	.string "{PLAYER} received {STR_VAR_1} from\n"
	.string "DAISY!$"

PalletTown_RivalsHouse_EventScript_GiveBulbasaur::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_BULBASAUR
	givemon SPECIES_BULBASAUR, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, PalletTown_RivalsHouse_EventScript_BulbasaurToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, PalletTown_RivalsHouse_EventScript_BulbasaurToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

PalletTown_RivalsHouse_EventScript_TakeBulbasaur::
	setflag FLAG_RECEIVED_DAISYS_KANTO_STARTER
	setvar VAR_DAISYS_KANTO_STARTER, SPECIES_BULBASAUR
	bufferspeciesname STR_VAR_1, SPECIES_BULBASAUR
	bufferspeciesname STR_VAR_2, SPECIES_BULBASAUR
	playfanfare MUS_OBTAIN_ITEM
	message PalletTown_RivalsHouse_Text_BulbasaurGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

PalletTown_RivalsHouse_EventScript_BulbasaurToParty::
	call PalletTown_RivalsHouse_EventScript_TakeBulbasaur
	goto_if_eq VAR_RESULT, NO, PalletTown_RivalsHouse_EventScript_BulbasaurDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto PalletTown_RivalsHouse_EventScript_BulbasaurDone
	end

PalletTown_RivalsHouse_EventScript_BulbasaurToPC::
	call PalletTown_RivalsHouse_EventScript_TakeBulbasaur
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto PalletTown_RivalsHouse_EventScript_BulbasaurDone
	end

PalletTown_RivalsHouse_EventScript_BulbasaurDone::
	msgbox PalletTown_RivalsHouse_Text_DaisyChosen, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_Text_CharmanderGot:
	.string "{PLAYER} received {STR_VAR_1} from\n"
	.string "DAISY!$"

PalletTown_RivalsHouse_EventScript_GiveCharmander::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHARMANDER
	givemon SPECIES_CHARMANDER, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, PalletTown_RivalsHouse_EventScript_CharmanderToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, PalletTown_RivalsHouse_EventScript_CharmanderToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

PalletTown_RivalsHouse_EventScript_TakeCharmander::
	setflag FLAG_RECEIVED_DAISYS_KANTO_STARTER
	setvar VAR_DAISYS_KANTO_STARTER, SPECIES_CHARMANDER
	bufferspeciesname STR_VAR_1, SPECIES_CHARMANDER
	bufferspeciesname STR_VAR_2, SPECIES_CHARMANDER
	playfanfare MUS_OBTAIN_ITEM
	message PalletTown_RivalsHouse_Text_CharmanderGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

PalletTown_RivalsHouse_EventScript_CharmanderToParty::
	call PalletTown_RivalsHouse_EventScript_TakeCharmander
	goto_if_eq VAR_RESULT, NO, PalletTown_RivalsHouse_EventScript_CharmanderDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto PalletTown_RivalsHouse_EventScript_CharmanderDone
	end

PalletTown_RivalsHouse_EventScript_CharmanderToPC::
	call PalletTown_RivalsHouse_EventScript_TakeCharmander
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto PalletTown_RivalsHouse_EventScript_CharmanderDone
	end

PalletTown_RivalsHouse_EventScript_CharmanderDone::
	msgbox PalletTown_RivalsHouse_Text_DaisyChosen, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_Text_SquirtleGot:
	.string "{PLAYER} received {STR_VAR_1} from\n"
	.string "DAISY!$"

PalletTown_RivalsHouse_EventScript_GiveSquirtle::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SQUIRTLE
	givemon SPECIES_SQUIRTLE, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, PalletTown_RivalsHouse_EventScript_SquirtleToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, PalletTown_RivalsHouse_EventScript_SquirtleToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

PalletTown_RivalsHouse_EventScript_TakeSquirtle::
	setflag FLAG_RECEIVED_DAISYS_KANTO_STARTER
	setvar VAR_DAISYS_KANTO_STARTER, SPECIES_SQUIRTLE
	bufferspeciesname STR_VAR_1, SPECIES_SQUIRTLE
	bufferspeciesname STR_VAR_2, SPECIES_SQUIRTLE
	playfanfare MUS_OBTAIN_ITEM
	message PalletTown_RivalsHouse_Text_SquirtleGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

PalletTown_RivalsHouse_EventScript_SquirtleToParty::
	call PalletTown_RivalsHouse_EventScript_TakeSquirtle
	goto_if_eq VAR_RESULT, NO, PalletTown_RivalsHouse_EventScript_SquirtleDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto PalletTown_RivalsHouse_EventScript_SquirtleDone
	end

PalletTown_RivalsHouse_EventScript_SquirtleToPC::
	call PalletTown_RivalsHouse_EventScript_TakeSquirtle
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto PalletTown_RivalsHouse_EventScript_SquirtleDone
	end

PalletTown_RivalsHouse_EventScript_SquirtleDone::
	msgbox PalletTown_RivalsHouse_Text_DaisyChosen, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_Text_TeaGroom:
	.string "DAISY: Hi, {PLAYER}! Good timing! I'm\n"
	.string "about to have some tea. Would you like\l"
	.string "to join me?\p"
	.string "Oh, but look at your POKéMON! They've\n"
	.string "gotten a little dirty.\p"
	.string "Would you like me to groom one of them?$"

PalletTown_RivalsHouse_Text_NoGrooming:
	.string "You don't need any grooming done?\n"
	.string "Okay, we'll just have tea.$"

PalletTown_RivalsHouse_Text_WhichOne:
	.string "Which one should I groom?$"

PalletTown_RivalsHouse_Text_InNoTime:
	.string "DAISY: Okay, I'll get it looking nice in\n"
	.string "no time.$"

PalletTown_RivalsHouse_Text_AllDone:
	.string "{STR_VAR_1} looks dreamily content…\p"
	.string "DAISY: There you go! All done. See?\n"
	.string "Doesn't it look nice?\p"
	.string "Giggle… It's such a cute POKéMON.$"

PalletTown_RivalsHouse_Text_NoEgg:
	.string "Oh, sorry. I honestly can't groom an\n"
	.string "EGG.$"

PalletTown_RivalsHouse_Text_JustTea:
	.string "DAISY: There's still some tea left in\n"
	.string "the pot, so please help yourself!\p"
	.string "BLUE phones me every Sunday. He says\n"
	.string "that he's only checking on Grandpa,\l"
	.string "but then he starts asking about\l"
	.string "everybody in town, one after another.\p"
	.string "When I told him that nobody's heard\n"
	.string "from RED, he got all grumpy and said\l"
	.string "that he hadn't asked!$"

PalletTown_RivalsHouse_EventScript_DaisyTea::
	goto_if_set FLAG_TEMP_2, PalletTown_RivalsHouse_EventScript_JustTea
	msgbox PalletTown_RivalsHouse_Text_TeaGroom, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PalletTown_RivalsHouse_EventScript_NoGrooming
	msgbox PalletTown_RivalsHouse_Text_WhichOne, MSGBOX_DEFAULT
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, PalletTown_RivalsHouse_EventScript_NoGrooming
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, PalletTown_RivalsHouse_EventScript_NoEgg
	msgbox PalletTown_RivalsHouse_Text_InNoTime, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special DaisyMassageServices
	fadescreen FADE_FROM_BLACK
	special BufferMonNickname
	setflag FLAG_TEMP_2
	msgbox PalletTown_RivalsHouse_Text_AllDone, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_EventScript_NoGrooming::
	msgbox PalletTown_RivalsHouse_Text_NoGrooming, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_EventScript_NoEgg::
	msgbox PalletTown_RivalsHouse_Text_NoEgg, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_EventScript_JustTea::
	msgbox PalletTown_RivalsHouse_Text_JustTea, MSGBOX_DEFAULT
	release
	end

PalletTown_RivalsHouse_Text_TownMap:
	.string "It's a big map of the KANTO region.\p"
	.string "Somebody has drawn a line from\n"
	.string "VERMILION out to sea, and then a\l"
	.string "question mark.$"

PalletTown_RivalsHouse_EventScript_TownMap::
	msgbox PalletTown_RivalsHouse_Text_TownMap, MSGBOX_SIGN
	end

PalletTown_RivalsHouse_Text_Bookshelf:
	.string "The shelves are crammed full of books\n"
	.string "on POKéMON.$"

PalletTown_RivalsHouse_EventScript_Bookshelf::
	msgbox PalletTown_RivalsHouse_Text_Bookshelf, MSGBOX_SIGN
	end

PalletTown_RivalsHouse_Text_Picture:
	.string "“The lovely and sweet CLEFAIRY”$"

PalletTown_RivalsHouse_EventScript_Picture::
	msgbox PalletTown_RivalsHouse_Text_Picture, MSGBOX_SIGN
	end
