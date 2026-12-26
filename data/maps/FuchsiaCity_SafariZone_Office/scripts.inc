@ FuchsiaCity_SafariZone_Office, ported from FireRed (porting/), one year later
FuchsiaCity_SafariZone_Office_MapScripts::
	.byte 0

FuchsiaCity_SafariZone_Office_Text_Worker1:
	.string "We used to call the WARDEN “SLOWPOKE.”\p"
	.string "He has SLOWPOKE on his mug now. He\n"
	.string "thinks it's a compliment. It has become\l"
	.string "one.$"

FuchsiaCity_SafariZone_Office_Text_Worker1Later:
	.string "The WARDEN came in and said good\n"
	.string "morning. Clearly! With all the letters!\p"
	.string "We gave him a round of applause. He said\n"
	.string "“boop.”$"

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
	.string "The WARDEN's had to stay at home\n"
	.string "again. He sneezed out by the tall grass,\l"
	.string "in the west.\p"
	.string "We've put up a notice. It's last\n"
	.string "year's notice. We'd kept it.$"

FuchsiaCity_SafariZone_Office_Text_Worker2Later:
	.string "We took the notice down.\p"
	.string "I've put it in the drawer marked “next\n"
	.string "year.”$"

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
	.string "A year ago a boy walked all the way to\n"
	.string "the SECRET HOUSE. He was the first one\l"
	.string "ever.\p"
	.string "They built it to be found. Then for\n"
	.string "years nobody did. Can you imagine?\l"
	.string "Dusting it, every morning?$"

FuchsiaCity_SafariZone_Office_EventScript_Worker3::
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker3, MSGBOX_NPC
	end

FuchsiaCity_SafariZone_Office_Text_Worker4:
	.string "The WARDEN's campaign is still running.\n"
	.string "Reach the farthest corner of the\l"
	.string "SAFARI ZONE, and you'll win a prize.\p"
	.string "It's a new prize. The old one was very\n"
	.string "useful. This one's only very good.$"

FuchsiaCity_SafariZone_Office_EventScript_Worker4::
	msgbox FuchsiaCity_SafariZone_Office_Text_Worker4, MSGBOX_NPC
	end
