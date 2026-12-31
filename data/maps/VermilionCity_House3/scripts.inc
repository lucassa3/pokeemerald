@ Ported from FireRed (porting/), with a new letter
VermilionCity_House3_MapScripts::
	.byte 0

VermilionCity_House3_EventScript_Boy::
	msgbox VermilionCity_House3_Text_PidgeyFlyLetterToSaffron, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Lass::
	msgbox VermilionCity_House3_Text_SendMyPidgeyToUnionRoom, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VermilionCity_House3_Text_Pidgey, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VermilionCity_House3_EventScript_Letter::
	msgbox VermilionCity_House3_Text_DearPippiLetter, MSGBOX_SIGN
	end

VermilionCity_House3_Text_PidgeyFlyLetterToSaffron:
	.string "I'm getting my PIDGEY to fly a letter\n"
	.string "to SAFFRON in the north.\p"
	.string "We write to each other every week, and\n"
	.string "I'm starting to think that PIDGEY\l"
	.string "reads all of the letters on the way\l"
	.string "there!$"

VermilionCity_House3_Text_SendMyPidgeyToUnionRoom:
	.string "I want to exchange MAIL with all\n"
	.string "sorts of people.\p"
	.string "I send my PIDGEY to a UNION ROOM\n"
	.string "to exchange MAIL for me.$"

VermilionCity_House3_Text_Pidgey:
	.string "PIDGEY: Kurukkoo!$"

VermilionCity_House3_Text_DearPippiLetter:
	.string "Dear PIPPI,\n"
	.string "I hope to see you soon.\p"
	.string "I'm glad SAFFRON has been quiet\n"
	.string "since TEAM ROCKET left.\p"
	.string "VERMILION is still noisy.\n"
	.string "LT. SURGE says hello.$"
