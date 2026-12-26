@ FuchsiaCity_House1, ported from FireRed (porting/), one year later
FuchsiaCity_House1_MapScripts::
	.byte 0

FuchsiaCity_House1_Text_Woman:
	.string "The WARDEN is old, but he's still very\n"
	.string "active. All his teeth are false, though.\p"
	.string "He has a good sneeze on him, too.$"

FuchsiaCity_House1_Text_WomanLater:
	.string "You found his teeth? Oh, bless you.\p"
	.string "He came by to say “SASSAFRAS” at us. He\n"
	.string "was so pleased.$"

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
	.string "BILL? He's my grandson! He always\n"
	.string "liked collecting things, even as a child!\p"
	.string "He telephoned last week. He asked\n"
	.string "about my knees, and he waited for the\l"
	.string "answer.\p"
	.string "He's got a friend in HOENN, he says.\n"
	.string "LANETTE. She taught him about the\l"
	.string "waiting.$"

FuchsiaCity_House1_EventScript_OldMan::
	msgbox FuchsiaCity_House1_Text_OldMan, MSGBOX_NPC
	end

FuchsiaCity_House1_Text_LittleBoy:
	.string "BILL let me see his PC! It's got\n"
	.string "everybody's POKéMON in it! From\l"
	.string "everywhere!\p"
	.string "I asked him if they get lonely. He said\n"
	.string "that they've got a sort of lawn.$"

FuchsiaCity_House1_EventScript_LittleBoy::
	msgbox FuchsiaCity_House1_Text_LittleBoy, MSGBOX_NPC
	end
