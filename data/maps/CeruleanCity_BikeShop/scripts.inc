@ CeruleanCity_BikeShop, ported from FireRed (porting/), one year later
CeruleanCity_BikeShop_MapScripts::
	.byte 0

CeruleanCity_BikeShop_Text_Clerk:
	.string "Hi! Welcome to our BIKE SHOP.\p"
	.string "Oh! Is that one of RYDEL's, from\n"
	.string "MAUVILLE CITY? Beautiful work!\p"
	.string "RYDEL gives his away, you know.\n"
	.string "Mine are ¥1,000,000.\p"
	.string "…I've sold one bike in my life.\p"
	.string "And that was for a voucher.$"

CeruleanCity_BikeShop_EventScript_Clerk::
	msgbox CeruleanCity_BikeShop_Text_Clerk, MSGBOX_NPC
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
	.string "I've come here every day for a year,\n"
	.string "just to look.$"

CeruleanCity_BikeShop_EventScript_Youngster::
	msgbox CeruleanCity_BikeShop_Text_Youngster, MSGBOX_NPC
	end

CeruleanCity_BikeShop_Text_Bicycle:
	.string "A shiny new BICYCLE!$"

CeruleanCity_BikeShop_EventScript_Bicycle::
	msgbox CeruleanCity_BikeShop_Text_Bicycle, MSGBOX_SIGN
	end
