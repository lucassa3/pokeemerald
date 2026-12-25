@ The S.S. Anne, ported from FireRed (porting/). Cabins and the upper deck aren't ported yet.
SSAnne_2F_Corridor_MapScripts::
	.byte 0

SSAnne_2F_Corridor_EventScript_Sailor::
	msgbox SSAnne_2F_Corridor_Text_ThisShipIsLuxuryLiner, MSGBOX_NPC
	end

SSAnne_2F_Corridor_EventScript_CabinDoor::
	msgbox SSAnne_Text_DoNotDisturb, MSGBOX_SIGN
	end

@ Stands on the stairs to 3F and the deck, which aren't ported yet
SSAnne_2F_Corridor_EventScript_StairsSailor::
	msgbox SSAnne_2F_Corridor_Text_DeckClosed, MSGBOX_NPC
	end

SSAnne_2F_Corridor_Text_ThisShipIsLuxuryLiner:
	.string "This ship, she is a luxury liner\n"
	.string "for TRAINERS of the world!\p"
	.string "At every port, we hold parties\n"
	.string "with invited TRAINERS.$"

SSAnne_2F_Corridor_Text_DeckClosed:
	.string "Sorry, the deck's closed.\n"
	.string "It's awfully windy up there.\p"
	.string "We've lost four hats already.\n"
	.string "One of them was the CAPTAIN's.$"
