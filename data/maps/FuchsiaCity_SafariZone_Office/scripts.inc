@ FuchsiaCity_SafariZone_Office, ported from FireRed (porting/), one year later
FuchsiaCity_SafariZone_Office_MapScripts::
	.byte 0

FuchsiaCity_SafariZone_Office_Text_Worker1:
	.string "We used to call the WARDEN “SLOWPOKE”\n"
	.string "behind his back.\p"
	.string "Then somebody gave him a SLOWPOKE mug,\n"
	.string "and he was so happy about it that now\l"
	.string "it really is a compliment!$"

FuchsiaCity_SafariZone_Office_Text_Worker1Later:
	.string "The WARDEN came in and said good\n"
	.string "morning, and we could understand every\l"
	.string "single word of it!\p"
	.string "We gave him a big round of applause, and\n"
	.string "he got so embarrassed that he said\l"
	.string "“boop!”$"

FuchsiaCity_SafariZone_Office_EventScript_Worker1::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_GOLD_TEETH, FuchsiaCity_SafariZone_Office_EventScript_Worker1Later
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker1, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_Worker1Later::
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker1Later, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_SafariZone_Office_Text_Worker2:
	.string "The WARDEN had to stay home again. He\n"
	.string "sneezed near the tall grass in the west,\l"
	.string "and his teeth went flying!\p"
	.string "We've already put up a notice. We'd\n"
	.string "kept the old one, just in case!$"

FuchsiaCity_SafariZone_Office_Text_Worker2Later:
	.string "We took down the notice about the\n"
	.string "WARDEN's teeth. I kept it in my drawer,\l"
	.string "though, because he's sure to lose them\l"
	.string "again!$"

FuchsiaCity_SafariZone_Office_EventScript_Worker2::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_GOLD_TEETH, FuchsiaCity_SafariZone_Office_EventScript_Worker2Later
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker2, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_Worker2Later::
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker2Later, MSGBOX_DEFAULT
	release
	end

FuchsiaCity_SafariZone_Office_Text_Worker3:
	.string "They built the SECRET HOUSE for\n"
	.string "visitors to find, but for years and\l"
	.string "years, nobody ever got there!\p"
	.string "Can you imagine dusting that place\n"
	.string "every morning without a single visitor?$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3::
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker3, MSGBOX_NPC
	end

FuchsiaCity_SafariZone_Office_Text_Worker4:
	.string "The WARDEN's campaign is still running!\n"
	.string "If you can reach the farthest corner\l"
	.string "of the SAFARI ZONE, you'll win a prize!\p"
	.string "It's not the same prize that we used\n"
	.string "to have, but I think that you'll really\l"
	.string "like it!$"

FuchsiaCity_SafariZone_Office_EventScript_Worker4::
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker4, MSGBOX_NPC
	end
