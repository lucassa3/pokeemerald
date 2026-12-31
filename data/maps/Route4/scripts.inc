@ Route4, ported from FireRed (porting/)
Route4_MapScripts::
	.byte 0

Route4_EventScript_Woman::
	msgbox Route4_Text_TrippedOverGeodude, MSGBOX_NPC
	end

Route4_EventScript_MtMoonSign::
	msgbox Route4_Text_MtMoonEntrance, MSGBOX_SIGN
	end

Route4_EventScript_RouteSign::
	msgbox Route4_Text_RouteSign, MSGBOX_SIGN
	end

Route4_Text_TrippedOverGeodude:
	.string "Ouch! I tripped over a rocky\n"
	.string "POKéMON, GEODUDE!$"

Route4_Text_CrissyIntro:
	.string "I came to MT. MOON in search of\n"
	.string "mushroom POKéMON.$"

Route4_Text_CrissyDefeat:
	.string "After all I did to catch them!$"

Route4_Text_CrissyPostBattle:
	.string "There might not be any more\n"
	.string "mushrooms here.\p"
	.string "I think I got them all.$"

Route4_Text_MtMoonEntrance:
	.string "MT. MOON\n"
	.string "Tunnel Entrance$"

Route4_Text_RouteSign:
	.string "ROUTE 4\n"
	.string "MT. MOON - CERULEAN CITY$"

Route4_Text_PeopleLikeAndRespectBrock:
	.string "Oh, wow, that's the BOULDERBADGE! You\n"
	.string "got it from BROCK, didn't you?\p"
	.string "Wait, you made him LAUGH? So that's\n"
	.string "what that noise was! You could hear it\l"
	.string "all the way up here, and I thought that\l"
	.string "it was a landslide!$"

Route4_EventScript_Crissy::
	trainerbattle_single TRAINER_LASS_CRISSY, Route4_Text_CrissyIntro, Route4_Text_CrissyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route4_Text_CrissyPostBattle, MSGBOX_AUTOCLOSE
	end

Route4_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_BADGE01_GET, Route4_EventScript_BoyBadge
	msgbox Route4_Text_BrockLaughs, MSGBOX_DEFAULT
	release
	end

Route4_Text_MegaPunchTutorAsk:
	.string "A punch of roaring ferocity! Packed\n"
	.string "with destructive power!\p"
	.string "When the chips are down, MEGA PUNCH is\n"
	.string "the ultimate attack! You agree, yes?\p"
	.string "Now! Let me teach it to your POKéMON!$"

Route4_Text_MegaPunchTutorNo:
	.string "You'll be back when you understand the\n"
	.string "worth of MEGA PUNCH.$"

Route4_Text_MegaPunchTutorWhich:
	.string "Fine! Which POKéMON will learn it?$"

Route4_Text_MegaPunchTutorThanks:
	.string "Now, we are comrades in the way of\n"
	.string "punching!\p"
	.string "Don't tell that kicking fool over there\n"
	.string "about this! We aren't speaking to each\l"
	.string "other!\p"
	.string "…How is he, by the way?$"

Route4_EventScript_MegaPunchTutor::
	lock
	faceplayer
	msgbox Route4_Text_MegaPunchTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route4_EventScript_MegaPunchTutorDeclined
	msgbox Route4_Text_MegaPunchTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_MEGA_PUNCH
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, Route4_EventScript_MegaPunchTutorDeclined
	msgbox Route4_Text_MegaPunchTutorThanks, MSGBOX_DEFAULT
	release
	end

Route4_EventScript_MegaPunchTutorDeclined::
	msgbox Route4_Text_MegaPunchTutorNo, MSGBOX_DEFAULT
	release
	end

Route4_Text_MegaKickTutorAsk:
	.string "A kick of brutal ferocity! Packed with\n"
	.string "destructive power!\p"
	.string "When you get right down to it, MEGA KICK\n"
	.string "is the ultimate attack! Don't you\l"
	.string "agree?\p"
	.string "Okay! I'll teach it to your POKéMON!$"

Route4_Text_MegaKickTutorNo:
	.string "You'll come crawling back when you\n"
	.string "realize the value of MEGA KICK.$"

Route4_Text_MegaKickTutorWhich:
	.string "All right! Which POKéMON wants to learn\n"
	.string "it?$"

Route4_Text_MegaKickTutorThanks:
	.string "Now, we are soul mates in the way of\n"
	.string "kicking!\p"
	.string "And don't you say a word about me to\n"
	.string "that punching nitwit over there!\p"
	.string "…Unless he asks about me, that is!$"

Route4_EventScript_MegaKickTutor::
	lock
	faceplayer
	msgbox Route4_Text_MegaKickTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route4_EventScript_MegaKickTutorDeclined
	msgbox Route4_Text_MegaKickTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_MEGA_KICK
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, Route4_EventScript_MegaKickTutorDeclined
	msgbox Route4_Text_MegaKickTutorThanks, MSGBOX_DEFAULT
	release
	end

Route4_EventScript_MegaKickTutorDeclined::
	msgbox Route4_Text_MegaKickTutorNo, MSGBOX_DEFAULT
	release
	end

Route4_EventScript_BoyBadge::
	msgbox Route4_Text_PeopleLikeAndRespectBrock, MSGBOX_DEFAULT
	release
	end

Route4_Text_BrockLaughs:
	.string "BROCK is cool. He's not just tough.\n"
	.string "People like and respect him.\p"
	.string "But you know, I've never seen him\n"
	.string "laugh, not even once!$"

Route4_EventScript_ItemTM05::
	finditem ITEM_TM05
	end
