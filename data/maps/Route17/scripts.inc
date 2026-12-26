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
	.string "It looked at me like I'd hung the moon.\n"
	.string "You can't sell that.\p"
	.string "Check by the signs. People drop things\n"
	.string "when they brake.$"

Route17_EventScript_Raul::
	trainerbattle_single TRAINER_CUE_BALL_RAUL, Route17_Text_RaulIntro, Route17_Text_RaulDefeat
	msgbox Route17_Text_RaulPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_IsaiahIntro:
	.string "I put on ten pounds for this hill!\n"
	.string "Weight is speed!$"

Route17_Text_IsaiahDefeat:
	.string "Weight is falling over!$"

Route17_Text_IsaiahPostBattle:
	.string "Science. My niece explained it, with a\n"
	.string "melon.$"

Route17_EventScript_Isaiah::
	trainerbattle_single TRAINER_CUE_BALL_ISAIAH, Route17_Text_IsaiahIntro, Route17_Text_IsaiahDefeat
	msgbox Route17_Text_IsaiahPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_VirgilIntro:
	.string "FUCHSIA CITY? Race you!\p"
	.string "We both start now! …I started a bit\n"
	.string "before.$"

Route17_Text_VirgilDefeat:
	.string "I still started first!$"

Route17_Text_VirgilPostBattle:
	.string "I love it downhill. It's the only time\n"
	.string "that nobody asks me where I'm going.$"

Route17_EventScript_Virgil::
	trainerbattle_single TRAINER_BIKER_VIRGIL, Route17_Text_VirgilIntro, Route17_Text_VirgilDefeat
	msgbox Route17_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_BillyIntro:
	.string "We're BIKERS! We rule the roads!\p"
	.string "There's one road. We rule it by turns.$"

Route17_Text_BillyDefeat:
	.string "Your turn!$"

Route17_Text_BillyPostBattle:
	.string "Thursdays, it's a lady with a basket.\n"
	.string "Best Thursdays that we've ever had.$"

Route17_EventScript_Billy::
	trainerbattle_single TRAINER_BIKER_BILLY, Route17_Text_BillyIntro, Route17_Text_BillyDefeat
	msgbox Route17_Text_BillyPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_NikolasIntro:
	.string "I found my VOLTORB in the old POWER\n"
	.string "PLANT. It rides in the basket!$"

Route17_Text_NikolasDefeat:
	.string "It went off in the basket!$"

Route17_Text_NikolasPostBattle:
	.string "It only does that when it's happy.\n"
	.string "I've been through four baskets.$"

Route17_EventScript_Nikolas::
	trainerbattle_single TRAINER_BIKER_NIKOLAS, Route17_Text_NikolasIntro, Route17_Text_NikolasDefeat
	msgbox Route17_Text_NikolasPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_ZeekIntro:
	.string "Last year I couldn't work out why my\n"
	.string "POKéMON wouldn't evolve!$"

Route17_Text_ZeekDefeat:
	.string "And I still can't!$"

Route17_Text_ZeekPostBattle:
	.string "Somebody told me about the stones. I\n"
	.string "bought one.\p"
	.string "Then I couldn't pick a day. It's a big\n"
	.string "thing to do to someone on a Tuesday.$"

Route17_EventScript_Zeek::
	trainerbattle_single TRAINER_CUE_BALL_ZEEK, Route17_Text_ZeekIntro, Route17_Text_ZeekDefeat
	msgbox Route17_Text_ZeekPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_JamalIntro:
	.string "The doctor said, more exercise! I said,\n"
	.string "does downhill count?$"

Route17_Text_JamalDefeat:
	.string "He said no!$"

Route17_Text_JamalPostBattle:
	.string "So now I walk back up. Every evening.\n"
	.string "The sea goes all orange.\p"
	.string "Don't tell the doctor that he was\n"
	.string "right.$"

Route17_EventScript_Jamal::
	trainerbattle_single TRAINER_CUE_BALL_JAMAL, Route17_Text_JamalIntro, Route17_Text_JamalDefeat
	msgbox Route17_Text_JamalPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_CoreyIntro:
	.string "Be a rebel! Ride on the left!$"

Route17_Text_CoreyDefeat:
	.string "…The left's uphill on the way back!$"

Route17_Text_CoreyPostBattle:
	.string "I believe in things. I just change which.$"

Route17_EventScript_Corey::
	trainerbattle_single TRAINER_CUE_BALL_COREY, Route17_Text_CoreyIntro, Route17_Text_CoreyDefeat
	msgbox Route17_Text_CoreyPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_JaxonIntro:
	.string "Is that one of RYDEL's? From HOENN?\n"
	.string "Let me see how it handles!$"

Route17_Text_JaxonDefeat:
	.string "It handles!$"

Route17_Text_JaxonPostBattle:
	.string "I wrote to him once, about brakes. He\n"
	.string "wrote back four pages. He'd drawn a\l"
	.string "little person going “whee.”$"

Route17_EventScript_Jaxon::
	trainerbattle_single TRAINER_BIKER_JAXON, Route17_Text_JaxonIntro, Route17_Text_JaxonDefeat
	msgbox Route17_Text_JaxonPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_WilliamIntro:
	.string "Shh. I'm asleep. I've been asleep since\n"
	.string "the top of the hill.$"

Route17_Text_WilliamDefeat:
	.string "Zzz… huh?$"

Route17_Text_WilliamPostBattle:
	.string "You steer with your knees. It's quite\n"
	.string "safe.\p"
	.string "The hedges help.$"

Route17_EventScript_William::
	trainerbattle_single TRAINER_BIKER_WILLIAM, Route17_Text_WilliamIntro, Route17_Text_WilliamDefeat
	msgbox Route17_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_ItemsNotice:
	.string "It's a notice.\p"
	.string "Watch out for discarded items.\p"
	.string "Below, in marker: or don't!$"

Route17_EventScript_ItemsNotice::
	msgbox Route17_Text_ItemsNotice, MSGBOX_SIGN
	end

Route17_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "All POKéMON are unique.\p"
	.string "Even two of the same species and level\n"
	.string "grow up differently. Ask any mother.$"

Route17_EventScript_TrainerTips1::
	msgbox Route17_Text_TrainerTips1, MSGBOX_SIGN
	end

Route17_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "Hold the B Button to stay in place on a\n"
	.string "slope.\p"
	.string "Try it here. The view's worth it.$"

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
	.string "It's all right. There'll be others.$"

Route17_EventScript_CyclingRoadSign::
	msgbox Route17_Text_CyclingRoadSign, MSGBOX_SIGN
	end
