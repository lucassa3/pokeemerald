@ FiveIsland_ResortGorgeous_House, ported from FireRed (porting/), one year later
FiveIsland_ResortGorgeous_House_MapScripts::
	.byte 0

FiveIsland_ResortGorgeous_House_Text_Wants:
	.string "SELPHY: You must be a TRAINER! I could\n"
	.string "tell at once, because you have grass all\l"
	.string "over you.\p"
	.string "I'm so dreadfully bored that I should\n"
	.string "like to see a {STR_VAR_1}. Do bring me\l"
	.string "one and hold it up, so that I can have a\l"
	.string "proper look at it!$"

FiveIsland_ResortGorgeous_House_Text_Sees:
	.string "SELPHY: Oh! So that is a {STR_VAR_1}!\n"
	.string "Just look at its silly little face!\p"
	.string "…Ahem! I mean to say that it will do. See\n"
	.string "to it that this person is given\l"
	.string "something nice!$"

FiveIsland_ResortGorgeous_House_Text_Butler:
	.string "Butler: Lady SELPHY once lost her way in\n"
	.string "the LOST CAVE, and a TRAINER had to go\l"
	.string "in and find her.\p"
	.string "She has told me many times since then\n"
	.string "that it was the best day of her life.\l"
	.string "I'm afraid that I can't say the same\l"
	.string "for myself.$"

FiveIsland_ResortGorgeous_House_Text_Full:
	.string "Butler: Your BAG appears to be\n"
	.string "unfortunately full.$"

FiveIsland_ResortGorgeous_House_Text_Done:
	.string "SELPHY: You've shown me every POKéMON\n"
	.string "that I could think of!\p"
	.string "I was sure that I would be bored again\n"
	.string "by now, but I keep on remembering their\l"
	.string "silly faces. You may sit down and stay\l"
	.string "for a while, if you like.$"

FiveIsland_ResortGorgeous_House_EventScript_Selphy::
	lock
	faceplayer
	call_if_eq VAR_WISH_STATE, 1, FiveIsland_ResortGorgeous_House_EventScript_SelphyWish
	goto_if_ge VAR_SELPHY_REQUEST, 7, FiveIsland_ResortGorgeous_House_EventScript_Done
	call FiveIsland_ResortGorgeous_House_EventScript_BufferRequest
	specialvar VAR_RESULT, DoesPartyHaveSpecies
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_ResortGorgeous_House_EventScript_Sees
	msgbox FiveIsland_ResortGorgeous_House_Text_Wants, MSGBOX_DEFAULT
	release
	end

FiveIsland_ResortGorgeous_House_EventScript_BufferRequest::
	switch VAR_SELPHY_REQUEST
	case 0, FiveIsland_ResortGorgeous_House_EventScript_Request0
	case 1, FiveIsland_ResortGorgeous_House_EventScript_Request1
	case 2, FiveIsland_ResortGorgeous_House_EventScript_Request2
	case 3, FiveIsland_ResortGorgeous_House_EventScript_Request3
	case 4, FiveIsland_ResortGorgeous_House_EventScript_Request4
	case 5, FiveIsland_ResortGorgeous_House_EventScript_Request5
	case 6, FiveIsland_ResortGorgeous_House_EventScript_Request6
	return

FiveIsland_ResortGorgeous_House_EventScript_Request0::
	setvar VAR_0x8004, SPECIES_SPINDA
	setvar VAR_0x8009, ITEM_NUGGET
	bufferspeciesname STR_VAR_1, SPECIES_SPINDA
	return

FiveIsland_ResortGorgeous_House_EventScript_Request1::
	setvar VAR_0x8004, SPECIES_TOGEPI
	setvar VAR_0x8009, ITEM_BIG_PEARL
	bufferspeciesname STR_VAR_1, SPECIES_TOGEPI
	return

FiveIsland_ResortGorgeous_House_EventScript_Request2::
	setvar VAR_0x8004, SPECIES_PONYTA
	setvar VAR_0x8009, ITEM_RARE_CANDY
	bufferspeciesname STR_VAR_1, SPECIES_PONYTA
	return

FiveIsland_ResortGorgeous_House_EventScript_Request3::
	setvar VAR_0x8004, SPECIES_WAILMER
	setvar VAR_0x8009, ITEM_STAR_PIECE
	bufferspeciesname STR_VAR_1, SPECIES_WAILMER
	return

FiveIsland_ResortGorgeous_House_EventScript_Request4::
	setvar VAR_0x8004, SPECIES_SNEASEL
	setvar VAR_0x8009, ITEM_LUXURY_BALL
	bufferspeciesname STR_VAR_1, SPECIES_SNEASEL
	return

FiveIsland_ResortGorgeous_House_EventScript_Request5::
	setvar VAR_0x8004, SPECIES_SKITTY
	setvar VAR_0x8009, ITEM_PP_MAX
	bufferspeciesname STR_VAR_1, SPECIES_SKITTY
	return

FiveIsland_ResortGorgeous_House_EventScript_Request6::
	setvar VAR_0x8004, SPECIES_LARVITAR
	setvar VAR_0x8009, ITEM_MASTER_BALL
	bufferspeciesname STR_VAR_1, SPECIES_LARVITAR
	return

FiveIsland_ResortGorgeous_House_EventScript_Sees::
	msgbox FiveIsland_ResortGorgeous_House_Text_Sees, MSGBOX_DEFAULT
	msgbox FiveIsland_ResortGorgeous_House_Text_Butler, MSGBOX_DEFAULT
	giveitem VAR_0x8009
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_ResortGorgeous_House_EventScript_Full
	addvar VAR_SELPHY_REQUEST, 1
	release
	end

FiveIsland_ResortGorgeous_House_EventScript_Full::
	msgbox FiveIsland_ResortGorgeous_House_Text_Full, MSGBOX_DEFAULT
	release
	end

FiveIsland_ResortGorgeous_House_EventScript_Done::
	msgbox FiveIsland_ResortGorgeous_House_Text_Done, MSGBOX_DEFAULT
	release
	end

FiveIsland_ResortGorgeous_House_Text_SelphyWish:
	.string "SELPHY: A wish? I have people who take\n"
	.string "care of that sort of thing!\p"
	.string "…Oh, it's for an old lady? Then please\n"
	.string "write that I should like to go\l"
	.string "somewhere without my butler, get\l"
	.string "hopelessly lost, and be found again.\p"
	.string "And don't you dare let my butler read\n"
	.string "it!$"

FiveIsland_ResortGorgeous_House_EventScript_SelphyWish::
	goto_if_set FLAG_WISH_FIVE_ISLAND, Common_EventScript_NopReturn
	msgbox FiveIsland_ResortGorgeous_House_Text_SelphyWish, MSGBOX_DEFAULT
	setflag FLAG_WISH_FIVE_ISLAND
	goto Sevii_EventScript_WroteDownWish

FiveIsland_ResortGorgeous_House_EventScript_Butler::
	msgbox FiveIsland_ResortGorgeous_House_Text_Butler, MSGBOX_NPC
	end

FiveIsland_ResortGorgeous_House_Text_PokemonJournal:
	.string "POKéMON JOURNAL\p"
	.string "Special feature:\n"
	.string "BLAINE's favorite riddles!\p"
	.string "Somebody has cut out all of the answers\n"
	.string "with a pair of scissors.$"

FiveIsland_ResortGorgeous_House_EventScript_PokemonJournal::
	msgbox FiveIsland_ResortGorgeous_House_Text_PokemonJournal, MSGBOX_SIGN
	end
