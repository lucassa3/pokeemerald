@ CeladonCity_Condominiums_3F, ported from FireRed (porting/), one year later
CeladonCity_Condominiums_3F_MapScripts::
	.byte 0

CeladonCity_Condominiums_3F_Text_DevelopmentRoomSign:
	.string "GAME FREAK Development Room$"

CeladonCity_Condominiums_3F_EventScript_DevelopmentRoomSign::
	msgbox CeladonCity_Condominiums_3F_Text_DevelopmentRoomSign, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_Computer1:
	.string "It's the game program! Messing with it\n"
	.string "could bug out the game!$"

CeladonCity_Condominiums_3F_EventScript_Computer1::
	msgbox CeladonCity_Condominiums_3F_Text_Computer1, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_Computer2:
	.string "It's the graphic artist's desk.\n"
	.string "There's a sticky note.\p"
	.string "“I drew you! Sorry about the hat.”$"

CeladonCity_Condominiums_3F_EventScript_Computer2::
	msgbox CeladonCity_Condominiums_3F_Text_Computer2, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_Computer3:
	.string "It's the script! Better not look at the\n"
	.string "ending!\p"
	.string "…The last line says “Come back any\n"
	.string "time.”$"

CeladonCity_Condominiums_3F_EventScript_Computer3::
	msgbox CeladonCity_Condominiums_3F_Text_Computer3, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_Programmer:
	.string "Me? I'm the programmer!\p"
	.string "The others moved to a motel in\n"
	.string "LILYCOVE. You can hear the sea, they\l"
	.string "say.\p"
	.string "I stayed. Somebody has to look after\n"
	.string "what we made.\p"
	.string "What I'd like most is to see a PORYGON\n"
	.string "again. Ours never learned to walk\l"
	.string "properly.\p"
	.string "Have you got one with you?$"

CeladonCity_Condominiums_3F_Text_ProgrammerNo:
	.string "No? They're hard to come by. I ought to\n"
	.string "know.$"

CeladonCity_Condominiums_3F_Text_ProgrammerWrong:
	.string "That's a {STR_VAR_1}. It's a good one.\p"
	.string "But it isn't a PORYGON.$"

CeladonCity_Condominiums_3F_Text_ProgrammerThanks:
	.string "It walks! Look at it walk!\p"
	.string "Somebody must have been patient with\n"
	.string "it.\p"
	.string "These are what I eat when I'm fixing\n"
	.string "things. Take them. I'm going to bed.$"

CeladonCity_Condominiums_3F_Text_ProgrammerAfter:
	.string "I wrote to the others in LILYCOVE. “It\n"
	.string "walks”, I wrote.\p"
	.string "They wrote back in one day. I didn't\n"
	.string "know that you could.$"

CeladonCity_Condominiums_3F_EventScript_Programmer::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_RARE_CANDIES_FROM_PROGRAMMER, CeladonCity_Condominiums_3F_EventScript_ProgrammerAfter
	msgbox CeladonCity_Condominiums_3F_Text_Programmer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_Condominiums_3F_EventScript_ProgrammerNo
	special ChoosePartyMon
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, CeladonCity_Condominiums_3F_EventScript_ProgrammerNo
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_PORYGON, CeladonCity_Condominiums_3F_EventScript_ProgrammerThanks
	goto_if_eq VAR_RESULT, SPECIES_PORYGON2, CeladonCity_Condominiums_3F_EventScript_ProgrammerThanks
	bufferpartymonnick STR_VAR_1, VAR_0x8004
	msgbox CeladonCity_Condominiums_3F_Text_ProgrammerWrong, MSGBOX_DEFAULT
	release
	end

CeladonCity_Condominiums_3F_EventScript_ProgrammerThanks::
	msgbox CeladonCity_Condominiums_3F_Text_ProgrammerThanks, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_RARE_CANDIES_FROM_PROGRAMMER
	release
	end

CeladonCity_Condominiums_3F_EventScript_ProgrammerNo::
	msgbox CeladonCity_Condominiums_3F_Text_ProgrammerNo, MSGBOX_DEFAULT
	release
	end

CeladonCity_Condominiums_3F_EventScript_ProgrammerAfter::
	msgbox CeladonCity_Condominiums_3F_Text_ProgrammerAfter, MSGBOX_DEFAULT
	release
	end
