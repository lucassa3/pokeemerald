@ FiveIsland_MemorialPillar, ported from FireRed (porting/)
FiveIsland_MemorialPillar_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_MemorialPillar_OnTransition
	.byte 0

FiveIsland_MemorialPillar_OnTransition::
	setflag FLAG_HIDE_RAIKOU
	call_if_eq VAR_RAIKOU_STOP, 2, Sevii_EventScript_ShowRaikou
	end

FiveIsland_MemorialPillar_EventScript_Memorial::
	lockall
	msgbox FiveIsland_MemorialPillar_Text_Cairn, MSGBOX_DEFAULT
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_Leave
	checkitem ITEM_LEMONADE
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_Leave
	msgbox FiveIsland_MemorialPillar_Text_Leave, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FiveIsland_MemorialPillar_EventScript_Leave
	removeitem ITEM_LEMONADE
	msgbox FiveIsland_MemorialPillar_Text_Placed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox FiveIsland_MemorialPillar_Text_Thanks, MSGBOX_DEFAULT
	giveitem ITEM_TM42
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_TM42_AT_MEMORIAL_PILLAR
	releaseall
	end

FiveIsland_MemorialPillar_Text_MiloIntro:
	.string "I'm the eldest of the BIRD\n"
	.string "BROTHERS.\p"
	.string "The best thing about birds…\n"
	.string "It has to be the beak.$"

FiveIsland_MemorialPillar_Text_MiloDefeat:
	.string "Oh, so sharp!$"

FiveIsland_MemorialPillar_Text_MiloPostBattle:
	.string "You can fly to FOUR ISLAND from\n"
	.string "here.$"

FiveIsland_MemorialPillar_Text_ChazIntro:
	.string "I'm the middle kid of the BIRD\n"
	.string "BROTHERS.\p"
	.string "The best thing about birds…\n"
	.string "It has to be the wings.$"

FiveIsland_MemorialPillar_Text_ChazDefeat:
	.string "Flap, flap!$"

FiveIsland_MemorialPillar_Text_ChazPostBattle:
	.string "There was a really somber guy\n"
	.string "over that way.$"

FiveIsland_MemorialPillar_Text_HaroldIntro:
	.string "I'm the youngest of the BIRD\n"
	.string "BROTHERS.\p"
	.string "The best thing about birds…\n"
	.string "It has to be the down.$"

FiveIsland_MemorialPillar_Text_HaroldDefeat:
	.string "Down is so comfy…\n"
	.string "It makes me drowsy…$"

FiveIsland_MemorialPillar_Text_HaroldPostBattle:
	.string "It fills me with happiness when\n"
	.string "bird POKéMON beg playfully…$"

FiveIsland_MemorialPillar_EventScript_Milo::
	trainerbattle_single TRAINER_BIRD_KEEPER_MILO, FiveIsland_MemorialPillar_Text_MiloIntro, FiveIsland_MemorialPillar_Text_MiloDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_MemorialPillar_Text_MiloPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_MemorialPillar_EventScript_Chaz::
	trainerbattle_single TRAINER_BIRD_KEEPER_CHAZ, FiveIsland_MemorialPillar_Text_ChazIntro, FiveIsland_MemorialPillar_Text_ChazDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_MemorialPillar_Text_ChazPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_MemorialPillar_EventScript_Harold::
	trainerbattle_single TRAINER_BIRD_KEEPER_HAROLD, FiveIsland_MemorialPillar_Text_HaroldIntro, FiveIsland_MemorialPillar_Text_HaroldDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_MemorialPillar_Text_HaroldPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_MemorialPillar_EventScript_ItemMetalCoat::
	finditem ITEM_METAL_COAT
	end

FiveIsland_MemorialPillar_Text_Cairn:
	.string "Boulders are neatly piled up as a cairn.\p"
	.string "“Here lies TECTONIX.”$"

FiveIsland_MemorialPillar_Text_Leave:
	.string "Leave a LEMONADE as an offering?$"

FiveIsland_MemorialPillar_Text_Placed:
	.string "{PLAYER} placed a can of LEMONADE in\n"
	.string "front of the grave.$"

FiveIsland_MemorialPillar_Text_Thanks:
	.string "LEMONADE was its favorite! How did you\n"
	.string "know?\p"
	.string "I was about your age when I first got\n"
	.string "TECTONIX, and we had so many good\l"
	.string "years together. Please take this as my\l"
	.string "thanks.$"

FiveIsland_MemorialPillar_EventScript_Leave::
	releaseall
	end

FiveIsland_MemorialPillar_Text_MemorialMan:
	.string "This is where I buried my ONIX. Its name\n"
	.string "was TECTONIX.\p"
	.string "It loved LEMONADE so much that it kept\n"
	.string "on drinking it even though it made it\l"
	.string "rust!$"

FiveIsland_MemorialPillar_Text_MemorialManLater:
	.string "Please be good to your POKéMON, and buy\n"
	.string "them something nice to drink every now\l"
	.string "and then.$"

FiveIsland_MemorialPillar_EventScript_MemorialMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_MemorialManLater
	msgbox FiveIsland_MemorialPillar_Text_MemorialMan, MSGBOX_DEFAULT
	release
	end

FiveIsland_MemorialPillar_EventScript_MemorialManLater::
	msgbox FiveIsland_MemorialPillar_Text_MemorialManLater, MSGBOX_DEFAULT
	release
	end
