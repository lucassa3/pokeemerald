@ Route20, ported from FireRed (porting/), one year later
Route20_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route20_OnTransition
	.byte 0

Route20_OnTransition::
	call_if_unset FLAG_STOPPED_SEAFOAM_B3F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB3F
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB4F
	end

Route20_EventScript_ResetSeafoamBouldersForB3F::
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	return

Route20_EventScript_ResetSeafoamBouldersForB4F::
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_4
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_6
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	return

Route20_Text_BarryIntro:
	.string "The water here is warm one moment, and\n"
	.string "then it's absolutely freezing the\l"
	.string "next! You'll get used to it!$"

Route20_Text_BarryDefeat:
	.string "Splash!$"

Route20_Text_BarryPostBattle:
	.string "The cold water's coming from the\n"
	.string "SEAFOAM ISLANDS. Something's come\l"
	.string "back to live in there, and I think that\l"
	.string "it's in a bad mood!$"

Route20_EventScript_Barry::
	trainerbattle_single TRAINER_SWIMMER_MALE_BARRY, Route20_Text_BarryIntro, Route20_Text_BarryDefeat
	msgbox Route20_Text_BarryPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_ShirleyIntro:
	.string "Shh! I'm trying to listen to something!\p"
	.string "…Oh, it's stopped now. All right, then\n"
	.string "I've got time to battle you!$"

Route20_Text_ShirleyDefeat:
	.string "Quit it!$"

Route20_Text_ShirleyPostBattle:
	.string "I can hear something singing under the\n"
	.string "islands at night. It's such a beautiful\l"
	.string "song, but it always sounds like it's\l"
	.string "coming from very far away.$"

Route20_EventScript_Shirley::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_SHIRLEY, Route20_Text_ShirleyIntro, Route20_Text_ShirleyDefeat
	msgbox Route20_Text_ShirleyPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_TiffanyIntro:
	.string "I love floating here! I haven't\n"
	.string "touched the ground since breakfast!$"

Route20_Text_TiffanyDefeat:
	.string "Yowch!$"

Route20_Text_TiffanyPostBattle:
	.string "If you lie on your back and put your\n"
	.string "ears under the water, you can hear the\l"
	.string "ice cracking deep inside the islands!$"

Route20_EventScript_Tiffany::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_TIFFANY, Route20_Text_TiffanyIntro, Route20_Text_TiffanyDefeat
	msgbox Route20_Text_TiffanyPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_IreneIntro:
	.string "Are you on vacation, too?\p"
	.string "Mine was only meant to be a weekend!$"

Route20_Text_IreneDefeat:
	.string "No mercy at all!$"

Route20_Text_IrenePostBattle:
	.string "I sent a letter home to say that I'd be\n"
	.string "back on Sunday. Luckily, I didn't tell\l"
	.string "them which Sunday!$"

Route20_EventScript_Irene::
	trainerbattle_single TRAINER_PICNICKER_IRENE, Route20_Text_IreneIntro, Route20_Text_IreneDefeat
	msgbox Route20_Text_IrenePostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_DeanIntro:
	.string "Check out my buff physique!\p"
	.string "I also read books!$"

Route20_Text_DeanDefeat:
	.string "Wimpy! Still!$"

Route20_Text_DeanPostBattle:
	.string "My POKéMON and I always train together\n"
	.string "now. They do all of the push-ups, and I\l"
	.string "count them out loud!$"

Route20_EventScript_Dean::
	trainerbattle_single TRAINER_SWIMMER_MALE_DEAN, Route20_Text_DeanIntro, Route20_Text_DeanDefeat
	msgbox Route20_Text_DeanPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_DarrinIntro:
	.string "Why are you riding on a POKéMON? Did you\n"
	.string "ask it nicely first?$"

Route20_Text_DarrinDefeat:
	.string "Ouch! Torpedoed!$"

Route20_Text_DarrinPostBattle:
	.string "I tried riding on one once, but it kept\n"
	.string "on looking back at me the whole way, so\l"
	.string "I felt bad and learned how to swim!$"

Route20_EventScript_Darrin::
	trainerbattle_single TRAINER_SWIMMER_MALE_DARRIN, Route20_Text_DarrinIntro, Route20_Text_DarrinDefeat
	msgbox Route20_Text_DarrinPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_RogerIntro:
	.string "I rode here on my bird POKéMON, but they\n"
	.string "were too tired to fly me back home, so\l"
	.string "we've just sort of moved in here!$"

Route20_Text_RogerDefeat:
	.string "Oh, no! Now what am I to do?$"

Route20_Text_RogerPostBattle:
	.string "I think that my birds could fly me home\n"
	.string "by now, but we like it so much here that\l"
	.string "none of us ever brings it up!$"

Route20_EventScript_Roger::
	trainerbattle_single TRAINER_BIRD_KEEPER_ROGER, Route20_Text_RogerIntro, Route20_Text_RogerDefeat
	msgbox Route20_Text_RogerPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_NoraIntro:
	.string "My boyfriend gave me pearls, and I gave\n"
	.string "them to CLOYSTER to look after!$"

Route20_Text_NoraDefeat:
	.string "Oh, no! CLOYSTER, hold on to them!$"

Route20_Text_NoraPostBattle:
	.string "I think that the pearls got bigger! But\n"
	.string "CLOYSTER is so proud of them that it\l"
	.string "won't open up and show me any more!$"

Route20_EventScript_Nora::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_NORA, Route20_Text_NoraIntro, Route20_Text_NoraDefeat
	msgbox Route20_Text_NoraPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_MissyIntro:
	.string "I swam here from CINNABAR ISLAND with\n"
	.string "my lunch on my head!$"

Route20_Text_MissyDefeat:
	.string "I'm so disappointed! It got wet!$"

Route20_Text_MissyPostBattle:
	.string "There's a burned-out mansion on\n"
	.string "CINNABAR. My mom says that I'm not to\l"
	.string "go in.\p"
	.string "She says it the way people do when\n"
	.string "they've been in.$"

Route20_EventScript_Missy::
	trainerbattle_single TRAINER_PICNICKER_MISSY, Route20_Text_MissyIntro, Route20_Text_MissyDefeat
	msgbox Route20_Text_MissyPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_MelissaIntro:
	.string "My daddy works in the LAB on CINNABAR!\n"
	.string "He brings POKéMON back to life, even\l"
	.string "ones that died a really long time ago!$"

Route20_Text_MelissaDefeat:
	.string "Wait! You're supposed to wait!$"

Route20_Text_MelissaPostBattle:
	.string "Daddy told me that they don't really\n"
	.string "bring the old ones back. They just help\l"
	.string "a new one to get started!\p"
	.string "I said that I liked that even better,\n"
	.string "and he wrote it down in his notebook!$"

Route20_EventScript_Melissa::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_MELISSA, Route20_Text_MelissaIntro, Route20_Text_MelissaDefeat
	msgbox Route20_Text_MelissaPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_SeafoamIslandsSign:
	.string "SEAFOAM ISLANDS$"

Route20_EventScript_SeafoamIslandsSign::
	msgbox Route20_Text_SeafoamIslandsSign, MSGBOX_SIGN
	end

Route20_Text_Camper:
	.string "MISTY comes here to train whenever it\n"
	.string "gets too noisy for her in CERULEAN.\p"
	.string "Last week, she came out of the cave\n"
	.string "with ice in her hair and a big grin on her\l"
	.string "face! She told me that it was still in\l"
	.string "there, but she wouldn't say what it\l"
	.string "was!$"

Route20_EventScript_Camper::
	msgbox Route20_Text_Camper, MSGBOX_NPC
	end
