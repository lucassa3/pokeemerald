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
	.string "The water's warm here, and then it's\n"
	.string "freezing, and then it's warm. You get\l"
	.string "used to it!$"

Route20_Text_BarryDefeat:
	.string "Splash!$"

Route20_Text_BarryPostBattle:
	.string "The cold comes from SEAFOAM.\n"
	.string "Something's back in there, and it's in\l"
	.string "a mood.$"

Route20_EventScript_Barry::
	trainerbattle_single TRAINER_SWIMMER_MALE_BARRY, Route20_Text_BarryIntro, Route20_Text_BarryDefeat
	msgbox Route20_Text_BarryPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_ShirleyIntro:
	.string "Shh! I'm listening! …All right, it's\n"
	.string "stopped. Now I've got time for you!$"

Route20_Text_ShirleyDefeat:
	.string "Quit it!$"

Route20_Text_ShirleyPostBattle:
	.string "Something sings under the islands at\n"
	.string "night. It isn't sad. It's only very far\l"
	.string "away.$"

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
	.string "Lie on your back. Put your ears under.\n"
	.string "You can hear the ice crack, all the way\l"
	.string "down.$"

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
	.string "I sent a letter home. “Back on Sunday.”\n"
	.string "I didn't say which.$"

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
	.string "My POKéMON and I train together now.\n"
	.string "They do the push-ups. I count.$"

Route20_EventScript_Dean::
	trainerbattle_single TRAINER_SWIMMER_MALE_DEAN, Route20_Text_DeanIntro, Route20_Text_DeanDefeat
	msgbox Route20_Text_DeanPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_DarrinIntro:
	.string "Why are you riding a POKéMON? Did you\n"
	.string "ask it nicely?$"

Route20_Text_DarrinDefeat:
	.string "Ouch! Torpedoed!$"

Route20_Text_DarrinPostBattle:
	.string "I tried riding one. It looked at me the\n"
	.string "whole way. I swim now.$"

Route20_EventScript_Darrin::
	trainerbattle_single TRAINER_SWIMMER_MALE_DARRIN, Route20_Text_DarrinIntro, Route20_Text_DarrinDefeat
	msgbox Route20_Text_DarrinPostBattle, MSGBOX_AUTOCLOSE
	end

Route20_Text_RogerIntro:
	.string "I rode my bird POKéMON here. They were\n"
	.string "too tired to fly me home. We've sort of\l"
	.string "settled in.$"

Route20_Text_RogerDefeat:
	.string "Oh, no! Now what am I to do?$"

Route20_Text_RogerPostBattle:
	.string "They could make it now. I don't bring it\n"
	.string "up, and neither do they.$"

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
	.string "They did grow! CLOYSTER won't open up\n"
	.string "any more. I think it's proud.$"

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
	.string "He's bringing back things that died!$"

Route20_Text_MelissaDefeat:
	.string "Wait! You're supposed to wait!$"

Route20_Text_MelissaPostBattle:
	.string "Daddy says that they don't bring them\n"
	.string "back, really. They just start again.\p"
	.string "I said, isn't that better? He wrote it\n"
	.string "down.$"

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
	.string "MISTY trains here when CERULEAN gets\n"
	.string "too loud for her.\p"
	.string "She came out of the cave last week with\n"
	.string "ice in her hair, grinning. “It's still in\l"
	.string "there,” she said. She wouldn't say\l"
	.string "what.$"

Route20_EventScript_Camper::
	msgbox Route20_Text_Camper, MSGBOX_NPC
	end
