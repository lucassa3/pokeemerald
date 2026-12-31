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
	.string "Oh! Yours are all from HOENN! May I have\n"
	.string "a look at them?\p"
	.string "…They're so nice and shiny! You must\n"
	.string "take very good care of them.$"

CeruleanCity_House1_Text_ThunderBadge:
	.string "And that's the THUNDERBADGE!\p"
	.string "LT. SURGE always gives the winner such\n"
	.string "a strong handshake that people come\l"
	.string "out of there rubbing their hands!$"

CeruleanCity_House1_Text_CascadeBadge:
	.string "The CASCADEBADGE!\p"
	.string "If you hold it up to the window, it\n"
	.string "sparkles just like the river outside!$"

CeruleanCity_House1_Text_ComeVisitAnytime:
	.string "KANTO has eight BADGES of its own, so\n"
	.string "please come and visit me anytime you\l"
	.string "get another one!$"
