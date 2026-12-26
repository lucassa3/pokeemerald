@ Route14, ported from FireRed (porting/), one year later
Route14_MapScripts::
	.byte 0

Route14_Text_CarterIntro:
	.string "They told me to teach my birds better\n"
	.string "moves. Now they're better than me.$"

Route14_Text_CarterDefeat:
	.string "See?$"

Route14_Text_CarterPostBattle:
	.string "They bring me breakfast. It's worms.\n"
	.string "You have to eat at least one.$"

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
	.string "Thank you for watching. It's hard to\n"
	.string "find somebody who'll stand still.$"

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
	.string "A move of the same type as the POKéMON\n"
	.string "hits harder. It's on the box.\p"
	.string "I'd thrown away the box.$"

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
	.string "ARTICUNO, ZAPDOS and MOLTRES. Three of\n"
	.string "them, all in KANTO.\p"
	.string "People ask me which one I'd catch. I\n"
	.string "say, why would you catch the weather?\p"
	.string "…I'd like to stand under it once,\n"
	.string "though.$"

Route14_EventScript_Donald::
	trainerbattle_single TRAINER_BIRD_KEEPER_DONALD, Route14_Text_DonaldIntro, Route14_Text_DonaldDefeat
	msgbox Route14_Text_DonaldPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_BennyIntro:
	.string "Winning, losing… It's all very small,\n"
	.string "under this big sky.$"

Route14_Text_BennyDefeat:
	.string "Small, but ouch!$"

Route14_Text_BennyPostBattle:
	.string "I said that to my wife, about the\n"
	.string "dishes. She said that the sky could dry\l"
	.string "them.$"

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
	.string "What, what, what? …I'm trying to say\n"
	.string "things once. It's hard, hard.$"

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
	.string "It didn't float for two days.\p"
	.string "I say it's all right, now. I say it's\n"
	.string "pretty good, even. It's up near the\l"
	.string "ceiling.$"

Route14_EventScript_Isaac::
	trainerbattle_single TRAINER_BIKER_ISAAC, Route14_Text_IsaacIntro, Route14_Text_IsaacDefeat
	msgbox Route14_Text_IsaacPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_GeraldIntro:
	.string "Out here it's all wide-open space!\n"
	.string "That's why we ride!\p"
	.string "And because the neighbors asked us to.$"

Route14_Text_GeraldDefeat:
	.string "Wide open!$"

Route14_Text_GeraldPostBattle:
	.string "Might is right, I used to say. Then\n"
	.string "somebody mightier came by, and he said\l"
	.string "nothing at all.\p"
	.string "It got me thinking.$"

Route14_EventScript_Gerald::
	trainerbattle_single TRAINER_BIKER_GERALD, Route14_Text_GeraldIntro, Route14_Text_GeraldDefeat
	msgbox Route14_Text_GeraldPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_MalikIntro:
	.string "A battle? Cool! Rumble!$"

Route14_Text_MalikDefeat:
	.string "Tumble!$"

Route14_Text_MalikPostBattle:
	.string "You and me one-on-one? Nah. You'd win\n"
	.string "that, too. You've got the look of\l"
	.string "somebody who walks a lot.$"

Route14_EventScript_Malik::
	trainerbattle_single TRAINER_BIKER_MALIK, Route14_Text_MalikIntro, Route14_Text_MalikDefeat
	msgbox Route14_Text_MalikPostBattle, MSGBOX_AUTOCLOSE
	end

Route14_Text_KiriNotEnough:
	.string "KIRI: You need two POKéMON! JAN and I\n"
	.string "do everything two at a time.$"

Route14_Text_KiriIntro:
	.string "KIRI: JAN, a whole year! We tried really,\n"
	.string "really hard, together!$"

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
