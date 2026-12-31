@ PalletTown_PlayersHouse_2F, ported from FireRed (porting/), one year later
PalletTown_PlayersHouse_2F_MapScripts::
	.byte 0

PalletTown_PlayersHouse_2F_Text_NES:
	.string "It's an NES, and somebody has been\n"
	.string "dusting it.\p"
	.string "The game is still switched on, just the\n"
	.string "way that he left it.$"

PalletTown_PlayersHouse_2F_EventScript_NES::
	msgbox PalletTown_PlayersHouse_2F_Text_NES, MSGBOX_SIGN
	end

PalletTown_PlayersHouse_2F_Text_PC:
	.string "It's RED's PC.\p"
	.string "There's a single POTION in the item\n"
	.string "storage. He must have forgotten to\l"
	.string "take it out.$"

PalletTown_PlayersHouse_2F_EventScript_PC::
	msgbox PalletTown_PlayersHouse_2F_Text_PC, MSGBOX_SIGN
	end

PalletTown_PlayersHouse_2F_Text_Sign:
	.string "It's a posted notice…\p"
	.string "“I'm going out. I'll be back soon. RED”\p"
	.string "Somebody else has underlined the word\n"
	.string "“soon.”$"

PalletTown_PlayersHouse_2F_EventScript_Sign::
	msgbox PalletTown_PlayersHouse_2F_Text_Sign, MSGBOX_SIGN
	end

PalletTown_PlayersHouse_2F_Text_Bed:
	.string "It's a nicely made bed. It's all ready\n"
	.string "for somebody to sleep in it.$"

PalletTown_PlayersHouse_2F_EventScript_Bed::
	msgbox PalletTown_PlayersHouse_2F_Text_Bed, MSGBOX_SIGN
	end
