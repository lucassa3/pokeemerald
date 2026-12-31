@ OneIsland_KindleRoad_EmberSpa, ported from FireRed (porting/)
OneIsland_KindleRoad_EmberSpa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_KindleRoad_EmberSpa_OnTransition
	.byte 0

OneIsland_KindleRoad_EmberSpa_OnTransition::
	setvar VAR_EMBER_SPA, 0
	end

OneIsland_KindleRoad_EmberSpa_EventScript_OldMan::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan1::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan2::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_OldWoman::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BlackBelt::
	lock
	faceplayer
	msgbox OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion, MSGBOX_DEFAULT
	release
	end

OneIsland_KindleRoad_EmberSpa_EventScript_SpaHeal::
	lockall
	fadescreen FADE_TO_WHITE
	special HealPlayerParty
	fadescreen FADE_FROM_WHITE
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed, MSGBOX_DEFAULT
	setvar VAR_EMBER_SPA, 1
	releaseall
	end

OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore:
	.string "Hm!\n"
	.string "Haaaaaaaaaaah!\p"
	.string "Aaaah! This is heavenly!\n"
	.string "The water warms me to my core!\p"
	.string "You should jump in, too.\p"
	.string "Go to the middle, relax, and get\n"
	.string "good and warm!$"

OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder:
	.string "My favorite part of bathing comes\n"
	.string "up right after this.\p"
	.string "I enjoy a bowl of chowder to\n"
	.string "warm me from the inside, too!$"

OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed:
	.string "The water is perfectly warm.\n"
	.string "It feels exquisite…\p"
	.string "{PLAYER} and the POKéMON were\n"
	.string "fully refreshed!$"

OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic:
	.string "Soaking in a hot spring pool is\n"
	.string "therapeutic, people say.$"

OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs:
	.string "Have a look at my face.\n"
	.string "See how smooth my skin is?\p"
	.string "The hot spring's water keeps my\n"
	.string "skin younger than my age.$"

OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion:
	.string "After an honest day of training,\n"
	.string "nothing beats a relaxing soak in\l"
	.string "the hot spring pool.\p"
	.string "BRUNO, who's a senior ahead of me,\n"
	.string "visits the SPA on occasion.\p"
	.string "He comes to rehab injuries, both\n"
	.string "his own and his POKéMON's.$"

OneIsland_KindleRoad_EmberSpa_Text_RockSmashManGift:
	.string "I made this SPA myself! I carved the\n"
	.string "whole pool out of a single boulder!\p"
	.string "I gave my best tool away to a boy who'd\n"
	.string "come up here to battle, but he sat down\l"
	.string "in the water and forgot all about it!\p"
	.string "You can have what I found underneath\n"
	.string "that boulder.$"

OneIsland_KindleRoad_EmberSpa_Text_RockSmashManAfter:
	.string "That's what I found when I was making\n"
	.string "this SPA. Go on, sit down right in the\l"
	.string "middle, where it's warmest!$"

OneIsland_KindleRoad_EmberSpa_EventScript_RockSmashMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MYSTIC_WATER_AT_EMBER_SPA, OneIsland_KindleRoad_EmberSpa_EventScript_RockSmashManAfter
	msgbox OneIsland_KindleRoad_EmberSpa_Text_RockSmashManGift, MSGBOX_DEFAULT
	giveitem ITEM_MYSTIC_WATER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_MYSTIC_WATER_AT_EMBER_SPA
	goto OneIsland_KindleRoad_EmberSpa_EventScript_RockSmashManAfter
	end

OneIsland_KindleRoad_EmberSpa_EventScript_RockSmashManAfter::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_RockSmashManAfter, MSGBOX_DEFAULT
	release
	end
