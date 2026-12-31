@ ViridianCity_Mart, ported from FireRed (porting/), one year later
ViridianCity_Mart_MapScripts::
	.byte 0

ViridianCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart ViridianCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
ViridianCity_Mart_Pokemart::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

ViridianCity_Mart_Text_Youngster:
	.string "This shop sells a lot of ANTIDOTES to\n"
	.string "people going north, and a lot of FULL\l"
	.string "RESTORES to people going west.\p"
	.string "You can tell where somebody's going by\n"
	.string "their basket.$"

ViridianCity_Mart_EventScript_Youngster::
	msgbox ViridianCity_Mart_Text_Youngster, MSGBOX_NPC
	end

ViridianCity_Mart_Text_Woman:
	.string "The clerk once asked a boy to take a\n"
	.string "parcel to PROF. OAK, and he ran out of\l"
	.string "the door before the clerk had even\l"
	.string "finished talking!\p"
	.string "He'd only come in here to buy a POTION,\n"
	.string "and he forgot all about it!$"

ViridianCity_Mart_EventScript_Woman::
	msgbox ViridianCity_Mart_Text_Woman, MSGBOX_NPC
	end
