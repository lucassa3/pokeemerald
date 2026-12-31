@ Route17, ported from FireRed (porting/), one year later
Route17_MapScripts::
	.byte 0

Route17_Text_RaulIntro:
	.string "I used to look for quick money on this\n"
	.string "road. Then I found a RARE CANDY, and I\l"
	.string "gave it to my POKéMON.$"

Route17_Text_RaulDefeat:
	.string "And it was worth it!$"

Route17_Text_RaulPostBattle:
	.string "You should have seen how happy my\n"
	.string "POKéMON was when I gave it that RARE\l"
	.string "CANDY!\p"
	.string "If you're looking for items, check\n"
	.string "around the signs. People drop all sorts\l"
	.string "of things when they brake!$"

Route17_EventScript_Raul::
	trainerbattle_single TRAINER_CUE_BALL_RAUL, Route17_Text_RaulIntro, Route17_Text_RaulDefeat
	msgbox Route17_Text_RaulPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_IsaiahIntro:
	.string "I put on ten pounds just for this hill,\n"
	.string "because the heavier you are, the faster\l"
	.string "you go!$"

Route17_Text_IsaiahDefeat:
	.string "Weight is falling over!$"

Route17_Text_IsaiahPostBattle:
	.string "It's science! My niece rolled a melon\n"
	.string "down the hill to show me how it works!$"

Route17_EventScript_Isaiah::
	trainerbattle_single TRAINER_CUE_BALL_ISAIAH, Route17_Text_IsaiahIntro, Route17_Text_IsaiahDefeat
	msgbox Route17_Text_IsaiahPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_VirgilIntro:
	.string "Are you going to FUCHSIA CITY? Then\n"
	.string "I'll race you there!\p"
	.string "Ready, set, go! …Okay, I admit that I\n"
	.string "started a little before you did!$"

Route17_Text_VirgilDefeat:
	.string "I still started first!$"

Route17_Text_VirgilPostBattle:
	.string "I love riding downhill! It's the only\n"
	.string "time when nobody asks me where I'm\l"
	.string "going!$"

Route17_EventScript_Virgil::
	trainerbattle_single TRAINER_BIKER_VIRGIL, Route17_Text_VirgilIntro, Route17_Text_VirgilDefeat
	msgbox Route17_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_BillyIntro:
	.string "We're BIKERS! We rule the roads!\p"
	.string "Well, there's only the one road, so we\n"
	.string "have to take turns ruling it.$"

Route17_Text_BillyDefeat:
	.string "Your turn!$"

Route17_Text_BillyPostBattle:
	.string "On Thursdays, it's a lady with a basket\n"
	.string "who rules the road, and those are the\l"
	.string "best days of the whole week!$"

Route17_EventScript_Billy::
	trainerbattle_single TRAINER_BIKER_BILLY, Route17_Text_BillyIntro, Route17_Text_BillyDefeat
	msgbox Route17_Text_BillyPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_NikolasIntro:
	.string "I found my VOLTORB in the old POWER\n"
	.string "PLANT, and now it always rides in my\l"
	.string "basket!$"

Route17_Text_NikolasDefeat:
	.string "It went off in the basket!$"

Route17_Text_NikolasPostBattle:
	.string "It only explodes when it's really\n"
	.string "happy! I've had to buy four new\l"
	.string "baskets already!$"

Route17_EventScript_Nikolas::
	trainerbattle_single TRAINER_BIKER_NIKOLAS, Route17_Text_NikolasIntro, Route17_Text_NikolasDefeat
	msgbox Route17_Text_NikolasPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_ZeekIntro:
	.string "I can't work out why my POKéMON won't\n"
	.string "evolve!$"

Route17_Text_ZeekDefeat:
	.string "And I still can't!$"

Route17_Text_ZeekPostBattle:
	.string "Somebody told me that my POKéMON would\n"
	.string "evolve if I used a stone on it, so I\l"
	.string "bought one!\p"
	.string "But it's such a big step that I can\n"
	.string "never decide when to do it, so I've\l"
	.string "been carrying it around with me for\l"
	.string "weeks!$"

Route17_EventScript_Zeek::
	trainerbattle_single TRAINER_CUE_BALL_ZEEK, Route17_Text_ZeekIntro, Route17_Text_ZeekDefeat
	msgbox Route17_Text_ZeekPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_JamalIntro:
	.string "My doctor told me that I needed more\n"
	.string "exercise, so I asked him if riding\l"
	.string "downhill counts!$"

Route17_Text_JamalDefeat:
	.string "He said no!$"

Route17_Text_JamalPostBattle:
	.string "So now I ride down, and then I walk all\n"
	.string "the way back up again. The sea looks\l"
	.string "beautiful in the evening!\p"
	.string "Just don't tell my doctor that he was\n"
	.string "right!$"

Route17_EventScript_Jamal::
	trainerbattle_single TRAINER_CUE_BALL_JAMAL, Route17_Text_JamalIntro, Route17_Text_JamalDefeat
	msgbox Route17_Text_JamalPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_CoreyIntro:
	.string "Be a rebel! Ride on the left!$"

Route17_Text_CoreyDefeat:
	.string "…The left's uphill on the way back!$"

Route17_Text_CoreyPostBattle:
	.string "I'm a rebel, so I never do what I'm\n"
	.string "told! …Tomorrow, I might even ride on\l"
	.string "the right!$"

Route17_EventScript_Corey::
	trainerbattle_single TRAINER_CUE_BALL_COREY, Route17_Text_CoreyIntro, Route17_Text_CoreyDefeat
	msgbox Route17_Text_CoreyPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_JaxonIntro:
	.string "Hey, is that one of RYDEL's bikes, from\n"
	.string "HOENN? You have to show me how it\l"
	.string "handles!$"

Route17_Text_JaxonDefeat:
	.string "It handles!$"

Route17_Text_JaxonPostBattle:
	.string "I once wrote RYDEL a letter to ask him\n"
	.string "about his brakes, and he sent me back\l"
	.string "four whole pages!\p"
	.string "He even drew a little person shouting\n"
	.string "“Whee!” at the bottom!$"

Route17_EventScript_Jaxon::
	trainerbattle_single TRAINER_BIKER_JAXON, Route17_Text_JaxonIntro, Route17_Text_JaxonDefeat
	msgbox Route17_Text_JaxonPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_WilliamIntro:
	.string "Shh, I'm asleep! I've been asleep ever\n"
	.string "since I started rolling down this hill!$"

Route17_Text_WilliamDefeat:
	.string "Zzz… huh?$"

Route17_Text_WilliamPostBattle:
	.string "You can steer with your knees while\n"
	.string "you're asleep, so it's perfectly safe!\l"
	.string "And if you miss a turn, the hedges will\l"
	.string "catch you.$"

Route17_EventScript_William::
	trainerbattle_single TRAINER_BIKER_WILLIAM, Route17_Text_WilliamIntro, Route17_Text_WilliamDefeat
	msgbox Route17_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_ItemsNotice:
	.string "It's a notice!\p"
	.string "“Watch out for discarded items!”\p"
	.string "Somebody has added, “And keep them if\n"
	.string "they're any good!”$"

Route17_EventScript_ItemsNotice::
	msgbox Route17_Text_ItemsNotice, MSGBOX_SIGN
	end

Route17_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "All POKéMON are unique! Even two of the\n"
	.string "same species and level grow up\l"
	.string "differently.$"

Route17_EventScript_TrainerTips1::
	msgbox Route17_Text_TrainerTips1, MSGBOX_SIGN
	end

Route17_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "Hold the B Button to stay in place on a\n"
	.string "slope! This is a good spot to try it,\l"
	.string "because the view is wonderful!$"

Route17_EventScript_TrainerTips2::
	msgbox Route17_Text_TrainerTips2, MSGBOX_SIGN
	end

Route17_Text_RouteSign:
	.string "ROUTE 17\n"
	.string "CELADON CITY - FUCHSIA CITY$"

Route17_EventScript_RouteSign::
	msgbox Route17_Text_RouteSign, MSGBOX_SIGN
	end

Route17_Text_BallsNotice:
	.string "It's a notice!\p"
	.string "Don't throw the game, throw POKé BALLS\n"
	.string "instead!$"

Route17_EventScript_BallsNotice::
	msgbox Route17_Text_BallsNotice, MSGBOX_SIGN
	end

Route17_Text_CyclingRoadSign:
	.string "CYCLING ROAD\n"
	.string "Slope ends here!\p"
	.string "Somebody has added, “Oh, no! Already?”$"

Route17_EventScript_CyclingRoadSign::
	msgbox Route17_Text_CyclingRoadSign, MSGBOX_SIGN
	end
