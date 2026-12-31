@ FiveIsland_RocketWarehouse, ported from FireRed (porting/), one year later
FiveIsland_RocketWarehouse_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, FiveIsland_RocketWarehouse_OnLoad
	.byte 0

FiveIsland_RocketWarehouse_OnLoad::
	setmetatile 26, 20, METATILE_FrlgSilphCo_Arrow_Up, 0
	setmetatile 27, 20, METATILE_FrlgSilphCo_Arrow_Up, 0
	end

FiveIsland_RocketWarehouse_EventScript_Cage::
	lockall
	goto_if_ge VAR_SEVII_STORY, 3, FiveIsland_RocketWarehouse_EventScript_CageOpen
	msgbox FiveIsland_RocketWarehouse_Text_CageShut, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_RocketWarehouse_EventScript_CageOpen::
	msgbox FiveIsland_RocketWarehouse_Text_CageOpen, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_RocketWarehouse_Text_CageShut:
	.string "The pen is packed full of POKéMON.\n"
	.string "They're all shaking, and every one of\l"
	.string "them is facing the same wall.$"

FiveIsland_RocketWarehouse_Text_CageOpen:
	.string "The pen is open, and the POKéMON are all\n"
	.string "gone. One of them left a BERRY behind\l"
	.string "by the door.$"

FiveIsland_RocketWarehouse_Text_ComputerOn:
	.string "There's a report on the screen for a\n"
	.string "customer in MAHOGANY TOWN.\p"
	.string "“POKéMON that hear these radio waves\n"
	.string "are either forced to evolve or go wild\l"
	.string "with rage. We can sell them either way.”$"

FiveIsland_RocketWarehouse_Text_ComputerOff:
	.string "The computer is off, but there are two\n"
	.string "receipts lying next to it.\p"
	.string "“Received from TEAM AQUA, for\n"
	.string "directions to one red stone in MT.\l"
	.string "EMBER.”\p"
	.string "“Received from TEAM MAGMA, for\n"
	.string "directions to one blue stone in the\l"
	.string "DOTTED HOLE on SIX ISLAND.”$"

FiveIsland_RocketWarehouse_EventScript_Computer::
	lockall
	goto_if_ge VAR_SEVII_STORY, 3, FiveIsland_RocketWarehouse_EventScript_ComputerOff
	msgbox FiveIsland_RocketWarehouse_Text_ComputerOn, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_RocketWarehouse_EventScript_ComputerOff::
	msgbox FiveIsland_RocketWarehouse_Text_ComputerOff, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_RocketWarehouse_Text_Grunt1Intro:
	.string "How did you get in here? That door has\n"
	.string "two whole passwords on it!$"

FiveIsland_RocketWarehouse_Text_Grunt1Defeat:
	.string "Why does this always happen to me when\n"
	.string "I'm guarding a door?$"

FiveIsland_RocketWarehouse_Text_Grunt1PostBattle:
	.string "The last TRAINER who broke in here had\n"
	.string "a red cap on, and now there's you. We\l"
	.string "really need to get a better door!$"

FiveIsland_RocketWarehouse_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_42, FiveIsland_RocketWarehouse_Text_Grunt1Intro, FiveIsland_RocketWarehouse_Text_Grunt1Defeat
	msgbox FiveIsland_RocketWarehouse_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_Text_Grunt2Intro:
	.string "My ears have been ringing for a month\n"
	.string "because of that machine, and now you\l"
	.string "want to battle me, too?$"

FiveIsland_RocketWarehouse_Text_Grunt2Defeat:
	.string "Oh, the ringing stopped for a second\n"
	.string "there! That was wonderful!$"

FiveIsland_RocketWarehouse_Text_Grunt2PostBattle:
	.string "If you happen to find the switch for\n"
	.string "that machine, please turn it off! I'll\l"
	.string "tell everyone that I never saw you!$"

FiveIsland_RocketWarehouse_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_47, FiveIsland_RocketWarehouse_Text_Grunt2Intro, FiveIsland_RocketWarehouse_Text_Grunt2Defeat
	msgbox FiveIsland_RocketWarehouse_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_Text_Grunt3Intro:
	.string "We don't steal POKéMON any more! We\n"
	.string "just borrow them and get them ready for\l"
	.string "our customer!$"

FiveIsland_RocketWarehouse_Text_Grunt3Defeat:
	.string "I guess that I wasn't ready for you at\n"
	.string "all!$"

FiveIsland_RocketWarehouse_Text_Grunt3PostBattle:
	.string "I felt so sorry for those POKéMON that\n"
	.string "I kept on sneaking them food. Could you\l"
	.string "please tell somebody that I did that?$"

FiveIsland_RocketWarehouse_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_48, FiveIsland_RocketWarehouse_Text_Grunt3Intro, FiveIsland_RocketWarehouse_Text_Grunt3Defeat
	msgbox FiveIsland_RocketWarehouse_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_Text_GideonIntro:
	.string "GIDEON: You again?! …No, you're a\n"
	.string "different one! How many of you meddling\l"
	.string "kids are there?\p"
	.string "I used to have a gem and a boss who\n"
	.string "would pay me for it, until some kid came\l"
	.string "along and took them both away from me!\p"
	.string "So this time, I've made something that\n"
	.string "nobody can carry off in their pocket!\l"
	.string "It's a sound that forces POKéMON to\l"
	.string "evolve, and all of the SEVII ISLANDS\l"
	.string "can hear it!$"

FiveIsland_RocketWarehouse_Text_GideonDefeat:
	.string "No, not now! I was so close to getting a\n"
	.string "perfect signal!$"

FiveIsland_RocketWarehouse_Text_GideonPostBattle:
	.string "GIDEON: Go ahead and gloat! This was\n"
	.string "only the small one, and my customer in\l"
	.string "JOHTO is already building a proper\l"
	.string "tower!\p"
	.string "And I still have the money that I got\n"
	.string "from TEAM AQUA and TEAM MAGMA!\p"
	.string "I sent one of them to dig in MT. EMBER\n"
	.string "and the other to dig on SIX ISLAND, and\l"
	.string "neither of those stones has been there\l"
	.string "for ages! Heh heh heh!$"

FiveIsland_RocketWarehouse_EventScript_Gideon::
	trainerbattle_single TRAINER_SCIENTIST_GIDEON, FiveIsland_RocketWarehouse_Text_GideonIntro, FiveIsland_RocketWarehouse_Text_GideonDefeat, FiveIsland_RocketWarehouse_EventScript_GideonDefeated
	msgbox FiveIsland_RocketWarehouse_Text_GideonPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_RocketWarehouse_EventScript_GideonDefeated::
	msgbox FiveIsland_RocketWarehouse_Text_GideonBeaten, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	playse SE_PC_OFF
	delay 60
	msgbox FiveIsland_RocketWarehouse_Text_SwitchedOff, MSGBOX_DEFAULT
	closemessage
	playmoncry SPECIES_GOLDUCK, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	msgbox FiveIsland_RocketWarehouse_Text_PensOpened, MSGBOX_DEFAULT
	setvar VAR_SEVII_STORY, 3
	release
	end

FiveIsland_RocketWarehouse_Text_GideonBeaten:
	.string "GIDEON: They're only radio waves! With\n"
	.string "a strong enough signal, a MAGIKARP will\l"
	.string "turn into a GYARADOS in a single\l"
	.string "afternoon!\p"
	.string "You say that it's hurting them? Well,\n"
	.string "my customer in JOHTO never asked me\l"
	.string "about that!\p"
	.string "You want to know where I got the money\n"
	.string "for all this? Heh! A transmitter like\l"
	.string "that costs a fortune, you know!\p"
	.string "So I told TEAM AQUA where the red stone\n"
	.string "was hidden, and I told TEAM MAGMA where\l"
	.string "to find the blue one!\p"
	.string "Heh! Both of those teams were moping\n"
	.string "about because their bosses had walked\l"
	.string "out on them!\p"
	.string "All I had to say was that my stones\n"
	.string "would work where the ORBS had failed,\l"
	.string "and they couldn't pay me fast enough!\p"
	.string "Of course, somebody had already carried\n"
	.string "both of them off by then, but neither\l"
	.string "team thought to ask me about that!$"

FiveIsland_RocketWarehouse_Text_SwitchedOff:
	.string "{PLAYER} switched off the transmitter!\p"
	.string "It had been so loud that the room feels\n"
	.string "strange without it.$"

FiveIsland_RocketWarehouse_Text_PensOpened:
	.string "{PLAYER} opened the pens, and the\n"
	.string "POKéMON hurried outside!\p"
	.string "CELIO will want to hear about all of\n"
	.string "this right away.$"

FiveIsland_RocketWarehouse_EventScript_ItemBigPearl::
	finditem ITEM_BIG_PEARL
	end

FiveIsland_RocketWarehouse_EventScript_ItemTM36::
	finditem ITEM_TM36
	end

FiveIsland_RocketWarehouse_EventScript_ItemPearl::
	finditem ITEM_PEARL
	end

FiveIsland_RocketWarehouse_EventScript_ItemUpGrade::
	finditem ITEM_UP_GRADE
	end
