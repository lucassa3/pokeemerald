@ FuchsiaCity_Gym, ported from FireRed (porting/), one year later
FuchsiaCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_Gym_OnTransition
	.byte 0

FuchsiaCity_Gym_OnTransition::
	setflag FLAG_TEMP_11
	end

FuchsiaCity_Gym_Text_FakeKoga:
	.string "KOGA: Fwahahaha!\p"
	.string "So! A CHAMPION dares to walk into my\n"
	.string "GYM!\p"
	.string "I am KOGA! Master of poison! Terror of\n"
	.string "the night! Father of one very talented\l"
	.string "daughter!\p"
	.string "…\p"
	.string "It's the voice, isn't it? It's always\n"
	.string "the voice.$"

FuchsiaCity_Gym_Text_Janine:
	.string "JANINE: I'm JANINE. I'm the very\n"
	.string "talented daughter.\p"
	.string "It works on the JUGGLERS. They bow.\p"
	.string "He taught me himself. Last Tuesday we\n"
	.string "both came down to breakfast as my\l"
	.string "aunt.\p"
	.string "The walls in here are invisible.\n"
	.string "Everybody bumps into them. He bumps\l"
	.string "into them, when he thinks nobody's\l"
	.string "home.\p"
	.string "He's right in the middle. I'm going out\n"
	.string "to see the POKéMON.\p"
	.string "Don't tell him that you saw through me.\n"
	.string "…Say it took you a minute.$"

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
	.string "POKéMON is about strategy, not\n"
	.string "strength! My strategy is that you're\l"
	.string "standing in the right spot!$"

FuchsiaCity_Gym_Text_KaydenDefeat:
	.string "I was standing in the wrong one!$"

FuchsiaCity_Gym_Text_KaydenPostBattle:
	.string "You mixed brawn with brains. I mixed up\n"
	.string "my left with my right.$"

FuchsiaCity_Gym_EventScript_Kayden::
	trainerbattle_single TRAINER_JUGGLER_KAYDEN, FuchsiaCity_Gym_Text_KaydenIntro, FuchsiaCity_Gym_Text_KaydenDefeat
	msgbox FuchsiaCity_Gym_Text_KaydenPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_KirkIntro:
	.string "I was a magician once. Then I dreamed of\n"
	.string "becoming a ninja.\p"
	.string "Now I can disappear, and nobody claps.$"

FuchsiaCity_Gym_Text_KirkDefeat:
	.string "I'm still here!$"

FuchsiaCity_Gym_Text_KirkPostBattle:
	.string "MASTER KOGA claps. Very softly. You\n"
	.string "have to know that he's doing it.$"

FuchsiaCity_Gym_EventScript_Kirk::
	trainerbattle_single TRAINER_JUGGLER_KIRK, FuchsiaCity_Gym_Text_KirkIntro, FuchsiaCity_Gym_Text_KirkDefeat
	msgbox FuchsiaCity_Gym_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_NateIntro:
	.string "Did you bow to KOGA at the door? I\n"
	.string "bowed. Twice.\p"
	.string "…It was JANINE again, wasn't it?$"

FuchsiaCity_Gym_Text_NateDefeat:
	.string "Fooled again!$"

FuchsiaCity_Gym_Text_NatePostBattle:
	.string "Poison and sleep both linger after a\n"
	.string "battle. So does having bowed to a\l"
	.string "thirteen-year-old.$"

FuchsiaCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_JUGGLER_NATE, FuchsiaCity_Gym_Text_NateIntro, FuchsiaCity_Gym_Text_NateDefeat
	msgbox FuchsiaCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_ShawnIntro:
	.string "MASTER KOGA comes from a long line of\n"
	.string "ninjas. My family makes noodles.$"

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
	.string "Stop right there! …You did stop. That\n"
	.string "was the wall.$"

FuchsiaCity_Gym_Text_PhilDefeat:
	.string "Whoa! You found a gap!$"

FuchsiaCity_Gym_Text_PhilPostBattle:
	.string "Look closely. The gaps are where the\n"
	.string "floor's a little cleaner.\p"
	.string "Somebody has to mop around them.$"

FuchsiaCity_Gym_EventScript_Phil::
	trainerbattle_single TRAINER_TAMER_PHIL, FuchsiaCity_Gym_Text_PhilIntro, FuchsiaCity_Gym_Text_PhilDefeat
	msgbox FuchsiaCity_Gym_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_EdgarIntro:
	.string "A ninja works with animals! That's how\n"
	.string "I got in. I came about the ARBOK.$"

FuchsiaCity_Gym_Text_EdgarDefeat:
	.string "Awoo!$"

FuchsiaCity_Gym_Text_EdgarPostBattle:
	.string "The ARBOK got the job. I hold the door.$"

FuchsiaCity_Gym_EventScript_Edgar::
	trainerbattle_single TRAINER_TAMER_EDGAR, FuchsiaCity_Gym_Text_EdgarIntro, FuchsiaCity_Gym_Text_EdgarDefeat
	msgbox FuchsiaCity_Gym_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_Text_KogaIntro:
	.string "KOGA: Fwahahaha!\p"
	.string "…Is she gone?\p"
	.string "She nearly had me this morning.\p"
	.string "There is one last technique every\n"
	.string "parent must learn. To lose, and be glad\l"
	.string "of it.\p"
	.string "I have not mastered it!\p"
	.string "…Ahem! You dare to face a ninja master?\n"
	.string "Then despair! Poison creeps in quietly,\l"
	.string "and it does not knock!$"

FuchsiaCity_Gym_Text_KogaDefeat:
	.string "Humph! You have proven your worth!$"

FuchsiaCity_Gym_Text_KogaBadge:
	.string "{PLAYER} received the SOULBADGE from\n"
	.string "KOGA.$"

FuchsiaCity_Gym_Text_KogaAboutBadge:
	.string "The SOULBADGE is yours.\p"
	.string "They tell a story here about a GYM\n"
	.string "LEADER in PETALBURG CITY. His own child\l"
	.string "walked in and beat him, and he smiled for\l"
	.string "a week. No one knows the technique.\p"
	.string "…He's YOUR father?\p"
	.string "Then you were there. You saw his face.\n"
	.string "Did he mean it?\p"
	.string "…He did.\p"
	.string "Then it can be learned. Fwahaha… it can\n"
	.string "be learned!$"

FuchsiaCity_Gym_Text_KogaTakeGift:
	.string "Take this, too! Hold it by the blunt end!$"

FuchsiaCity_Gym_Text_KogaExplainGift:
	.string "A POISON BARB! It makes POISON-type\n"
	.string "moves stronger. It has been in my family\l"
	.string "for four hundred years.\p"
	.string "My father handed it to me, and turned\n"
	.string "away, and said that there was smoke in\l"
	.string "his eyes.\p"
	.string "There was no smoke.$"

FuchsiaCity_Gym_Text_KogaLater:
	.string "KOGA: When JANINE beats me, I have\n"
	.string "decided what I shall say.\p"
	.string "I shall say, “Humph.” And then I'll go\n"
	.string "outside for a moment.\p"
	.string "…Does he write to you? The one in\n"
	.string "PETALBURG?\p"
	.string "Write first. We're very bad at it.$"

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
	.string "Yo! CHAMP in the… CHAMP! This GYM's\n"
	.string "riddled with invisible walls! KOGA looks\l"
	.string "close, but you'll have to find the gaps.\p"
	.string "His POKéMON use poison. PSYCHIC and\n"
	.string "GROUND moves work well. Bring something\l"
	.string "for a long battle.\p"
	.string "And if you meet two KOGAS, the short\n"
	.string "one's nicer.$"

FuchsiaCity_Gym_Text_GymGuyLater:
	.string "It's amazing how a ninja can terrify,\n"
	.string "even now!\p"
	.string "He asked me if he'd looked glad. I said,\n"
	.string "about losing? He said, “Never mind.”$"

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
