@ FourIsland_House2, ported from FireRed (porting/), one year later
FourIsland_House2_MapScripts::
	.byte 0

FourIsland_House2_Text_StickerMan:
	.string "I used to make stickers for TRAINERS,\n"
	.string "to celebrate the great things that\l"
	.string "they'd done.\p"
	.string "One boy did so many of them that he\n"
	.string "covered up his whole TRAINER CARD, and\l"
	.string "I ran out of paper! I've been retired\l"
	.string "ever since.$"

FourIsland_House2_EventScript_StickerMan::
	msgbox FourIsland_House2_Text_StickerMan, MSGBOX_NPC
	end
