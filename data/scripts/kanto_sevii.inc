@ The Sevii Islands: the ferry, the three beasts and the braille, which several maps share

Sevii_EventScript_Ferry::
	@ VAR_0x800A: which port this is, in the list's order (1: Vermilion, 2: One Island…). The list leaves it out
	goto_if_unset FLAG_RECEIVED_RAINBOW_PASS, Sevii_EventScript_NoPass
	message Sevii_Text_WhereTo
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_SEVII_FERRY
	special ShowScrollableMultichoice
	waitstate
	copyvar VAR_0x8009, VAR_RESULT
	goto_if_ge VAR_0x8009, 9, Sevii_EventScript_Stay
	msgbox Sevii_Text_AllAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 60
	switch VAR_0x8009
	case 0, Sevii_EventScript_ToSlateport
	case 1, Sevii_EventScript_ToVermilion
	case 2, Sevii_EventScript_ToOne
	case 3, Sevii_EventScript_ToTwo
	case 4, Sevii_EventScript_ToThree
	case 5, Sevii_EventScript_ToFour
	case 6, Sevii_EventScript_ToFive
	case 7, Sevii_EventScript_ToSix
	case 8, Sevii_EventScript_ToSeven
	end

Sevii_EventScript_ToSlateport::
	warp MAP_SLATEPORT_CITY_HARBOR, 8, 11
	waitstate
	release
	end

Sevii_EventScript_ToVermilion::
	warp MAP_VERMILION_CITY, 23, 34
	waitstate
	release
	end

Sevii_EventScript_ToOne::
	warp MAP_ONE_ISLAND_HARBOR, 8, 5
	waitstate
	release
	end

Sevii_EventScript_ToTwo::
	warp MAP_TWO_ISLAND_HARBOR, 8, 5
	waitstate
	release
	end

Sevii_EventScript_ToThree::
	warp MAP_THREE_ISLAND_HARBOR, 8, 5
	waitstate
	release
	end

Sevii_EventScript_ToFour::
	warp MAP_FOUR_ISLAND_HARBOR, 8, 5
	waitstate
	release
	end

Sevii_EventScript_ToFive::
	warp MAP_FIVE_ISLAND_HARBOR, 8, 5
	waitstate
	release
	end

Sevii_EventScript_ToSix::
	warp MAP_SIX_ISLAND_HARBOR, 8, 5
	waitstate
	release
	end

Sevii_EventScript_ToSeven::
	warp MAP_SEVEN_ISLAND_HARBOR, 8, 5
	waitstate
	release
	end

Sevii_EventScript_NoPass::  @ Then the S.S. Anne only goes back and forth
	goto_if_eq VAR_0x800A, 1, VermilionCity_EventScript_SailToSlateport
	msgbox Sevii_Text_NoPass, MSGBOX_DEFAULT
	release
	end

Sevii_EventScript_Stay::
	msgbox Sevii_Text_Stay, MSGBOX_DEFAULT
	release
	end

Sevii_Text_WhereTo:
	.string "That PASS will get you on any ship here!\n"
	.string "Where would you like to go?$"


Sevii_Text_AllAboard:
	.string "All aboard, then! Hold on to your hat,\n"
	.string "because this ship only has one speed,\l"
	.string "and it's fast!$"


Sevii_Text_NoPass:
	.string "There's also the SEAGALLOP, which goes\n"
	.string "all the way down to the SEVII ISLANDS.\p"
	.string "You'll need a PASS to ride it, though.\n"
	.string "BILL used to hand them out, so try\l"
	.string "asking him at the SEA COTTAGE.$"


Sevii_Text_Stay:
	.string "That's fine. Come back whenever you\n"
	.string "want to set sail!$"


Sevii_EventScript_Entei::
	lock
	waitse
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
	message Sevii_Text_EnteiCry
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	goto_if_ne VAR_ENTEI_STOP, 3, Sevii_EventScript_EnteiRuns
	setwildbattle SPECIES_ENTEI, 65
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Sevii_EventScript_EnteiLeaves
	setvar VAR_ENTEI_STOP, 4
	release
	end

Sevii_EventScript_EnteiRuns::
	addvar VAR_ENTEI_STOP, 1
	playse SE_WARP_IN
	fadescreen FADE_TO_WHITE
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_WHITE
	msgbox Sevii_Text_EnteiRan, MSGBOX_DEFAULT
	release
	end

Sevii_EventScript_EnteiLeaves::
	call Sevii_EventScript_LegendaryLeaves
	msgbox Sevii_Text_EnteiLeaves, MSGBOX_DEFAULT
	release
	end

Sevii_EventScript_ShowEntei::
	clearflag FLAG_HIDE_ENTEI
	return

Sevii_Text_EnteiCry:
	.string "ENTEI: Rrooooar!$"


Sevii_Text_EnteiRan:
	.string "ENTEI stared at {PLAYER} for a moment,\n"
	.string "and then it ran away!\p"
	.string "The ground is still warm where it was\n"
	.string "standing.$"


Sevii_Text_EnteiLeaves:
	.string "ENTEI walked away slowly, without\n"
	.string "running this time.\p"
	.string "It seems to be curious about {PLAYER},\n"
	.string "so it's sure to come back here again.$"


Sevii_EventScript_TraceEntei::
	switch VAR_ENTEI_STOP
	case 1, Sevii_EventScript_TraceEntei1
	case 2, Sevii_EventScript_TraceEntei2
	case 3, Sevii_EventScript_TraceEntei3
	return

Sevii_EventScript_TraceEntei1::
	msgbox Sevii_Text_TraceEntei1, MSGBOX_DEFAULT
	return

Sevii_Text_TraceEntei1:
	.string "ENTEI\n"
	.string "Last seen at KINDLE ROAD, on ONE\l"
	.string "ISLAND.$"


Sevii_EventScript_TraceEntei2::
	msgbox Sevii_Text_TraceEntei2, MSGBOX_DEFAULT
	return

Sevii_Text_TraceEntei2:
	.string "ENTEI\n"
	.string "Last seen at MT. EMBER, near the foot.$"


Sevii_EventScript_TraceEntei3::
	msgbox Sevii_Text_TraceEntei3, MSGBOX_DEFAULT
	return

Sevii_Text_TraceEntei3:
	.string "ENTEI\n"
	.string "Last seen at SEVAULT CANYON, on SEVEN\l"
	.string "ISLAND.\p"
	.string "It doesn't seem to be running any more.$"


Sevii_EventScript_Suicune::
	lock
	waitse
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	message Sevii_Text_SuicuneCry
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	goto_if_ne VAR_SUICUNE_STOP, 3, Sevii_EventScript_SuicuneRuns
	setwildbattle SPECIES_SUICUNE, 65
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Sevii_EventScript_SuicuneLeaves
	setvar VAR_SUICUNE_STOP, 4
	release
	end

Sevii_EventScript_SuicuneRuns::
	addvar VAR_SUICUNE_STOP, 1
	playse SE_WARP_IN
	fadescreen FADE_TO_WHITE
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_WHITE
	msgbox Sevii_Text_SuicuneRan, MSGBOX_DEFAULT
	release
	end

Sevii_EventScript_SuicuneLeaves::
	call Sevii_EventScript_LegendaryLeaves
	msgbox Sevii_Text_SuicuneLeaves, MSGBOX_DEFAULT
	release
	end

Sevii_EventScript_ShowSuicune::
	clearflag FLAG_HIDE_SUICUNE
	return

Sevii_Text_SuicuneCry:
	.string "SUICUNE: Ruuuuh…$"


Sevii_Text_SuicuneRan:
	.string "SUICUNE turned and ran away across the\n"
	.string "water without making a splash!\p"
	.string "It looked back at {PLAYER} just once.$"


Sevii_Text_SuicuneLeaves:
	.string "SUICUNE walked away slowly, without\n"
	.string "running this time.\p"
	.string "It seems to be curious about {PLAYER},\n"
	.string "so it's sure to come back here again.$"


Sevii_EventScript_TraceSuicune::
	switch VAR_SUICUNE_STOP
	case 1, Sevii_EventScript_TraceSuicune1
	case 2, Sevii_EventScript_TraceSuicune2
	case 3, Sevii_EventScript_TraceSuicune3
	return

Sevii_EventScript_TraceSuicune1::
	msgbox Sevii_Text_TraceSuicune1, MSGBOX_DEFAULT
	return

Sevii_Text_TraceSuicune1:
	.string "SUICUNE\n"
	.string "Last seen at CAPE BRINK, on TWO ISLAND.$"


Sevii_EventScript_TraceSuicune2::
	msgbox Sevii_Text_TraceSuicune2, MSGBOX_DEFAULT
	return

Sevii_Text_TraceSuicune2:
	.string "SUICUNE\n"
	.string "Last seen at the WATER PATH, on SIX\l"
	.string "ISLAND.$"


Sevii_EventScript_TraceSuicune3::
	msgbox Sevii_Text_TraceSuicune3, MSGBOX_DEFAULT
	return

Sevii_Text_TraceSuicune3:
	.string "SUICUNE\n"
	.string "Last seen at the WATER LABYRINTH, off\l"
	.string "FIVE ISLAND.\p"
	.string "It doesn't seem to be running any more.$"


Sevii_EventScript_Raikou::
	lock
	waitse
	playmoncry SPECIES_RAIKOU, CRY_MODE_ENCOUNTER
	message Sevii_Text_RaikouCry
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	goto_if_ne VAR_RAIKOU_STOP, 3, Sevii_EventScript_RaikouRuns
	setwildbattle SPECIES_RAIKOU, 65
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Sevii_EventScript_RaikouLeaves
	setvar VAR_RAIKOU_STOP, 4
	release
	end

Sevii_EventScript_RaikouRuns::
	addvar VAR_RAIKOU_STOP, 1
	playse SE_WARP_IN
	fadescreen FADE_TO_WHITE
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_WHITE
	msgbox Sevii_Text_RaikouRan, MSGBOX_DEFAULT
	release
	end

Sevii_EventScript_RaikouLeaves::
	call Sevii_EventScript_LegendaryLeaves
	msgbox Sevii_Text_RaikouLeaves, MSGBOX_DEFAULT
	release
	end

Sevii_EventScript_ShowRaikou::
	clearflag FLAG_HIDE_RAIKOU
	return

Sevii_Text_RaikouCry:
	.string "RAIKOU: Krraaao!$"


Sevii_Text_RaikouRan:
	.string "There was a crack like thunder, and\n"
	.string "RAIKOU was gone before {PLAYER} could\l"
	.string "blink!$"


Sevii_Text_RaikouLeaves:
	.string "RAIKOU walked away slowly, without\n"
	.string "running this time.\p"
	.string "It seems to be curious about {PLAYER},\n"
	.string "so it's sure to come back here again.$"


Sevii_EventScript_TraceRaikou::
	switch VAR_RAIKOU_STOP
	case 1, Sevii_EventScript_TraceRaikou1
	case 2, Sevii_EventScript_TraceRaikou2
	case 3, Sevii_EventScript_TraceRaikou3
	return

Sevii_EventScript_TraceRaikou1::
	msgbox Sevii_Text_TraceRaikou1, MSGBOX_DEFAULT
	return

Sevii_Text_TraceRaikou1:
	.string "RAIKOU\n"
	.string "Last seen at the MEADOW, on FIVE\l"
	.string "ISLAND.$"


Sevii_EventScript_TraceRaikou2::
	msgbox Sevii_Text_TraceRaikou2, MSGBOX_DEFAULT
	return

Sevii_Text_TraceRaikou2:
	.string "RAIKOU\n"
	.string "Last seen at MEMORIAL PILLAR, off FIVE\l"
	.string "ISLAND.$"


Sevii_EventScript_TraceRaikou3::
	msgbox Sevii_Text_TraceRaikou3, MSGBOX_DEFAULT
	return

Sevii_Text_TraceRaikou3:
	.string "RAIKOU\n"
	.string "Last seen at TRAINER TOWER, off SEVEN\l"
	.string "ISLAND.\p"
	.string "It doesn't seem to be running any more.$"


Sevii_EventScript_TryRemoveStaticMon::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

Sevii_EventScript_TryDarkenRuins::
	goto_if_set FLAG_UNLOCKED_TANOBY_RUINS, Common_EventScript_NopReturn
	setweather WEATHER_SHADE
	doweather
	return

Sevii_Text_WroteDownWish:
	.string "{PLAYER} wrote the wish down on a slip\n"
	.string "of paper.$"


Sevii_EventScript_WroteDownWish::
	addvar VAR_WISHES, 1
	playfanfare MUS_OBTAIN_ITEM
	message Sevii_Text_WroteDownWish
	waitmessage
	waitfanfare
	release
	end

Braille_Text_Up::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "UP$"

Braille_Text_Down::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "DOWN$"

Braille_Text_Right::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "RIGHT$"

Braille_Text_Left::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "LEFT$"

Braille_Text_Cut::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "CUT$"

Braille_Text_ABC::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "ABC$"

Braille_Text_GHI::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "GHI$"

Braille_Text_MNO::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "MNO$"

Braille_Text_TUV::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "TUV$"

Braille_Text_DEF::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "DEF$"

Braille_Text_JKL::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "JKL$"

Braille_Text_PQRS::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "PQRS$"

Braille_Text_WXYZ::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "WXYZ$"

Braille_Text_Period::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille ".$"

Braille_Text_Comma::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille ",$"

Braille_Text_Everything::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "EVERYTHING$"

Braille_Text_HasMeaning1::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "HAS MEANING$"

Braille_Text_Existence::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "EXISTENCE$"

Braille_Text_HasMeaning2::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "HAS MEANING$"

Braille_Text_BeingAlive::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "BEING ALIVE$"

Braille_Text_HasMeaning3::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "HAS MEANING$"

Braille_Text_HaveDreams::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "HAVE DREAMS$"

Braille_Text_UsePower::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "USE POWER.$"

Braille_Text_LetTheTwo::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "LET THE TWO$"

Braille_Text_Glittering::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "GLITTERING$"

Braille_Text_Stones::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "STONES$"

Braille_Text_OneInRed::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "ONE IN RED$"

Braille_Text_OneInBlue::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "ONE IN BLUE$"

Braille_Text_ConnectThe::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "CONNECT THE$"

Braille_Text_Past::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "PAST.$"

Braille_Text_TwoFriends::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "TWO FRIENDS$"

Braille_Text_Sharing::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "SHARING$"

Braille_Text_PowerOpen::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "POWER OPEN$"

Braille_Text_AWindowTo::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "A WINDOW TO$"

Braille_Text_ANewWorld::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "A NEW WORLD$"

Braille_Text_ThatGlows::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "THAT GLOWS.$"

Braille_Text_TheNext::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "THE NEXT$"

Braille_Text_WorldWaits::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "WORLD WAITS$"

Braille_Text_ForYou::
	brailleformat 4, 6, 26, 13, 7, 9
	.braille "FOR YOU.$"

@ After a battle that didn't catch it. It comes back when the player next enters the map
Sevii_EventScript_LegendaryLeaves::
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreenswapbuffers FADE_FROM_BLACK
	return

@ The wrong stones: Team Aqua digs in Mt. Ember and Team Magma in the Dotted Hole, from when Gideon is beaten until each has
@ lost and given up what it found. Then both go to Celio's machine. FLAG_TEMP_11 hides them

Sevii_EventScript_PlaceAqua::
	setflag FLAG_TEMP_11
	goto_if_lt VAR_SEVII_STORY, 3, Common_EventScript_NopReturn
	call Sevii_EventScript_CountStones
	goto_if_eq VAR_0x8008, 1, Common_EventScript_NopReturn
	goto_if_eq VAR_0x8008, 3, Common_EventScript_NopReturn
	clearflag FLAG_TEMP_11
	return

Sevii_EventScript_PlaceMagma::
	setflag FLAG_TEMP_11
	goto_if_lt VAR_SEVII_STORY, 3, Common_EventScript_NopReturn
	call Sevii_EventScript_CountStones
	goto_if_ge VAR_0x8008, 2, Common_EventScript_NopReturn
	clearflag FLAG_TEMP_11
	return

Sevii_EventScript_CountStones::  @ VAR_0x8008: 1 for Team Aqua, 2 for Team Magma, 3 for both
	setvar VAR_0x8008, 0
	call Sevii_EventScript_CountAqua
	call Sevii_EventScript_CountMagma
	return

Sevii_EventScript_CountAqua::
	goto_if_not_defeated TRAINER_SEVII_SHELLY, Common_EventScript_NopReturn
	goto_if_unset FLAG_HIDE_RUBY_PATH_LEFTOVERS, Common_EventScript_NopReturn
	addvar VAR_0x8008, 1
	return

Sevii_EventScript_CountMagma::
	goto_if_not_defeated TRAINER_SEVII_TABITHA, Common_EventScript_NopReturn
	goto_if_unset FLAG_HIDE_DOTTED_HOLE_CHOICE_BAND, Common_EventScript_NopReturn
	addvar VAR_0x8008, 2
	return
