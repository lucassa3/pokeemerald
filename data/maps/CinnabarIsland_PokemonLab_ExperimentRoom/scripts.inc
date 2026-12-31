@ CinnabarIsland_PokemonLab_ExperimentRoom, ported from FireRed (porting/), one year later
CinnabarIsland_PokemonLab_ExperimentRoom_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeAsk:
	.string "My {STR_VAR_2} loves the cold in here,\n"
	.string "but I'm absolutely freezing!\p"
	.string "Would you trade me a {STR_VAR_1} for it?$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeNo:
	.string "Aww… Brrr.$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeWrong:
	.string "Hey, that's not a {STR_VAR_1}! That\n"
	.string "isn't going to keep anybody warm!$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeThanks:
	.string "Hey, thanks! Ahh, it's so nice and\n"
	.string "toasty!$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeAfter:
	.string "SEELOR always waves with its left\n"
	.string "flipper. If it waves with the right one,\l"
	.string "that means that it's hungry!$"

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_Garett::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_SEEL
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_set FLAG_CINNABAR_NPC_TRADE_SEEL, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GarettAlreadyTraded
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GarettDeclineTrade
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GarettDeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GarettNotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeThanks, MSGBOX_DEFAULT
	setflag FLAG_CINNABAR_NPC_TRADE_SEEL
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GarettDeclineTrade::
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GarettNotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeWrong, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GarettAlreadyTraded::
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_GarettTradeAfter, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilHello:
	.string "Hiya! I am an important doctor! Oh, yes,\n"
	.string "very important!\p"
	.string "I study rare POKéMON fossils all day\n"
	.string "long, and then I dream about them all\l"
	.string "night!$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilNone:
	.string "You! Do you have a fossil for me? …No?\n"
	.string "Oh, that's too bad!$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilAsk:
	.string "Oh! That is {STR_VAR_2}, it is!\p"
	.string "It's the fossil of {STR_VAR_1}, a\n"
	.string "POKéMON that is already extinct! But my\l"
	.string "machine can make it live again!\p"
	.string "Would you like me to do that for you?$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilNo:
	.string "No? Then please keep it nice and warm,\n"
	.string "and come again!$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilHanded:
	.string "{PLAYER} handed over the {STR_VAR_2} to\n"
	.string "the doctor.$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilWait:
	.string "This is going to take a little while, so\n"
	.string "you should go for a walk and look at the\l"
	.string "sea!\p"
	.string "They all come from the sea, you know, so\n"
	.string "I'm sure that it will want to hear about\l"
	.string "it.$"

CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilAlive:
	.string "Where were you? You missed it! It\n"
	.string "opened its eyes, and it looked right at\l"
	.string "me!\p"
	.string "Your fossil is alive again! It was\n"
	.string "{STR_VAR_1}, just like I thought!$"

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilScientist::
	lock
	faceplayer
	goto_if_eq VAR_FOSSIL_STATE, 1, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilWait
	goto_if_eq VAR_FOSSIL_STATE, 2, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilAlive
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilHello, MSGBOX_DEFAULT
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowHelix
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowDome
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, TRUE, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowAmber
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilNone, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowHelix::
	bufferspeciesname STR_VAR_1, SPECIES_OMANYTE
	bufferitemname STR_VAR_2, ITEM_HELIX_FOSSIL
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_NotHelix
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilHanded, MSGBOX_DEFAULT
	removeitem ITEM_HELIX_FOSSIL
	setvar VAR_FOSSIL_SPECIES, SPECIES_OMANYTE
	setvar VAR_FOSSIL_STATE, 1
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilWait
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_NotHelix::
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowDome
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, TRUE, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowAmber
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_Text_OmanyteGot:
	.string "{PLAYER} received the {STR_VAR_1} from\n"
	.string "the doctor.$"

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GiveOmanyte::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_OMANYTE
	givemon SPECIES_OMANYTE, 50
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeOmanyte::
	setflag FLAG_TEMP_2
	setvar VAR_FOSSIL_STATE, 0
	bufferspeciesname STR_VAR_1, SPECIES_OMANYTE
	bufferspeciesname STR_VAR_2, SPECIES_OMANYTE
	playfanfare MUS_OBTAIN_ITEM
	message CinnabarIsland_PokemonLab_ExperimentRoom_Text_OmanyteGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteToParty::
	call CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeOmanyte
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteDone
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteToPC::
	call CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeOmanyte
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteDone
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_OmanyteDone::
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowDome::
	bufferspeciesname STR_VAR_1, SPECIES_KABUTO
	bufferitemname STR_VAR_2, ITEM_DOME_FOSSIL
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_NotDome
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilHanded, MSGBOX_DEFAULT
	removeitem ITEM_DOME_FOSSIL
	setvar VAR_FOSSIL_SPECIES, SPECIES_KABUTO
	setvar VAR_FOSSIL_STATE, 1
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilWait
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_NotDome::
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, TRUE, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowAmber
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_Text_KabutoGot:
	.string "{PLAYER} received the {STR_VAR_1} from\n"
	.string "the doctor.$"

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GiveKabuto::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_KABUTO
	givemon SPECIES_KABUTO, 50
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeKabuto::
	setflag FLAG_TEMP_2
	setvar VAR_FOSSIL_STATE, 0
	bufferspeciesname STR_VAR_1, SPECIES_KABUTO
	bufferspeciesname STR_VAR_2, SPECIES_KABUTO
	playfanfare MUS_OBTAIN_ITEM
	message CinnabarIsland_PokemonLab_ExperimentRoom_Text_KabutoGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoToParty::
	call CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeKabuto
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoDone
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoToPC::
	call CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeKabuto
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoDone
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_KabutoDone::
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_ShowAmber::
	bufferspeciesname STR_VAR_1, SPECIES_AERODACTYL
	bufferitemname STR_VAR_2, ITEM_OLD_AMBER
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_NotAmber
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilHanded, MSGBOX_DEFAULT
	removeitem ITEM_OLD_AMBER
	setvar VAR_FOSSIL_SPECIES, SPECIES_AERODACTYL
	setvar VAR_FOSSIL_STATE, 1
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilWait
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_NotAmber::
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilNo, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_Text_AerodactylGot:
	.string "{PLAYER} received the {STR_VAR_1} from\n"
	.string "the doctor.$"

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GiveAerodactyl::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_AERODACTYL
	givemon SPECIES_AERODACTYL, 50
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeAerodactyl::
	setflag FLAG_TEMP_2
	setvar VAR_FOSSIL_STATE, 0
	bufferspeciesname STR_VAR_1, SPECIES_AERODACTYL
	bufferspeciesname STR_VAR_2, SPECIES_AERODACTYL
	playfanfare MUS_OBTAIN_ITEM
	message CinnabarIsland_PokemonLab_ExperimentRoom_Text_AerodactylGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylToParty::
	call CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeAerodactyl
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylDone
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylToPC::
	call CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_TakeAerodactyl
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylDone
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_AerodactylDone::
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilWait::
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilWait, MSGBOX_DEFAULT
	release
	end

CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_FossilAlive::
	bufferspeciesname STR_VAR_1, VAR_FOSSIL_SPECIES
	msgbox CinnabarIsland_PokemonLab_ExperimentRoom_Text_FossilAlive, MSGBOX_DEFAULT
	goto_if_eq VAR_FOSSIL_SPECIES, SPECIES_OMANYTE, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GiveOmanyte
	goto_if_eq VAR_FOSSIL_SPECIES, SPECIES_KABUTO, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GiveKabuto
	goto_if_eq VAR_FOSSIL_SPECIES, SPECIES_AERODACTYL, CinnabarIsland_PokemonLab_ExperimentRoom_EventScript_GiveAerodactyl
	release
	end
