@ SaffronCity_Gym, ported from FireRed (porting/), one year later
SaffronCity_Gym_MapScripts::
	.byte 0

SaffronCity_Gym_Text_JohanIntro:
	.string "I knew you'd come up those stairs…\n"
	.string "There aren't any stairs? Then I knew\l"
	.string "that, too.$"

SaffronCity_Gym_Text_JohanDefeat:
	.string "I knew that.$"

SaffronCity_Gym_Text_JohanPostBattle:
	.string "I see one second ahead. It's just\n"
	.string "enough to flinch.$"

SaffronCity_Gym_EventScript_Johan::
	trainerbattle_single TRAINER_PSYCHIC_JOHAN, SaffronCity_Gym_Text_JohanIntro, SaffronCity_Gym_Text_JohanDefeat
	msgbox SaffronCity_Gym_Text_JohanPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_PrestonIntro:
	.string "SABRINA was a child when I first came\n"
	.string "here. She's my teacher now.\p"
	.string "I saw it coming. It was still a surprise.$"

SaffronCity_Gym_Text_PrestonDefeat:
	.string "Just as I foretold! Mostly!$"

SaffronCity_Gym_Text_PrestonPostBattle:
	.string "A good teacher is one you lose to a\n"
	.string "little later each year.$"

SaffronCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PSYCHIC_PRESTON, SaffronCity_Gym_Text_PrestonIntro, SaffronCity_Gym_Text_PrestonDefeat
	msgbox SaffronCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_CameronIntro:
	.string "You and I, our POKéMON shall fight!\p"
	.string "I wrote that down last night. I'm\n"
	.string "keeping score.$"

SaffronCity_Gym_Text_CameronDefeat:
	.string "Ah. I had written that down, too.$"

SaffronCity_Gym_Text_CameronPostBattle:
	.string "I've been right about four hundred\n"
	.string "things this year. I'd trade them all for\l"
	.string "one good guess.$"

SaffronCity_Gym_EventScript_Cameron::
	trainerbattle_single TRAINER_PSYCHIC_CAMERON, SaffronCity_Gym_Text_CameronIntro, SaffronCity_Gym_Text_CameronDefeat
	msgbox SaffronCity_Gym_Text_CameronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_TyronIntro:
	.string "They say that the mind is stronger than\n"
	.string "the hand. The people next door say\l"
	.string "otherwise. Every morning. At six.$"

SaffronCity_Gym_Text_TyronDefeat:
	.string "My mind! It was somewhere else!$"

SaffronCity_Gym_Text_TyronPostBattle:
	.string "They asked us over for noodles, the\n"
	.string "ones next door.\p"
	.string "I'd foreseen soup.$"

SaffronCity_Gym_EventScript_Tyron::
	trainerbattle_single TRAINER_PSYCHIC_TYRON, SaffronCity_Gym_Text_TyronIntro, SaffronCity_Gym_Text_TyronDefeat
	msgbox SaffronCity_Gym_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_AmandaIntro:
	.string "I came here from the TOWER in LAVENDER.\n"
	.string "It was time to listen to somebody\l"
	.string "living.$"

SaffronCity_Gym_Text_AmandaDefeat:
	.string "…You're loud. In a good way.$"

SaffronCity_Gym_Text_AmandaPostBattle:
	.string "The dead don't want much. They want\n"
	.string "you to close the window and have\l"
	.string "something to eat.$"

SaffronCity_Gym_EventScript_Amanda::
	trainerbattle_single TRAINER_CHANNELER_AMANDA, SaffronCity_Gym_Text_AmandaIntro, SaffronCity_Gym_Text_AmandaDefeat
	msgbox SaffronCity_Gym_Text_AmandaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_StacyIntro:
	.string "I can feel somebody standing beside\n"
	.string "you. Small. Very proud.\p"
	.string "…Oh. It's your POKéMON.$"

SaffronCity_Gym_Text_StacyDefeat:
	.string "…I felt that!$"

SaffronCity_Gym_Text_StacyPostBattle:
	.string "It's nearly always the POKéMON. People\n"
	.string "expect something grander.$"

SaffronCity_Gym_EventScript_Stacy::
	trainerbattle_single TRAINER_CHANNELER_STACY, SaffronCity_Gym_Text_StacyIntro, SaffronCity_Gym_Text_StacyDefeat
	msgbox SaffronCity_Gym_Text_StacyPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_TashaIntro:
	.string "Hehehe… I don't really laugh like that.\n"
	.string "It's what people come for.$"

SaffronCity_Gym_Text_TashaDefeat:
	.string "Hehe… ow.$"

SaffronCity_Gym_Text_TashaPostBattle:
	.string "My real laugh is a sort of snort.\n"
	.string "SABRINA's heard it. She foresaw it, and\l"
	.string "did it with me.$"

SaffronCity_Gym_EventScript_Tasha::
	trainerbattle_single TRAINER_CHANNELER_TASHA, SaffronCity_Gym_Text_TashaIntro, SaffronCity_Gym_Text_TashaDefeat
	msgbox SaffronCity_Gym_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_SabrinaIntro:
	.string "I had a vision of your arrival. You were\n"
	.string "taller in it.\p"
	.string "I have had psychic powers since I was a\n"
	.string "child. I started by bending spoons. I\l"
	.string "dislike battling, but if you wish, I'll\l"
	.string "show you.\p"
	.string "You do wish. You've wished it since\n"
	.string "VERMILION.$"

SaffronCity_Gym_Text_SabrinaDefeat:
	.string "I'm shocked!\p"
	.string "…I'm not. But I'd hoped to be.$"

SaffronCity_Gym_Text_SabrinaBadge:
	.string "{PLAYER} received the MARSHBADGE from\n"
	.string "SABRINA.$"

SaffronCity_Gym_Text_SabrinaAboutBadge:
	.string "The MARSHBADGE. I polished it on\n"
	.string "Monday.\p"
	.string "I saw SILPH CO., too. I saw that man\n"
	.string "smile. I could have told the police\l"
	.string "where he'd be standing.\p"
	.string "But I can't see what he wants. I look\n"
	.string "at it, and there's only a door, and\l"
	.string "somebody who is on neither side of it.\p"
	.string "People ask me if someone is coming back.\n"
	.string "I can see it, sometimes. I no longer say.\p"
	.string "They would stop living until then.$"

SaffronCity_Gym_Text_SabrinaTakeGift:
	.string "You're about to ask me what's next.\n"
	.string "You'll like this better.$"

SaffronCity_Gym_Text_SabrinaExplainGift:
	.string "It's a TWISTEDSPOON. It makes\n"
	.string "PSYCHIC-type moves stronger. It was\l"
	.string "straight when I was six.\p"
	.string "Your road goes south now. The guards on\n"
	.string "ROUTE 12 will let you onto the water,\l"
	.string "and the hedges are up on CYCLING ROAD.\p"
	.string "There's a father in FUCHSIA CITY who\n"
	.string "pretends not to be proud. Pretend that\l"
	.string "you don't see it.$"

SaffronCity_Gym_Text_SabrinaLater:
	.string "Everyone has a little of this power. You\n"
	.string "feel it when you turn round, and\l"
	.string "somebody was just about to say your\l"
	.string "name.\p"
	.string "Go south. They haven't said it yet.$"

SaffronCity_Gym_EventScript_Sabrina::
	trainerbattle_single TRAINER_LEADER_SABRINA, SaffronCity_Gym_Text_SabrinaIntro, SaffronCity_Gym_Text_SabrinaDefeat, SaffronCity_Gym_EventScript_SabrinaDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_GIFT_FROM_SABRINA, SaffronCity_Gym_EventScript_GiveGift
	msgbox SaffronCity_Gym_Text_SabrinaLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_Gym_EventScript_SabrinaDefeated::
	message SaffronCity_Gym_Text_SabrinaBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_KANTO_BADGE06_GET
	settrainerflag TRAINER_PSYCHIC_JOHAN
	settrainerflag TRAINER_PSYCHIC_PRESTON
	settrainerflag TRAINER_PSYCHIC_CAMERON
	settrainerflag TRAINER_PSYCHIC_TYRON
	settrainerflag TRAINER_CHANNELER_AMANDA
	settrainerflag TRAINER_CHANNELER_STACY
	settrainerflag TRAINER_CHANNELER_TASHA
	msgbox SaffronCity_Gym_Text_SabrinaAboutBadge, MSGBOX_DEFAULT
	goto SaffronCity_Gym_EventScript_GiveGift
	end

SaffronCity_Gym_EventScript_GiveGift::
	msgbox SaffronCity_Gym_Text_SabrinaTakeGift, MSGBOX_DEFAULT
	giveitem ITEM_TWISTED_SPOON
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GIFT_FROM_SABRINA
	msgbox SaffronCity_Gym_Text_SabrinaExplainGift, MSGBOX_DEFAULT
	release
	end

SaffronCity_Gym_Text_GymStatue:
	.string "SAFFRON POKéMON GYM\n"
	.string "LEADER: SABRINA\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE$"

SaffronCity_Gym_Text_GymStatuePlayerWon:
	.string "SAFFRON POKéMON GYM\n"
	.string "LEADER: SABRINA\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE, {PLAYER}$"

SaffronCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE06_GET, SaffronCity_Gym_EventScript_GymStatuePlayerWon
	msgbox SaffronCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

SaffronCity_Gym_EventScript_GymStatuePlayerWon::
	msgbox SaffronCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

SaffronCity_Gym_Text_GymGuy:
	.string "Yo! CHAMP! SABRINA's POKéMON use\n"
	.string "psychic power. BUG, GHOST and DARK\l"
	.string "moves are what they fear. FIGHTING\l"
	.string "POKéMON don't stand a chance. Don't\l"
	.string "tell them next door.\p"
	.string "The warp tiles? You'll get lost.\n"
	.string "Everyone does. She sends somebody\l"
	.string "when it gets dark.$"

SaffronCity_Gym_Text_GymGuyLater:
	.string "You did it! I'd have bet on you!\p"
	.string "I did, in fact. She wouldn't take the\n"
	.string "bet.$"

SaffronCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE06_GET, SaffronCity_Gym_EventScript_GymGuyLater
	msgbox SaffronCity_Gym_Text_GymGuy, MSGBOX_DEFAULT
	release
	end

SaffronCity_Gym_EventScript_GymGuyLater::
	msgbox SaffronCity_Gym_Text_GymGuyLater, MSGBOX_DEFAULT
	release
	end
