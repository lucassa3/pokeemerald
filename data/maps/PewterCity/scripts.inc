@ PewterCity, ported from FireRed (porting/)
PewterCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PewterCity_OnTransition
	.byte 0

PewterCity_OnTransition::
	setflag FLAG_VISITED_PEWTER_CITY
	end

PewterCity_EventScript_Lass::
	msgbox PewterCity_Text_ClefairyCameFromMoon, MSGBOX_NPC
	end

PewterCity_EventScript_FatMan::
	lock
	faceplayer
	msgbox PewterCity_Text_BrockOnlySeriousTrainerHere, MSGBOX_DEFAULT
	release
	end

PewterCity_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox PewterCity_Text_DoYouKnowWhatImDoing, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PewterCity_EventScript_KnowWhatTheyreDoing
	msgbox PewterCity_Text_SprayingRepelToKeepWildMonsOut, MSGBOX_DEFAULT
	release
	end

PewterCity_EventScript_KnowWhatTheyreDoing::
	msgbox PewterCity_Text_ThatsRightItsHardWork, MSGBOX_DEFAULT
	release
	end

PewterCity_EventScript_TrainerTips::
	msgbox PewterCity_Text_TrainerTipsEarningEXP, MSGBOX_SIGN
	end

PewterCity_EventScript_PoliceNotice::
	msgbox PewterCity_Text_CallPoliceIfInfoOnThieves, MSGBOX_SIGN
	end

PewterCity_EventScript_MuseumSign::
	msgbox PewterCity_Text_MuseumOfScience, MSGBOX_SIGN
	end

PewterCity_EventScript_GymSign::
	lockall
	msgbox PewterCity_Text_GymSign, MSGBOX_DEFAULT
	releaseall
	end

PewterCity_EventScript_CitySign::
	msgbox PewterCity_Text_CitySign, MSGBOX_SIGN
	end

PewterCity_Text_ClefairyCameFromMoon:
	.string "CLEFAIRY came from the moon.\n"
	.string "That's what the rumor is.\p"
	.string "They appeared after MOON STONES\n"
	.string "fell on MT. MOON.$"

PewterCity_Text_BrockOnlySeriousTrainerHere:
	.string "Most of us TRAINERS here are just\n"
	.string "hobbyists, so we lose to BROCK and go\l"
	.string "home.\p"
	.string "But we always go back again, because he\n"
	.string "remembers every one of our names!$"

PewterCity_Text_DoYouKnowWhatImDoing:
	.string "Psssst!\n"
	.string "Do you know what I'm doing?$"

PewterCity_Text_ThatsRightItsHardWork:
	.string "That's right! It's hard work!$"

PewterCity_Text_SprayingRepelToKeepWildMonsOut:
	.string "I'm spraying REPEL to keep wild\n"
	.string "POKéMON out of my garden!\p"
	.string "It works so well, even the flowers left.$"

PewterCity_Text_TrainerTipsEarningEXP:
	.string "TRAINER TIPS\p"
	.string "All POKéMON that appear in battle,\n"
	.string "however briefly, earn EXP Points.$"

PewterCity_Text_CallPoliceIfInfoOnThieves:
	.string "NOTICE!\p"
	.string "Thieves have been stealing POKéMON\n"
	.string "fossils from MT. MOON.\p"
	.string "Please call the PEWTER POLICE if you\n"
	.string "have any information.\p"
	.string "Somebody has added, “There's only one\n"
	.string "thief left now, and he looks lonely.”$"

PewterCity_Text_MuseumOfScience:
	.string "PEWTER MUSEUM OF SCIENCE$"

PewterCity_Text_GymSign:
	.string "PEWTER CITY POKéMON GYM\n"
	.string "LEADER: BROCK\l"
	.string "The Rock-Solid POKéMON TRAINER!$"

PewterCity_Text_CitySign:
	.string "PEWTER CITY\n"
	.string "A Stone Gray City$"

PewterCity_Text_GymGuide:
	.string "Hey, you're a TRAINER! BROCK's looking\n"
	.string "for new challengers, so follow me!\p"
	.string "…Oh, you already know the way?\p"
	.string "I used to walk everybody over to the\n"
	.string "GYM, all the way across town. They hated\l"
	.string "it, but I really enjoyed the company!$"

PewterCity_EventScript_GymGuide::
	msgbox PewterCity_Text_GymGuide, MSGBOX_NPC
	end

PewterCity_Text_MuseumGuide:
	.string "Did you check out the MUSEUM? You have\n"
	.string "to!\p"
	.string "There's a man upstairs who's been\n"
	.string "staring at the same stone since\l"
	.string "Tuesday! At first, I thought that he\l"
	.string "was part of the exhibit!$"

PewterCity_EventScript_MuseumGuide::
	msgbox PewterCity_Text_MuseumGuide, MSGBOX_NPC
	end
