@ FuchsiaCity_Mart, ported from FireRed (porting/), one year later
FuchsiaCity_Mart_MapScripts::
	.byte 0

FuchsiaCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart FuchsiaCity_Mart_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
FuchsiaCity_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_REPEAT_BALL
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

FuchsiaCity_Mart_Text_Gentleman:
	.string "They have SAFARI ZONE pennants now!\n"
	.string "And paper lanterns! And calendars!\p"
	.string "I asked for those for a whole year.\n"
	.string "I've got nothing to say in here\l"
	.string "anymore.$"

FuchsiaCity_Mart_EventScript_Gentleman::
	msgbox FuchsiaCity_Mart_Text_Gentleman, MSGBOX_NPC
	end

FuchsiaCity_Mart_Text_CooltrainerF:
	.string "KOGA's daughter buys her costumes by\n"
	.string "the bolt. The clerk once sold her three\l"
	.string "of himself.$"

FuchsiaCity_Mart_EventScript_CooltrainerF::
	msgbox FuchsiaCity_Mart_Text_CooltrainerF, MSGBOX_NPC
	end
