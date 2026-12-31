@ SaffronCity, ported from FireRed (porting/), one year later
SaffronCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_OnTransition
	.byte 0

SaffronCity_OnTransition::
	setflag FLAG_VISITED_SAFFRON_CITY
	end

SaffronCity_Text_DoorGuard:
	.string "Good morning, and welcome to SILPH CO.!\n"
	.string "We're TEAM ROCKET, and we've taken\l"
	.string "over the building. Please mind the step!\p"
	.string "…There used to be forty of us guarding\n"
	.string "this place, but now I have to do both\l"
	.string "sides of the door by myself!$"

SaffronCity_EventScript_DoorGuard::
	msgbox SaffronCity_Text_DoorGuard, MSGBOX_NPC
	end

SaffronCity_Text_GymClosed:
	.string "Yo! CHAMP in the making! …Oh, sorry, you\n"
	.string "already are one! It's just a habit.\p"
	.string "The GYM's going to stay closed until\n"
	.string "somebody sorts out SILPH CO. SABRINA\l"
	.string "says that you're going to go there\l"
	.string "first.\p"
	.string "She told me that on Monday, when you\n"
	.string "weren't even in town yet!$"

SaffronCity_EventScript_GymClosed::
	msgbox SaffronCity_Text_GymClosed, MSGBOX_NPC
	end

SaffronCity_Text_Youngster:
	.string "TEAM ROCKET is back! They're inside\n"
	.string "SILPH CO.!\p"
	.string "But when my grandma walked past, one of\n"
	.string "them helped her up the steps, so she\l"
	.string "gave him a mint!$"

SaffronCity_Text_YoungsterLater:
	.string "They left through the front door. One\n"
	.string "of them stayed behind to hold it, and\l"
	.string "then there was nobody to hold it for\l"
	.string "him.\p"
	.string "So I did.$"

SaffronCity_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SaffronCity_EventScript_YoungsterLater
	msgbox SaffronCity_Text_Youngster, MSGBOX_DEFAULT
	release
	end

SaffronCity_EventScript_YoungsterLater::
	msgbox SaffronCity_Text_YoungsterLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_Text_WorkerM:
	.string "I work at SILPH, up on the third floor.\n"
	.string "TEAM ROCKET told us to act natural, so I\l"
	.string "came out here for lunch.\p"
	.string "But I've never gone out for lunch in my\n"
	.string "life, so I don't know where to go!$"

SaffronCity_Text_WorkerMLater:
	.string "I went back up to my office on the third\n"
	.string "floor. TEAM ROCKET hadn't touched\l"
	.string "anything on my desk, and somebody had\l"
	.string "even been watering my plant!$"

SaffronCity_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SaffronCity_EventScript_WorkerMLater
	msgbox SaffronCity_Text_WorkerM, MSGBOX_DEFAULT
	release
	end

SaffronCity_EventScript_WorkerMLater::
	msgbox SaffronCity_Text_WorkerMLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_Text_Man:
	.string "TEAM ROCKET used to stand on every\n"
	.string "corner in town! You couldn't even go\l"
	.string "out to buy bread without running into\l"
	.string "one of them.\p"
	.string "Now there's just one of them at SILPH\n"
	.string "CO.'s door. I asked him where all of the\l"
	.string "others were, and he told me that he'd\l"
	.string "been hoping I knew!$"

SaffronCity_Text_ManLater:
	.string "There aren't any ROCKETS standing on\n"
	.string "the street corners any more, and\l"
	.string "that's a good thing.\p"
	.string "But I'd gotten so used to them that I\n"
	.string "still look for them whenever I walk by!$"

SaffronCity_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SaffronCity_EventScript_ManLater
	msgbox SaffronCity_Text_Man, MSGBOX_DEFAULT
	release
	end

SaffronCity_EventScript_ManLater::
	msgbox SaffronCity_Text_ManLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_Text_Boy:
	.string "I flew here on my PIDGEOT! We come from\n"
	.string "PALLET TOWN.\p"
	.string "It's such a small town that everybody\n"
	.string "notices when somebody goes away!$"

SaffronCity_EventScript_Boy::
	msgbox SaffronCity_Text_Boy, MSGBOX_NPC
	end

SaffronCity_Text_Pidgeot:
	.string "PIDGEOT: Bi bibii!$"

SaffronCity_EventScript_Pidgeot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	msgbox SaffronCity_Text_Pidgeot, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SaffronCity_Text_Lass:
	.string "If you want to know what somebody in\n"
	.string "town is like, just ask the COPYCAT! She\l"
	.string "can mimic everybody!\p"
	.string "She did me last week, and I had no idea\n"
	.string "that I sigh so much!$"

SaffronCity_EventScript_Lass::
	msgbox SaffronCity_Text_Lass, MSGBOX_NPC
	end

SaffronCity_Text_CrushGirl:
	.string "The FIGHTING DOJO used to be\n"
	.string "SAFFRON's GYM, until SABRINA's people\l"
	.string "beat them.\p"
	.string "They still train next door every day,\n"
	.string "and they shout so loudly that you can\l"
	.string "hear them right through the wall! I\l"
	.string "think that SABRINA secretly likes it!$"

SaffronCity_EventScript_CrushGirl::
	msgbox SaffronCity_Text_CrushGirl, MSGBOX_NPC
	end

SaffronCity_Text_CitySign:
	.string "SAFFRON CITY\n"
	.string "Shining, golden land of commerce.$"

SaffronCity_EventScript_CitySign::
	msgbox SaffronCity_Text_CitySign, MSGBOX_SIGN
	end

SaffronCity_Text_DojoSign:
	.string "FIGHTING DOJO$"

SaffronCity_EventScript_DojoSign::
	msgbox SaffronCity_Text_DojoSign, MSGBOX_SIGN
	end

SaffronCity_Text_GymSign:
	.string "SAFFRON CITY POKéMON GYM\n"
	.string "LEADER: SABRINA\l"
	.string "The master of PSYCHIC POKéMON!$"

SaffronCity_EventScript_GymSign::
	msgbox SaffronCity_Text_GymSign, MSGBOX_SIGN
	end

SaffronCity_Text_SilphProductSign:
	.string "SILPH CO.'s latest product!\n"
	.string "Release to be determined…\p"
	.string "It looks like somebody has just given\n"
	.string "the sign a fresh coat of paint.$"

SaffronCity_EventScript_SilphProductSign::
	msgbox SaffronCity_Text_SilphProductSign, MSGBOX_SIGN
	end

SaffronCity_Text_SilphCoSign:
	.string "SILPH CO.\n"
	.string "OFFICE BUILDING$"

SaffronCity_EventScript_SilphCoSign::
	msgbox SaffronCity_Text_SilphCoSign, MSGBOX_SIGN
	end

SaffronCity_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "If a POKéMON is already holding an item,\n"
	.string "you have to take it away first before\l"
	.string "you can give it a new one!$"

SaffronCity_EventScript_TrainerTips1::
	msgbox SaffronCity_Text_TrainerTips1, MSGBOX_SIGN
	end

SaffronCity_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "The SILPH CO. elevator stops on every\n"
	.string "floor! If it doesn't come, please check\l"
	.string "if somebody is holding the doors open.$"

SaffronCity_EventScript_TrainerTips2::
	msgbox SaffronCity_Text_TrainerTips2, MSGBOX_SIGN
	end

SaffronCity_Text_MrPsychicsHouseSign:
	.string "MR. PSYCHIC'S HOUSE$"

SaffronCity_EventScript_MrPsychicsHouseSign::
	msgbox SaffronCity_Text_MrPsychicsHouseSign, MSGBOX_SIGN
	end

SaffronCity_Text_TrainerFanClubSign:
	.string "POKéMON TRAINER FAN CLUB\n"
	.string "All fans welcome.$"

SaffronCity_EventScript_TrainerFanClubSign::
	msgbox SaffronCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end
