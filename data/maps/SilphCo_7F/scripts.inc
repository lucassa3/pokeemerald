@ SilphCo_7F, ported from FireRed (porting/), one year later
SilphCo_7F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SilphCo_7F_OnFrame
	.byte 0

SilphCo_7F_OnFrame::
	map_script_2 VAR_TEMP_2, 0, SilphCo_1F_EventScript_Speaker
	.2byte 0

SilphCo_7F_EventScript_ItemCalcium::
	finditem ITEM_CALCIUM
	end

SilphCo_7F_EventScript_ItemTM08::
	finditem ITEM_TM08
	end

SilphCo_7F_Text_FloorSign:
	.string "SILPH CO.\n"
	.string "HEAD OFFICE - 7F$"

SilphCo_7F_EventScript_FloorSign::
	msgbox SilphCo_7F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_7F_Text_JoshuaIntro:
	.string "Hey! You can't be in here without a\n"
	.string "badge!\p"
	.string "…That's a lot of badges.$"

SilphCo_7F_Text_JoshuaDefeat:
	.string "I meant the kind with a photo!$"

SilphCo_7F_Text_JoshuaPostBattle:
	.string "My photo's from before last year. I\n"
	.string "look like somebody who's never been\l"
	.string "shut in a cupboard.$"

SilphCo_7F_EventScript_Joshua::
	trainerbattle_single TRAINER_SCIENTIST_JOSHUA, SilphCo_7F_Text_JoshuaIntro, SilphCo_7F_Text_JoshuaDefeat
	msgbox SilphCo_7F_Text_JoshuaPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_Text_Grunt1Intro:
	.string "Stop! This is where… hold on. It's on my\n"
	.string "card.\p"
	.string "“Stop! This is where you go no further.”\n"
	.string "He wrote us cards.$"

SilphCo_7F_Text_Grunt1Defeat:
	.string "There's nothing on the card for this.$"

SilphCo_7F_Text_Grunt1PostBattle:
	.string "The BOSS never wrote anything down for\n"
	.string "us. He'd just look, and you knew.\p"
	.string "I've been trying to do the look. My mom\n"
	.string "asked if I needed glasses.$"

SilphCo_7F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_33, SilphCo_7F_Text_Grunt1Intro, SilphCo_7F_Text_Grunt1Defeat
	msgbox SilphCo_7F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_Text_WorkerF:
	.string "The ROCKET by the elevator reads from a\n"
	.string "card. When he thinks he's alone, he\l"
	.string "practices.\p"
	.string "He's getting better.$"

SilphCo_7F_Text_WorkerFLater:
	.string "He left his card behind. On the back it\n"
	.string "says, “Say sorry about last year.”\p"
	.string "He must have run out of time.$"

SilphCo_7F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_7F_EventScript_WorkerFLater
	msgbox SilphCo_7F_Text_WorkerF, MSGBOX_DEFAULT
	release
	end

SilphCo_7F_EventScript_WorkerFLater::
	msgbox SilphCo_7F_Text_WorkerFLater, MSGBOX_DEFAULT
	release
	end

SilphCo_7F_Text_WorkerM1:
	.string "They're not after money. I offered!\n"
	.string "They were very nice about it.$"

SilphCo_7F_Text_WorkerM1Later:
	.string "The MASTER BALL! That's what it was,\n"
	.string "both times!\p"
	.string "What does anyone want with a BALL that\n"
	.string "nothing can say no to?$"

SilphCo_7F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_7F_EventScript_WorkerM1Later
	msgbox SilphCo_7F_Text_WorkerM1, MSGBOX_DEFAULT
	release
	end

SilphCo_7F_EventScript_WorkerM1Later::
	msgbox SilphCo_7F_Text_WorkerM1Later, MSGBOX_DEFAULT
	release
	end

SilphCo_7F_Text_WorkerM2:
	.string "I walk up and down. It worked last year.$"

SilphCo_7F_Text_WorkerM2Later:
	.string "It's over? Then I can stop.\p"
	.string "…I'll just finish this one.$"

SilphCo_7F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SilphCo_7F_EventScript_WorkerM2Later
	msgbox SilphCo_7F_Text_WorkerM2, MSGBOX_DEFAULT
	release
	end

SilphCo_7F_EventScript_WorkerM2Later::
	msgbox SilphCo_7F_Text_WorkerM2Later, MSGBOX_DEFAULT
	release
	end

SilphCo_7F_Text_LaprasAsk:
	.string "Oh! You. You've got a kind way of\n"
	.string "standing.\p"
	.string "This is LAPRAS. We raised it here in the\n"
	.string "lab. It's never seen the sea. It's got\l"
	.string "a tank, and a picture of the sea.\p"
	.string "There was another one. A boy took it\n"
	.string "along, last year, and he sent a photo.\l"
	.string "You can't see the boy. Only LAPRAS, and\l"
	.string "so much water.\p"
	.string "I put the photo up next to the tank.\n"
	.string "That was a mistake. It's stopped\l"
	.string "singing.\p"
	.string "Would you take it? Please?$"

SilphCo_7F_Text_LaprasAfter:
	.string "LAPRAS carries people across the water\n"
	.string "on its back. It can't help it. It likes\l"
	.string "the company.\p"
	.string "If it sings, don't say anything. Just\n"
	.string "let it.$"

SilphCo_7F_Text_LaprasLater:
	.string "The tank's empty. I've left the\n"
	.string "picture up.\p"
	.string "I hum a bit, in the evenings. Somebody\n"
	.string "ought to.$"

SilphCo_7F_EventScript_LaprasGuy::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SILPH_LAPRAS, SilphCo_7F_EventScript_LaprasLater
	msgbox SilphCo_7F_Text_LaprasAsk, MSGBOX_DEFAULT
	goto SilphCo_7F_EventScript_GiveLapras
	end

SilphCo_7F_EventScript_LaprasLater::
	msgbox SilphCo_7F_Text_LaprasLater, MSGBOX_DEFAULT
	release
	end

SilphCo_7F_Text_LaprasGot:
	.string "{PLAYER} was given a LAPRAS.$"

SilphCo_7F_EventScript_GiveLapras::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_LAPRAS
	givemon SPECIES_LAPRAS, 50
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, SilphCo_7F_EventScript_LaprasToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, SilphCo_7F_EventScript_LaprasToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

SilphCo_7F_EventScript_TakeLapras::
	setflag FLAG_RECEIVED_SILPH_LAPRAS
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	bufferspeciesname STR_VAR_2, SPECIES_LAPRAS
	playfanfare MUS_OBTAIN_ITEM
	message SilphCo_7F_Text_LaprasGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

SilphCo_7F_EventScript_LaprasToParty::
	call SilphCo_7F_EventScript_TakeLapras
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_LaprasDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SilphCo_7F_EventScript_LaprasDone
	end

SilphCo_7F_EventScript_LaprasToPC::
	call SilphCo_7F_EventScript_TakeLapras
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto SilphCo_7F_EventScript_LaprasDone
	end

SilphCo_7F_EventScript_LaprasDone::
	msgbox SilphCo_7F_Text_LaprasAfter, MSGBOX_DEFAULT
	release
	end
