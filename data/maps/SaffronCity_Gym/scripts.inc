@ SaffronCity_Gym, ported from FireRed (porting/), one year later
SaffronCity_Gym_MapScripts::
	.byte 0

SaffronCity_Gym_Text_JohanIntro:
	.string "I knew that you'd come up those\n"
	.string "stairs! …What, there aren't any stairs?\l"
	.string "Well, I knew that, too!$"

SaffronCity_Gym_Text_JohanDefeat:
	.string "I knew that.$"

SaffronCity_Gym_Text_JohanPostBattle:
	.string "I can only see one second into the\n"
	.string "future. That's just long enough to\l"
	.string "know that it's going to hurt!$"

SaffronCity_Gym_EventScript_Johan::
	trainerbattle_single TRAINER_PSYCHIC_JOHAN, SaffronCity_Gym_Text_JohanIntro, SaffronCity_Gym_Text_JohanDefeat
	msgbox SaffronCity_Gym_Text_JohanPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_PrestonIntro:
	.string "SABRINA was only a child when I first\n"
	.string "came to this GYM, but now she's the one\l"
	.string "who teaches me.\p"
	.string "I'd foreseen that it would happen, but\n"
	.string "it still surprised me!$"

SaffronCity_Gym_Text_PrestonDefeat:
	.string "Just as I foretold! Mostly!$"

SaffronCity_Gym_Text_PrestonPostBattle:
	.string "SABRINA is such a good teacher that it\n"
	.string "takes her a little longer to beat me\l"
	.string "every year!$"

SaffronCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PSYCHIC_PRESTON, SaffronCity_Gym_Text_PrestonIntro, SaffronCity_Gym_Text_PrestonDefeat
	msgbox SaffronCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_CameronIntro:
	.string "You and I, our POKéMON shall fight!\p"
	.string "I wrote that down last night, so that's\n"
	.string "one more prediction I got right!$"

SaffronCity_Gym_Text_CameronDefeat:
	.string "Ah. I had written that down, too.$"

SaffronCity_Gym_Text_CameronPostBattle:
	.string "I've been right about four hundred\n"
	.string "things already! It would be so nice to\l"
	.string "be surprised for once.$"

SaffronCity_Gym_EventScript_Cameron::
	trainerbattle_single TRAINER_PSYCHIC_CAMERON, SaffronCity_Gym_Text_CameronIntro, SaffronCity_Gym_Text_CameronDefeat
	msgbox SaffronCity_Gym_Text_CameronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_TyronIntro:
	.string "We believe that the mind is stronger\n"
	.string "than the fist, but the KARATE KINGS\l"
	.string "next door don't agree! They start\l"
	.string "shouting about it at six o'clock every\l"
	.string "single morning!$"

SaffronCity_Gym_Text_TyronDefeat:
	.string "My mind! It was somewhere else!$"

SaffronCity_Gym_Text_TyronPostBattle:
	.string "The people next door invited us over to\n"
	.string "eat noodles with them. I'd foreseen\l"
	.string "that it would be soup, but the noodles\l"
	.string "were delicious, too!$"

SaffronCity_Gym_EventScript_Tyron::
	trainerbattle_single TRAINER_PSYCHIC_TYRON, SaffronCity_Gym_Text_TyronIntro, SaffronCity_Gym_Text_TyronDefeat
	msgbox SaffronCity_Gym_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_AmandaIntro:
	.string "I used to be a CHANNELER in LAVENDER's\n"
	.string "POKéMON TOWER, but then I decided to\l"
	.string "spend some more time with the living!$"

SaffronCity_Gym_Text_AmandaDefeat:
	.string "…You're loud. In a good way.$"

SaffronCity_Gym_Text_AmandaPostBattle:
	.string "Spirits aren't as scary as people\n"
	.string "think! Most of them only wanted to tell\l"
	.string "me to eat more and wear something warm!$"

SaffronCity_Gym_EventScript_Amanda::
	trainerbattle_single TRAINER_CHANNELER_AMANDA, SaffronCity_Gym_Text_AmandaIntro, SaffronCity_Gym_Text_AmandaDefeat
	msgbox SaffronCity_Gym_Text_AmandaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_StacyIntro:
	.string "I can feel somebody standing right\n"
	.string "beside you. They're quite small, and\l"
	.string "they're very proud of you…\p"
	.string "…Oh, that's just one of your POKéMON!$"

SaffronCity_Gym_Text_StacyDefeat:
	.string "…I felt that!$"

SaffronCity_Gym_Text_StacyPostBattle:
	.string "It almost always turns out to be their\n"
	.string "POKéMON, but people still look\l"
	.string "disappointed when I tell them!$"

SaffronCity_Gym_EventScript_Stacy::
	trainerbattle_single TRAINER_CHANNELER_STACY, SaffronCity_Gym_Text_StacyIntro, SaffronCity_Gym_Text_StacyDefeat
	msgbox SaffronCity_Gym_Text_StacyPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_TashaIntro:
	.string "Hehehe… I don't really laugh like that,\n"
	.string "but people come to a PSYCHIC GYM\l"
	.string "expecting it, so I practiced!$"

SaffronCity_Gym_Text_TashaDefeat:
	.string "Hehe… ow.$"

SaffronCity_Gym_Text_TashaPostBattle:
	.string "My real laugh sounds more like a snort.\n"
	.string "SABRINA had already foreseen it, so\l"
	.string "when I finally let it out, she was\l"
	.string "snorting right along with me!$"

SaffronCity_Gym_EventScript_Tasha::
	trainerbattle_single TRAINER_CHANNELER_TASHA, SaffronCity_Gym_Text_TashaIntro, SaffronCity_Gym_Text_TashaDefeat
	msgbox SaffronCity_Gym_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_Text_SabrinaIntro:
	.string "I had a vision of your arrival! …You were\n"
	.string "a little taller in it, though.\p"
	.string "I have had psychic powers since I was a\n"
	.string "child. I started when a spoon I\l"
	.string "carelessly tossed bent.\p"
	.string "I dislike battling, but if you wish, I will\n"
	.string "show you my powers! And I know that you\l"
	.string "do, because I've felt it ever since you\l"
	.string "landed in VERMILION.$"

SaffronCity_Gym_Text_SabrinaDefeat:
	.string "I'm shocked! …Well, no, I saw it coming.\n"
	.string "But I'd really hoped to be!$"

SaffronCity_Gym_Text_SabrinaBadge:
	.string "{PLAYER} received the MARSHBADGE from\n"
	.string "SABRINA.$"

SaffronCity_Gym_Text_SabrinaAboutBadge:
	.string "The MARSHBADGE is yours. I already\n"
	.string "polished it for you on Monday!\p"
	.string "I saw what happened at SILPH CO., too,\n"
	.string "and I saw that man smile. I could even\l"
	.string "have told the police where he would be\l"
	.string "standing.\p"
	.string "But when I try to see what he's looking\n"
	.string "for, all I ever see is a door, and\l"
	.string "somebody who isn't standing on either\l"
	.string "side of it.\p"
	.string "People often ask me if someone is going\n"
	.string "to come back to them. Sometimes I can\l"
	.string "see the answer, but I don't tell them\l"
	.string "any more, because they'd do nothing\l"
	.string "but wait until that day.$"

SaffronCity_Gym_Text_SabrinaTakeGift:
	.string "You were about to ask me what you\n"
	.string "should do next, but I think that you'll\l"
	.string "like this better.$"

SaffronCity_Gym_Text_SabrinaExplainGift:
	.string "It's a TWISTEDSPOON! It makes\n"
	.string "PSYCHIC-type moves stronger. It was\l"
	.string "perfectly straight until I was six\l"
	.string "years old.\p"
	.string "You'll be heading south now. The guards\n"
	.string "on ROUTE 12 will let you through to the\l"
	.string "water, and the hedges are up again on\l"
	.string "CYCLING ROAD.\p"
	.string "In FUCHSIA CITY, you're going to meet\n"
	.string "a father who pretends that he isn't\l"
	.string "proud of his child. Please pretend that\l"
	.string "you haven't noticed!$"

SaffronCity_Gym_Text_SabrinaLater:
	.string "Everyone has a little bit of psychic\n"
	.string "power. Haven't you ever turned around\l"
	.string "just when somebody was about to call\l"
	.string "your name?\p"
	.string "You should head south now. There are\n"
	.string "people there who are about to call\l"
	.string "yours!$"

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
	.string "Yo! CHAMP in the making! SABRINA's\n"
	.string "POKéMON use psychic power, so they\l"
	.string "fear BUG, GHOST and DARK moves!\p"
	.string "FIGHTING POKéMON don't stand a\n"
	.string "chance against them, but don't tell\l"
	.string "that to the people next door!\p"
	.string "You're going to get lost on the warp\n"
	.string "tiles, because everybody does. But\l"
	.string "don't worry! SABRINA sends somebody\l"
	.string "to find you when it gets dark.$"

SaffronCity_Gym_Text_GymGuyLater:
	.string "You did it! I even tried to bet SABRINA\n"
	.string "that you'd win, but she wouldn't take\l"
	.string "the bet, because she already knew!$"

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
