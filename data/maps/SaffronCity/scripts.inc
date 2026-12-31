@ SaffronCity, ported from FireRed (porting/), one year later
SaffronCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_OnTransition
	.byte 0

SaffronCity_OnTransition::
	setflag FLAG_VISITED_SAFFRON_CITY
	end

SaffronCity_Text_DoorGuard:
	.string "Good morning! Welcome to SILPH CO.\p"
	.string "We're TEAM ROCKET. We've taken over\n"
	.string "the building. Mind the step, please.\p"
	.string "…\p"
	.string "There used to be forty of us at this\n"
	.string "door. I do both sides now.$"

SaffronCity_EventScript_DoorGuard::
	msgbox SaffronCity_Text_DoorGuard, MSGBOX_NPC
	end

SaffronCity_Text_GymClosed:
	.string "Yo! CHAMP in the making! …No. You're\n"
	.string "already one. Sorry. Habit.\p"
	.string "The GYM's closed until SILPH CO. is\n"
	.string "sorted out. SABRINA says you'll go\l"
	.string "there first.\p"
	.string "She said it on Monday. You weren't even\n"
	.string "in town on Monday.$"

SaffronCity_EventScript_GymClosed::
	msgbox SaffronCity_Text_GymClosed, MSGBOX_NPC
	end

SaffronCity_Text_Youngster:
	.string "TEAM ROCKET is back! They're inside\n"
	.string "SILPH CO.!\p"
	.string "One of them helped my grandma up the\n"
	.string "steps. She gave him a mint.$"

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
	.string "I work at SILPH, on the third floor.\n"
	.string "They told us to act natural.\p"
	.string "So I came out for lunch. I've never\n"
	.string "once come out for lunch.$"

SaffronCity_Text_WorkerMLater:
	.string "I went back up to the third floor.\n"
	.string "Nobody had touched my desk.\p"
	.string "Somebody had watered the plant.$"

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
	.string "They used to stand on every corner. You\n"
	.string "couldn't buy bread.\p"
	.string "Now there's one, at the door. I asked\n"
	.string "him where the others were.\p"
	.string "He said that he was hoping I knew.$"

SaffronCity_Text_ManLater:
	.string "Every corner's empty again. That's\n"
	.string "good. It is.\p"
	.string "You just look at a corner for a second\n"
	.string "longer, once somebody's stood there.$"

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
	.string "It's a small town. When somebody\n"
	.string "leaves, you can tell which light is out.$"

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
	.string "If you want to know who's in town, ask\n"
	.string "the COPYCAT. She's done everybody.\p"
	.string "She did me last week. I didn't know I\n"
	.string "sighed that much.$"

SaffronCity_EventScript_Lass::
	msgbox SaffronCity_Text_Lass, MSGBOX_NPC
	end

SaffronCity_Text_CrushGirl:
	.string "The FIGHTING DOJO used to be the GYM.\n"
	.string "SABRINA's people beat them, once.\p"
	.string "They still practice next door every day.\n"
	.string "You can hear them through the wall. She\l"
	.string "likes it, I think. It's the only thing\l"
	.string "she doesn't hear coming.$"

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
	.string "SILPH CO.'s latest product! Release to\n"
	.string "be determined…\p"
	.string "“To be determined” has had a fresh\n"
	.string "coat of paint.$"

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
	.string "When a POKéMON is holding something, it\n"
	.string "can't be given anything else to hold.\p"
	.string "Take the old thing first. Say thank you.$"

SaffronCity_EventScript_TrainerTips1::
	msgbox SaffronCity_Text_TrainerTips1, MSGBOX_SIGN
	end

SaffronCity_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "The SILPH CO. elevator stops on every\n"
	.string "floor.\p"
	.string "If it doesn't come, somebody is holding\n"
	.string "it for somebody.$"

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
