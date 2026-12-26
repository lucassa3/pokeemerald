@ SaffronCity_Mart, ported from FireRed (porting/), one year later
SaffronCity_Mart_MapScripts::
	.byte 0

SaffronCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart SaffronCity_Mart_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SaffronCity_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

SaffronCity_Mart_Text_Youngster:
	.string "A ROCKET bought four sandwiches in\n"
	.string "here at noon.\p"
	.string "He paid. He counted it out twice.\p"
	.string "There are more than four of them. I\n"
	.string "think they're sharing.$"

SaffronCity_Mart_Text_YoungsterLater:
	.string "There's an envelope on the counter\n"
	.string "with coins in it. “For the sandwich.”\p"
	.string "The clerk won't open it. He's got it up\n"
	.string "next to the clock.$"

SaffronCity_Mart_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_CLEARED_SILPH_CO, SaffronCity_Mart_EventScript_YoungsterLater
	msgbox SaffronCity_Mart_Text_Youngster, MSGBOX_DEFAULT
	release
	end

SaffronCity_Mart_EventScript_YoungsterLater::
	msgbox SaffronCity_Mart_Text_YoungsterLater, MSGBOX_DEFAULT
	release
	end

SaffronCity_Mart_Text_Lass:
	.string "MAX REPEL is for people in a hurry.\p"
	.string "I buy it for the walk to work. Then I\n"
	.string "miss the PIDGEY, and I walk back.$"

SaffronCity_Mart_EventScript_Lass::
	msgbox SaffronCity_Mart_Text_Lass, MSGBOX_NPC
	end
