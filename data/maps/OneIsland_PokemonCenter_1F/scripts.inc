@ OneIsland_PokemonCenter_1F, ported from FireRed (porting/), one year later
OneIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	map_script MAP_SCRIPT_ON_LOAD, OneIsland_PokemonCenter_1F_OnLoad
	.byte 0

OneIsland_PokemonCenter_1F_OnLoad::
	setmetatile 16, 4, METATILE_FrlgPokemonCenter_NetworkMachine_Sapphire, 1
	setmetatile 13, 4, METATILE_FrlgPokemonCenter_NetworkMachine_Ruby, 1
	setmetatile 14, 4, METATILE_FrlgPokemonCenter_NetworkMachine_ScreenLeft_On, 1
	setmetatile 15, 4, METATILE_FrlgPokemonCenter_NetworkMachine_ScreenRight_On, 1
	end

OneIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_ONE_ISLAND
	setflag FLAG_TEMP_11
	setflag FLAG_TEMP_12
	call OneIsland_PokemonCenter_1F_EventScript_PlaceTeams
	end

OneIsland_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_ONE_ISLAND_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

OneIsland_PokemonCenter_1F_EventScript_Celio::
	lock
	faceplayer
	call_if_eq VAR_WISH_STATE, 1, OneIsland_PokemonCenter_1F_EventScript_CelioWish
	goto_if_set FLAG_SEVII_TEAMS_DISBANDED, OneIsland_PokemonCenter_1F_EventScript_CelioAfterTeams
	switch VAR_SEVII_STORY
	case 0, OneIsland_PokemonCenter_1F_EventScript_CelioNoise
	case 1, OneIsland_PokemonCenter_1F_EventScript_CelioWaiting
	case 2, OneIsland_PokemonCenter_1F_EventScript_CelioPasswords
	call Sevii_EventScript_CountStones
	switch VAR_0x8008
	case 1, OneIsland_PokemonCenter_1F_EventScript_CelioAquaBack
	case 2, OneIsland_PokemonCenter_1F_EventScript_CelioMagmaBack
	case 3, OneIsland_PokemonCenter_1F_EventScript_Clash
	call_if_eq VAR_SEVII_STORY, 3, OneIsland_PokemonCenter_1F_EventScript_CelioStones
	call_if_ge VAR_SEVII_STORY, 4, OneIsland_PokemonCenter_1F_EventScript_CelioStonesOpen
	msgbox OneIsland_PokemonCenter_1F_Text_CelioStonesWhere, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_Text_CelioNoise:
	.string "CELIO: Oh, hello! I thought that you\n"
	.string "were bringing me my soup.\p"
	.string "Hold on, are you {PLAYER}? BILL told me\n"
	.string "all about you! Whenever you open one of\l"
	.string "your BOXES here in KANTO, you're using\l"
	.string "this machine of mine to do it!\p"
	.string "I'm sorry, I get a little too excited\n"
	.string "when I haven't slept.\p"
	.string "I was just about to connect us to\n"
	.string "JOHTO, too, and everything was ready\l"
	.string "days ago. But listen to this…$"

OneIsland_PokemonCenter_1F_Text_Noise:
	.string "…krrsh… …krrsh… …vmmm…$"

OneIsland_PokemonCenter_1F_Text_CelioNoiseTwo:
	.string "There's nothing wrong with my cables.\n"
	.string "Somebody is sending out that noise, and\l"
	.string "it's coming from somewhere nearby!\p"
	.string "It's bothering the POKéMON, too. The\n"
	.string "WINGULL keep flying around in circles,\l"
	.string "and nothing will sleep near the shore.\p"
	.string "I can't leave the machine, but there's\n"
	.string "somebody on FOUR ISLAND who might know\l"
	.string "where it's coming from.\p"
	.string "Her name is LORELEI, and she spends her\n"
	.string "days in ICEFALL CAVE. Would you please\l"
	.string "go and talk to her for me?$"

OneIsland_PokemonCenter_1F_EventScript_CelioNoise::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioNoise, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CELIO, Common_Movement_FaceUp
	waitmovement 0
	playse SE_PC_ON
	delay 40
	playse SE_THUNDERSTORM_STOP
	msgbox OneIsland_PokemonCenter_1F_Text_Noise, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioNoiseTwo, MSGBOX_DEFAULT
	setvar VAR_SEVII_STORY, 1
	release
	end

OneIsland_PokemonCenter_1F_Text_CelioWaiting:
	.string "CELIO: Please go and talk to LORELEI.\n"
	.string "You'll find her in ICEFALL CAVE, on\l"
	.string "FOUR ISLAND.\p"
	.string "It's freezing in there, so you should\n"
	.string "wear something warm! …Do people from\l"
	.string "HOENN even own warm clothes?$"

OneIsland_PokemonCenter_1F_EventScript_CelioWaiting::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioWaiting, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_Text_CelioPasswords:
	.string "CELIO: It's coming from TEAM ROCKET's\n"
	.string "old WAREHOUSE? But that place is\l"
	.string "supposed to be empty!\p"
	.string "Then somebody must have moved back in.\n"
	.string "It's in the MEADOW on FIVE ISLAND.\p"
	.string "Please be careful, {PLAYER}, and if you\n"
	.string "find a switch, turn that awful noise\l"
	.string "off!$"

OneIsland_PokemonCenter_1F_EventScript_CelioPasswords::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioPasswords, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_Text_CelioQuiet:
	.string "CELIO: Phew! The RUBY and the SAPPHIRE\n"
	.string "are both still where they belong. Thank\l"
	.string "you, {PLAYER}!\p"
	.string "Do you know what's carved on the wall\n"
	.string "in the DOTTED HOLE, where the SAPPHIRE\l"
	.string "came from? It says that two friends\l"
	.string "sharing their power will open a window\l"
	.string "to a new world.\p"
	.string "I always thought that it was only about\n"
	.string "the stones, but after seeing those two\l"
	.string "men, I'm not so sure!\p"
	.string "Well, there's nothing to stop us now!\n"
	.string "Let's call JOHTO together!$"

OneIsland_PokemonCenter_1F_Text_LineOpens:
	.string "The machine started to hum…\p"
	.string "…Click! Somebody picked up the phone!$"

OneIsland_PokemonCenter_1F_Text_ElmVoice:
	.string "Hello? Hello! Is this the noodle shop?\p"
	.string "It isn't? You're calling me from KANTO,\n"
	.string "and HOENN is on the line, too?\p"
	.string "My name is ELM, and this is my LAB in NEW\n"
	.string "BARK TOWN, in JOHTO! This is amazing! I\l"
	.string "was only trying to order some noodles!$"

OneIsland_PokemonCenter_1F_Text_CelioHeard:
	.string "CELIO: We did it! HOENN, KANTO and JOHTO\n"
	.string "are all connected now!\p"
	.string "A boy once carried those two gems all\n"
	.string "the way here in his pocket, and today\l"
	.string "you kept them safe. Thanks to you both,\l"
	.string "people in three regions can talk to\l"
	.string "each other!$"

OneIsland_PokemonCenter_1F_Text_SomethingCrossed:
	.string "The screen started to flicker!\n"
	.string "Something is coming over the line!$"

OneIsland_PokemonCenter_1F_Text_CelioThree:
	.string "CELIO: That wasn't ELM! Those were\n"
	.string "footprints, {PLAYER}!\p"
	.string "Three POKéMON ran all the way here from\n"
	.string "JOHTO, right across the sea, as if\l"
	.string "they'd been waiting for the line to\l"
	.string "open!\p"
	.string "One of them felt like a volcano, one\n"
	.string "felt like the north wind, and one felt\l"
	.string "like a thunderstorm!\p"
	.string "My machine can still sense where they\n"
	.string "are. If you read the screen, it'll tell\l"
	.string "you where they were last seen.$"

OneIsland_PokemonCenter_1F_EventScript_CelioLineOpens::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioQuiet, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CELIO, Common_Movement_FaceUp
	waitmovement 0
	playse SE_PC_ON
	delay 40
	playse SE_RG_DEOXYS_MOVE
	msgbox OneIsland_PokemonCenter_1F_Text_LineOpens, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ElmVoice, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioHeard, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_SomethingCrossed, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_WHITE
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
	waitmoncry
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	waitmoncry
	playmoncry SPECIES_RAIKOU, CRY_MODE_NORMAL
	waitmoncry
	fadescreen FADE_FROM_WHITE
	msgbox OneIsland_PokemonCenter_1F_Text_CelioThree, MSGBOX_DEFAULT
	setvar VAR_ENTEI_STOP, 1
	setvar VAR_SUICUNE_STOP, 1
	setvar VAR_RAIKOU_STOP, 1
	setvar VAR_SEVII_STORY, 4
	release
	end

OneIsland_PokemonCenter_1F_Text_CelioBeasts:
	.string "CELIO: ELM calls us every evening now.\n"
	.string "He did get his noodles in the end, but he\l"
	.string "had to order them from HOENN!\p"
	.string "If you're looking for those three\n"
	.string "POKéMON from JOHTO, you can check my\l"
	.string "machine to see where they are.\p"
	.string "They'll run away from you at first, but\n"
	.string "they never seem to run more than twice.\l"
	.string "The third time you find one, I think\l"
	.string "that it'll stay and face you!$"

OneIsland_PokemonCenter_1F_Text_NetworkMachine:
	.string "Network Machine\n"
	.string "Link Level 2: KANTO and HOENN.\p"
	.string "JOHTO: …noise…$"

OneIsland_PokemonCenter_1F_Text_NetworkMachineThree:
	.string "Network Machine\n"
	.string "Link Level 3: KANTO, HOENN and JOHTO.$"

OneIsland_PokemonCenter_1F_Text_NoTraces:
	.string "No other traces on the line.$"

OneIsland_PokemonCenter_1F_EventScript_NetworkMachine::
	lockall
	goto_if_ge VAR_SEVII_STORY, 4, OneIsland_PokemonCenter_1F_EventScript_NetworkMachineThree
	goto_if_eq VAR_SEVII_STORY, 3, OneIsland_PokemonCenter_1F_EventScript_NetworkMachineReady
	msgbox OneIsland_PokemonCenter_1F_Text_NetworkMachine, MSGBOX_DEFAULT
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_NetworkMachineThree::
	msgbox OneIsland_PokemonCenter_1F_Text_NetworkMachineThree, MSGBOX_DEFAULT
	call Sevii_EventScript_TraceEntei
	call Sevii_EventScript_TraceSuicune
	call Sevii_EventScript_TraceRaikou
	msgbox OneIsland_PokemonCenter_1F_Text_NoTraces, MSGBOX_DEFAULT
	releaseall
	end

OneIsland_PokemonCenter_1F_Text_LittleBoy:
	.string "Where are you from? HOENN? I've never\n"
	.string "heard of it!\p"
	.string "A TRAINER from PALLET TOWN came here\n"
	.string "once, too, and I'd never heard of that\l"
	.string "place, either!$"

OneIsland_PokemonCenter_1F_EventScript_LittleBoy::
	msgbox OneIsland_PokemonCenter_1F_Text_LittleBoy, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_Text_Hiker:
	.string "There's an enormous volcano on this\n"
	.string "island, but it's been asleep for ages.\p"
	.string "There must be something awake up on\n"
	.string "the summit, though, because I can see a\l"
	.string "light there from my window at night!$"

OneIsland_PokemonCenter_1F_EventScript_Hiker::
	lock
	faceplayer
	goto_if_lt VAR_SEVII_STORY, 3, OneIsland_PokemonCenter_1F_EventScript_HikerVolcano
	setvar VAR_0x8008, 0
	call Sevii_EventScript_CountAqua
	goto_if_eq VAR_0x8008, 1, OneIsland_PokemonCenter_1F_EventScript_HikerVolcano
	msgbox OneIsland_PokemonCenter_1F_Text_HikerAqua, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_Text_CrushGirl:
	.string "My boyfriend lives far away, so we trade\n"
	.string "POKéMON with each other over CELIO's\l"
	.string "machine.\p"
	.string "He just sent me a MAGIKARP, so I think\n"
	.string "that he must really love me!$"

OneIsland_PokemonCenter_1F_EventScript_CrushGirl::
	msgbox OneIsland_PokemonCenter_1F_Text_CrushGirl, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_Text_CelioWish:
	.string "CELIO: A wish? Is it for the old lady on\n"
	.string "SEVEN ISLAND?\p"
	.string "Then I'd like to visit one of the places\n"
	.string "that I've connected! I talk to people\l"
	.string "in other regions all day long, but I've\l"
	.string "never even been on the ferry!$"

OneIsland_PokemonCenter_1F_EventScript_CelioWish::
	goto_if_set FLAG_WISH_ONE_ISLAND, Common_EventScript_NopReturn
	msgbox OneIsland_PokemonCenter_1F_Text_CelioWish, MSGBOX_DEFAULT
	setflag FLAG_WISH_ONE_ISLAND
	goto Sevii_EventScript_WroteDownWish

OneIsland_PokemonCenter_1F_EventScript_PlaceTeams::
	goto_if_set FLAG_SEVII_TEAMS_DISBANDED, Common_EventScript_NopReturn
	goto_if_lt VAR_SEVII_STORY, 3, Common_EventScript_NopReturn
	call Sevii_EventScript_CountStones
	goto_if_ne VAR_0x8008, 3, Common_EventScript_NopReturn
	clearflag FLAG_TEMP_11
	return

OneIsland_PokemonCenter_1F_Text_Shelly:
	.string "SHELLY: There it is, the red stone! Now,\n"
	.string "how do you get this glass open?$"

OneIsland_PokemonCenter_1F_EventScript_Shelly::
	msgbox OneIsland_PokemonCenter_1F_Text_Shelly, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_Text_AquaGrunt:
	.string "We were here first! TEAM MAGMA can wait\n"
	.string "in line behind us!$"

OneIsland_PokemonCenter_1F_EventScript_AquaGrunt::
	msgbox OneIsland_PokemonCenter_1F_Text_AquaGrunt, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_Text_Tabitha:
	.string "TABITHA: Hehehe! The blue stone is\n"
	.string "right in there! I just have to work out\l"
	.string "which of these cables to pull!$"

OneIsland_PokemonCenter_1F_EventScript_Tabitha::
	msgbox OneIsland_PokemonCenter_1F_Text_Tabitha, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_Text_MagmaGrunt:
	.string "TEAM AQUA only got here before us\n"
	.string "because they pushed in front of us on\l"
	.string "the ferry!$"

OneIsland_PokemonCenter_1F_EventScript_MagmaGrunt::
	msgbox OneIsland_PokemonCenter_1F_Text_MagmaGrunt, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_EventScript_CelioStones::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioStones, MSGBOX_DEFAULT
	return

OneIsland_PokemonCenter_1F_EventScript_CelioStonesOpen::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioStonesOpen, MSGBOX_DEFAULT
	return

OneIsland_PokemonCenter_1F_EventScript_CelioAquaBack::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioAquaBack, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioMagmaBack::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioMagmaBack, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioAfterTeams::
	goto_if_eq VAR_SEVII_STORY, 3, OneIsland_PokemonCenter_1F_EventScript_CelioLineOpens
	call_if_unset FLAG_RECEIVED_GOLDEN_POOCHYENA, OneIsland_PokemonCenter_1F_EventScript_CelioHarbor
	msgbox OneIsland_PokemonCenter_1F_Text_CelioBeasts, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioHarbor::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioHarbor, MSGBOX_DEFAULT
	return

OneIsland_PokemonCenter_1F_EventScript_CelioSafe::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioSafe, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_CelioHarbor, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_EventScript_Clash::
	copyvar VAR_0x8009, VAR_FACING
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
	msgbox OneIsland_PokemonCenter_1F_Text_ClashCelio, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CENTER_SHELLY, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_CENTER_TABITHA, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ClashTabitha, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashShelly, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashCelioTwo, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CENTER_AQUA_GRUNT, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ClashGrunt, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 0
	playse SE_EXIT
	clearflag FLAG_TEMP_12
	addobject LOCALID_CENTER_ARCHIE
	applymovement LOCALID_CENTER_ARCHIE, OneIsland_PokemonCenter_1F_Movement_ArchieEnters
	delay 40
	addobject LOCALID_CENTER_MAXIE
	applymovement LOCALID_CENTER_MAXIE, OneIsland_PokemonCenter_1F_Movement_MaxieEnters
	waitmovement LOCALID_CENTER_ARCHIE
	waitmovement LOCALID_CENTER_MAXIE
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	msgbox OneIsland_PokemonCenter_1F_Text_ClashArchie, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_CENTER_SHELLY, Common_Movement_ExclamationMark
	applymovement LOCALID_CENTER_AQUA_GRUNT, Common_Movement_ExclamationMark
	applymovement LOCALID_CENTER_TABITHA, Common_Movement_ExclamationMark
	applymovement LOCALID_CENTER_MAGMA_GRUNT, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CENTER_SHELLY, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_CENTER_AQUA_GRUNT, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_CENTER_TABITHA, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_CENTER_MAGMA_GRUNT, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ClashBack, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashNo, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashAsk, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashAshamed, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	applymovement LOCALID_CENTER_MAXIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_CENTER_MAXIE, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_CENTER_MAXIE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ClashMaxieEnds, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashArchieEnds, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashHome, MSGBOX_DEFAULT
	msgbox OneIsland_PokemonCenter_1F_Text_ClashHarbor, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_CENTER_SHELLY
	removeobject LOCALID_CENTER_AQUA_GRUNT
	removeobject LOCALID_CENTER_TABITHA
	removeobject LOCALID_CENTER_MAGMA_GRUNT
	removeobject LOCALID_CENTER_ARCHIE
	removeobject LOCALID_CENTER_MAXIE
	setflag FLAG_SEVII_TEAMS_DISBANDED
	playse SE_EXIT
	delay 60
	fadescreen FADE_FROM_BLACK
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	call_if_eq VAR_0x8009, DIR_NORTH, OneIsland_PokemonCenter_1F_EventScript_TurnUp
	call_if_eq VAR_0x8009, DIR_EAST, OneIsland_PokemonCenter_1F_EventScript_TurnRight
	call_if_eq VAR_0x8009, DIR_WEST, OneIsland_PokemonCenter_1F_EventScript_TurnLeft
	goto_if_ge VAR_SEVII_STORY, 4, OneIsland_PokemonCenter_1F_EventScript_CelioSafe
	goto OneIsland_PokemonCenter_1F_EventScript_CelioLineOpens
	end

OneIsland_PokemonCenter_1F_EventScript_TurnUp::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_TurnRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_TurnLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_Movement_ArchieEnters:
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

OneIsland_PokemonCenter_1F_Movement_MaxieEnters:
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

OneIsland_PokemonCenter_1F_Text_CelioStones:
	.string "CELIO: {PLAYER}, you did it! The noise\n"
	.string "stopped, and I could finally hear the\l"
	.string "sea again!\p"
	.string "I'd love to call JOHTO right away, but\n"
	.string "something else has come up while you\l"
	.string "were gone.$"

OneIsland_PokemonCenter_1F_Text_CelioStonesOpen:
	.string "CELIO: ELM calls us from JOHTO every\n"
	.string "evening now, and we have a wonderful\l"
	.string "time talking!\p"
	.string "But something has been worrying me\n"
	.string "lately, {PLAYER}.$"

OneIsland_PokemonCenter_1F_Text_CelioStonesWhere:
	.string "Some people in blue bandannas and some\n"
	.string "others in red hoods got off the ferry,\l"
	.string "and all of them were asking about a red\l"
	.string "stone and a blue stone!\p"
	.string "They must mean the RUBY and the\n"
	.string "SAPPHIRE, and both of those are right\l"
	.string "here inside my machine! It can't reach\l"
	.string "anyone without them!\p"
	.string "I'm afraid to leave it alone until I\n"
	.string "know what those people want.\p"
	.string "The ones in blue went up to MT. EMBER,\n"
	.string "and the ones in red took the ferry to\l"
	.string "SIX ISLAND, to dig in RUIN VALLEY. Would\l"
	.string "you find out what they're up to?$"

OneIsland_PokemonCenter_1F_Text_CelioAquaBack:
	.string "CELIO: The people in the blue bandannas\n"
	.string "have come back down from MT. EMBER, and\l"
	.string "now they keep walking past my window!\p"
	.string "They wouldn't really try to take the\n"
	.string "RUBY, would they?\p"
	.string "The ones in the red hoods are still over\n"
	.string "on SIX ISLAND. Please hurry and see\l"
	.string "what they're digging for in RUIN\l"
	.string "VALLEY!$"

OneIsland_PokemonCenter_1F_Text_CelioMagmaBack:
	.string "CELIO: The people in the red hoods have\n"
	.string "come back from SIX ISLAND, and now\l"
	.string "they keep walking past my window!\p"
	.string "They wouldn't really try to take the\n"
	.string "SAPPHIRE, would they?\p"
	.string "The ones in the blue bandannas are still\n"
	.string "up at MT. EMBER. Please hurry and see\l"
	.string "what they're digging for in there!$"

OneIsland_PokemonCenter_1F_Text_ClashCelio:
	.string "CELIO: {PLAYER}, please help me! They\n"
	.string "both want to pull the gems out of my\l"
	.string "machine!$"

OneIsland_PokemonCenter_1F_Text_ClashTabitha:
	.string "TABITHA: Hehehe! Stand aside, TEAM\n"
	.string "AQUA! We're taking the blue stone back\l"
	.string "to MAXIE, and then he'll lead TEAM\l"
	.string "MAGMA again!$"

OneIsland_PokemonCenter_1F_Text_ClashShelly:
	.string "SHELLY: Not before we've taken the red\n"
	.string "one back to ARCHIE! We got here first!$"

OneIsland_PokemonCenter_1F_Text_ClashCelioTwo:
	.string "CELIO: You can't take either of them!\n"
	.string "If you pull out even one, nobody on\l"
	.string "these islands will be able to reach\l"
	.string "HOENN or KANTO any more!$"

OneIsland_PokemonCenter_1F_Text_ClashGrunt:
	.string "Wait, does that mean I couldn't call my\n"
	.string "mom in HOENN? Nobody told me that was\l"
	.string "part of the plan!$"

OneIsland_PokemonCenter_1F_Text_ClashArchie:
	.string "ARCHIE: That's enough, all of you!$"

OneIsland_PokemonCenter_1F_Text_ClashBack:
	.string "ARCHIE: When we heard in LILYCOVE that\n"
	.string "you'd all sailed off to KANTO, we came\l"
	.string "right after you, and we even had to\l"
	.string "share a ferry to get here!\p"
	.string "TABITHA: Sir! You came back! Just look,\n"
	.string "the stone is right inside that machine!\l"
	.string "We can start all over again!$"

OneIsland_PokemonCenter_1F_Text_ClashNo:
	.string "MAXIE: No, TABITHA. {PLAYER} saw what\n"
	.string "happened in SOOTOPOLIS, but you\l"
	.string "didn't.\p"
	.string "GROUDON wouldn't listen to me at all,\n"
	.string "and no stone is going to change that.\l"
	.string "That is why I returned the ORB.$"

OneIsland_PokemonCenter_1F_Text_ClashAsk:
	.string "SHELLY: Then why didn't you tell us,\n"
	.string "ARCHIE? We thought that you'd come\l"
	.string "back if we found you something better!$"

OneIsland_PokemonCenter_1F_Text_ClashAshamed:
	.string "ARCHIE: Because I was ashamed, that's\n"
	.string "why! I'd dragged you all into it, and I\l"
	.string "couldn't look any of you in the face!$"

OneIsland_PokemonCenter_1F_Text_ClashMaxieEnds:
	.string "MAXIE: We returned the ORBS, but we\n"
	.string "forgot about the people who had\l"
	.string "followed us. That was wrong of me.\p"
	.string "TEAM MAGMA is disbanded, and I'll see\n"
	.string "to it that every one of you gets home.$"

OneIsland_PokemonCenter_1F_Text_ClashArchieEnds:
	.string "ARCHIE: The same goes for TEAM AQUA!\n"
	.string "And if anyone's looking for honest\l"
	.string "work, come and talk to me on the ferry!$"

OneIsland_PokemonCenter_1F_Text_ClashHome:
	.string "SHELLY: So you didn't need a stone to\n"
	.string "come back to us after all… Come on,\l"
	.string "everybody! Let's all go home together!\p"
	.string "TABITHA: Yes, sir! …And we're sorry\n"
	.string "about your machine.$"

OneIsland_PokemonCenter_1F_Text_ClashHarbor:
	.string "ARCHIE: {PLAYER}, come and see us at the\n"
	.string "harbor before we leave! There's\l"
	.string "something that we'd like to ask you!$"

OneIsland_PokemonCenter_1F_Text_CelioSafe:
	.string "CELIO: Phew! The RUBY and the SAPPHIRE\n"
	.string "are both still where they belong. Thank\l"
	.string "you, {PLAYER}!\p"
	.string "Do you know what's carved on the wall\n"
	.string "in the DOTTED HOLE, where the SAPPHIRE\l"
	.string "came from? It says that two friends\l"
	.string "sharing their power will open a window\l"
	.string "to a new world.\p"
	.string "I always thought that it was only about\n"
	.string "the stones, but after seeing those two\l"
	.string "men, I'm not so sure!$"

OneIsland_PokemonCenter_1F_Text_CelioHarbor:
	.string "CELIO: ARCHIE and MAXIE are waiting for\n"
	.string "you at the harbor, {PLAYER}. Please go\l"
	.string "and see them before their ferry leaves!$"

OneIsland_PokemonCenter_1F_Text_HikerAqua:
	.string "I met some people in blue bandannas on\n"
	.string "their way up to MT. EMBER. They were all\l"
	.string "carrying shovels, and they never\l"
	.string "stopped complaining about the heat!\p"
	.string "They went into a cave on the east side\n"
	.string "of the mountain. I wonder what they\l"
	.string "expect to find in there!$"

OneIsland_PokemonCenter_1F_EventScript_HikerVolcano::
	msgbox OneIsland_PokemonCenter_1F_Text_Hiker, MSGBOX_DEFAULT
	release
	end

OneIsland_PokemonCenter_1F_Text_NetworkMachineReady:
	.string "Network Machine\n"
	.string "Link Level 2: KANTO and HOENN.\p"
	.string "JOHTO: ready to connect$"

OneIsland_PokemonCenter_1F_EventScript_NetworkMachineReady::
	msgbox OneIsland_PokemonCenter_1F_Text_NetworkMachineReady, MSGBOX_DEFAULT
	releaseall
	end
