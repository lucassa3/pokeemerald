@ Route13, ported from FireRed (porting/), one year later
Route13_MapScripts::
	.byte 0

Route13_Text_SebastianIntro:
	.string "My birds have been looking at your\n"
	.string "birds. There's going to be a battle or a\l"
	.string "wedding.$"

Route13_Text_SebastianDefeat:
	.string "A battle, then!$"

Route13_Text_SebastianPostBattle:
	.string "They look happy, though they lost.\n"
	.string "They'll be telling it differently by\l"
	.string "tonight.$"

Route13_EventScript_Sebastian::
	trainerbattle_single TRAINER_BIRD_KEEPER_SEBASTIAN, Route13_Text_SebastianIntro, Route13_Text_SebastianDefeat
	msgbox Route13_Text_SebastianPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_SusieIntro:
	.string "They used to say that I was good for a\n"
	.string "kid. This year they just say, “Oh no,\l"
	.string "it's SUSIE.”$"

Route13_Text_SusieDefeat:
	.string "Oh no.$"

Route13_Text_SusiePostBattle:
	.string "I'll be a great TRAINER one day. I've\n"
	.string "already picked out how I'll wave.$"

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
	.string "I've got one BADGE. I polish it so much\n"
	.string "that I think it's getting smaller.$"

Route13_EventScript_Valerie::
	trainerbattle_single TRAINER_PICNICKER_VALERIE, Route13_Text_ValerieIntro, Route13_Text_ValerieDefeat
	msgbox Route13_Text_ValeriePostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_GwenIntro:
	.string "Excuse me! My POKéMON have asked to\n"
	.string "meet yours. They'd like to do it\l"
	.string "properly.$"

Route13_Text_GwenDefeat:
	.string "How do you do!$"

Route13_Text_GwenPostBattle:
	.string "You can learn everything about\n"
	.string "somebody from how they say sorry after\l"
	.string "a TACKLE.$"

Route13_EventScript_Gwen::
	trainerbattle_single TRAINER_PICNICKER_GWEN, Route13_Text_GwenIntro, Route13_Text_GwenDefeat
	msgbox Route13_Text_GwenPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_AlmaIntro:
	.string "I found CARBOS in a cave once! I've\n"
	.string "been in every cave since.$"

Route13_Text_AlmaDefeat:
	.string "Out of the light and into the dark!$"

Route13_Text_AlmaPostBattle:
	.string "I haven't found a second one. I've\n"
	.string "found eleven caves, though.$"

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
	.string "This fence maze was built to slow the\n"
	.string "wind down. It slows me down.\p"
	.string "I like to think that we're both getting\n"
	.string "used to it.$"

Route13_EventScript_Perry::
	trainerbattle_single TRAINER_BIRD_KEEPER_PERRY, Route13_Text_PerryIntro, Route13_Text_PerryDefeat
	msgbox Route13_Text_PerryPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_LolaIntro:
	.string "SHEILA and I come here every Sunday.\n"
	.string "We're supposed to be sunbathing.\p"
	.string "Then somebody walks by with POKé\n"
	.string "BALLS.$"

Route13_Text_LolaDefeat:
	.string "There goes my hat!$"

Route13_Text_LolaPostBattle:
	.string "We've never once got a tan. We've got\n"
	.string "a very good MEOWTH.$"

Route13_EventScript_Lola::
	trainerbattle_single TRAINER_BEAUTY_LOLA, Route13_Text_LolaIntro, Route13_Text_LolaDefeat
	msgbox Route13_Text_LolaPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_SheilaIntro:
	.string "Last year I told people that I picked\n"
	.string "mine for their looks.\p"
	.string "I'd only been a TRAINER for a week. I\n"
	.string "didn't want to say that I was nervous.$"

Route13_Text_SheilaDefeat:
	.string "I'm not nervous!$"

Route13_Text_SheilaPostBattle:
	.string "They picked me. That's the truth of it.\n"
	.string "I was the one with the sandwich.$"

Route13_EventScript_Sheila::
	trainerbattle_single TRAINER_BEAUTY_SHEILA, Route13_Text_SheilaIntro, Route13_Text_SheilaDefeat
	msgbox Route13_Text_SheilaPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_JaredIntro:
	.string "What're you lookin' at?\p"
	.string "…No, really. I can't see it. Is it behind\n"
	.string "me?$"

Route13_Text_JaredDefeat:
	.string "Oh! It was you!$"

Route13_Text_JaredPostBattle:
	.string "Get lost! It's easy here. I've done it\n"
	.string "since noon.$"

Route13_EventScript_Jared::
	trainerbattle_single TRAINER_BIKER_JARED, Route13_Text_JaredIntro, Route13_Text_JaredDefeat
	msgbox Route13_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_RobertIntro:
	.string "I wish that I could fly! I've been\n"
	.string "saying so for years.$"

Route13_Text_RobertDefeat:
	.string "Grounded!$"

Route13_Text_RobertPostBattle:
	.string "Then my PIDGEOT stopped, and looked at\n"
	.string "me, and crouched down.\p"
	.string "I'd never thought of asking.$"

Route13_EventScript_Robert::
	trainerbattle_single TRAINER_BIRD_KEEPER_ROBERT, Route13_Text_RobertIntro, Route13_Text_RobertDefeat
	msgbox Route13_Text_RobertPostBattle, MSGBOX_AUTOCLOSE
	end

Route13_Text_TrainerTips1:
	.string "TRAINER TIPS\p"
	.string "Look, look! Look to the left of that\n"
	.string "post!\p"
	.string "…It's worth it every year.$"

Route13_EventScript_TrainerTips1::
	msgbox Route13_Text_TrainerTips1, MSGBOX_SIGN
	end

Route13_Text_TrainerTips2:
	.string "TRAINER TIPS\p"
	.string "Lost in the fences? So was the person\n"
	.string "who put up this sign.$"

Route13_EventScript_TrainerTips2::
	msgbox Route13_Text_TrainerTips2, MSGBOX_SIGN
	end

Route13_Text_RouteSign:
	.string "ROUTE 13\n"
	.string "North to SILENCE BRIDGE$"

Route13_EventScript_RouteSign::
	msgbox Route13_Text_RouteSign, MSGBOX_SIGN
	end
