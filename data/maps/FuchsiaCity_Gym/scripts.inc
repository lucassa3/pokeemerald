@ FuchsiaCity_Gym, ported from FireRed (porting/), one year later
FuchsiaCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_Gym_OnTransition
	.byte 0

FuchsiaCity_Gym_OnTransition::
	setflag FLAG_TEMP_11
	end

FuchsiaCity_Gym_Text_FakeKoga:
	.string "KOGA: Fwahahaha! So a CHAMPION dares\n"
	.string "to walk into my GYM!\p"
	.string "I am KOGA, the master of poison and the\n"
	.string "terror of the night! And I have a very\l"
	.string "talented daughter!\p"
	.string "…You're not fooled, are you? It's my\n"
	.string "voice, isn't it? It's always the voice\l"
	.string "that gives me away!$"

FuchsiaCity_Gym_Text_Janine:
	.string "JANINE: I'm JANINE, the very talented\n"
	.string "daughter! My disguise works on all of\l"
	.string "the JUGGLERS here. They even bow to me!\p"
	.string "My father taught me how to do it\n"
	.string "himself. Last Tuesday, we both came\l"
	.string "down to breakfast dressed up as my\l"
	.string "aunt!\p"
	.string "He's waiting for you right in the middle\n"
	.string "of the GYM, but watch out for the\l"
	.string "invisible walls. Even he bumps into them\l"
	.string "when he thinks that nobody's looking!\p"
	.string "I'm going out to see the POKéMON now.\n"
	.string "And please don't tell him that you saw\l"
	.string "through me so quickly!$"

FuchsiaCity_Gym_EventScript_DisguiseLeft::
	setvar VAR_TEMP_3, 1
	goto FuchsiaCity_Gym_EventScript_Disguise
	end

FuchsiaCity_Gym_EventScript_Disguise::
	lockall
	playbgm MUS_RG_ENCOUNTER_BOY, FALSE
	applymovement LOCALID_FUCHSIA_GYM_FAKE_KOGA, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox FuchsiaCity_Gym_Text_FakeKoga, MSGBOX_DEFAULT
	closemessage
	playse SE_M_SWAGGER
	applymovement LOCALID_FUCHSIA_GYM_FAKE_KOGA, FuchsiaCity_Gym_Movement_Spin
	waitmovement 0
	playse SE_BALL_OPEN
	addobject LOCALID_FUCHSIA_GYM_JANINE
	removeobject LOCALID_FUCHSIA_GYM_FAKE_KOGA
	applymovement LOCALID_FUCHSIA_GYM_JANINE, FuchsiaCity_Gym_Movement_Spin
	waitmovement 0
	msgbox FuchsiaCity_Gym_Text_Janine, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_TEMP_3, 1, FuchsiaCity_Gym_EventScript_JanineLeavesRight
	call_if_ne VAR_TEMP_3, 1, FuchsiaCity_Gym_EventScript_JanineLeavesLeft
	playse SE_EXIT
	removeobject LOCALID_FUCHSIA_GYM_JANINE
	setflag FLAG_MET_JANINE
	setvar VAR_FUCHSIA_GYM_STATE, 1
	fadedefaultbgm
	releaseall
	end

FuchsiaCity_Gym_Movement_Spin:
	walk_in_place_faster_left
	walk_in_place_faster_up
	walk_in_place_faster_right
	walk_in_place_faster_down
	walk_in_place_faster_left
	walk_in_place_faster_up
	walk_in_place_faster_right
	walk_in_place_faster_down
	step_end

FuchsiaCity_Gym_EventScript_JanineLeavesLeft::
	applymovement LOCALID_FUCHSIA_GYM_JANINE, FuchsiaCity_Gym_Movement_JanineLeavesLeft
	waitmovement 0
	return

FuchsiaCity_Gym_Movement_JanineLeavesLeft:
	walk_left
	walk_down
	walk_down
	walk_down
	step_end

FuchsiaCity_Gym_EventScript_JanineLeavesRight::
	applymovement LOCALID_FUCHSIA_GYM_JANINE, FuchsiaCity_Gym_Movement_JanineLeavesRight
	waitmovement 0
	return

FuchsiaCity_Gym_Movement_JanineLeavesRight:
	walk_right
	walk_down
	walk_down
	walk_down
	step_end

FuchsiaCity_Gym_Text_KaydenIntro:
	.string "POKéMON battles are about strategy,\n"
	.string "not strength! And my strategy was to\l"
	.string "get you to stand right there!$"

FuchsiaCity_Gym_Text_KaydenDefeat:
	.string "I was standing in the wrong one!$"

FuchsiaCity_Gym_Text_KaydenPostBattle:
	.string "You mixed brawn with brains, but I just\n"
	.string "mixed up my left and my right!$"

FuchsiaCity_Gym_EventScript_Kayden::
	trainerbattle_single TRAINER_JUGGLER_KAYDEN, FuchsiaCity_Gym_Text_KaydenIntro, FuchsiaCity_Gym_Text_KaydenDefeat
	msgbox FuchsiaCity_Gym_Text_KaydenPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_KirkIntro:
	.string "I used to be a magician, but I always\n"
	.string "dreamed of becoming a ninja!\p"
	.string "Now I really can disappear, but nobody\n"
	.string "ever claps for me when I do it!$"

FuchsiaCity_Gym_Text_KirkDefeat:
	.string "I'm still here!$"

FuchsiaCity_Gym_Text_KirkPostBattle:
	.string "If you battle well, MASTER KOGA will clap\n"
	.string "for you. He does it so softly that\l"
	.string "hardly anyone ever notices, though!$"

FuchsiaCity_Gym_EventScript_Kirk::
	trainerbattle_single TRAINER_JUGGLER_KIRK, FuchsiaCity_Gym_Text_KirkIntro, FuchsiaCity_Gym_Text_KirkDefeat
	msgbox FuchsiaCity_Gym_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_NateIntro:
	.string "Did you see KOGA at the door? I bowed\n"
	.string "to him twice when I came in!\p"
	.string "…Wait, was that JANINE again?$"

FuchsiaCity_Gym_Text_NateDefeat:
	.string "Fooled again!$"

FuchsiaCity_Gym_Text_NatePostBattle:
	.string "Poison and sleep both linger after a\n"
	.string "battle. And I'm never going to forget\l"
	.string "that I bowed to a thirteen-year-old!$"

FuchsiaCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_JUGGLER_NATE, FuchsiaCity_Gym_Text_NateIntro, FuchsiaCity_Gym_Text_NateDefeat
	msgbox FuchsiaCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_ShawnIntro:
	.string "MASTER KOGA comes from a long line of\n"
	.string "ninjas! My family makes noodles, but\l"
	.string "I'm working hard at it!$"

FuchsiaCity_Gym_Text_ShawnDefeat:
	.string "Overcooked!$"

FuchsiaCity_Gym_Text_ShawnPostBattle:
	.string "Four hundred years of ninjas, and he\n"
	.string "still telephones his mother on Sundays.\p"
	.string "Four hundred years of noodles, and so\n"
	.string "do I.$"

FuchsiaCity_Gym_EventScript_Shawn::
	trainerbattle_single TRAINER_JUGGLER_SHAWN, FuchsiaCity_Gym_Text_ShawnIntro, FuchsiaCity_Gym_Text_ShawnDefeat
	msgbox FuchsiaCity_Gym_Text_ShawnPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_PhilIntro:
	.string "Stop right there! …Oh, you really did\n"
	.string "stop!\p"
	.string "I guess that you just walked into the\n"
	.string "wall.$"

FuchsiaCity_Gym_Text_PhilDefeat:
	.string "Whoa! You found a gap!$"

FuchsiaCity_Gym_Text_PhilPostBattle:
	.string "If you look closely, the floor is a little\n"
	.string "cleaner wherever there's a gap\l"
	.string "between the walls, because that's\l"
	.string "where we can mop!$"

FuchsiaCity_Gym_EventScript_Phil::
	trainerbattle_single TRAINER_TAMER_PHIL, FuchsiaCity_Gym_Text_PhilIntro, FuchsiaCity_Gym_Text_PhilDefeat
	msgbox FuchsiaCity_Gym_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_EdgarIntro:
	.string "Ninjas work together with animals, so\n"
	.string "they needed somebody who's good with\l"
	.string "POKéMON. That's how I got into this\l"
	.string "GYM!$"

FuchsiaCity_Gym_Text_EdgarDefeat:
	.string "Awoo!$"

FuchsiaCity_Gym_Text_EdgarPostBattle:
	.string "It turned out that they really wanted\n"
	.string "my ARBOK, so it got the good job, and I\l"
	.string "just hold the door open!$"

FuchsiaCity_Gym_EventScript_Edgar::
	trainerbattle_single TRAINER_TAMER_EDGAR, FuchsiaCity_Gym_Text_EdgarIntro, FuchsiaCity_Gym_Text_EdgarDefeat
	msgbox FuchsiaCity_Gym_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_KogaIntro:
	.string "KOGA: Fwahahaha! …Is my daughter gone?\n"
	.string "She very nearly beat me this morning!\p"
	.string "There is one last technique that every\n"
	.string "parent must learn, and that is to lose\l"
	.string "to your child and be happy about it.\l"
	.string "Even I have not mastered it yet!\p"
	.string "…Ahem! You dare to challenge a ninja\n"
	.string "master? Then prepare for despair,\l"
	.string "because my poison will creep up on you\l"
	.string "before you even notice it!$"

FuchsiaCity_Gym_Text_KogaDefeat:
	.string "Humph! You have proven your worth!$"

FuchsiaCity_Gym_Text_KogaBadge:
	.string "{PLAYER} received the SOULBADGE from\n"
	.string "KOGA.$"

FuchsiaCity_Gym_Text_KogaAboutBadge:
	.string "The SOULBADGE is yours.\p"
	.string "I once heard about a GYM LEADER in\n"
	.string "PETALBURG CITY. His own child walked in\l"
	.string "and beat him, and he was smiling about\l"
	.string "it for a whole week! Nobody knows how\l"
	.string "he did it.\p"
	.string "…What? He's YOUR father?\p"
	.string "Then you were there, and you saw his\n"
	.string "face! Tell me, was he really happy that\l"
	.string "he'd lost?\p"
	.string "…He was? Then it can be learned after\n"
	.string "all! Fwahahaha!$"

FuchsiaCity_Gym_Text_KogaTakeGift:
	.string "Take this, too! But be sure to hold it by\n"
	.string "the blunt end!$"

FuchsiaCity_Gym_Text_KogaExplainGift:
	.string "That is a POISON BARB! It makes\n"
	.string "POISON-type moves stronger, and it has\l"
	.string "been in my family for four hundred\l"
	.string "years.\p"
	.string "When my own father gave it to me, he\n"
	.string "turned away and told me that he had\l"
	.string "smoke in his eyes. But I am a ninja, so I\l"
	.string "knew very well that there was no smoke!$"

FuchsiaCity_Gym_Text_KogaLater:
	.string "KOGA: I have already decided what I'll\n"
	.string "do when JANINE beats me. I'll just say\l"
	.string "“Humph!” and go outside, so that she\l"
	.string "won't see my face.\p"
	.string "Does your father in PETALBURG write to\n"
	.string "you? If he doesn't, you should write to\l"
	.string "him first. Fathers are terrible at that\l"
	.string "sort of thing!$"

FuchsiaCity_Gym_EventScript_Koga::
	trainerbattle_single TRAINER_LEADER_KOGA, FuchsiaCity_Gym_Text_KogaIntro, FuchsiaCity_Gym_Text_KogaDefeat, FuchsiaCity_Gym_EventScript_KogaDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_GIFT_FROM_KOGA, FuchsiaCity_Gym_EventScript_GiveGift
	msgbox FuchsiaCity_Gym_Text_KogaLater, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_Gym_EventScript_KogaDefeated::
	message FuchsiaCity_Gym_Text_KogaBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_KANTO_BADGE05_GET
	settrainerflag TRAINER_JUGGLER_KAYDEN
	settrainerflag TRAINER_JUGGLER_KIRK
	settrainerflag TRAINER_JUGGLER_NATE
	settrainerflag TRAINER_JUGGLER_SHAWN
	settrainerflag TRAINER_TAMER_PHIL
	settrainerflag TRAINER_TAMER_EDGAR
	msgbox FuchsiaCity_Gym_Text_KogaAboutBadge, MSGBOX_DEFAULT
	goto FuchsiaCity_Gym_EventScript_GiveGift
	end

FuchsiaCity_Gym_EventScript_GiveGift::
	msgbox FuchsiaCity_Gym_Text_KogaTakeGift, MSGBOX_DEFAULT
	giveitem ITEM_POISON_BARB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GIFT_FROM_KOGA
	msgbox FuchsiaCity_Gym_Text_KogaExplainGift, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_Gym_Text_GymStatue:
	.string "FUCHSIA POKéMON GYM\n"
	.string "LEADER: KOGA\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE$"

FuchsiaCity_Gym_Text_GymStatuePlayerWon:
	.string "FUCHSIA POKéMON GYM\n"
	.string "LEADER: KOGA\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE, {PLAYER}$"

FuchsiaCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE05_GET, FuchsiaCity_Gym_EventScript_GymStatuePlayerWon
	msgbox FuchsiaCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

FuchsiaCity_Gym_EventScript_GymStatuePlayerWon::
	msgbox FuchsiaCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

FuchsiaCity_Gym_Text_GymGuy:
	.string "Yo! CHAMP in the making! …Oh, right, you\n"
	.string "already are one!\p"
	.string "This GYM is riddled with invisible walls!\n"
	.string "KOGA may look close, but you'll have to\l"
	.string "find the gaps to get to him.\p"
	.string "His POKéMON use poison, so PSYCHIC and\n"
	.string "GROUND moves work well against them. Be\l"
	.string "prepared for a long battle!\p"
	.string "And if you run into two KOGAS, the short\n"
	.string "one is a lot nicer.$"

FuchsiaCity_Gym_Text_GymGuyLater:
	.string "It's amazing how a ninja can still\n"
	.string "terrify people, even now!\p"
	.string "KOGA came over and asked me if he'd\n"
	.string "looked happy after that battle. I told\l"
	.string "him that he'd lost it, and he said,\l"
	.string "“Never mind.”$"

FuchsiaCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE05_GET, FuchsiaCity_Gym_EventScript_GymGuyLater
	msgbox FuchsiaCity_Gym_Text_GymGuy, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_Gym_EventScript_GymGuyLater::
	msgbox FuchsiaCity_Gym_Text_GymGuyLater, MSGBOX_DEFAULT
	release
	end
