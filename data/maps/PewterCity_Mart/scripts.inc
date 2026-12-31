@ PewterCity_Mart, ported from FireRed (porting/)
PewterCity_Mart_MapScripts::
	.byte 0

PewterCity_Mart_EventScript_Youngster::
	msgbox PewterCity_Mart_Text_BoughtWeirdFishFromShadyGuy, MSGBOX_NPC
	end

PewterCity_Mart_EventScript_Boy::
	msgbox PewterCity_Mart_Text_GoodThingsIfRaiseMonsDiligently, MSGBOX_NPC
	end

PewterCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart PewterCity_Mart_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	.align 2

PewterCity_Mart_Text_BoughtWeirdFishFromShadyGuy:
	.string "A shady old guy sold me this weird fish\n"
	.string "POKéMON for ¥500!\p"
	.string "It was so weak that everybody laughed\n"
	.string "at me!\p"
	.string "But I kept on training it, and now it's\n"
	.string "a GYARADOS, so nobody's laughing any\l"
	.string "more!$"

PewterCity_Mart_Text_GoodThingsIfRaiseMonsDiligently:
	.string "Good things can happen if you raise\n"
	.string "POKéMON diligently.\p"
	.string "I told him so when it was still a weird\n"
	.string "fish. He never says I was right.$"

PewterCity_Mart_Items:
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_REPEAT_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend
