@ Route13, ported from FireRed (porting/), one year later
Route13_MapScripts::
	.byte 0

Route13_Text_SebastianIntro:
	.string "My birds have been staring at your\n"
	.string "POKéMON this whole time! I can't tell if\l"
	.string "they want to fight or make friends!$"

Route13_Text_SebastianDefeat:
	.string "A battle, then!$"

Route13_Text_SebastianPostBattle:
	.string "They look so happy, even though they\n"
	.string "lost! I guess that they wanted to make\l"
	.string "friends after all!$"

Route13_EventScript_Sebastian::
	trainerbattle_single TRAINER_BIRD_KEEPER_SEBASTIAN, Route13_Text_SebastianIntro, Route13_Text_SebastianDefeat
	msgbox Route13_Text_SebastianPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_SusieIntro:
	.string "Everybody used to tell me that I was\n"
	.string "good for a kid. Now they just say, “Oh,\l"
	.string "no, here comes SUSIE!”$"

Route13_Text_SusieDefeat:
	.string "Oh no.$"

Route13_Text_SusiePostBattle:
	.string "I'm going to be a great TRAINER one\n"
	.string "day! I've already practiced how I'll\l"
	.string "wave to everybody!$"

Route13_EventScript_Susie::
	trainerbattle_single TRAINER_PICNICKER_SUSIE, Route13_Text_SusieIntro, Route13_Text_SusieDefeat
	msgbox Route13_Text_SusiePostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_ValerieIntro:
	.string "Wow! Those BADGES! Are there two\n"
	.string "different sets?$"

Route13_Text_ValerieDefeat:
	.string "Two sets! Of course!$"

Route13_Text_ValeriePostBattle:
	.string "I've only got one BADGE, and I've\n"
	.string "polished it so much that I think it's\l"
	.string "getting smaller!$"

Route13_EventScript_Valerie::
	trainerbattle_single TRAINER_PICNICKER_VALERIE, Route13_Text_ValerieIntro, Route13_Text_ValerieDefeat
	msgbox Route13_Text_ValeriePostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_GwenIntro:
	.string "Excuse me! My POKéMON would really love\n"
	.string "to meet yours, so would you like to have\l"
	.string "a battle?$"

Route13_Text_GwenDefeat:
	.string "How do you do!$"

Route13_Text_GwenPostBattle:
	.string "You can tell a lot about people by how\n"
	.string "they apologize after a TACKLE!$"

Route13_EventScript_Gwen::
	trainerbattle_single TRAINER_PICNICKER_GWEN, Route13_Text_GwenIntro, Route13_Text_GwenDefeat
	msgbox Route13_Text_GwenPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_AlmaIntro:
	.string "I found a CARBOS in a cave once, so\n"
	.string "I've been searching every single cave\l"
	.string "ever since!$"

Route13_Text_AlmaDefeat:
	.string "Out of the light and into the dark!$"

Route13_Text_AlmaPostBattle:
	.string "I still haven't found a second one, but\n"
	.string "I've explored eleven caves so far, and\l"
	.string "I really enjoyed it!$"

Route13_EventScript_Alma::
	trainerbattle_single TRAINER_PICNICKER_ALMA, Route13_Text_AlmaIntro, Route13_Text_AlmaDefeat
	msgbox Route13_Text_AlmaPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_PerryIntro:
	.string "I'm not going to lose! Not when the\n"
	.string "wind's blowing my way!$"

Route13_Text_PerryDefeat:
	.string "The wind changed!$"

Route13_Text_PerryPostBattle:
	.string "They put up all of these fences to slow\n"
	.string "down the wind, but the only one they've\l"
	.string "slowed down is me!$"

Route13_EventScript_Perry::
	trainerbattle_single TRAINER_BIRD_KEEPER_PERRY, Route13_Text_PerryIntro, Route13_Text_PerryDefeat
	msgbox Route13_Text_PerryPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_LolaIntro:
	.string "SHEILA and I come here every Sunday to\n"
	.string "go sunbathing, but then somebody\l"
	.string "always walks by with POKé BALLS!$"

Route13_Text_LolaDefeat:
	.string "There goes my hat!$"

Route13_Text_LolaPostBattle:
	.string "We still haven't gotten a tan, not even\n"
	.string "once! But our POKéMON have gotten\l"
	.string "really strong!$"

Route13_EventScript_Lola::
	trainerbattle_single TRAINER_BEAUTY_LOLA, Route13_Text_LolaIntro, Route13_Text_LolaDefeat
	msgbox Route13_Text_LolaPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_SheilaIntro:
	.string "I tell people that I picked my POKéMON\n"
	.string "for their looks!\p"
	.string "It sounds more confident!$"

Route13_Text_SheilaDefeat:
	.string "I'm not nervous!$"

Route13_Text_SheilaPostBattle:
	.string "These bird POKéMON picked me, not the\n"
	.string "other way around! It's probably\l"
	.string "because I was the one who had a\l"
	.string "sandwich.$"

Route13_EventScript_Sheila::
	trainerbattle_single TRAINER_BEAUTY_SHEILA, Route13_Text_SheilaIntro, Route13_Text_SheilaDefeat
	msgbox Route13_Text_SheilaPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_JaredIntro:
	.string "What're you lookin' at?\p"
	.string "…No, really, what is it? Is there\n"
	.string "something behind me?$"

Route13_Text_JaredDefeat:
	.string "Oh! It was you!$"

Route13_Text_JaredPostBattle:
	.string "Go on, get lost! It's easy to do around\n"
	.string "here. I've been lost since noon!$"

Route13_EventScript_Jared::
	trainerbattle_single TRAINER_BIKER_JARED, Route13_Text_JaredIntro, Route13_Text_JaredDefeat
	msgbox Route13_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_RobertIntro:
	.string "I wish that I could fly! I've been\n"
	.string "telling my POKéMON that for years!$"

Route13_Text_RobertDefeat:
	.string "Grounded!$"

Route13_Text_RobertPostBattle:
	.string "Then one day, my PIDGEOT stopped and\n"
	.string "crouched down right in front of me! I'd\l"
	.string "never even thought of just asking it\l"
	.string "for a ride!$"

Route13_EventScript_Robert::
	trainerbattle_single TRAINER_BIRD_KEEPER_ROBERT, Route13_Text_RobertIntro, Route13_Text_RobertDefeat
	msgbox Route13_Text_RobertPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "Look, look! Look to the left of that\n"
	.string "post!\p"
	.string "…If you did, you're a very curious\n"
	.string "TRAINER!$"

Route13_EventScript_TrainerTips1::
	msgbox Route13_Text_TrainerTips1, MSGBOX_SIGN
	end

Route13_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "Are you lost in these fences? Don't\n"
	.string "worry! The person who put up this sign\l"
	.string "was lost, too!$"

Route13_EventScript_TrainerTips2::
	msgbox Route13_Text_TrainerTips2, MSGBOX_SIGN
	end

Route13_Text_RouteSign:
	.string "ROUTE 13\n"
	.string "North to SILENCE BRIDGE$"

Route13_EventScript_RouteSign::
	msgbox Route13_Text_RouteSign, MSGBOX_SIGN
	end
