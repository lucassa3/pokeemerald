@ FourIsland, ported from FireRed (porting/), one year later
FourIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_OnTransition
	.byte 0

FourIsland_OnTransition::
	setflag FLAG_VISITED_FOUR_ISLAND
	end

FourIsland_EventScript_DaycareMan::
	lock
	faceplayer
	special GetDaycareMonNicknames
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route117_EventScript_DaycareEggWaiting
	msgbox FourIsland_Text_DaycareMan, MSGBOX_DEFAULT
	release
	end

FourIsland_Text_DaycareMan:
	.string "I'm the DAY-CARE MAN of FOUR ISLAND,\n"
	.string "and my wife looks after the POKéMON\l"
	.string "inside.\p"
	.string "We share one big ranch with the DAY\n"
	.string "CARES in HOENN and on ROUTE 5, so if\l"
	.string "anybody finds an EGG, all of us will hear\l"
	.string "about it.$"

FourIsland_Text_OldWoman:
	.string "LORELEI has come home to us, but she\n"
	.string "spends all day long in ICEFALL CAVE.\p"
	.string "That's where she first met her LAPRAS,\n"
	.string "back when she was only a little girl.$"

FourIsland_Text_OldWomanLater:
	.string "LORELEI is back in her house. I can tell\n"
	.string "because the lights are on, and there's\l"
	.string "a new doll sitting in the window!$"

FourIsland_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_ge VAR_SEVII_STORY, 2, FourIsland_EventScript_OldWomanLater
	msgbox FourIsland_Text_OldWoman, MSGBOX_DEFAULT
	release
	end

FourIsland_EventScript_OldWomanLater::
	msgbox FourIsland_Text_OldWomanLater, MSGBOX_DEFAULT
	release
	end

FourIsland_Text_FatMan:
	.string "Ooh, chilly! I made myself a slushie out\n"
	.string "of the ice from ICEFALL CAVE.\p"
	.string "When I hold it up to my ear, I can hear it\n"
	.string "humming. Is ice supposed to do that?$"

FourIsland_EventScript_FatMan::
	lock
	faceplayer
	goto_if_ge VAR_SEVII_STORY, 3, FourIsland_EventScript_FatManQuiet
	msgbox FourIsland_Text_FatMan, MSGBOX_DEFAULT
	release
	end

FourIsland_Text_LittleGirl:
	.string "Shh! I'm spying on LORELEI! She has a\n"
	.string "new doll, and it looks just like a boy in\l"
	.string "a red cap.\p"
	.string "She told me that it isn't him, but I\n"
	.string "know that it is!$"

FourIsland_EventScript_LittleGirl::
	lock
	faceplayer
	call_if_eq VAR_WISH_STATE, 1, FourIsland_EventScript_LittleGirlWish
	msgbox FourIsland_Text_LittleGirl, MSGBOX_DEFAULT
	release
	end

FourIsland_Text_LittleGirlWish:
	.string "A real wish? I want LORELEI to stay\n"
	.string "here with us!\p"
	.string "But I want her to be in the LEAGUE, too!\n"
	.string "Can you write down both of them if you\l"
	.string "write really, really small?$"

FourIsland_EventScript_LittleGirlWish::
	goto_if_set FLAG_WISH_FOUR_ISLAND, Common_EventScript_NopReturn
	msgbox FourIsland_Text_LittleGirlWish, MSGBOX_DEFAULT
	setflag FLAG_WISH_FOUR_ISLAND
	goto Sevii_EventScript_WroteDownWish

FourIsland_Text_IslandSign:
	.string "FOUR ISLAND\n"
	.string "The Warm, Blue, Floe Island$"

FourIsland_EventScript_IslandSign::
	msgbox FourIsland_Text_IslandSign, MSGBOX_SIGN
	end

FourIsland_Text_LoreleisHouseSign:
	.string "LORELEI'S HOUSE\p"
	.string "Somebody has written “Please knock\n"
	.string "first” underneath.$"

FourIsland_EventScript_LoreleisHouseSign::
	msgbox FourIsland_Text_LoreleisHouseSign, MSGBOX_SIGN
	end

FourIsland_EventScript_ItemStarPiece::
	finditem ITEM_STAR_PIECE
	end

FourIsland_EventScript_ItemStardust::
	finditem ITEM_STARDUST
	end

FourIsland_Text_FatManQuiet:
	.string "Ooh, chilly! I made another slushie out\n"
	.string "of the ice from ICEFALL CAVE, and this\l"
	.string "one doesn't hum at all!\p"
	.string "It's much tastier when it's quiet!$"

FourIsland_EventScript_FatManQuiet::
	msgbox FourIsland_Text_FatManQuiet, MSGBOX_DEFAULT
	release
	end
