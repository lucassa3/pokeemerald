@ Route19, ported from FireRed (porting/), one year later
Route19_MapScripts::
	.byte 0

Route19_Text_RichardIntro:
	.string "I warm up for one hour before each swim!\n"
	.string "That's what the poster says!$"

Route19_Text_RichardDefeat:
	.string "Warm enough!$"

Route19_Text_RichardPostBattle:
	.string "It's a good poster. There's a man on it\n"
	.string "with a whistle.\p"
	.string "I've never been in the water. I'm very\n"
	.string "well prepared.$"

Route19_EventScript_Richard::
	trainerbattle_single TRAINER_SWIMMER_MALE_RICHARD, Route19_Text_RichardIntro, Route19_Text_RichardDefeat
	msgbox Route19_Text_RichardPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_ReeceIntro:
	.string "Wait! Have you eaten? You have to wait\n"
	.string "after eating!$"

Route19_Text_ReeceDefeat:
	.string "I told you to wait!$"

Route19_Text_ReecePostBattle:
	.string "TENTACOOL sting. They don't mean it.\n"
	.string "It's how they shake hands.$"

Route19_EventScript_Reece::
	trainerbattle_single TRAINER_SWIMMER_MALE_REECE, Route19_Text_ReeceIntro, Route19_Text_ReeceDefeat
	msgbox Route19_Text_ReecePostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_MatthewIntro:
	.string "I raced a DEWGONG last summer! It let me\n"
	.string "win!$"

Route19_Text_MatthewDefeat:
	.string "You didn't let me!$"

Route19_Text_MatthewPostBattle:
	.string "It clapped. Do you know how hard it is\n"
	.string "to stay proud when something claps at\l"
	.string "you like that?$"

Route19_EventScript_Matthew::
	trainerbattle_single TRAINER_SWIMMER_MALE_MATTHEW, Route19_Text_MatthewIntro, Route19_Text_MatthewDefeat
	msgbox Route19_Text_MatthewPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_DouglasIntro:
	.string "What's beyond the horizon? I used to\n"
	.string "ask everyone.$"

Route19_Text_DouglasDefeat:
	.string "More water!$"

Route19_Text_DouglasPostBattle:
	.string "HOENN, it turns out! Somebody could've\n"
	.string "just said!$"

Route19_EventScript_Douglas::
	trainerbattle_single TRAINER_SWIMMER_MALE_DOUGLAS, Route19_Text_DouglasIntro, Route19_Text_DouglasDefeat
	msgbox Route19_Text_DouglasPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_DavidIntro:
	.string "In HOENN, they dive! All the way down!\n"
	.string "Is it true?$"

Route19_Text_DavidDefeat:
	.string "All the way down!$"

Route19_Text_DavidPostBattle:
	.string "I tried it here. It's a nice, sandy\n"
	.string "bottom, with one shoe.\p"
	.string "I left the shoe. It's somebody's\n"
	.string "landmark by now.$"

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
	.string "The funny thing is, I can't remember\n"
	.string "what they were. I still come. I like the\l"
	.string "sea.$"

Route19_EventScript_Tony::
	trainerbattle_single TRAINER_SWIMMER_MALE_TONY, Route19_Text_TonyIntro, Route19_Text_TonyDefeat
	msgbox Route19_Text_TonyPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_AnyaIntro:
	.string "I love your ride! I swam all this way, and\n"
	.string "you're not even wet!$"

Route19_Text_AnyaDefeat:
	.string "Splash!$"

Route19_Text_AnyaPostBattle:
	.string "I meant to turn back last year. Then I\n"
	.string "got the hang of floating.$"

Route19_EventScript_Anya::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_ANYA, Route19_Text_AnyaIntro, Route19_Text_AnyaDefeat
	msgbox Route19_Text_AnyaPostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_AliceIntro:
	.string "Swimming's great! Sunburns aren't!\n"
	.string "I've got the hat, the cream and the\l"
	.string "POKéMON!$"

Route19_Text_AliceDefeat:
	.string "I lost the hat!$"

Route19_Text_AlicePostBattle:
	.string "My boyfriend wanted to see SEAFOAM\n"
	.string "ISLANDS. He's from a hot town. He'd\l"
	.string "never touched snow.$"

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
	.string "My leg cramped up last year. A LAPRAS\n"
	.string "put me on its back and took me to the\l"
	.string "beach.\p"
	.string "It wouldn't take any money.$"

Route19_EventScript_Axle::
	trainerbattle_single TRAINER_SWIMMER_MALE_AXLE, Route19_Text_AxleIntro, Route19_Text_AxleDefeat
	msgbox Route19_Text_AxlePostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_ConnieIntro:
	.string "My friends all swam ahead! They do it\n"
	.string "every time! I like it back here!$"

Route19_Text_ConnieDefeat:
	.string "Wait for me!$"

Route19_Text_ConniePostBattle:
	.string "From behind, you see everybody get\n"
	.string "there. It's the best place to swim,\l"
	.string "really.$"

Route19_EventScript_Connie::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_CONNIE, Route19_Text_ConnieIntro, Route19_Text_ConnieDefeat
	msgbox Route19_Text_ConniePostBattle, MSGBOX_AUTOCLOSE
	end

Route19_Text_LiaNotEnough:
	.string "LIA: Bring two POKéMON! LUC gets lonely\n"
	.string "if I watch.$"

Route19_Text_LiaIntro:
	.string "LIA: My brother is a real TRAINER now! I\n"
	.string "hold the towels!$"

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

Route19_Text_CurrentClosed:
	.string "The current pushes back, hard and cold.\n"
	.string "There's ice in it.\p"
	.string "Somewhere ahead, past the mist,\n"
	.string "something is singing.\p"
	.string "It isn't the day for it yet.$"

Route19_Movement_StepRight:
	walk_right
	step_end

Route19_EventScript_CurrentClosed::
	lockall
	msgbox Route19_Text_CurrentClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route19_Movement_StepRight
	waitmovement 0
	releaseall
	end
