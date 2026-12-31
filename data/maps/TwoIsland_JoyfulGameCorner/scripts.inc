@ TwoIsland_JoyfulGameCorner, ported from FireRed (porting/), one year later
TwoIsland_JoyfulGameCorner_MapScripts::
	.byte 0

TwoIsland_JoyfulGameCorner_Text_LostellesDaddyGift:
	.string "Are you a TRAINER? It was a TRAINER\n"
	.string "who brought my LOSTELLE home when she\l"
	.string "was lost, while I was stuck in here and\l"
	.string "no use to anybody!\p"
	.string "I tried to thank him, but I just ended\n"
	.string "up crying all over his jacket.\p"
	.string "I've been saving one of my stones for\n"
	.string "the next TRAINER who came through\l"
	.string "that door, so please take it!$"

TwoIsland_JoyfulGameCorner_Text_LostellesDaddyAfter:
	.string "LOSTELLE goes to the BERRY FOREST all\n"
	.string "by herself every day now, and she says\l"
	.string "that she isn't scared of it any more.\p"
	.string "She told me that somebody in there\n"
	.string "sings along with her!$"

TwoIsland_JoyfulGameCorner_EventScript_LostellesDaddy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MOON_STONE_FROM_LOSTELLES_DADDY, TwoIsland_JoyfulGameCorner_EventScript_LostellesDaddyAfter
	msgbox TwoIsland_JoyfulGameCorner_Text_LostellesDaddyGift, MSGBOX_DEFAULT
	giveitem ITEM_MOON_STONE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_MOON_STONE_FROM_LOSTELLES_DADDY
	goto TwoIsland_JoyfulGameCorner_EventScript_LostellesDaddyAfter
	end

TwoIsland_JoyfulGameCorner_EventScript_LostellesDaddyAfter::
	msgbox TwoIsland_JoyfulGameCorner_Text_LostellesDaddyAfter, MSGBOX_DEFAULT
	release
	end

TwoIsland_JoyfulGameCorner_Text_InfoMan:
	.string "Both of our games are out of order. The\n"
	.string "DODRIO kept eating all of the BERRIES!\p"
	.string "I tried to tell them that it was only a\n"
	.string "game, but they wouldn't listen.$"

TwoIsland_JoyfulGameCorner_EventScript_InfoMan::
	msgbox TwoIsland_JoyfulGameCorner_Text_InfoMan, MSGBOX_NPC
	end

TwoIsland_JoyfulGameCorner_Text_ShowPokemonJumpRecords:
	.string "POKéMON JUMP: OUT OF ORDER$"

TwoIsland_JoyfulGameCorner_EventScript_ShowPokemonJumpRecords::
	msgbox TwoIsland_JoyfulGameCorner_Text_ShowPokemonJumpRecords, MSGBOX_SIGN
	end

TwoIsland_JoyfulGameCorner_Text_ShowDodrioBerryPickingRecords:
	.string "DODRIO BERRY-PICKING: OUT OF BERRIES$"

TwoIsland_JoyfulGameCorner_EventScript_ShowDodrioBerryPickingRecords::
	msgbox TwoIsland_JoyfulGameCorner_Text_ShowDodrioBerryPickingRecords, MSGBOX_SIGN
	end
