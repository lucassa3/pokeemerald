@ CeruleanCity_House4, ported from FireRed (porting/), one year later
CeruleanCity_House4_MapScripts::
	.byte 0

CeruleanCity_House4_EventScript_WonderNewsBerryMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CERULEAN_NEWS_BERRIES, CeruleanCity_House4_EventScript_AlreadyToldNews
	msgbox CeruleanCity_House4_Text_NothingEntertaining, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeruleanCity_House4_EventScript_NoNews
	msgbox CeruleanCity_House4_Text_IncredibleNews, MSGBOX_DEFAULT
	giveitem ITEM_LUM_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CERULEAN_NEWS_BERRIES
	release
	end

CeruleanCity_House4_EventScript_NoNews::
	msgbox CeruleanCity_House4_Text_Sigh, MSGBOX_DEFAULT
	release
	end

CeruleanCity_House4_EventScript_AlreadyToldNews::
	msgbox CeruleanCity_House4_Text_ToldTheNeighbors, MSGBOX_DEFAULT
	release
	end

CeruleanCity_House4_Text_NothingEntertaining:
	.string "Sigh…\n"
	.string "Too much time, too little to do…\p"
	.string "Is nothing entertaining happening\n"
	.string "anywhere? Do you have any news?$"

CeruleanCity_House4_Text_IncredibleNews:
	.string "…A cave under the sea?\n"
	.string "And the rain wouldn't stop?\p"
	.string "And a POKéMON came down out of the\n"
	.string "sky?!\p"
	.string "And you were THERE?!\p"
	.string "I haven't heard a story this incredible\n"
	.string "in too long a time!\p"
	.string "Have a bunch of BERRIES!$"

CeruleanCity_House4_Text_Sigh:
	.string "Sigh…$"

CeruleanCity_House4_Text_ToldTheNeighbors:
	.string "I told the neighbors about HOENN.\p"
	.string "They don't believe a word of it.\p"
	.string "I've never had so much fun!$"
