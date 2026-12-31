@ FuchsiaCity_House1, ported from FireRed (porting/), one year later
FuchsiaCity_House1_MapScripts::
	.byte 0

FuchsiaCity_House1_Text_Woman:
	.string "The WARDEN is old, but he's still very\n"
	.string "active. All of his teeth are false,\l"
	.string "though, and he has a really powerful\l"
	.string "sneeze!$"

FuchsiaCity_House1_Text_WomanLater:
	.string "You found his teeth for him? Oh, bless\n"
	.string "you!\p"
	.string "He came by this morning and said\n"
	.string "“SASSAFRAS” to everybody in the house.\l"
	.string "I've never seen him so pleased with\l"
	.string "himself!$"

FuchsiaCity_House1_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_GOLD_TEETH, FuchsiaCity_House1_EventScript_WomanLater
	msgbox FuchsiaCity_House1_Text_Woman, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_House1_EventScript_WomanLater::
	msgbox FuchsiaCity_House1_Text_WomanLater, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_House1_Text_OldMan:
	.string "BILL is my grandson! Even as a child, he\n"
	.string "always liked collecting things!\p"
	.string "He phoned me last week, and he asked me\n"
	.string "how my knees were doing and really\l"
	.string "listened to the answer!\p"
	.string "He told me that LANETTE, his friend in\n"
	.string "HOENN, taught him how to be a good\l"
	.string "listener.$"

FuchsiaCity_House1_EventScript_OldMan::
	msgbox FuchsiaCity_House1_Text_OldMan, MSGBOX_NPC
	end

FuchsiaCity_House1_Text_LittleBoy:
	.string "BILL let me see his PC! It's got\n"
	.string "everybody's POKéMON inside it, from all\l"
	.string "over the place!\p"
	.string "I asked him if they ever get lonely in\n"
	.string "there, but he said that they have a big\l"
	.string "lawn to play on!$"

FuchsiaCity_House1_EventScript_LittleBoy::
	msgbox FuchsiaCity_House1_Text_LittleBoy, MSGBOX_NPC
	end
