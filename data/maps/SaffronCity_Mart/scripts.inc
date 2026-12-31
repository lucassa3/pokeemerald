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
	.string "One of the ROCKETS came in at noon and\n"
	.string "bought four sandwiches! He even paid\l"
	.string "for them, and he counted his money\l"
	.string "twice to make sure that it was right.\p"
	.string "There are more than four of them in\n"
	.string "there, though, so I think that they\l"
	.string "must be sharing!$"

SaffronCity_Mart_Text_YoungsterLater:
	.string "That ROCKET came back and left an\n"
	.string "envelope full of coins on the counter!\l"
	.string "It says that it's for one more\l"
	.string "sandwich that he forgot to pay for!\p"
	.string "The clerk was so touched that he won't\n"
	.string "even open it!$"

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
	.string "MAX REPEL keeps weak POKéMON away for\n"
	.string "a long time, so I always use it when I\l"
	.string "walk to work.\p"
	.string "But then I miss all of those cute little\n"
	.string "PIDGEY, so I never use it on the way\l"
	.string "back!$"

SaffronCity_Mart_EventScript_Lass::
	msgbox SaffronCity_Mart_Text_Lass, MSGBOX_NPC
	end
