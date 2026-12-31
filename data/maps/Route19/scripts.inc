@ Route19, ported from FireRed (porting/), one year later
Route19_MapScripts::
	.byte 0

Route19_Text_RichardIntro:
	.string "I warm up for one hour before each swim!\n"
	.string "That's what the poster says!$"

Route19_Text_RichardDefeat:
	.string "Warm enough!$"

Route19_Text_RichardPostBattle:
	.string "It's a really good poster! There's a\n"
	.string "man with a whistle on it.\p"
	.string "I've read it so many times that I know\n"
	.string "it by heart, but I haven't actually\l"
	.string "been in the water yet!$"

Route19_EventScript_Richard::
	trainerbattle_single TRAINER_SWIMMER_MALE_RICHARD, Route19_Text_RichardIntro, Route19_Text_RichardDefeat
	msgbox Route19_Text_RichardPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_ReeceIntro:
	.string "Wait! Have you just eaten something?\n"
	.string "You're supposed to wait for a while\l"
	.string "before you go in the water!$"

Route19_Text_ReeceDefeat:
	.string "I told you to wait!$"

Route19_Text_ReecePostBattle:
	.string "A TENTACOOL might sting you, but it\n"
	.string "doesn't mean any harm. I think that\l"
	.string "it's just their way of shaking hands!$"

Route19_EventScript_Reece::
	trainerbattle_single TRAINER_SWIMMER_MALE_REECE, Route19_Text_ReeceIntro, Route19_Text_ReeceDefeat
	msgbox Route19_Text_ReecePostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_MatthewIntro:
	.string "I love swimming! I raced against a\n"
	.string "DEWGONG once, and it was so nice that it\l"
	.string "let me win!$"

Route19_Text_MatthewDefeat:
	.string "You didn't let me!$"

Route19_Text_MatthewPostBattle:
	.string "After our race, the DEWGONG even\n"
	.string "clapped for me! It's really hard to act\l"
	.string "proud when something is clapping at you\l"
	.string "like that!$"

Route19_EventScript_Matthew::
	trainerbattle_single TRAINER_SWIMMER_MALE_MATTHEW, Route19_Text_MatthewIntro, Route19_Text_MatthewDefeat
	msgbox Route19_Text_MatthewPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_DouglasIntro:
	.string "What's beyond the horizon? I ask\n"
	.string "everybody that, but nobody ever tells\l"
	.string "me!$"

Route19_Text_DouglasDefeat:
	.string "More water!$"

Route19_Text_DouglasPostBattle:
	.string "You mean HOENN is over there? Somebody\n"
	.string "could've just told me that!$"

Route19_EventScript_Douglas::
	trainerbattle_single TRAINER_SWIMMER_MALE_DOUGLAS, Route19_Text_DouglasIntro, Route19_Text_DouglasDefeat
	msgbox Route19_Text_DouglasPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_DavidIntro:
	.string "Is it true that people in HOENN can dive\n"
	.string "all the way down to the bottom of the\l"
	.string "sea?$"

Route19_Text_DavidDefeat:
	.string "All the way down!$"

Route19_Text_DavidPostBattle:
	.string "I tried diving here, but there was\n"
	.string "nothing down there except for sand and\l"
	.string "somebody's old shoe.\p"
	.string "I left it where it was, because the fish\n"
	.string "seemed to like it!$"

Route19_EventScript_David::
	trainerbattle_single TRAINER_SWIMMER_MALE_DAVID, Route19_Text_DavidIntro, Route19_Text_DavidDefeat
	msgbox Route19_Text_DavidPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_TonyIntro:
	.string "I look at the sea to forget the bad\n"
	.string "things.$"

Route19_Text_TonyDefeat:
	.string "That was one of them!$"

Route19_Text_TonyPostBattle:
	.string "It worked so well that I can't even\n"
	.string "remember what I was trying to forget!\l"
	.string "But I like the sea, so I still come here\l"
	.string "every day.$"

Route19_EventScript_Tony::
	trainerbattle_single TRAINER_SWIMMER_MALE_TONY, Route19_Text_TonyIntro, Route19_Text_TonyDefeat
	msgbox Route19_Text_TonyPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_AnyaIntro:
	.string "I love your ride! I had to swim all this\n"
	.string "way, but you're not even wet!$"

Route19_Text_AnyaDefeat:
	.string "Splash!$"

Route19_Text_AnyaPostBattle:
	.string "It's still a long way to the SEAFOAM\n"
	.string "ISLANDS… I was going to turn back, but\l"
	.string "floating around out here is so much fun\l"
	.string "that I forgot!$"

Route19_EventScript_Anya::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_ANYA, Route19_Text_AnyaIntro, Route19_Text_AnyaDefeat
	msgbox Route19_Text_AnyaPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_AliceIntro:
	.string "Swimming's great, but sunburns aren't!\n"
	.string "That's why I brought my hat, my sun\l"
	.string "cream and all of my POKéMON!$"

Route19_Text_AliceDefeat:
	.string "I lost the hat!$"

Route19_Text_AlicePostBattle:
	.string "My boyfriend wanted to see SEAFOAM\n"
	.string "ISLANDS. He comes from a really hot\l"
	.string "town, so he'd never touched snow\l"
	.string "before!$"

Route19_EventScript_Alice::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_ALICE, Route19_Text_AliceIntro, Route19_Text_AliceDefeat
	msgbox Route19_Text_AlicePostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_AxleIntro:
	.string "Ahoy, there! These waters are\n"
	.string "treacherous!$"

Route19_Text_AxleDefeat:
	.string "Treachery!$"

Route19_Text_AxlePostBattle:
	.string "My leg cramped up out here once, but\n"
	.string "then a LAPRAS came along and carried me\l"
	.string "to the beach on its back!\p"
	.string "I tried to pay it for the ride, but it\n"
	.string "wouldn't take my money!$"

Route19_EventScript_Axle::
	trainerbattle_single TRAINER_SWIMMER_MALE_AXLE, Route19_Text_AxleIntro, Route19_Text_AxleDefeat
	msgbox Route19_Text_AxlePostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_ConnieIntro:
	.string "My friends all swam ahead without me!\n"
	.string "They do it every single time, but I kind\l"
	.string "of like it back here.$"

Route19_Text_ConnieDefeat:
	.string "Wait for me!$"

Route19_Text_ConniePostBattle:
	.string "When you swim behind everybody else,\n"
	.string "you get to see all of them arrive!\l"
	.string "That's why it's my favorite place to\l"
	.string "be.$"

Route19_EventScript_Connie::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_CONNIE, Route19_Text_ConnieIntro, Route19_Text_ConnieDefeat
	msgbox Route19_Text_ConniePostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_LiaNotEnough:
	.string "LIA: You have to bring two POKéMON! LUC\n"
	.string "gets lonely if I just watch!$"

Route19_Text_LiaIntro:
	.string "LIA: My brother is a real TRAINER now! I\n"
	.string "used to just hold his towel, but now I\l"
	.string "battle with him!$"

Route19_Text_LiaDefeat:
	.string "LIA: Towels!$"

Route19_Text_LiaPostBattle:
	.string "LIA: He used to hold on to my shoulder\n"
	.string "the whole way. I keep swimming a bit low\l"
	.string "on that side.$"

Route19_EventScript_Lia::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIA_LUC, Route19_Text_LiaIntro, Route19_Text_LiaDefeat, Route19_Text_LiaNotEnough
	msgbox Route19_Text_LiaPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_LucIntro:
	.string "LUC: I can swim all by myself! LIA only\n"
	.string "watches because she likes it!$"

Route19_Text_LucDefeat:
	.string "LUC: She taught me that one!$"

Route19_Text_LucPostBattle:
	.string "LUC: My big sis thinks I don't know\n"
	.string "that she's right behind me.$"

Route19_EventScript_Luc::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIA_LUC, Route19_Text_LucIntro, Route19_Text_LucDefeat, Route19_Text_LiaNotEnough
	msgbox Route19_Text_LucPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_RouteSign:
	.string "SEA ROUTE 19\n"
	.string "FUCHSIA CITY - SEAFOAM ISLANDS$"

Route19_EventScript_RouteSign::
	msgbox Route19_Text_RouteSign, MSGBOX_SIGN
	end
