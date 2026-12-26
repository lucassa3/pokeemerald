@ CeladonCity_Condominiums_RoofRoom, ported from FireRed (porting/), one year later
CeladonCity_Condominiums_RoofRoom_MapScripts::
	.byte 0

CeladonCity_Condominiums_RoofRoom_Text_BlackBelt:
	.string "There is nothing that I don't know! It\n"
	.string "says so on the door.\p"
	.string "…There's one thing. There were two\n"
	.string "BALLS on the table last year.\p"
	.string "A boy in a red cap took one. Then he\n"
	.string "looked at the other one for a long time.\p"
	.string "I don't know why he left it. I've kept\n"
	.string "it warm for whoever came next.$"

CeladonCity_Condominiums_RoofRoom_EventScript_BlackBelt::
	msgbox CeladonCity_Condominiums_RoofRoom_Text_BlackBelt, MSGBOX_NPC
	end

CeladonCity_Condominiums_RoofRoom_Text_Blackboard:
	.string "POKéMON Lecture: “The five things that\n"
	.string "EEVEE can become”\p"
	.string "…The list goes on for a while.\p"
	.string "Somebody small has added a sixth:\n"
	.string "“EEVEE”.$"

CeladonCity_Condominiums_RoofRoom_EventScript_Blackboard::
	msgbox CeladonCity_Condominiums_RoofRoom_Text_Blackboard, MSGBOX_SIGN
	end

CeladonCity_Condominiums_RoofRoom_Text_TMsPamphlet:
	.string "It's a pamphlet on TMs.\p"
	.string "There are fifty TMs in all. There are\n"
	.string "also HMs that can be used repeatedly.\p"
	.string "SILPH CO.$"

CeladonCity_Condominiums_RoofRoom_EventScript_TMsPamphlet::
	msgbox CeladonCity_Condominiums_RoofRoom_Text_TMsPamphlet, MSGBOX_SIGN
	end

CeladonCity_Condominiums_RoofRoom_Text_ObtainedAnEevee:
	.string "{PLAYER} obtained an EEVEE!$"

CeladonCity_Condominiums_RoofRoom_EventScript_EeveeBall::
	lock
	faceplayer
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_EEVEE
	givemon SPECIES_EEVEE, 25
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, CeladonCity_Condominiums_RoofRoom_EventScript_EeveeToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, CeladonCity_Condominiums_RoofRoom_EventScript_EeveeToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

CeladonCity_Condominiums_RoofRoom_EventScript_TakeEevee::
	removeobject LOCALID_EEVEE_POKEBALL
	setflag FLAG_RECEIVED_CELADON_EEVEE
	bufferspeciesname STR_VAR_1, SPECIES_EEVEE
	bufferspeciesname STR_VAR_2, SPECIES_EEVEE
	playfanfare MUS_OBTAIN_ITEM
	message CeladonCity_Condominiums_RoofRoom_Text_ObtainedAnEevee
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

CeladonCity_Condominiums_RoofRoom_EventScript_EeveeToParty::
	call CeladonCity_Condominiums_RoofRoom_EventScript_TakeEevee
	goto_if_eq VAR_RESULT, NO, CeladonCity_Condominiums_RoofRoom_EventScript_EeveeDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto CeladonCity_Condominiums_RoofRoom_EventScript_EeveeDone
	end

CeladonCity_Condominiums_RoofRoom_EventScript_EeveeToPC::
	call CeladonCity_Condominiums_RoofRoom_EventScript_TakeEevee
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto CeladonCity_Condominiums_RoofRoom_EventScript_EeveeDone
	end

CeladonCity_Condominiums_RoofRoom_EventScript_EeveeDone::
	release
	end
