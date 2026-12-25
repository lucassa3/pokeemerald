@ CeruleanCity_House1, ported from FireRed (porting/), one year later
CeruleanCity_House1_MapScripts::
	.byte 0

CeruleanCity_House1_EventScript_BadgeGuy::
	lock
	faceplayer
	msgbox CeruleanCity_House1_Text_BadgesFromHoenn, MSGBOX_DEFAULT
	call_if_set FLAG_KANTO_BADGE03_GET, CeruleanCity_House1_EventScript_ThunderBadge
	call_if_set FLAG_KANTO_BADGE02_GET, CeruleanCity_House1_EventScript_CascadeBadge
	msgbox CeruleanCity_House1_Text_ComeVisitAnytime, MSGBOX_DEFAULT
	release
	end

CeruleanCity_House1_EventScript_ThunderBadge::
	msgbox CeruleanCity_House1_Text_ThunderBadge, MSGBOX_DEFAULT
	return

CeruleanCity_House1_EventScript_CascadeBadge::
	msgbox CeruleanCity_House1_Text_CascadeBadge, MSGBOX_DEFAULT
	return

CeruleanCity_House1_Text_BadgesFromHoenn:
	.string "Only skilled TRAINERS can collect\n"
	.string "POKéMON BADGES.\p"
	.string "Oh! Yours are from HOENN!\n"
	.string "May I see them?\p"
	.string "…Somebody has polished these.\n"
	.string "Somebody is proud of you.$"

CeruleanCity_House1_Text_ThunderBadge:
	.string "And that's the THUNDERBADGE.\p"
	.string "LT. SURGE hands it over like it weighs\n"
	.string "something.$"

CeruleanCity_House1_Text_CascadeBadge:
	.string "The CASCADEBADGE!\p"
	.string "Hold it up to a window. It looks just\n"
	.string "like the river outside.$"

CeruleanCity_House1_Text_ComeVisitAnytime:
	.string "KANTO has eight BADGES of its own.\p"
	.string "Come visit me anytime you find another.$"
