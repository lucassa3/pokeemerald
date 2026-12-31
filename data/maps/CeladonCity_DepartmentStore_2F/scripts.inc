@ CeladonCity_DepartmentStore_2F, ported from FireRed (porting/), one year later
CeladonCity_DepartmentStore_2F_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_2F_Text_Lass:
	.string "For long outings, you should buy\n"
	.string "REVIVE.\p"
	.string "And my mother says that you should call\n"
	.string "home every now and then, too!$"

CeladonCity_DepartmentStore_2F_EventScript_Lass::
	msgbox CeladonCity_DepartmentStore_2F_Text_Lass, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_2F_Text_Woman:
	.string "LANCE was in here to buy a cape again!\n"
	.string "That makes nine of them so far!\p"
	.string "This time he wanted a smaller one for\n"
	.string "his cousin. She told him that she'd\l"
	.string "never wear it, but he bought it for her\l"
	.string "anyway!$"

CeladonCity_DepartmentStore_2F_EventScript_Woman::
	msgbox CeladonCity_DepartmentStore_2F_Text_Woman, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_2F_Text_FloorSign:
	.string "Top-Grade Items for TRAINERS!\p"
	.string "2F: TRAINER'S MARKET$"

CeladonCity_DepartmentStore_2F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_2F_Text_FloorSign, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_2F_EventScript_ClerkItems::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeladonCity_DepartmentStore_2F_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
CeladonCity_DepartmentStore_2F_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_REPEAT_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

CeladonCity_DepartmentStore_2F_EventScript_ClerkTMs::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeladonCity_DepartmentStore_2F_TMs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
CeladonCity_DepartmentStore_2F_TMs::
	.2byte ITEM_TM05
	.2byte ITEM_TM15
	.2byte ITEM_TM28
	.2byte ITEM_TM31
	.2byte ITEM_TM43
	.2byte ITEM_TM45
	pokemartlistend
