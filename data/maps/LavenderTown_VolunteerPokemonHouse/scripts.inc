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
	.string "There's a picture frame behind them,\n"
	.string "but somebody has turned it around to\l"
	.string "face the wall.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFuji:
	.string "MR. FUJI: Every POKéMON in this house\n"
	.string "was left behind by somebody.\p"
	.string "People always expect it to be a sad\n"
	.string "place, but you should see how lively it\l"
	.string "gets at feeding time!$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiAskRed:
	.string "…You look like you want to ask me\n"
	.string "something. Most people your age come\l"
	.string "here to ask me about RED.\p"
	.string "Is that why you came?$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiRed:
	.string "MR. FUJI: RED came to POKéMON TOWER\n"
	.string "before he went away. He stood by\l"
	.string "CUBONE's mother until all of the\l"
	.string "candles had burned down.\p"
	.string "Then he pointed at my old map, and I\n"
	.string "told him about the place where I would\l"
	.string "go if I were younger.\p"
	.string "…No, I'm afraid that I can't tell you\n"
	.string "where that is. I think that he should be\l"
	.string "the one to tell people.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiNotRed:
	.string "MR. FUJI: No? Then you must have come\n"
	.string "to see the POKéMON. I'm very glad to\l"
	.string "hear that!$"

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
	.string "He says that it can be mine when I grow\n"
	.string "up, but I told him that he has to stay\l"
	.string "and live here, too!$"

LavenderTown_VolunteerPokemonHouse_Text_Youngster:
	.string "MR. FUJI climbs up the TOWER every\n"
	.string "morning to see CUBONE's mother, even\l"
	.string "though it hurts his knees.\p"
	.string "I told him that he should take a day\n"
	.string "off, but he said that he'd already\l"
	.string "missed too many days when he was young.$"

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
	.string "MR. FUJI: You've been to CELADON,\n"
	.string "haven't you? Then you must have seen\l"
	.string "who's sleeping in the middle of ROUTE\l"
	.string "16!\p"
	.string "That SNORLAX had already gone home to\n"
	.string "the mountains, but it must have missed\l"
	.string "all of the people.\p"
	.string "RED gave this flute back to me before\n"
	.string "he left, and he'd even polished it. It\l"
	.string "would be a shame to let it lie around in\l"
	.string "a drawer, so would you use it to wake up\l"
	.string "SNORLAX?$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiFluteAfter:
	.string "MR. FUJI: Please play it gently. Nobody\n"
	.string "likes to be woken up suddenly, after all.$"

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
	.string "MR. FUJI: …So BLAINE still has this.\p"
	.string "This was the day that we opened the\n"
	.string "LAB. We'd put the front door in the\l"
	.string "wrong way around, and we laughed about\l"
	.string "it until it got dark!\p"
	.string "…Did he say anything when he gave it to\n"
	.string "you? No, of course not. He'd just shout\l"
	.string "about the weather and the boats.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiPhotoAfter:
	.string "MR. FUJI turned around the picture\n"
	.string "frame on the shelf and put the photo\l"
	.string "next to it. They're the same picture!\p"
	.string "MR. FUJI: Would you excuse me, {PLAYER}?\n"
	.string "If BLAINE is coming to visit, I'd\l"
	.string "better go and buy some tea.$"

LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiPhoto::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiPhoto, MSGBOX_DEFAULT
	playse SE_PIN
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiPhotoAfter, MSGBOX_DEFAULT
	setvar VAR_LAB_PHOTO_STATE, 2
	release
	end

LavenderTown_VolunteerPokemonHouse_Text_BookshelfPhotos:
	.string "POKéMON magazines line the shelf.\p"
	.string "There are two picture frames standing\n"
	.string "side by side in front of them, and they\l"
	.string "both have the same photo inside!$"

LavenderTown_VolunteerPokemonHouse_EventScript_BookshelfPhotos::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_BookshelfPhotos, MSGBOX_SIGN
	end
