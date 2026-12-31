@ CeruleanCity_BikeShop, ported from FireRed (porting/), one year later
CeruleanCity_BikeShop_MapScripts::
	.byte 0

CeruleanCity_BikeShop_Text_Clerk:
	.string "Hi! Welcome to our BIKE SHOP!\p"
	.string "Oh! Isn't that one of RYDEL's bikes,\n"
	.string "from MAUVILLE CITY? That's beautiful\l"
	.string "work!\p"
	.string "RYDEL just gives them away for free,\n"
	.string "you know. Mine cost ¥1,000,000 each!\p"
	.string "…I've only ever gotten rid of one of\n"
	.string "them, and the customer paid for it with\l"
	.string "a voucher!$"

CeruleanCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	msgbox CeruleanCity_BikeShop_Text_Clerk, MSGBOX_DEFAULT
	goto_if_unset FLAG_RECEIVED_BIKE, CeruleanCity_BikeShop_EventScript_ClerkBye
	msgbox CeruleanCity_BikeShop_Text_Switch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeruleanCity_BikeShop_EventScript_SwitchNo
	checkitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, TRUE, CeruleanCity_BikeShop_EventScript_AcroForMach
	checkitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, TRUE, CeruleanCity_BikeShop_EventScript_MachForAcro
	msgbox CeruleanCity_BikeShop_Text_SwitchPC, MSGBOX_DEFAULT
	release
	end

CeruleanCity_BikeShop_Text_Woman:
	.string "A plain city BIKE is good enough for me!\p"
	.string "After all, you can't put a shopping\n"
	.string "basket on an ACRO BIKE.$"

CeruleanCity_BikeShop_EventScript_Woman::
	msgbox CeruleanCity_BikeShop_Text_Woman, MSGBOX_NPC
	end

CeruleanCity_BikeShop_Text_Youngster:
	.string "These bikes are cool, but they're way\n"
	.string "expensive!\p"
	.string "I come here every day just to look at\n"
	.string "them, and he lets me ring all of the\l"
	.string "bells!$"

CeruleanCity_BikeShop_EventScript_Youngster::
	msgbox CeruleanCity_BikeShop_Text_Youngster, MSGBOX_NPC
	end

CeruleanCity_BikeShop_Text_Bicycle:
	.string "A shiny new BICYCLE!$"

CeruleanCity_BikeShop_EventScript_Bicycle::
	msgbox CeruleanCity_BikeShop_Text_Bicycle, MSGBOX_SIGN
	end

CeruleanCity_BikeShop_Text_Switch:
	.string "RYDEL and I trade parts by post. If you\n"
	.string "like, I can swap your bike for the other\l"
	.string "kind.\p"
	.string "MACH for ACRO, or ACRO for MACH?$"

CeruleanCity_BikeShop_Text_SwitchNo:
	.string "No? Then please ring your bell on the\n"
	.string "way out! I love the sound of it.$"

CeruleanCity_BikeShop_Text_SwitchPC:
	.string "Hey, I don't see your bike! Did you\n"
	.string "leave it in your PC? You should bring it\l"
	.string "in sometime, because I'd love to have a\l"
	.string "look at it!$"

CeruleanCity_BikeShop_Text_SwitchDone:
	.string "There you go! It should ride like a\n"
	.string "dream now.\p"
	.string "You should try it out on CYCLING ROAD,\n"
	.string "just past CELADON CITY!$"

CeruleanCity_BikeShop_EventScript_ClerkBye::
	release
	end

CeruleanCity_BikeShop_EventScript_SwitchNo::
	msgbox CeruleanCity_BikeShop_Text_SwitchNo, MSGBOX_DEFAULT
	release
	end

CeruleanCity_BikeShop_EventScript_AcroForMach::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedAcroForMach, MSGBOX_DEFAULT
	removeitem ITEM_ACRO_BIKE
	giveitem ITEM_MACH_BIKE
	special SwapRegisteredBike
	msgbox CeruleanCity_BikeShop_Text_SwitchDone, MSGBOX_DEFAULT
	release
	end

CeruleanCity_BikeShop_EventScript_MachForAcro::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedMachForAcro, MSGBOX_DEFAULT
	removeitem ITEM_MACH_BIKE
	giveitem ITEM_ACRO_BIKE
	special SwapRegisteredBike
	msgbox CeruleanCity_BikeShop_Text_SwitchDone, MSGBOX_DEFAULT
	release
	end
