@ CeruleanCity, ported from FireRed (porting/)
CeruleanCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_OnTransition
	.byte 0

CeruleanCity_OnTransition:
	setflag FLAG_VISITED_CERULEAN_CITY
	end

CeruleanCity_EventScript_BlockExits::
	setobjectxyperm LOCALID_CERULEAN_POLICEMAN, 30, 12
	setobjectxyperm LOCALID_CERULEAN_SLOWBRO, 26, 31
	setobjectxyperm LOCALID_CERULEAN_LASS, 27, 31
	return

CeruleanCity_EventScript_Policeman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_PeopleHereWereRobbed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CERULEAN_POLICEMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_LittleBoy::
	msgbox CeruleanCity_Text_YouCanCutDownSmallTrees, MSGBOX_NPC
	end

CeruleanCity_EventScript_BaldingMan::
	msgbox CeruleanCity_Text_PokemonEncyclopediaAmusing, MSGBOX_NPC
	end

CeruleanCity_EventScript_Youngster::
	msgbox CeruleanCity_Text_TrainerLifeIsToughIsntIt, MSGBOX_NPC
	end

CeruleanCity_EventScript_CeruleanCaveGuard::
	msgbox CeruleanCity_Text_ThisIsCeruleanCave, MSGBOX_NPC
	end

CeruleanCity_EventScript_Woman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_WantBrightRedBicycle, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CERULEAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_Lass::
	lock
	random 3
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroCommand1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroCommand2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroCommand3
	waitmessage
	delay 40
	playse SE_PIN
	applymovement LOCALID_CERULEAN_SLOWBRO, Common_Movement_QuestionMark
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroFailed1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroFailed2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroFailed3
	release
	end

CeruleanCity_EventScript_SlowbroCommand1::
	message CeruleanCity_Text_SlowbroUseSonicboom
	return

CeruleanCity_EventScript_SlowbroCommand2::
	message CeruleanCity_Text_SlowbroPunch
	return

CeruleanCity_EventScript_SlowbroCommand3::
	message CeruleanCity_Text_SlowbroWithdraw
	return

CeruleanCity_EventScript_SlowbroFailed1::
	msgbox CeruleanCity_Text_SlowbroPayAttention, MSGBOX_DEFAULT
	return

CeruleanCity_EventScript_SlowbroFailed2::
	msgbox CeruleanCity_Text_NoYouBlewItAgain, MSGBOX_DEFAULT
	return

CeruleanCity_EventScript_SlowbroFailed3::
	msgbox CeruleanCity_Text_HardToControlMonsObedience, MSGBOX_DEFAULT
	return

CeruleanCity_EventScript_Slowbro::
	lock
	random 4
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroText1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroText2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroText3
	call_if_eq VAR_0x8008, 3, CeruleanCity_EventScript_SlowbroText4
	release
	end

CeruleanCity_EventScript_SlowbroText1::
	msgbox CeruleanCity_Text_SlowbroTookSnooze, MSGBOX_DEFAULT
	return

CeruleanCity_EventScript_SlowbroText2::
	msgbox CeruleanCity_Text_SlowbroLoafingAround, MSGBOX_DEFAULT
	return

CeruleanCity_EventScript_SlowbroText3::
	msgbox CeruleanCity_Text_SlowbroTurnedAway, MSGBOX_DEFAULT
	return

CeruleanCity_EventScript_SlowbroText4::
	msgbox CeruleanCity_Text_SlowbroIgnoredOrders, MSGBOX_DEFAULT
	return

CeruleanCity_EventScript_CitySign::
	msgbox CeruleanCity_Text_CitySign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_TrainerTips::
	msgbox CeruleanCity_Text_TrainerTipsHeldItems, MSGBOX_SIGN
	end

CeruleanCity_EventScript_BikeShopSign::
	msgbox CeruleanCity_Text_BikeShopSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_GymSign::
	lockall
	msgbox CeruleanCity_Text_GymSign, MSGBOX_DEFAULT
	releaseall
	end

CeruleanCity_Text_TrainerLifeIsToughIsntIt:
	.string "You're a TRAINER, too?\p"
	.string "Collecting, battling…\n"
	.string "It's a tough life, isn't it?$"

CeruleanCity_Text_YouCanCutDownSmallTrees:
	.string "Did you know that you can CUT down\n"
	.string "small trees?\p"
	.string "Even that small tree in front of\n"
	.string "the shop can be CUT down.\p"
	.string "I think there's a way around it,\n"
	.string "though.$"

CeruleanCity_Text_PokemonEncyclopediaAmusing:
	.string "You're making an encyclopedia on\n"
	.string "POKéMON? That sounds amusing.\p"
	.string "…Hm? PROF. OAK sent you?\n"
	.string "How many of you does he have?$"

CeruleanCity_Text_PeopleHereWereRobbed:
	.string "The people here were robbed.\p"
	.string "A year ago.\p"
	.string "The case is still open.\n"
	.string "So is the hole in their wall.$"

CeruleanCity_Text_SlowbroUseSonicboom:
	.string "Okay! SLOWBRO!\n"
	.string "Use SONICBOOM!$"

CeruleanCity_Text_SlowbroPayAttention:
	.string "Come on, SLOWBRO, pay attention!$"

CeruleanCity_Text_SlowbroPunch:
	.string "SLOWBRO, punch!$"

CeruleanCity_Text_NoYouBlewItAgain:
	.string "No!\n"
	.string "You blew it again!$"

CeruleanCity_Text_SlowbroWithdraw:
	.string "SLOWBRO, WITHDRAW!$"

CeruleanCity_Text_HardToControlMonsObedience:
	.string "No! That's wrong!\n"
	.string "It's so hard to control POKéMON!\p"
	.string "Your POKéMON's obedience depends\n"
	.string "on your abilities as a TRAINER.$"

CeruleanCity_Text_SlowbroTookSnooze:
	.string "SLOWBRO took a snooze…$"

CeruleanCity_Text_SlowbroLoafingAround:
	.string "SLOWBRO is loafing around…$"

CeruleanCity_Text_SlowbroTurnedAway:
	.string "SLOWBRO turned away…$"

CeruleanCity_Text_SlowbroIgnoredOrders:
	.string "SLOWBRO ignored orders…$"

CeruleanCity_Text_WantBrightRedBicycle:
	.string "I'm saving up for a bright red bicycle.\p"
	.string "One whole year of saving!\p"
	.string "Only ¥996,500 to go.$"

CeruleanCity_Text_ThisIsCeruleanCave:
	.string "This is CERULEAN CAVE.\p"
	.string "Horribly strong POKéMON live inside\n"
	.string "there.\p"
	.string "Only one TRAINER has ever gone in and\n"
	.string "walked back out.\p"
	.string "I asked him what he saw.\p"
	.string "He just looked at me for a while.\p"
	.string "Then he went back in.$"

CeruleanCity_Text_CitySign:
	.string "CERULEAN CITY\n"
	.string "A Mysterious, Blue Aura Surrounds\l"
	.string "It$"

CeruleanCity_Text_TrainerTipsHeldItems:
	.string "TRAINER TIPS\p"
	.string "A POKéMON can be made to hold\n"
	.string "an item.\p"
	.string "Some items can even be used by\n"
	.string "the holding POKéMON in battle.$"

CeruleanCity_Text_BikeShopSign:
	.string "Grass and caves handled easily!\n"
	.string "BIKE SHOP$"

CeruleanCity_Text_GymSign:
	.string "CERULEAN CITY POKéMON GYM\n"
	.string "LEADER: MISTY\l"
	.string "The Tomboyish Mermaid!$"

CeruleanCity_EventScript_CaveSwimmer::
	msgbox CeruleanCity_Text_CaveWaterClosed, MSGBOX_NPC
	end

CeruleanCity_Movement_StepRight:
	walk_right
	step_end

CeruleanCity_Movement_StepLeft:
	walk_left
	step_end

CeruleanCity_Text_CaveWaterClosed:
	.string "Whoa, turn around!\n"
	.string "CERULEAN CAVE is that way.\p"
	.string "I only swim here to stop people.\p"
	.string "…Well, and to show off to MISTY.$"

CeruleanCity_EventScript_CaveWaterClosed::
	lockall
	msgbox CeruleanCity_Text_CaveWaterClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_StepRight
	waitmovement 0
	releaseall
	end

CeruleanCity_Text_Route9NotYet:
	.string "ROUTE 9 leads to ROCK TUNNEL. The\n"
	.string "lights are out in there.\p"
	.string "They've always been out. But now\n"
	.string "there's a form for it.\p"
	.string "“Three badges: BOULDER, CASCADE and\n"
	.string "THUNDER. And something to see by.”\p"
	.string "I don't write the form. I only hold it.$"

CeruleanCity_Text_Route9Open:
	.string "BOULDER, CASCADE, THUNDER… That's all\n"
	.string "three!\p"
	.string "Nobody has ever filled in the whole\n"
	.string "form. I'll have to find out where it\l"
	.string "goes.\p"
	.string "LAVENDER TOWN is on the other side.\n"
	.string "Mind the dark!$"

CeruleanCity_Text_Route9Later:
	.string "Is it dark in there? It says here that\n"
	.string "it's dark.$"

CeruleanCity_EventScript_Route9Guard::
	lock
	faceplayer
	goto_if_eq VAR_ROUTE_9_STATE, 1, CeruleanCity_EventScript_Route9GuardLater
	goto_if_unset FLAG_KANTO_BADGE01_GET, CeruleanCity_EventScript_Route9GuardNotYet
	goto_if_unset FLAG_KANTO_BADGE02_GET, CeruleanCity_EventScript_Route9GuardNotYet
	goto_if_unset FLAG_KANTO_BADGE03_GET, CeruleanCity_EventScript_Route9GuardNotYet
	msgbox CeruleanCity_Text_Route9Open, MSGBOX_DEFAULT
	setvar VAR_ROUTE_9_STATE, 1
	release
	end

CeruleanCity_EventScript_Route9GuardNotYet::
	msgbox CeruleanCity_Text_Route9NotYet, MSGBOX_DEFAULT
	release
	end

CeruleanCity_EventScript_Route9GuardLater::
	msgbox CeruleanCity_Text_Route9Later, MSGBOX_DEFAULT
	release
	end

CeruleanCity_EventScript_Route9Trigger::
	lockall
	goto_if_unset FLAG_KANTO_BADGE01_GET, CeruleanCity_EventScript_Route9TurnBack
	goto_if_unset FLAG_KANTO_BADGE02_GET, CeruleanCity_EventScript_Route9TurnBack
	goto_if_unset FLAG_KANTO_BADGE03_GET, CeruleanCity_EventScript_Route9TurnBack
	msgbox CeruleanCity_Text_Route9Open, MSGBOX_DEFAULT
	setvar VAR_ROUTE_9_STATE, 1
	releaseall
	end

CeruleanCity_EventScript_Route9TurnBack::
	msgbox CeruleanCity_Text_Route9NotYet, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_StepLeft
	waitmovement 0
	releaseall
	end
