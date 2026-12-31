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
	.string "There's a sticky note on the screen.\p"
	.string "“I drew a picture of you! I'm sorry\n"
	.string "about the hat!”$"

CeladonCity_Condominiums_3F_EventScript_Computer2::
	msgbox CeladonCity_Condominiums_3F_Text_Computer2, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_Computer3:
	.string "It's the script for a game! Better not\n"
	.string "look at the ending!\p"
	.string "…The very last line says “Come back any\n"
	.string "time.”$"

CeladonCity_Condominiums_3F_EventScript_Computer3::
	msgbox CeladonCity_Condominiums_3F_Text_Computer3, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_Programmer:
	.string "Me? I'm the programmer!\p"
	.string "The others all moved to a motel in\n"
	.string "LILYCOVE, where they can hear the sea.\l"
	.string "I stayed behind, because somebody has\l"
	.string "to look after the games that we made.\p"
	.string "What I'd really like is to see a PORYGON\n"
	.string "again. We made one of our own once, but\l"
	.string "it never learned to walk properly.\p"
	.string "You wouldn't happen to have one with\n"
	.string "you, would you?$"

CeladonCity_Condominiums_3F_Text_ProgrammerNo:
	.string "No? Well, I can't blame you. I know\n"
	.string "better than anybody how hard they are\l"
	.string "to come by!$"

CeladonCity_Condominiums_3F_Text_ProgrammerWrong:
	.string "That's a very nice {STR_VAR_1}, but it\n"
	.string "isn't a PORYGON.$"

CeladonCity_Condominiums_3F_Text_ProgrammerThanks:
	.string "It's walking! Just look at how well it\n"
	.string "walks! Somebody must have been really\l"
	.string "patient with it.\p"
	.string "Here, take these! They're what I eat\n"
	.string "when I'm up all night fixing bugs, but I\l"
	.string "think that I'll finally go to bed\l"
	.string "tonight!$"

CeladonCity_Condominiums_3F_Text_ProgrammerAfter:
	.string "I wrote to the others in LILYCOVE to\n"
	.string "tell them that your PORYGON can walk,\l"
	.string "and they were so excited that they\l"
	.string "wrote back the very next day!$"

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
