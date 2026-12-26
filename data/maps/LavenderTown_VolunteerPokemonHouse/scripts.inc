@ LavenderTown_VolunteerPokemonHouse, ported from FireRed (porting/)
LavenderTown_VolunteerPokemonHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_VolunteerPokemonHouse_OnTransition
	.byte 0

LavenderTown_VolunteerPokemonHouse_EventScript_LittleGirl::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_LittleGirl, MSGBOX_NPC
	end

LavenderTown_VolunteerPokemonHouse_EventScript_LittleBoy::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug, MSGBOX_NPC
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Nidorino::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORINO, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Nidorino, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Psyduck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Psyduck, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_PokemonFanMagazine::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped, MSGBOX_SIGN
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Bookshelf::
	goto_if_ge VAR_LAB_PHOTO_STATE, 2, LavenderTown_VolunteerPokemonHouse_EventScript_BookshelfPhotos
	msgbox LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf, MSGBOX_SIGN
	end

LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug:
	.string "It's so warm!\n"
	.string "POKéMON are so nice to hug.$"

LavenderTown_VolunteerPokemonHouse_Text_Nidorino:
	.string "NIDORINO: Gaoo!$"

LavenderTown_VolunteerPokemonHouse_Text_Psyduck:
	.string "PSYDUCK: Gwappa!$"

LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped:
	.string "POKéMON FAN MAGAZINE\n"
	.string "Monthly Grand Prize Drawing!\p"
	.string "The application form is…\p"
	.string "Gone! It's been clipped out.\n"
	.string "Someone must have applied already.$"

LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf:
	.string "POKéMON magazines line the shelf.\p"
	.string "Behind them there's a picture frame.\n"
	.string "It's been turned to face the wall.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFuji:
	.string "MR. FUJI: Everyone in this house was\n"
	.string "left by someone.\p"
	.string "People expect it to be a sad place.\p"
	.string "Come back at feeding time.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiAskRed:
	.string "…You have a question. Most people your\n"
	.string "age come to ask about him.\p"
	.string "Is it about RED?$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiRed:
	.string "MR. FUJI: He came to the TOWER before\n"
	.string "he went away.\p"
	.string "He stood by CUBONE's mother until the\n"
	.string "candles burned low.\p"
	.string "Then he pointed at my old map. I told him\n"
	.string "where I would go, if my legs were\l"
	.string "younger.\p"
	.string "…No, I won't tell you where. That's his\n"
	.string "to say.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiNotRed:
	.string "MR. FUJI: No? Then you came to see the\n"
	.string "POKéMON.\p"
	.string "That's the better reason.$"

LavenderTown_VolunteerPokemonHouse_EventScript_MrFuji::
	lock
	faceplayer
	goto_if_eq VAR_LAB_PHOTO_STATE, 1, LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiPhoto
	call_if_set FLAG_VISITED_CELADON_CITY, LavenderTown_VolunteerPokemonHouse_EventScript_CheckFlute
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFuji, MSGBOX_DEFAULT
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiAskRed, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiNotRed
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiRed, MSGBOX_DEFAULT
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiNotRed::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiNotRed, MSGBOX_DEFAULT
	release
	end

LavenderTown_VolunteerPokemonHouse_Text_LittleGirl:
	.string "This is really MR. FUJI's house. He's\n"
	.string "really kind!\p"
	.string "He says that when I grow up, it can be\n"
	.string "mine.\p"
	.string "But he has to stay in it.$"

LavenderTown_VolunteerPokemonHouse_Text_Youngster:
	.string "MR. FUJI climbs the TOWER every morning\n"
	.string "to see CUBONE's mother.\p"
	.string "His knees don't like it. I told him to\n"
	.string "skip a day.\p"
	.string "He said he skipped enough days when he\n"
	.string "was young.$"

LavenderTown_VolunteerPokemonHouse_EventScript_Youngster::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Youngster, MSGBOX_NPC
	end

LavenderTown_VolunteerPokemonHouse_Text_Cubone:
	.string "CUBONE: Kyarugoo!$"

LavenderTown_VolunteerPokemonHouse_EventScript_Cubone::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUBONE, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Cubone, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_OnTransition::
	call_if_ge VAR_LAB_PHOTO_STATE, 4, LavenderTown_VolunteerPokemonHouse_EventScript_HideMrFuji
	call_if_ge VAR_WHITE_FLOWERS_STATE, 2, LavenderTown_VolunteerPokemonHouse_EventScript_HideCubone
	end

LavenderTown_VolunteerPokemonHouse_EventScript_HideCubone::
	setflag FLAG_TEMP_11
	return

LavenderTown_VolunteerPokemonHouse_Text_MrFujiFlute:
	.string "MR. FUJI: You've been to CELADON. Then\n"
	.string "you've seen who's asleep on ROUTE 16.\p"
	.string "It went home to the mountains last\n"
	.string "year. I suppose that it missed the\l"
	.string "noise.\p"
	.string "RED brought this back to me before he\n"
	.string "left. He'd polished it.\p"
	.string "A thing like that shouldn't lie in a\n"
	.string "drawer. Would you wake somebody up for\l"
	.string "me?$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiFluteAfter:
	.string "MR. FUJI: Play it gently. Nobody likes to\n"
	.string "be woken by a stranger.$"

LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiFlute::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiFlute, MSGBOX_DEFAULT
	giveitem ITEM_POKE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_POKE_FLUTE
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiFluteAfter, MSGBOX_DEFAULT
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_CheckFlute::
	goto_if_unset FLAG_RECEIVED_POKE_FLUTE, LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiFlute
	return

LavenderTown_VolunteerPokemonHouse_EventScript_HideMrFuji::
	setflag FLAG_TEMP_12 @ He is outside, with Blaine
	return

LavenderTown_VolunteerPokemonHouse_Text_MrFujiPhoto:
	.string "{PLAYER} held out the old photo.\p"
	.string "MR. FUJI: …\p"
	.string "He still has it, then.\p"
	.string "We'd got the door on the wrong way\n"
	.string "around that morning. We laughed until it\l"
	.string "was dark.\p"
	.string "…\p"
	.string "Did he say anything? No. He'd shout\n"
	.string "about the weather and the boats.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiPhotoAfter:
	.string "MR. FUJI turned the picture frame\n"
	.string "around, and put the photo next to it.\l"
	.string "They're the same.\p"
	.string "MR. FUJI: Would you excuse me? I'd\n"
	.string "better buy some tea.$"

LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiPhoto::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiPhoto, MSGBOX_DEFAULT
	playse SE_PIN
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiPhotoAfter, MSGBOX_DEFAULT
	setvar VAR_LAB_PHOTO_STATE, 2
	release
	end

LavenderTown_VolunteerPokemonHouse_Text_BookshelfPhotos:
	.string "POKéMON magazines line the shelf.\p"
	.string "In front of them are two picture\n"
	.string "frames, side by side. They hold the same\l"
	.string "photo.$"

LavenderTown_VolunteerPokemonHouse_EventScript_BookshelfPhotos::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_BookshelfPhotos, MSGBOX_SIGN
	end
