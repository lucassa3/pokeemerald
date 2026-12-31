@ CeladonCity_Gym, ported from FireRed (porting/), one year later
CeladonCity_Gym_MapScripts::
	.byte 0

CeladonCity_Gym_Text_KayIntro:
	.string "I should tell you about this GYM. Please\n"
	.string "use your indoor voice.\p"
	.string "The LEADER is resting.$"

CeladonCity_Gym_Text_KayDefeat:
	.string "You're too rough!$"

CeladonCity_Gym_Text_KayPostBattle:
	.string "She'll have heard that.\p"
	.string "She'll say it was a lovely dream about\n"
	.string "thunder.$"

CeladonCity_Gym_EventScript_Kay::
	trainerbattle_single TRAINER_LASS_KAY, CeladonCity_Gym_Text_KayIntro, CeladonCity_Gym_Text_KayDefeat
	msgbox CeladonCity_Gym_Text_KayPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_LisaIntro:
	.string "Oh, hey! We don't like BUG- or\n"
	.string "FIRE-type POKéMON in here!\p"
	.string "We've got nothing against people who\n"
	.string "do.$"

CeladonCity_Gym_Text_LisaDefeat:
	.string "Oh! You!$"

CeladonCity_Gym_Text_LisaPostBattle:
	.string "Our LEADER ERIKA might be quiet, but\n"
	.string "she's famous around here.$"

CeladonCity_Gym_EventScript_Lisa::
	trainerbattle_single TRAINER_LASS_LISA, CeladonCity_Gym_Text_LisaIntro, CeladonCity_Gym_Text_LisaDefeat
	msgbox CeladonCity_Gym_Text_LisaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_TinaIntro:
	.string "…Weren't you peeking in here earlier?$"

CeladonCity_Gym_Text_TinaDefeat:
	.string "You're an eye-opener!$"

CeladonCity_Gym_Text_TinaPostBattle:
	.string "Oh, that was the old man with the broom.\p"
	.string "He waves now. We wave back.$"

CeladonCity_Gym_EventScript_Tina::
	trainerbattle_single TRAINER_PICNICKER_TINA, CeladonCity_Gym_Text_TinaIntro, CeladonCity_Gym_Text_TinaDefeat
	msgbox CeladonCity_Gym_Text_TinaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_BridgetIntro:
	.string "Oh, welcome. I was getting bored.$"

CeladonCity_Gym_Text_BridgetDefeat:
	.string "My makeup!$"

CeladonCity_Gym_Text_BridgetPostBattle:
	.string "The white flowers aren't for sale. They\n"
	.string "go to LAVENDER TOWN every week.\p"
	.string "ERIKA cuts them herself. She's always\n"
	.string "awake for that.$"

CeladonCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BEAUTY_BRIDGET, CeladonCity_Gym_Text_BridgetIntro, CeladonCity_Gym_Text_BridgetDefeat
	msgbox CeladonCity_Gym_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_TamiaIntro:
	.string "Look, look! See my POKéMON!\p"
	.string "I like the GRASS type. You water it, you\n"
	.string "wait, and one day it's stronger than\l"
	.string "you.$"

CeladonCity_Gym_Text_TamiaDefeat:
	.string "No!$"

CeladonCity_Gym_Text_TamiaPostBattle:
	.string "You can't hurry them. I've tried\n"
	.string "singing.$"

CeladonCity_Gym_EventScript_Tamia::
	trainerbattle_single TRAINER_BEAUTY_TAMIA, CeladonCity_Gym_Text_TamiaIntro, CeladonCity_Gym_Text_TamiaDefeat
	msgbox CeladonCity_Gym_Text_TamiaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_LoriIntro:
	.string "Pleased to meet you. My hobby is\n"
	.string "POKéMON training.$"

CeladonCity_Gym_Text_LoriDefeat:
	.string "Oh! Splendid!$"

CeladonCity_Gym_Text_LoriPostBattle:
	.string "I have a blind date coming up. I have to\n"
	.string "learn to be polite, especially if I have\l"
	.string "to battle.$"

CeladonCity_Gym_EventScript_Lori::
	trainerbattle_single TRAINER_BEAUTY_LORI, CeladonCity_Gym_Text_LoriIntro, CeladonCity_Gym_Text_LoriDefeat
	msgbox CeladonCity_Gym_Text_LoriPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_MaryIntro:
	.string "Welcome to CELADON GYM!\p"
	.string "You'd better not underestimate the\n"
	.string "nice ladies here.$"

CeladonCity_Gym_Text_MaryDefeat:
	.string "Oh! Beaten!$"

CeladonCity_Gym_Text_MaryPostBattle:
	.string "That was my best.\p"
	.string "…I feel wonderful. Is that strange?$"

CeladonCity_Gym_EventScript_Mary::
	trainerbattle_single TRAINER_COOLTRAINER_MARY, CeladonCity_Gym_Text_MaryIntro, CeladonCity_Gym_Text_MaryDefeat
	msgbox CeladonCity_Gym_Text_MaryPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_ErikaIntro:
	.string "ERIKA: …Oh! Forgive me. I was having\n"
	.string "such a nice dream.\p"
	.string "Someone was very late, and I had kept\n"
	.string "the tea warm.\p"
	.string "I do hope they come.\p"
	.string "…You're the CHAMPION of HOENN. How do\n"
	.string "you do? I am ERIKA, the LEADER of\l"
	.string "CELADON GYM.\p"
	.string "I arrange flowers, and I let my\n"
	.string "GRASS-type POKéMON arrange\l"
	.string "themselves.\p"
	.string "You wish to challenge me? Very well. I'm\n"
	.string "quite awake now.{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeladonCity_Gym_Text_ErikaDefeat:
	.string "Oh! I concede. You are remarkably\n"
	.string "strong.$"

CeladonCity_Gym_Text_ReceivedRainbowBadge:
	.string "{PLAYER} received the RAINBOWBADGE\n"
	.string "from ERIKA!$"

CeladonCity_Gym_Text_AboutRainbows:
	.string "ERIKA: People think that a rainbow\n"
	.string "comes after the rain.\p"
	.string "It doesn't. It has to be raining still,\n"
	.string "somewhere close by.\p"
	.string "I think about that when I'm feeling\n"
	.string "sad.$"

CeladonCity_Gym_Text_TakeGift:
	.string "Please take these with you as well.\n"
	.string "They're from my own garden.$"

CeladonCity_Gym_Text_ExplainGift:
	.string "I have never seen those BERRIES grow\n"
	.string "anywhere else.\p"
	.string "A POKéMON in trouble will eat one, and\n"
	.string "find a strength that it didn't have\l"
	.string "before.\p"
	.string "Do plant them first. HOENN has such\n"
	.string "lovely soft soil, and then there will\l"
	.string "always be more.$"

CeladonCity_Gym_Text_FlowersAsk:
	.string "ERIKA: May I ask you for something?\p"
	.string "Every week I send white flowers to\n"
	.string "LAVENDER TOWN. A mother rests there, at\l"
	.string "the top of the TOWER. I never knew her.\p"
	.string "The boy who carries them is afraid of\n"
	.string "the stairs. I believe he leaves them\l"
	.string "with the GHOSTS.\p"
	.string "Would you take this week's?$"

CeladonCity_Gym_Text_FlowersNo:
	.string "ERIKA: Of course. You must be very busy.\p"
	.string "They'll keep in water until you come\n"
	.string "back.$"

CeladonCity_Gym_Text_FlowersReceived:
	.string "{PLAYER} received the white flowers.$"

CeladonCity_Gym_Text_FlowersWhere:
	.string "ERIKA: The top floor of POKéMON TOWER.\n"
	.string "There's a stone with a candle.\p"
	.string "There's no hurry. She has time.$"

CeladonCity_Gym_Text_FlowersThanks:
	.string "ERIKA: You're back. How did they look?\p"
	.string "…Her child came in? While you were still\n"
	.string "there? And it stayed?\p"
	.string "A year of flowers, and I never knew\n"
	.string "whether anybody saw them.\p"
	.string "This fell from the last bunch. Do keep\n"
	.string "it. It's only pollen.$"

CeladonCity_Gym_Text_LightsStillOn:
	.string "ERIKA: At night there are lights under\n"
	.string "the city. I can see them between the\l"
	.string "roots.\p"
	.string "Somebody is sitting up, down there.\p"
	.string "I do hope that they've had their tea.$"

CeladonCity_Gym_Text_LightsOff:
	.string "ERIKA: The lights under the city have\n"
	.string "stopped. I slept so well!\p"
	.string "…The one who was late didn't come, did\n"
	.string "they?\p"
	.string "They will sit down with somebody, one\n"
	.string "day. People do get hungry.$"

CeladonCity_Gym_EventScript_Erika::
	trainerbattle_single TRAINER_LEADER_ERIKA, CeladonCity_Gym_Text_ErikaIntro, CeladonCity_Gym_Text_ErikaDefeat, CeladonCity_Gym_EventScript_ErikaDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_GIFT_FROM_ERIKA, CeladonCity_Gym_EventScript_GiveGift
	goto_if_eq VAR_WHITE_FLOWERS_STATE, 0, CeladonCity_Gym_EventScript_AskFlowers
	goto_if_eq VAR_WHITE_FLOWERS_STATE, 1, CeladonCity_Gym_EventScript_FlowersWhere
	goto_if_eq VAR_WHITE_FLOWERS_STATE, 2, CeladonCity_Gym_EventScript_FlowersThanks
	goto_if_set FLAG_CLEARED_ROCKET_HIDEOUT, CeladonCity_Gym_EventScript_LightsOff
	msgbox CeladonCity_Gym_Text_LightsStillOn, MSGBOX_DEFAULT
	release
	end

CeladonCity_Gym_EventScript_LightsOff::
	msgbox CeladonCity_Gym_Text_LightsOff, MSGBOX_DEFAULT
	release
	end

CeladonCity_Gym_EventScript_ErikaDefeated::
	message CeladonCity_Gym_Text_ReceivedRainbowBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_KANTO_BADGE04_GET
	settrainerflag TRAINER_LASS_KAY
	settrainerflag TRAINER_LASS_LISA
	settrainerflag TRAINER_PICNICKER_TINA
	settrainerflag TRAINER_BEAUTY_BRIDGET
	settrainerflag TRAINER_BEAUTY_TAMIA
	settrainerflag TRAINER_BEAUTY_LORI
	settrainerflag TRAINER_COOLTRAINER_MARY
	msgbox CeladonCity_Gym_Text_AboutRainbows, MSGBOX_DEFAULT
	goto CeladonCity_Gym_EventScript_GiveGift
	end

CeladonCity_Gym_EventScript_GiveGift::
	msgbox CeladonCity_Gym_Text_TakeGift, MSGBOX_DEFAULT
	giveitem ITEM_GANLON_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	giveitem ITEM_SALAC_BERRY
	giveitem ITEM_PETAYA_BERRY
	giveitem ITEM_APICOT_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GIFT_FROM_ERIKA
	msgbox CeladonCity_Gym_Text_ExplainGift, MSGBOX_DEFAULT
	goto_if_eq VAR_WHITE_FLOWERS_STATE, 0, CeladonCity_Gym_EventScript_AskFlowers
	release
	end

CeladonCity_Gym_EventScript_AskFlowers::
	msgbox CeladonCity_Gym_Text_FlowersAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_Gym_EventScript_FlowersNo
	playfanfare MUS_OBTAIN_ITEM
	message CeladonCity_Gym_Text_FlowersReceived
	waitmessage
	waitfanfare
	setvar VAR_WHITE_FLOWERS_STATE, 1
	goto CeladonCity_Gym_EventScript_FlowersWhere
	end

CeladonCity_Gym_EventScript_FlowersNo::
	msgbox CeladonCity_Gym_Text_FlowersNo, MSGBOX_DEFAULT
	release
	end

CeladonCity_Gym_EventScript_FlowersWhere::
	msgbox CeladonCity_Gym_Text_FlowersWhere, MSGBOX_DEFAULT
	release
	end

CeladonCity_Gym_EventScript_FlowersThanks::
	msgbox CeladonCity_Gym_Text_FlowersThanks, MSGBOX_DEFAULT
	giveitem ITEM_BRIGHT_POWDER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setvar VAR_WHITE_FLOWERS_STATE, 3
	release
	end

CeladonCity_Gym_Text_GymStatue:
	.string "CELADON POKéMON GYM\n"
	.string "LEADER: ERIKA\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE$"

CeladonCity_Gym_Text_GymStatuePlayerWon:
	.string "CELADON POKéMON GYM\n"
	.string "LEADER: ERIKA\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE, {PLAYER}$"

CeladonCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE04_GET, CeladonCity_Gym_EventScript_GymStatuePlayerWon
	msgbox CeladonCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

CeladonCity_Gym_EventScript_GymStatuePlayerWon::
	msgbox CeladonCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end
