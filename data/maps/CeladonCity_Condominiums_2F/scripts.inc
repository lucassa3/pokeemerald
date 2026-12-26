@ CeladonCity_Condominiums_2F, ported from FireRed (porting/), one year later
CeladonCity_Condominiums_2F_MapScripts::
	.byte 0

CeladonCity_Condominiums_2F_Text_MeetingRoomSign:
	.string "GAME FREAK Meeting Room\p"
	.string "There's a note: “No meeting today. No\n"
	.string "meeting tomorrow. Gone to HOENN.”$"

CeladonCity_Condominiums_2F_EventScript_MeetingRoomSign::
	msgbox CeladonCity_Condominiums_2F_Text_MeetingRoomSign, MSGBOX_SIGN
	end

CeladonCity_Condominiums_2F_Text_PokemonJournalErika:
	.string "POKéMON JOURNAL, last spring's.\n"
	.string "Special Feature: ERIKA!\p"
	.string "She fell asleep in the middle of the\n"
	.string "interview. The reporter waited for four\l"
	.string "hours.\p"
	.string "He calls it the best afternoon of his\n"
	.string "career.$"

CeladonCity_Condominiums_2F_EventScript_PokemonJournalErika::
	msgbox CeladonCity_Condominiums_2F_Text_PokemonJournalErika, MSGBOX_SIGN
	end
