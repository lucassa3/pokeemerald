@ Route15, ported from FireRed (porting/), one year later
Route15_MapScripts::
	.byte 0

Route15_Text_KindraIntro:
	.string "I got this team in trades! Every one of\n"
	.string "them had a name already.$"

Route15_Text_KindraDefeat:
	.string "Oh, DUMPLING!$"

Route15_Text_KindraPostBattle:
	.string "You can't change a traded POKéMON's\n"
	.string "nickname.\p"
	.string "At first I minded. But somebody chose\n"
	.string "that name. Somebody was thinking very\l"
	.string "hard about a dumpling.$"

Route15_EventScript_Kindra::
	trainerbattle_single TRAINER_PICNICKER_KINDRA, Route15_Text_KindraIntro, Route15_Text_KindraDefeat
	msgbox Route15_Text_KindraPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_BeckyIntro:
	.string "You look gentle! I thought the BIKERS\n"
	.string "looked mean, but then one helped me\l"
	.string "with my tent.$"

Route15_Text_BeckyDefeat:
	.string "Gentle! Ha!$"

Route15_Text_BeckyPostBattle:
	.string "He was very good at knots. He said that\n"
	.string "his grandma taught him.$"

Route15_EventScript_Becky::
	trainerbattle_single TRAINER_PICNICKER_BECKY, Route15_Text_BeckyIntro, Route15_Text_BeckyDefeat
	msgbox Route15_Text_BeckyPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_EdwinIntro:
	.string "When I whistle, birds come! It took me a\n"
	.string "year to work out how to make them\l"
	.string "leave.$"

Route15_Text_EdwinDefeat:
	.string "Whistle…$"

Route15_Text_EdwinPostBattle:
	.string "You say thank you. That's all they were\n"
	.string "waiting for.$"

Route15_EventScript_Edwin::
	trainerbattle_single TRAINER_BIRD_KEEPER_EDWIN, Route15_Text_EdwinIntro, Route15_Text_EdwinDefeat
	msgbox Route15_Text_EdwinPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_ChesterIntro:
	.string "My birds are shivering! They did that\n"
	.string "last year, too, when the boy with the\l"
	.string "PIKACHU came by.$"

Route15_Text_ChesterDefeat:
	.string "Brrr!$"

Route15_Text_ChesterPostBattle:
	.string "EARTHQUAKE can't hit a bird. That\n"
	.string "isn't strategy. It's just manners,\l"
	.string "keeping off the ground.$"

Route15_EventScript_Chester::
	trainerbattle_single TRAINER_BIRD_KEEPER_CHESTER, Route15_Text_ChesterIntro, Route15_Text_ChesterDefeat
	msgbox Route15_Text_ChesterPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_GraceIntro:
	.string "Oh, a CHAMPION! And so tired-looking!\n"
	.string "Sit down. No, wait, battle first.$"

Route15_Text_GraceDefeat:
	.string "Now sit down!$"

Route15_Text_GracePostBattle:
	.string "You can take it, I can take it. But it's\n"
	.string "nice when nobody has to.$"

Route15_EventScript_Grace::
	trainerbattle_single TRAINER_BEAUTY_GRACE, Route15_Text_GraceIntro, Route15_Text_GraceDefeat
	msgbox Route15_Text_GracePostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_OliviaIntro:
	.string "I got my POKéMON because I lived alone.$"

Route15_Text_OliviaDefeat:
	.string "We're beaten!$"

Route15_Text_OliviaPostBattle:
	.string "Now there are six of them, and they all\n"
	.string "sleep on the bed.\p"
	.string "I've started saying “we” at the\n"
	.string "bakery.$"

Route15_EventScript_Olivia::
	trainerbattle_single TRAINER_BEAUTY_OLIVIA, Route15_Text_OliviaIntro, Route15_Text_OliviaDefeat
	msgbox Route15_Text_OliviaPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_ErnestIntro:
	.string "I sewed a red R on this jacket last\n"
	.string "year. TEAM ROCKET rules!$"

Route15_Text_ErnestDefeat:
	.string "Rrrip!$"

Route15_Text_ErnestPostBattle:
	.string "Then they disbanded, and my mom said it\n"
	.string "was too good a jacket to throw out.\p"
	.string "So now I tell people that it's for ROY.$"

Route15_EventScript_Ernest::
	trainerbattle_single TRAINER_BIKER_ERNEST, Route15_Text_ErnestIntro, Route15_Text_ErnestDefeat
	msgbox Route15_Text_ErnestPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_AlexIntro:
	.string "Fork over all your cash! …I'm kidding. I\n"
	.string "say it every year. Nobody ever laughs.$"

Route15_Text_AlexDefeat:
	.string "You laughed! A bit!$"

Route15_Text_AlexPostBattle:
	.string "Somebody actually did it, once. Gave me\n"
	.string "the lot. I ran after him for a mile to\l"
	.string "give it back.$"

Route15_EventScript_Alex::
	trainerbattle_single TRAINER_BIKER_ALEX, Route15_Text_AlexIntro, Route15_Text_AlexDefeat
	msgbox Route15_Text_AlexPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_CeliaIntro:
	.string "I trade POKéMON with all my friends!\n"
	.string "We've gone round in a circle. I got my\l"
	.string "own one back!$"

Route15_Text_CeliaDefeat:
	.string "It learned things!$"

Route15_Text_CeliaPostBattle:
	.string "It didn't run to me at first. It stood\n"
	.string "there and checked.\p"
	.string "Then it ran.$"

Route15_EventScript_Celia::
	trainerbattle_single TRAINER_PICNICKER_CELIA, Route15_Text_CeliaIntro, Route15_Text_CeliaDefeat
	msgbox Route15_Text_CeliaPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_YazminIntro:
	.string "Do you want to play with my POKéMON?\n"
	.string "They've had a lot of sugar.$"

Route15_Text_YazminDefeat:
	.string "Now they want a nap!$"

Route15_Text_YazminPostBattle:
	.string "I said I'd train with weaker people. My\n"
	.string "teacher asked me what THEY were\l"
	.string "supposed to do, then.\p"
	.string "I'm still thinking about it.$"

Route15_EventScript_Yazmin::
	trainerbattle_single TRAINER_PICNICKER_YAZMIN, Route15_Text_YazminIntro, Route15_Text_YazminDefeat
	msgbox Route15_Text_YazminPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_MyaNotEnough:
	.string "MYA: Two POKéMON, please! We come as a\n"
	.string "set.$"

Route15_Text_MyaIntro:
	.string "MYA: You are perfect! My little brother\n"
	.string "needs somebody to look up to!$"

Route15_Text_MyaDefeat:
	.string "MYA: Not that far up!$"

Route15_Text_MyaPostBattle:
	.string "MYA: He beat me this spring. Once. I was\n"
	.string "so angry that I hugged him.$"

Route15_EventScript_Mya::
	trainerbattle_double TRAINER_CRUSH_KIN_RON_MYA, Route15_Text_MyaIntro, Route15_Text_MyaDefeat, Route15_Text_MyaNotEnough
	msgbox Route15_Text_MyaPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_RonIntro:
	.string "RON: My sister gets scary when we lose.\n"
	.string "She gets scarier when we win.$"

Route15_Text_RonDefeat:
	.string "RON: Uh-oh!$"

Route15_Text_RonPostBattle:
	.string "RON: Last year I said that I wished I\n"
	.string "had a nice sister.\p"
	.string "RON: She made me soup, and asked if it\n"
	.string "was nice enough. It was GOOD soup.$"

Route15_EventScript_Ron::
	trainerbattle_double TRAINER_CRUSH_KIN_RON_MYA, Route15_Text_RonIntro, Route15_Text_RonDefeat, Route15_Text_MyaNotEnough
	msgbox Route15_Text_RonPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_RouteSign:
	.string "ROUTE 15\n"
	.string "West to FUCHSIA CITY$"

Route15_EventScript_RouteSign::
	msgbox Route15_Text_RouteSign, MSGBOX_SIGN
	end

Route15_EventScript_ItemTM18::
	finditem ITEM_TM18
	end
