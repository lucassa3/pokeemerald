@ CeladonCity_Condominiums_2F, ported from FireRed (porting/), one year later
CeladonCity_Condominiums_2F_MapScripts::
	.byte 0

CeladonCity_Condominiums_2F_Text_MeetingRoomSign:
	.string "GAME FREAK\n"
	.string "Meeting Room\p"
	.string "There's a note on the door. “There\n"
	.string "won't be any meetings for a while,\l"
	.string "because we've all gone to HOENN!”$"

CeladonCity_Condominiums_2F_EventScript_MeetingRoomSign::
	msgbox CeladonCity_Condominiums_2F_Text_MeetingRoomSign, MSGBOX_SIGN
	end

CeladonCity_Condominiums_2F_Text_PokemonJournalErika:
	.string "POKéMON JOURNAL\n"
	.string "Special Feature: GYM LEADER ERIKA!\p"
	.string "“ERIKA fell asleep in the middle of our\n"
	.string "interview, so I waited for her for four\l"
	.string "hours! It was the most relaxing\l"
	.string "afternoon that I've ever had at work.”$"

CeladonCity_Condominiums_2F_EventScript_PokemonJournalErika::
	msgbox CeladonCity_Condominiums_2F_Text_PokemonJournalErika, MSGBOX_SIGN
	end
