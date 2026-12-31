@ CeruleanCity, ported from FireRed (porting/)
CeruleanCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeruleanCity_OnFrame
	.byte 0

CeruleanCity_OnTransition:
	setflag FLAG_VISITED_CERULEAN_CITY
	setflag FLAG_TEMP_11
	setflag FLAG_TEMP_12
	call_if_ge VAR_CERULEAN_CAVE_STATE, 1, CeruleanCity_EventScript_CaveOpen
	call_if_eq VAR_CERULEAN_CAVE_STATE, 1, CeruleanCity_EventScript_Dark
	call_if_eq VAR_CERULEAN_CAVE_STATE, 2, CeruleanCity_EventScript_Dark
	call_if_eq VAR_CERULEAN_CAVE_STATE, 3, CeruleanCity_EventScript_GiovanniWaits
	end

CeruleanCity_OnFrame:
	map_script_2 VAR_TEMP_4, 1, CeruleanCity_EventScript_DarkMusic
	map_script_2 VAR_TEMP_4, 2, CeruleanCity_EventScript_GiovanniStopsPlayer
	.2byte 0

@ While something in the cave is having a nightmare: nobody in the streets but Pokemon, and Misty on the bridge
CeruleanCity_EventScript_Dark::
	clearflag FLAG_TEMP_11
	setflag FLAG_TEMP_10
	setflag FLAG_TEMP_15
	setweather WEATHER_SHADE
	setvar VAR_TEMP_4, 1
	return

CeruleanCity_EventScript_DarkMusic::
	setvar VAR_TEMP_4, 3
	playbgm MUS_RG_POKE_TOWER, FALSE
	end

CeruleanCity_EventScript_CaveOpen::
	setflag FLAG_TEMP_14
	setobjectxyperm LOCALID_CERULEAN_CAVE_GUARD, 0, 13
	return

@ Giovanni speaks to the player by the cave's mouth
CeruleanCity_EventScript_GiovanniWaits::
	clearflag FLAG_TEMP_12
	setflag FLAG_TEMP_15
	getplayerxy VAR_TEMP_5, VAR_TEMP_6
	goto_if_ne VAR_TEMP_5, 1, Common_EventScript_NopReturn
	goto_if_ne VAR_TEMP_6, 12, Common_EventScript_NopReturn
	setvar VAR_TEMP_4, 2
	return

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
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 4, CeruleanCity_EventScript_CaveGuardLater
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
	.string "…Oh, you're helping PROF. OAK with it? I\n"
	.string "wonder how many of you he has running\l"
	.string "around out there!$"

CeruleanCity_Text_PeopleHereWereRobbed:
	.string "The people here were robbed by TEAM\n"
	.string "ROCKET.\p"
	.string "The police still haven't closed the\n"
	.string "case, and the people here still haven't\l"
	.string "closed up the hole in their wall!$"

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
	.string "I want a bright red BICYCLE!\p"
	.string "I'll keep it at home, so it won't get\n"
	.string "dirty.$"

CeruleanCity_Text_ThisIsCeruleanCave:
	.string "This is CERULEAN CAVE. Horribly strong\n"
	.string "POKéMON live inside there!\p"
	.string "Only one TRAINER has ever gone in and\n"
	.string "walked back out again. When I asked him\l"
	.string "what he'd seen in there, he just looked\l"
	.string "at me for a while.\p"
	.string "And then he turned around and went\n"
	.string "right back in!$"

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
	msgbox CeruleanCity_Text_SwimmerStopsPlayer, MSGBOX_NPC
	end

CeruleanCity_Movement_StepRight:
	walk_right
	step_end

CeruleanCity_Movement_StepLeft:
	walk_left
	step_end

CeruleanCity_Text_SwimmerStopsPlayer:
	.string "Whoa, turn around! That way leads to\n"
	.string "CERULEAN CAVE, and it's much too\l"
	.string "dangerous!\p"
	.string "I swim here all day long to keep people\n"
	.string "away from it. …Well, and to show off to\l"
	.string "MISTY.$"

CeruleanCity_EventScript_SwimmerStopsPlayer::
	lockall
	msgbox CeruleanCity_Text_SwimmerStopsPlayer, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_StepRight
	waitmovement 0
	releaseall
	end

CeruleanCity_Text_Route9NotYet:
	.string "ROUTE 9 leads to ROCK TUNNEL, and it's\n"
	.string "pitch-black inside. People kept on\l"
	.string "getting lost, so now we have to check\l"
	.string "everyone who goes through.\p"
	.string "You'll need the BOULDER, CASCADE and\n"
	.string "THUNDER BADGES, and a POKéMON that can\l"
	.string "light up the cave.\p"
	.string "I didn't come up with the rules. I'm\n"
	.string "only the one who has to stand here!$"

CeruleanCity_Text_Route9Open:
	.string "The BOULDER, CASCADE and THUNDER\n"
	.string "BADGES… You've got all three of them!\p"
	.string "You're the first person who's ever had\n"
	.string "everything on the list! LAVENDER TOWN\l"
	.string "is on the other side of ROCK TUNNEL, so\l"
	.string "watch your step in the dark!$"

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

CeruleanCity_Text_Misty:
	.string "MISTY: Don't send out any of your\n"
	.string "POKéMON right now! They won't listen\l"
	.string "to you.\p"
	.string "Something in CERULEAN CAVE is having a\n"
	.string "terrible nightmare, and every POKéMON\l"
	.string "in town can feel it!$"

CeruleanCity_Text_MistyGo:
	.string "MISTY: I sent everybody indoors. Even\n"
	.string "that boy who's always swimming near\l"
	.string "the cave went home without arguing!\p"
	.string "I'm staying right here, because people\n"
	.string "will feel better if they can see me from\l"
	.string "their windows.\p"
	.string "…You're going in there, aren't you?\n"
	.string "RED had that exact same look on his\l"
	.string "face, and he came back out again.\p"
	.string "So you'd better come back out, too!\n"
	.string "That's an order!$"

CeruleanCity_Text_MistyAgain:
	.string "MISTY: The river's on the other side of\n"
	.string "the bridge. Just follow it around to the\l"
	.string "west!\p"
	.string "I'm going to stay right here until you\n"
	.string "get back.$"

CeruleanCity_EventScript_MistyOnBridge::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox CeruleanCity_Text_Misty, MSGBOX_DEFAULT
	msgbox CeruleanCity_Text_MistyGo, MSGBOX_DEFAULT
	setvar VAR_CERULEAN_CAVE_STATE, 2
	releaseall
	end

CeruleanCity_EventScript_Misty::
	lock
	faceplayer
	msgbox CeruleanCity_Text_MistyAgain, MSGBOX_DEFAULT
	release
	end

CeruleanCity_Text_Psyduck:
	.string "PSYDUCK is holding its head with both\n"
	.string "hands.\p"
	.string "Somebody is calling to it from a window,\n"
	.string "but it doesn't seem to hear.$"

CeruleanCity_EventScript_Psyduck::
	lock
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_WEAK
	msgbox CeruleanCity_Text_Psyduck, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_Text_Slowpoke:
	.string "SLOWPOKE is staring at the cave.\p"
	.string "It looks like it may have been staring\n"
	.string "at it for days!$"

CeruleanCity_EventScript_Slowpoke::
	lock
	waitse
	playmoncry SPECIES_SLOWPOKE, CRY_MODE_WEAK
	msgbox CeruleanCity_Text_Slowpoke, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_Text_Nidorino:
	.string "NIDORINO is standing in the road with\n"
	.string "its horn lowered, but there's nothing\l"
	.string "in front of it.$"

CeruleanCity_EventScript_Nidorino::
	lock
	waitse
	playmoncry SPECIES_NIDORINO, CRY_MODE_WEAK
	msgbox CeruleanCity_Text_Nidorino, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_Text_Clefairy:
	.string "CLEFAIRY has sat down with its back to\n"
	.string "the city, and its hands over its ears.$"

CeruleanCity_EventScript_Clefairy::
	lock
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_WEAK
	msgbox CeruleanCity_Text_Clefairy, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_Text_Pikachu:
	.string "Little sparks keep running along\n"
	.string "PIKACHU's cheeks.\p"
	.string "They're flashing on and off, as if\n"
	.string "they're keeping time with something in\l"
	.string "the cave.$"

CeruleanCity_EventScript_Pikachu::
	lock
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_WEAK
	msgbox CeruleanCity_Text_Pikachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_Text_GiovanniGrave:
	.string "GIOVANNI: There is a grave in LAVENDER\n"
	.string "TOWN that I have never visited. I\l"
	.string "always told myself that I had no right\l"
	.string "to go there.\p"
	.string "I am afraid that was only a convenient\n"
	.string "excuse.$"

CeruleanCity_Text_AdminWhere:
	.string "ADMIN: BOSS… Where am I supposed to go\n"
	.string "now?\p"
	.string "GIOVANNI: Go to CELADON. There's an\n"
	.string "old man there who used to work for me,\l"
	.string "and he always makes too many noodles.\p"
	.string "I hear that he still puts out an extra\n"
	.string "bowl every day.$"

CeruleanCity_Text_GiovanniDoor:
	.string "GIOVANNI: …Give your father a message\n"
	.string "from me. Tell him that the door of my GYM\l"
	.string "is open now, and that he does not have\l"
	.string "to wait outside any more.$"

CeruleanCity_EventScript_GiovanniStopsPlayer::
	lockall
	setvar VAR_TEMP_4, 3
	applymovement LOCALID_CERULEAN_GIOVANNI, CeruleanCity_Movement_GiovanniBeside
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto CeruleanCity_EventScript_GiovanniGoodbye
	end

CeruleanCity_Movement_GiovanniBeside:
	walk_left
	step_end

CeruleanCity_EventScript_Giovanni::
	lockall
	faceplayer
	goto CeruleanCity_EventScript_GiovanniGoodbye
	end

CeruleanCity_EventScript_GiovanniGoodbye::
	delay 30
	msgbox CeruleanCity_Text_GiovanniGrave, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CERULEAN_GIOVANNI, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox CeruleanCity_Text_AdminWhere, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_CERULEAN_GIOVANNI, Common_Movement_FacePlayer
	waitmovement 0
	msgbox CeruleanCity_Text_GiovanniDoor, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_CERULEAN_GIOVANNI
	removeobject LOCALID_CERULEAN_ADMIN
	setvar VAR_CERULEAN_CAVE_STATE, 4
	delay 40
	fadescreen FADE_FROM_BLACK
	releaseall
	end

CeruleanCity_Text_CaveGuardLater:
	.string "It's gone really quiet in the cave, and\n"
	.string "it doesn't feel scary at all any more!\p"
	.string "I always used to tell people that only\n"
	.string "one TRAINER had ever walked back out\l"
	.string "of there, so now I have to change my\l"
	.string "whole speech!\p"
	.string "I never found out what he saw in there,\n"
	.string "and I don't think that I'm going to\l"
	.string "ask you, either.$"

CeruleanCity_EventScript_CaveGuardLater::
	msgbox CeruleanCity_Text_CaveGuardLater, MSGBOX_NPC
	end
