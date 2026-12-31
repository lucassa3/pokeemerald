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
	.string "And light-years measure distance, not\n"
	.string "time! I looked it up!$"

PewterCity_Gym_Text_LiamDefeat:
	.string "Darn! Only nine thousand…$"

PewterCity_Gym_Text_LiamPostBattle:
	.string "Everybody has to beat me before they\n"
	.string "can battle BROCK! He told me that every\l"
	.string "good wall needs a doorstep, and I think\l"
	.string "that he meant it as a compliment!$"

PewterCity_Gym_EventScript_Brock::
	trainerbattle_single TRAINER_LEADER_BROCK, PewterCity_Gym_Text_BrockIntro, PewterCity_Gym_Text_BrockDefeat, PewterCity_Gym_EventScript_BrockDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_GIFT_FROM_BROCK, PewterCity_Gym_EventScript_GiveGift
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
	goto PewterCity_Gym_EventScript_GiveGift
	end

PewterCity_Gym_EventScript_GiveGift::
	msgbox PewterCity_Gym_Text_TakeThisWithYou, MSGBOX_DEFAULT
	giveitem ITEM_METAL_COAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GIFT_FROM_BROCK
	msgbox PewterCity_Gym_Text_ExplainGift, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_Text_BrockIntro:
	.string "So, you're here. I'm BROCK, PEWTER's\n"
	.string "GYM LEADER.\p"
	.string "You're already the CHAMPION of HOENN,\n"
	.string "but you still came to challenge the very\l"
	.string "first GYM in KANTO. I respect that!\p"
	.string "My rock-hard willpower is evident even\n"
	.string "in my POKéMON. My POKéMON are all rock\l"
	.string "hard, and have true-grit determination.\p"
	.string "I won't go easy on a CHAMPION, so show\n"
	.string "me your best!$"

PewterCity_Gym_Text_BrockDefeat:
	.string "The wall came down… Well done!$"

PewterCity_Gym_Text_ReceivedBoulderBadge:
	.string "{PLAYER} received the BOULDERBADGE\n"
	.string "from BROCK!$"

PewterCity_Gym_Text_FirstWall:
	.string "BROCK: Most TRAINERS around here lose\n"
	.string "their very first GYM battle to me.\p"
	.string "They go home crying, but then they\n"
	.string "train hard and come back again, so I\l"
	.string "always have to be here for them.\p"
	.string "And then there's you! You already\n"
	.string "saved a whole region, and you still lined\l"
	.string "up behind all of the BUG CATCHERS to\l"
	.string "battle me!\p"
	.string "…Heh. Heheh…$"

PewterCity_Gym_Text_TakeThisWithYou:
	.string "BROCK: Heheh… I'm sorry, I don't\n"
	.string "usually… Fuhaha! Fuhahahaha!\p"
	.string "Here, t-take this! Quick, before I\n"
	.string "start… FUHAHAHAHA!$"

PewterCity_Gym_Text_ExplainGift:
	.string "BROCK: It's… hee hee… a METAL COAT!\p"
	.string "It m-makes STEEL-type moves stronger,\n"
	.string "but my ONIX would never put it on,\l"
	.string "because it's so t-ticklish!\l"
	.string "FUHAHAHAHA!$"

PewterCity_Gym_Text_BrockPostBattle:
	.string "BROCK: …Whew. All right, I'm fine now.\p"
	.string "As I was saying, a GYM LEADER must\n"
	.string "always have rock-hard… Rock-hard…\l"
	.string "Pff…\p"
	.string "FUHAHAHAHA! Just go on without me! I'll\n"
	.string "be all right in a minute!$"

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
	.string "…Oh, you're already the CHAMPION of\n"
	.string "HOENN? Then you must be here to have\l"
	.string "some fun!\p"
	.string "BROCK uses ROCK-type POKéMON. They're\n"
	.string "really tough, but they can't stand\l"
	.string "WATER or GRASS moves!\p"
	.string "FIRE-type POKéMON have an awful time\n"
	.string "in here, so think twice before you use\l"
	.string "them!$"

PewterCity_Gym_Text_GymGuyPostVictory:
	.string "You beat BROCK! Just as I thought!\p"
	.string "But can you hear that? He's LAUGHING!\n"
	.string "That only happens about once every\l"
	.string "five years, so I'm going to sit down and\l"
	.string "enjoy it!$"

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
