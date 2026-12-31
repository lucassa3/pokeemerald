@ CeladonCity_DepartmentStore_1F, ported from FireRed (porting/), one year later
CeladonCity_DepartmentStore_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_DepartmentStore_1F_OnTransition
	.byte 0

CeladonCity_DepartmentStore_1F_OnTransition::
	call_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, CeladonCity_DepartmentStore_1F_EventScript_HideBagBoy
	end

CeladonCity_DepartmentStore_1F_EventScript_HideBagBoy::
	setflag FLAG_TEMP_11
	return

CeladonCity_DepartmentStore_1F_Text_Receptionist:
	.string "Hello! Welcome to CELADON DEPT. STORE.\p"
	.string "The board on the right describes the\n"
	.string "store layout.$"

CeladonCity_DepartmentStore_1F_EventScript_Receptionist::
	msgbox CeladonCity_DepartmentStore_1F_Text_Receptionist, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_1F_Text_LayoutSign:
	.string "1F: SERVICE COUNTER\n"
	.string "2F: TRAINER'S MARKET\p"
	.string "3F: TV GAME SHOP\n"
	.string "4F: WISE MAN GIFTS\p"
	.string "5F: DRUGSTORE\p"
	.string "ROOFTOP SQUARE:\n"
	.string "VENDING MACHINES$"

CeladonCity_DepartmentStore_1F_EventScript_LayoutSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_LayoutSign, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_Text_FloorSign:
	.string "1F: SERVICE COUNTER$"

CeladonCity_DepartmentStore_1F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_FloorSign, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_Text_BagBoy:
	.string "Hello! Would you like a bag for that?\p"
	.string "I used to be in TEAM ROCKET, so I'm\n"
	.string "still not used to asking people that!\l"
	.string "They even gave me a new hat, and I keep\l"
	.string "checking to make sure that there's no\l"
	.string "R on it.$"

CeladonCity_DepartmentStore_1F_EventScript_BagBoy::
	msgbox CeladonCity_DepartmentStore_1F_Text_BagBoy, MSGBOX_NPC
	end
