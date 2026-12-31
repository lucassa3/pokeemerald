@ CeladonCity_DepartmentStore_Roof, ported from FireRed (porting/), one year later
CeladonCity_DepartmentStore_Roof_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_Roof_Text_CooltrainerM:
	.string "My sister drank nine cans of pop\n"
	.string "yesterday! She told me that it was part\l"
	.string "of her training.\p"
	.string "I think that she just likes the vending\n"
	.string "machines, and I had to pay for eight of\l"
	.string "them!$"

CeladonCity_DepartmentStore_Roof_EventScript_CooltrainerM::
	msgbox CeladonCity_DepartmentStore_Roof_Text_CooltrainerM, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_Roof_Text_FloorSign:
	.string "ROOFTOP SQUARE:\n"
	.string "VENDING MACHINES$"

CeladonCity_DepartmentStore_Roof_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_Roof_Text_FloorSign, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_Roof_EventScript_VendingMachine::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
	end

CeladonCity_DepartmentStore_Roof_Text_Thirsty:
	.string "I'm thirsty! I want something to drink!$"

CeladonCity_DepartmentStore_Roof_Text_NotThirsty:
	.string "No, thank you! I'm not thirsty after\n"
	.string "all!\p"
	.string "I had a FRESH WATER, a SODA POP and a\n"
	.string "LEMONADE!$"

CeladonCity_DepartmentStore_Roof_EventScript_ThirstyGirl::
	lock
	faceplayer
	call_if_unset FLAG_RECEIVED_TM16_FROM_THIRSTY_GIRL, CeladonCity_DepartmentStore_Roof_EventScript_CheckFreshWater
	goto_if_eq VAR_TEMP_3, ITEM_FRESH_WATER, CeladonCity_DepartmentStore_Roof_EventScript_OfferFreshWater
	call_if_unset FLAG_RECEIVED_TM20_FROM_THIRSTY_GIRL, CeladonCity_DepartmentStore_Roof_EventScript_CheckSodaPop
	goto_if_eq VAR_TEMP_3, ITEM_SODA_POP, CeladonCity_DepartmentStore_Roof_EventScript_OfferSodaPop
	call_if_unset FLAG_RECEIVED_TM33_FROM_THIRSTY_GIRL, CeladonCity_DepartmentStore_Roof_EventScript_CheckLemonade
	goto_if_eq VAR_TEMP_3, ITEM_LEMONADE, CeladonCity_DepartmentStore_Roof_EventScript_OfferLemonade
	goto_if_unset FLAG_RECEIVED_TM16_FROM_THIRSTY_GIRL, CeladonCity_DepartmentStore_Roof_EventScript_Thirsty
	goto_if_unset FLAG_RECEIVED_TM20_FROM_THIRSTY_GIRL, CeladonCity_DepartmentStore_Roof_EventScript_Thirsty
	goto_if_unset FLAG_RECEIVED_TM33_FROM_THIRSTY_GIRL, CeladonCity_DepartmentStore_Roof_EventScript_Thirsty
	msgbox CeladonCity_DepartmentStore_Roof_Text_NotThirsty, MSGBOX_DEFAULT
	release
	end

CeladonCity_DepartmentStore_Roof_EventScript_Thirsty::
	msgbox CeladonCity_DepartmentStore_Roof_Text_Thirsty, MSGBOX_DEFAULT
	release
	end

CeladonCity_DepartmentStore_Roof_EventScript_KeepDrink::
	setvar VAR_TEMP_3, ITEM_NONE
	goto CeladonCity_DepartmentStore_Roof_EventScript_Thirsty
	end

CeladonCity_DepartmentStore_Roof_EventScript_NoDrink::
	setvar VAR_TEMP_3, ITEM_NONE
	return

CeladonCity_DepartmentStore_Roof_EventScript_CheckFreshWater::
	checkitem ITEM_FRESH_WATER
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_DepartmentStore_Roof_EventScript_NoDrink
	setvar VAR_TEMP_3, ITEM_FRESH_WATER
	return

CeladonCity_DepartmentStore_Roof_Text_OfferFreshWater:
	.string "I'm thirsty! I want something to drink!\p"
	.string "Give her the FRESH WATER?$"

CeladonCity_DepartmentStore_Roof_Text_YayFreshWater:
	.string "Yay! FRESH WATER! Thank you!\p"
	.string "You can have this from me!$"

CeladonCity_DepartmentStore_Roof_Text_ExplainTM16:
	.string "TM16 contains LIGHT SCREEN. It weakens\n"
	.string "your foe's special attacks.\p"
	.string "I use it when the sun's too bright!$"

CeladonCity_DepartmentStore_Roof_EventScript_OfferFreshWater::
	msgbox CeladonCity_DepartmentStore_Roof_Text_OfferFreshWater, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_DepartmentStore_Roof_EventScript_KeepDrink
	setvar VAR_TEMP_3, ITEM_NONE
	msgbox CeladonCity_DepartmentStore_Roof_Text_YayFreshWater, MSGBOX_DEFAULT
	giveitem ITEM_TM16
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_FRESH_WATER
	setflag FLAG_RECEIVED_TM16_FROM_THIRSTY_GIRL
	msgbox CeladonCity_DepartmentStore_Roof_Text_ExplainTM16, MSGBOX_DEFAULT
	release
	end

CeladonCity_DepartmentStore_Roof_EventScript_CheckSodaPop::
	checkitem ITEM_SODA_POP
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_DepartmentStore_Roof_EventScript_NoDrink
	setvar VAR_TEMP_3, ITEM_SODA_POP
	return

CeladonCity_DepartmentStore_Roof_Text_OfferSodaPop:
	.string "I'm thirsty! I want something to drink!\p"
	.string "Give her the SODA POP?$"

CeladonCity_DepartmentStore_Roof_Text_YaySodaPop:
	.string "Yay! SODA POP! Thank you!\p"
	.string "You can have this from me!$"

CeladonCity_DepartmentStore_Roof_Text_ExplainTM20:
	.string "TM20 contains SAFEGUARD. It keeps your\n"
	.string "POKéMON from getting sick.\p"
	.string "It doesn't help with a tummy ache from\n"
	.string "drinking too much pop, though. I tried!$"

CeladonCity_DepartmentStore_Roof_EventScript_OfferSodaPop::
	msgbox CeladonCity_DepartmentStore_Roof_Text_OfferSodaPop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_DepartmentStore_Roof_EventScript_KeepDrink
	setvar VAR_TEMP_3, ITEM_NONE
	msgbox CeladonCity_DepartmentStore_Roof_Text_YaySodaPop, MSGBOX_DEFAULT
	giveitem ITEM_TM20
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_SODA_POP
	setflag FLAG_RECEIVED_TM20_FROM_THIRSTY_GIRL
	msgbox CeladonCity_DepartmentStore_Roof_Text_ExplainTM20, MSGBOX_DEFAULT
	release
	end

CeladonCity_DepartmentStore_Roof_EventScript_CheckLemonade::
	checkitem ITEM_LEMONADE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_DepartmentStore_Roof_EventScript_NoDrink
	setvar VAR_TEMP_3, ITEM_LEMONADE
	return

CeladonCity_DepartmentStore_Roof_Text_OfferLemonade:
	.string "I'm thirsty! I want something to drink!\p"
	.string "Give her the LEMONADE?$"

CeladonCity_DepartmentStore_Roof_Text_YayLemonade:
	.string "Yay! LEMONADE! Thank you!\p"
	.string "You can have this from me!$"

CeladonCity_DepartmentStore_Roof_Text_ExplainTM33:
	.string "TM33 contains REFLECT. It weakens your\n"
	.string "foe's physical attacks.\p"
	.string "My brother can't pinch me any more!$"

CeladonCity_DepartmentStore_Roof_EventScript_OfferLemonade::
	msgbox CeladonCity_DepartmentStore_Roof_Text_OfferLemonade, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_DepartmentStore_Roof_EventScript_KeepDrink
	setvar VAR_TEMP_3, ITEM_NONE
	msgbox CeladonCity_DepartmentStore_Roof_Text_YayLemonade, MSGBOX_DEFAULT
	giveitem ITEM_TM33
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_LEMONADE
	setflag FLAG_RECEIVED_TM33_FROM_THIRSTY_GIRL
	msgbox CeladonCity_DepartmentStore_Roof_Text_ExplainTM33, MSGBOX_DEFAULT
	release
	end
