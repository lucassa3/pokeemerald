@ PalletTown_PlayersHouse_2F, ported from FireRed (porting/), one year later
PalletTown_PlayersHouse_2F_MapScripts::
	.byte 0

PalletTown_PlayersHouse_2F_Text_NES:
	.string "It's an NES. There's no dust on it.\p"
	.string "The game's still on. Somebody saved it\n"
	.string "for him.$"

PalletTown_PlayersHouse_2F_EventScript_NES::
	msgbox PalletTown_PlayersHouse_2F_Text_NES, MSGBOX_SIGN
	end

PalletTown_PlayersHouse_2F_Text_PC:
	.string "It's RED's PC.\p"
	.string "There's one POTION in the item\n"
	.string "storage. He never took it out.$"

PalletTown_PlayersHouse_2F_EventScript_PC::
	msgbox PalletTown_PlayersHouse_2F_Text_PC, MSGBOX_SIGN
	end

PalletTown_PlayersHouse_2F_Text_Sign:
	.string "It's a posted notice…\p"
	.string "“Out. Back soon. RED”\p"
	.string "“Soon” has been underlined, in someone\n"
	.string "else's handwriting.$"

PalletTown_PlayersHouse_2F_EventScript_Sign::
	msgbox PalletTown_PlayersHouse_2F_Text_Sign, MSGBOX_SIGN
	end

PalletTown_PlayersHouse_2F_Text_Bed:
	.string "The bed's made. The corner's turned\n"
	.string "down.$"

PalletTown_PlayersHouse_2F_EventScript_Bed::
	msgbox PalletTown_PlayersHouse_2F_Text_Bed, MSGBOX_SIGN
	end
