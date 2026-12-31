@ Route15, ported from FireRed (porting/), one year later
Route15_MapScripts::
	.byte 0

Route15_Text_KindraIntro:
	.string "I got this team in trades! Every one of\n"
	.string "them had a name already.$"

Route15_Text_KindraDefeat:
	.string "Oh, DUMPLING!$"

Route15_Text_KindraPostBattle:
	.string "You can't change the nickname of a\n"
	.string "POKéMON that you got in a trade.\p"
	.string "I didn't like that at first, but then I\n"
	.string "realized that somebody must have\l"
	.string "thought really hard before calling it\l"
	.string "DUMPLING!$"

Route15_EventScript_Kindra::
	trainerbattle_single TRAINER_PICNICKER_KINDRA, Route15_Text_KindraIntro, Route15_Text_KindraDefeat
	msgbox Route15_Text_KindraPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_BeckyIntro:
	.string "You look gentle! I used to think that\n"
	.string "all BIKERS were mean, but then one of\l"
	.string "them helped me to put up my tent!$"

Route15_Text_BeckyDefeat:
	.string "Gentle! Ha!$"

Route15_Text_BeckyPostBattle:
	.string "He was really good at tying knots, too!\n"
	.string "He told me that his grandma taught him\l"
	.string "how to do it!$"

Route15_EventScript_Becky::
	trainerbattle_single TRAINER_PICNICKER_BECKY, Route15_Text_BeckyIntro, Route15_Text_BeckyDefeat
	msgbox Route15_Text_BeckyPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_EdwinIntro:
	.string "When I whistle, I can summon bird\n"
	.string "POKéMON! I just haven't worked out how\l"
	.string "to make them leave again!$"

Route15_Text_EdwinDefeat:
	.string "Whistle…$"

Route15_Text_EdwinPostBattle:
	.string "I tried saying thank you to them, and\n"
	.string "they all flew off! That's what they'd\l"
	.string "been waiting for the whole time!$"

Route15_EventScript_Edwin::
	trainerbattle_single TRAINER_BIRD_KEEPER_EDWIN, Route15_Text_EdwinIntro, Route15_Text_EdwinDefeat
	msgbox Route15_Text_EdwinPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_ChesterIntro:
	.string "Hmm? My birds are shivering! That must\n"
	.string "mean that you're really good!$"

Route15_Text_ChesterDefeat:
	.string "Brrr!$"

Route15_Text_ChesterPostBattle:
	.string "You can't hit a bird POKéMON with\n"
	.string "EARTHQUAKE, because it just flies up\l"
	.string "out of the way!$"

Route15_EventScript_Chester::
	trainerbattle_single TRAINER_BIRD_KEEPER_CHESTER, Route15_Text_ChesterIntro, Route15_Text_ChesterDefeat
	msgbox Route15_Text_ChesterPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_GraceIntro:
	.string "Oh, it's a CHAMPION! You look so tired,\n"
	.string "so you should sit down and rest! …After\l"
	.string "we've had our battle, of course!$"

Route15_Text_GraceDefeat:
	.string "Now sit down!$"

Route15_Text_GracePostBattle:
	.string "You and I are both tough enough to\n"
	.string "keep on going, but it's nice to sit down\l"
	.string "and take a break sometimes!$"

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
	.string "I sewed a red R on this jacket myself.\n"
	.string "TEAM ROCKET rules!$"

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
	.string "Fork over all your cash! …I'm only\n"
	.string "kidding! I say that to everybody, but\l"
	.string "nobody ever laughs!$"

Route15_Text_AlexDefeat:
	.string "You laughed! A bit!$"

Route15_Text_AlexPostBattle:
	.string "Somebody actually gave me all of his\n"
	.string "money once! I had to run after him for a\l"
	.string "mile to give it back!$"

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
	.string "When my POKéMON came back to me, it\n"
	.string "just stood there at first and looked me\l"
	.string "up and down.\p"
	.string "But then it remembered me and came\n"
	.string "running as fast as it could!$"

Route15_EventScript_Celia::
	trainerbattle_single TRAINER_PICNICKER_CELIA, Route15_Text_CeliaIntro, Route15_Text_CeliaDefeat
	msgbox Route15_Text_CeliaPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_YazminIntro:
	.string "Do you want to play with my POKéMON? I\n"
	.string "gave them a lot of candy, so they're\l"
	.string "really excited!$"

Route15_Text_YazminDefeat:
	.string "Now they want a nap!$"

Route15_Text_YazminPostBattle:
	.string "I once said that I only wanted to train\n"
	.string "with people who are weaker than me.\l"
	.string "Then my teacher asked me who THEY were\l"
	.string "supposed to train with!$"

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
	.string "MYA: He finally beat me in a battle this\n"
	.string "spring! I was so angry and so proud\l"
	.string "that I ended up hugging him!$"

Route15_EventScript_Mya::
	trainerbattle_double TRAINER_CRUSH_KIN_RON_MYA, Route15_Text_MyaIntro, Route15_Text_MyaDefeat, Route15_Text_MyaNotEnough
	msgbox Route15_Text_MyaPostBattle, MSGBOX_AUTOCLOSE
	end

Route15_Text_RonIntro:
	.string "RON: My sister gets scary when we lose,\n"
	.string "but she gets even scarier when we win!$"

Route15_Text_RonDefeat:
	.string "RON: Uh-oh!$"

Route15_Text_RonPostBattle:
	.string "RON: I told her that I wished I had a\n"
	.string "nice sister.\p"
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
