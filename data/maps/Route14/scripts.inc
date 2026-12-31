@ Route14, ported from FireRed (porting/), one year later
Route14_MapScripts::
	.byte 0

Route14_Text_CarterIntro:
	.string "They told me to teach my birds better\n"
	.string "moves, so I did, and now they're better\l"
	.string "at battling than I am!$"

Route14_Text_CarterDefeat:
	.string "See?$"

Route14_Text_CarterPostBattle:
	.string "My bird POKéMON bring me breakfast\n"
	.string "every morning. It's always worms, but\l"
	.string "they look so proud that I have to eat\l"
	.string "at least one!$"

Route14_EventScript_Carter::
	trainerbattle_single TRAINER_BIRD_KEEPER_CARTER, Route14_Text_CarterIntro, Route14_Text_CarterDefeat
	msgbox Route14_Text_CarterPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_MitchIntro:
	.string "My birds got new moves! Would you like\n"
	.string "to see?$"

Route14_Text_MitchDefeat:
	.string "And now you've seen!$"

Route14_Text_MitchPostBattle:
	.string "Thank you for watching! Most people are\n"
	.string "in such a hurry that they never let me\l"
	.string "show off my birds' new moves!$"

Route14_EventScript_Mitch::
	trainerbattle_single TRAINER_BIRD_KEEPER_MITCH, Route14_Text_MitchIntro, Route14_Text_MitchDefeat
	msgbox Route14_Text_MitchPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_BeckIntro:
	.string "Did you see the DEPT. STORE in CELADON?\n"
	.string "I spent a whole day there and bought\l"
	.string "one TM.$"

Route14_Text_BeckDefeat:
	.string "It was the wrong one!$"

Route14_Text_BeckPostBattle:
	.string "Moves get stronger if they're the same\n"
	.string "type as the POKéMON that uses them.\p"
	.string "It said so right on the box my TM came\n"
	.string "in, but I'd already thrown the box\l"
	.string "away!$"

Route14_EventScript_Beck::
	trainerbattle_single TRAINER_BIRD_KEEPER_BECK, Route14_Text_BeckIntro, Route14_Text_BeckDefeat
	msgbox Route14_Text_BeckPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_MarlonIntro:
	.string "Bird POKéMON are my one true love! Do\n"
	.string "you FLY?$"

Route14_Text_MarlonDefeat:
	.string "Down we go!$"

Route14_Text_MarlonPostBattle:
	.string "I took my wife up last week. She kept\n"
	.string "her eyes shut the whole way.\p"
	.string "She said that it was the most beautiful\n"
	.string "thing she'd ever heard.$"

Route14_EventScript_Marlon::
	trainerbattle_single TRAINER_BIRD_KEEPER_MARLON, Route14_Text_MarlonIntro, Route14_Text_MarlonDefeat
	msgbox Route14_Text_MarlonPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_DonaldIntro:
	.string "Have you heard the legend of the winged\n"
	.string "mirages?$"

Route14_Text_DonaldDefeat:
	.string "A mirage!$"

Route14_Text_DonaldPostBattle:
	.string "ARTICUNO, ZAPDOS and MOLTRES are the\n"
	.string "three legendary birds of KANTO!\p"
	.string "I'm not good enough to catch any of\n"
	.string "them, but I'd love to see one flying\l"
	.string "over my head, even if it's just once!$"

Route14_EventScript_Donald::
	trainerbattle_single TRAINER_BIRD_KEEPER_DONALD, Route14_Text_DonaldIntro, Route14_Text_DonaldDefeat
	msgbox Route14_Text_DonaldPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_BennyIntro:
	.string "Winning and losing both seem so small\n"
	.string "when you're standing under this big\l"
	.string "sky!$"

Route14_Text_BennyDefeat:
	.string "Small, but ouch!$"

Route14_Text_BennyPostBattle:
	.string "I once said that to my wife when she\n"
	.string "asked me to do the dishes, and she sent\l"
	.string "me out here to think about it!$"

Route14_EventScript_Benny::
	trainerbattle_single TRAINER_BIRD_KEEPER_BENNY, Route14_Text_BennyIntro, Route14_Text_BennyDefeat
	msgbox Route14_Text_BennyPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_LukasIntro:
	.string "C'mon, c'mon! Let's go, let's go,\n"
	.string "let's go!$"

Route14_Text_LukasDefeat:
	.string "Stop, stop, stop!$"

Route14_Text_LukasPostBattle:
	.string "What, what, what? …I'm trying to stop\n"
	.string "repeating everything that I say, but\l"
	.string "it's really hard, hard!$"

Route14_EventScript_Lukas::
	trainerbattle_single TRAINER_BIKER_LUKAS, Route14_Text_LukasIntro, Route14_Text_LukasDefeat
	msgbox Route14_Text_LukasPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_IsaacIntro:
	.string "I said raising POKéMON was a drag. My\n"
	.string "KOFFING heard me.$"

Route14_Text_IsaacDefeat:
	.string "What a drag!$"

Route14_Text_IsaacPostBattle:
	.string "When my KOFFING heard me say that, it\n"
	.string "was so upset that it wouldn't float for\l"
	.string "two whole days!\p"
	.string "So now I always tell it how well it did,\n"
	.string "and it goes all the way up to the\l"
	.string "ceiling!$"

Route14_EventScript_Isaac::
	trainerbattle_single TRAINER_BIKER_ISAAC, Route14_Text_IsaacIntro, Route14_Text_IsaacDefeat
	msgbox Route14_Text_IsaacPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_GeraldIntro:
	.string "It's all wide-open space out here, so\n"
	.string "we can ride as much as we want!\p"
	.string "And our neighbors are really happy that\n"
	.string "we moved out here, too!$"

Route14_Text_GeraldDefeat:
	.string "Wide open!$"

Route14_Text_GeraldPostBattle:
	.string "I always used to say that might is\n"
	.string "right! But then somebody much mightier\l"
	.string "came along and beat me, and he never\l"
	.string "even bragged about it. That really got\l"
	.string "me thinking!$"

Route14_EventScript_Gerald::
	trainerbattle_single TRAINER_BIKER_GERALD, Route14_Text_GeraldIntro, Route14_Text_GeraldDefeat
	msgbox Route14_Text_GeraldPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_MalikIntro:
	.string "A battle? Cool! Rumble!$"

Route14_Text_MalikDefeat:
	.string "Tumble!$"

Route14_Text_MalikPostBattle:
	.string "You want to go one-on-one without\n"
	.string "POKéMON? Nah, you'd win that, too! You\l"
	.string "look like you walk all day long!$"

Route14_EventScript_Malik::
	trainerbattle_single TRAINER_BIKER_MALIK, Route14_Text_MalikIntro, Route14_Text_MalikDefeat
	msgbox Route14_Text_MalikPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_KiriNotEnough:
	.string "KIRI: You need two POKéMON! JAN and I\n"
	.string "always do everything together!$"

Route14_Text_KiriIntro:
	.string "KIRI: JAN, let's try really, really hard\n"
	.string "together.$"

Route14_Text_KiriDefeat:
	.string "KIRI: But we tried!$"

Route14_Text_KiriPostBattle:
	.string "KIRI: I only cried a little bit.$"

Route14_EventScript_Kiri::
	trainerbattle_double TRAINER_TWINS_KIRI_JAN, Route14_Text_KiriIntro, Route14_Text_KiriDefeat, Route14_Text_KiriNotEnough
	msgbox Route14_Text_KiriPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_JanIntro:
	.string "JAN: KIRI, here we go! Remember what we\n"
	.string "said!$"

Route14_Text_JanDefeat:
	.string "JAN: What did we say?$"

Route14_Text_JanPostBattle:
	.string "JAN: We said that whoever lost would\n"
	.string "carry the other one home.\p"
	.string "JAN: …We hadn't thought it through.$"

Route14_EventScript_Jan::
	trainerbattle_double TRAINER_TWINS_KIRI_JAN, Route14_Text_JanIntro, Route14_Text_JanDefeat, Route14_Text_KiriNotEnough
	msgbox Route14_Text_JanPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_RouteSign:
	.string "ROUTE 14\n"
	.string "West to FUCHSIA CITY$"

Route14_EventScript_RouteSign::
	msgbox Route14_Text_RouteSign, MSGBOX_SIGN
	end
