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
	.string "…What? There was a cave under the sea?\n"
	.string "And it wouldn't stop raining? And then\l"
	.string "a POKéMON came flying down out of the\l"
	.string "sky?! And you were really THERE?!\p"
	.string "I haven't heard a story this incredible\n"
	.string "in ages! Please have a bunch of\l"
	.string "BERRIES!$"

CeruleanCity_House4_Text_Sigh:
	.string "Sigh…$"

CeruleanCity_House4_Text_ToldTheNeighbors:
	.string "I told all of my neighbors about what\n"
	.string "happened in HOENN, and they don't\l"
	.string "believe a single word of it! I've never\l"
	.string "had so much fun!$"
