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
	.string "…Whoa, that's a lot of badges!$"

SilphCo_7F_Text_JoshuaDefeat:
	.string "I meant the kind with a photo!$"

SilphCo_7F_Text_JoshuaPostBattle:
	.string "The photo on my badge is really old. I\n"
	.string "look so young in it that the ROCKETS\l"
	.string "didn't believe that it was me!$"

SilphCo_7F_EventScript_Joshua::
	trainerbattle_single TRAINER_SCIENTIST_JOSHUA, SilphCo_7F_Text_JoshuaIntro, SilphCo_7F_Text_JoshuaDefeat
	msgbox SilphCo_7F_Text_JoshuaPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_Text_Grunt1Intro:
	.string "Stop! This is where… Hold on, I've got\n"
	.string "it written down on my card.\p"
	.string "“Stop! This is where your journey\n"
	.string "ends!” We were all given one of these\l"
	.string "cards so that we'd know what to say!$"

SilphCo_7F_Text_Grunt1Defeat:
	.string "There's nothing on the card for this.$"

SilphCo_7F_Text_Grunt1PostBattle:
	.string "The BOSS never had to write anything\n"
	.string "down for us. He'd just give you a look,\l"
	.string "and then you knew exactly what to do!\p"
	.string "I've been practicing that look at home,\n"
	.string "but my mom just asked me if I needed\l"
	.string "glasses.$"

SilphCo_7F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_33, SilphCo_7F_Text_Grunt1Intro, SilphCo_7F_Text_Grunt1Defeat
	msgbox SilphCo_7F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_Text_WorkerF:
	.string "That ROCKET by the elevator reads his\n"
	.string "lines from a card! He practices them\l"
	.string "whenever he thinks that nobody's\l"
	.string "listening, and he's getting really good\l"
	.string "at it!$"

SilphCo_7F_Text_WorkerFLater:
	.string "That ROCKET left his card behind. On\n"
	.string "the back of it, he'd written a note to\l"
	.string "himself: “Remember to say sorry for the\l"
	.string "last time!”\p"
	.string "I guess that he never got around to it.$"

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
	.string "They're not after our money! I even\n"
	.string "offered them some, but they told me to\l"
	.string "keep it. They were really nice about it,\l"
	.string "too!$"

SilphCo_7F_Text_WorkerM1Later:
	.string "So they were after the MASTER BALL! It\n"
	.string "was the same thing both times!\p"
	.string "But why would anybody want a BALL like\n"
	.string "that so badly?$"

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
	.string "I keep walking up and down because it\n"
	.string "calms me down. At least, I think that it\l"
	.string "does!$"

SilphCo_7F_Text_WorkerM2Later:
	.string "It's over? Then I can finally stop\n"
	.string "walking up and down!\p"
	.string "…I'll just finish this one last lap.$"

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
	.string "Oh! Hello! You look like you're very\n"
	.string "kind to POKéMON.\p"
	.string "This is LAPRAS. We raised it right here\n"
	.string "in the lab, so it's never seen the real\l"
	.string "sea. All that it has is a tank and a\l"
	.string "picture on the wall.\p"
	.string "We once gave another one to a boy, and\n"
	.string "he sent us back a photo of it, swimming\l"
	.string "far out on the open sea.\p"
	.string "I put that photo up next to the tank,\n"
	.string "but I shouldn't have done that. LAPRAS\l"
	.string "looks at it all day long now, and it's\l"
	.string "stopped singing.\p"
	.string "Would you please take it with you?$"

SilphCo_7F_Text_LaprasAfter:
	.string "LAPRAS loves to carry people across\n"
	.string "the water on its back. It's always\l"
	.string "happy to have some company.\p"
	.string "And if it starts to sing, please just let\n"
	.string "it. It has such a beautiful voice!$"

SilphCo_7F_Text_LaprasLater:
	.string "The tank's empty now, but I've left\n"
	.string "the picture up on the wall.\p"
	.string "It's a little too quiet in here without\n"
	.string "LAPRAS, so I hum to myself in the\l"
	.string "evenings!$"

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
