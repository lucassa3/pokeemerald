@ PewterCity_Gym, ported from FireRed (porting/)
PewterCity_Gym_MapScripts::
	.byte 0

PewterCity_Gym_EventScript_Liam::
	trainerbattle_single TRAINER_CAMPER_LIAM, PewterCity_Gym_Text_LiamIntro, PewterCity_Gym_Text_LiamDefeat
	msgbox PewterCity_Gym_Text_LiamPostBattle, MSGBOX_AUTOCLOSE
	end

PewterCity_Gym_Text_LiamIntro:
	.string "Stop right there, kid! You're ten\n"
	.string "thousand light-years from facing\l"
	.string "BROCK!\p"
	.string "That's a distance. I looked it up!$"

PewterCity_Gym_Text_LiamDefeat:
	.string "Darn! Only nine thousand…$"

PewterCity_Gym_Text_LiamPostBattle:
	.string "A whole year, and I'm still the one\n"
	.string "everybody beats before BROCK.\p"
	.string "He says a wall needs a doorstep.$"

PewterCity_Gym_EventScript_Brock::
	trainerbattle_single TRAINER_LEADER_BROCK, PewterCity_Gym_Text_BrockIntro, PewterCity_Gym_Text_BrockDefeat, PewterCity_Gym_EventScript_BrockDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_TM39_FROM_BROCK, PewterCity_Gym_EventScript_GiveTM39
	msgbox PewterCity_Gym_Text_BrockPostBattle, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_EventScript_BrockDefeated::
	message PewterCity_Gym_Text_ReceivedBoulderBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_KANTO_BADGE01_GET
	settrainerflag TRAINER_CAMPER_LIAM
	msgbox PewterCity_Gym_Text_FirstWall, MSGBOX_DEFAULT
	goto PewterCity_Gym_EventScript_GiveTM39
	end

PewterCity_Gym_EventScript_GiveTM39::
	msgbox PewterCity_Gym_Text_TakeThisWithYou, MSGBOX_DEFAULT
	giveitem ITEM_TM39
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM39_FROM_BROCK
	msgbox PewterCity_Gym_Text_ExplainTM39, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_Text_BrockIntro:
	.string "So, you're here. I'm BROCK, PEWTER's\n"
	.string "GYM LEADER.\p"
	.string "You're the CHAMPION of HOENN. And\n"
	.string "you've come to the very first GYM in\l"
	.string "KANTO.\p"
	.string "You could have walked around me. A lot\n"
	.string "of strong people do.\p"
	.string "My rock-hard willpower is evident even\n"
	.string "in my POKéMON.\p"
	.string "I won't budge for a CHAMPION. Show me\n"
	.string "your best!$"

PewterCity_Gym_Text_BrockDefeat:
	.string "The wall came down… Well done!$"

PewterCity_Gym_Text_ReceivedBoulderBadge:
	.string "{PLAYER} received the BOULDERBADGE\n"
	.string "from BROCK!$"

PewterCity_Gym_Text_FirstWall:
	.string "BROCK: Every TRAINER around here loses\n"
	.string "to me first.\p"
	.string "They cry. They go home. Then they come\n"
	.string "back.\p"
	.string "Somebody has to be the first wall. A wall\n"
	.string "that wanders off is no use.\p"
	.string "…And then there's you. You took on a\n"
	.string "whole region, saved it…\p"
	.string "…and THEN you lined up behind the BUG\n"
	.string "CATCHERS.\p"
	.string "…Heh.$"

PewterCity_Gym_Text_TakeThisWithYou:
	.string "BROCK: Heheh… Sorry. I don't usually…\n"
	.string "Fuhaha!\p"
	.string "Fuhahahaha! Here! T-take this TM!\n"
	.string "Quick! Before I… FUHAHAHAHA!$"

PewterCity_Gym_Text_ExplainTM39:
	.string "BROCK: It's… hee hee… TM39. ROCK TOMB.\p"
	.string "It h-hurls boulders and lowers the\n"
	.string "foe's SPEED…\p"
	.string "Behind the BUG CATCHERS! FUHAHAHAHA!$"

PewterCity_Gym_Text_BrockPostBattle:
	.string "BROCK: …Whew. All right. I'm fine now.\p"
	.string "As I was saying. A GYM LEADER must have\n"
	.string "rock-hard…\p"
	.string "Rock-hard… Pff…\p"
	.string "FUHAHAHAHA! Go! Go on! I'll be all right!$"

PewterCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE01_GET, PewterCity_Gym_EventScript_GymGuyPostVictory
	msgbox PewterCity_Gym_Text_GymGuyAdvice, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_EventScript_GymGuyPostVictory::
	msgbox PewterCity_Gym_Text_GymGuyPostVictory, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_Text_GymGuyAdvice:
	.string "Hiya! Do you want to dream big?\p"
	.string "I say that to everybody. To you, I\n"
	.string "should say: do you want to dream small,\l"
	.string "for old times' sake?\p"
	.string "BROCK uses ROCK-type POKéMON. They're\n"
	.string "tough, but they can't stand WATER or\l"
	.string "GRASS.\p"
	.string "A FIRE-type starter had an awful time\n"
	.string "in here last year. The rest is history!$"

PewterCity_Gym_Text_GymGuyPostVictory:
	.string "You beat BROCK! Just as I thought!\p"
	.string "Can you hear that? He's LAUGHING!\p"
	.string "He does it about once every five years.\n"
	.string "I'm going to sit down and enjoy it.$"

PewterCity_Gym_Text_GymStatue:
	.string "PEWTER POKéMON GYM\n"
	.string "LEADER: BROCK\p"
	.string "WINNING TRAINERS:\n"
	.string "BLUE, RED$"

PewterCity_Gym_Text_GymStatuePlayerWon:
	.string "PEWTER POKéMON GYM\n"
	.string "LEADER: BROCK\p"
	.string "WINNING TRAINERS:\n"
	.string "BLUE, RED, {PLAYER}$"

PewterCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE01_GET, PewterCity_Gym_EventScript_GymStatuePostVictory
	msgbox PewterCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

PewterCity_Gym_EventScript_GymStatuePostVictory::
	msgbox PewterCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end
