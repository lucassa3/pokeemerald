@ CeladonCity_Gym, ported from FireRed (porting/), one year later
CeladonCity_Gym_MapScripts::
	.byte 0

CeladonCity_Gym_Text_KayIntro:
	.string "Before you go any further, I have to\n"
	.string "ask you to keep your voice down.\p"
	.string "Our LEADER is taking a nap, you see, and\n"
	.string "we'd hate to wake her up!$"

CeladonCity_Gym_Text_KayDefeat:
	.string "You're too rough!$"

CeladonCity_Gym_Text_KayPostBattle:
	.string "Oh, dear. That was so loud that our\n"
	.string "LEADER must have heard it! I'm sure\l"
	.string "that she'll tell us she had a lovely\l"
	.string "dream about a thunderstorm!$"

CeladonCity_Gym_EventScript_Kay::
	trainerbattle_single TRAINER_LASS_KAY, CeladonCity_Gym_Text_KayIntro, CeladonCity_Gym_Text_KayDefeat
	msgbox CeladonCity_Gym_Text_KayPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_LisaIntro:
	.string "Oh, hey! We don't like BUG- or\n"
	.string "FIRE-type POKéMON in here!\p"
	.string "But if you're a nice person, I guess\n"
	.string "that we can overlook it!$"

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
	.string "Oh, that was only the old man who\n"
	.string "sweeps the path for us. He waves to us\l"
	.string "through the window now, so we all wave\l"
	.string "back!$"

CeladonCity_Gym_EventScript_Tina::
	trainerbattle_single TRAINER_PICNICKER_TINA, CeladonCity_Gym_Text_TinaIntro, CeladonCity_Gym_Text_TinaDefeat
	msgbox CeladonCity_Gym_Text_TinaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_BridgetIntro:
	.string "Oh, welcome. I was getting bored.$"

CeladonCity_Gym_Text_BridgetDefeat:
	.string "My makeup!$"

CeladonCity_Gym_Text_BridgetPostBattle:
	.string "The white flowers in here aren't for\n"
	.string "sale. We send them to LAVENDER TOWN\l"
	.string "every week.\p"
	.string "ERIKA always cuts them herself, and\n"
	.string "it's the one job that she never falls\l"
	.string "asleep in the middle of!$"

CeladonCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BEAUTY_BRIDGET, CeladonCity_Gym_Text_BridgetIntro, CeladonCity_Gym_Text_BridgetDefeat
	msgbox CeladonCity_Gym_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_TamiaIntro:
	.string "Look, look! See my POKéMON!\p"
	.string "I like the GRASS type best. If you keep\n"
	.string "on watering it every day, it gets so\l"
	.string "strong that you can hardly believe it!$"

CeladonCity_Gym_Text_TamiaDefeat:
	.string "No!$"

CeladonCity_Gym_Text_TamiaPostBattle:
	.string "You can't make plants grow any faster,\n"
	.string "no matter how hard you try. I even tried\l"
	.string "singing to them once!$"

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
	.string "That was the very best that I could do,\n"
	.string "and I still lost!\p"
	.string "It's strange, but I actually feel\n"
	.string "wonderful!$"

CeladonCity_Gym_EventScript_Mary::
	trainerbattle_single TRAINER_COOLTRAINER_MARY, CeladonCity_Gym_Text_MaryIntro, CeladonCity_Gym_Text_MaryDefeat
	msgbox CeladonCity_Gym_Text_MaryPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_ErikaIntro:
	.string "ERIKA: …Oh! Please forgive me. I was\n"
	.string "having such a lovely dream.\p"
	.string "I dreamed that somebody was coming to\n"
	.string "visit me, and that I was keeping the tea\l"
	.string "warm for them.\p"
	.string "And you must be the CHAMPION of HOENN!\n"
	.string "I am ERIKA, the LEADER of CELADON GYM.\p"
	.string "I teach the art of flower arranging, and\n"
	.string "all of my POKéMON are of the GRASS type.\p"
	.string "Would you like to challenge me? Very\n"
	.string "well! I'm wide awake now, so I shall not\l"
	.string "lose.{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeladonCity_Gym_Text_ErikaDefeat:
	.string "Oh! I concede. You are remarkably\n"
	.string "strong.$"

CeladonCity_Gym_Text_ReceivedRainbowBadge:
	.string "{PLAYER} received the RAINBOWBADGE\n"
	.string "from ERIKA!$"

CeladonCity_Gym_Text_AboutRainbows:
	.string "ERIKA: People think that a rainbow only\n"
	.string "comes out after the rain. But it has to\l"
	.string "be raining somewhere close by, or you\l"
	.string "wouldn't be able to see it at all.\p"
	.string "I like to think about that whenever I'm\n"
	.string "feeling sad.$"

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
	.string "ERIKA: May I ask you for a favor?\p"
	.string "Every week, I send some white flowers\n"
	.string "to LAVENDER TOWN. A POKéMON who was a\l"
	.string "mother rests there, at the top of\l"
	.string "POKéMON TOWER.\p"
	.string "The boy who carries them for me is\n"
	.string "afraid of climbing the stairs, so I think\l"
	.string "that he just leaves them with the\l"
	.string "GASTLY!\p"
	.string "Would you take this week's flowers\n"
	.string "there for me?$"

CeladonCity_Gym_Text_FlowersNo:
	.string "ERIKA: Of course, I understand. You\n"
	.string "must be very busy.\p"
	.string "I'll keep them in water, so please come\n"
	.string "back if you change your mind.$"

CeladonCity_Gym_Text_FlowersReceived:
	.string "{PLAYER} received the white flowers.$"

CeladonCity_Gym_Text_FlowersWhere:
	.string "ERIKA: Please take them to the top\n"
	.string "floor of POKéMON TOWER, where you'll\l"
	.string "find a grave with a candle.\p"
	.string "There's no need to hurry. They'll stay\n"
	.string "fresh for a long time.$"

CeladonCity_Gym_Text_FlowersThanks:
	.string "ERIKA: Welcome back! Did the flowers\n"
	.string "look nice there?\p"
	.string "…Her child came in while you were still\n"
	.string "there, and it stayed with you?\p"
	.string "I've been sending those flowers for\n"
	.string "such a long time, and I never knew if\l"
	.string "anybody was looking at them. I'm so\l"
	.string "glad that you told me!\p"
	.string "This fell from the last bunch that I\n"
	.string "cut, so please keep it. The pollen will do\l"
	.string "your POKéMON good.$"

CeladonCity_Gym_Text_LightsStillOn:
	.string "ERIKA: At night, I can see lights\n"
	.string "shining under the city, down between\l"
	.string "the roots of the trees.\p"
	.string "Somebody must be sitting up late down\n"
	.string "there. I do hope that they've had some\l"
	.string "tea.$"

CeladonCity_Gym_Text_LightsOff:
	.string "ERIKA: The lights under the city have\n"
	.string "gone out, so I slept wonderfully last\l"
	.string "night!\p"
	.string "…The person they were waiting for never\n"
	.string "came, did he? I'm sure that they'll\l"
	.string "find somebody else to sit down with.\l"
	.string "Everybody gets hungry sooner or later!$"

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
