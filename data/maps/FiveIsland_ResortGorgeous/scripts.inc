@ FiveIsland_ResortGorgeous, ported from FireRed (porting/)
FiveIsland_ResortGorgeous_MapScripts::
	.byte 0

FiveIsland_ResortGorgeous_EventScript_SelphysHouseSign::
	msgbox FiveIsland_ResortGorgeous_Text_SelphysHouse, MSGBOX_SIGN
	end

FiveIsland_ResortGorgeous_Text_DaisyIntro:
	.string "With these hands, I will create\n"
	.string "my victory!$"

FiveIsland_ResortGorgeous_Text_DaisyDefeat:
	.string "The shame of this…\n"
	.string "I'm red-faced…$"

FiveIsland_ResortGorgeous_Text_DaisyPostBattle:
	.string "Uh-oh, my paint tubes have\n"
	.string "scattered everywhere!$"

FiveIsland_ResortGorgeous_Text_CelinaIntro:
	.string "Excuse me!\n"
	.string "I'm trying to paint.\l"
	.string "Please keep out of my sight!$"

FiveIsland_ResortGorgeous_Text_CelinaDefeat:
	.string "This loss…\n"
	.string "I feel like I'm whiting out…$"

FiveIsland_ResortGorgeous_Text_CelinaPostBattle:
	.string "GILLIAN?\n"
	.string "Please tilt your head slightly…\l"
	.string "There! That's the look I want!$"

FiveIsland_ResortGorgeous_Text_RaynaIntro:
	.string "Hmm…\n"
	.string "The angle, it is not quite there…$"

FiveIsland_ResortGorgeous_Text_RaynaDefeat:
	.string "Oh…\n"
	.string "My feelings, they are blue…$"

FiveIsland_ResortGorgeous_Text_RaynaPostBattle:
	.string "The sky and the sea…\n"
	.string "They are so fickle.\p"
	.string "Their changing expressions make\n"
	.string "them difficult to capture.$"

FiveIsland_ResortGorgeous_Text_JackiIntro:
	.string "I am visiting my friend's retreat,\n"
	.string "if you must know.$"

FiveIsland_ResortGorgeous_Text_JackiDefeat:
	.string "Oh, my, so strong.$"

FiveIsland_ResortGorgeous_Text_JackiPostBattle:
	.string "I find it pleasurable to leisurely\n"
	.string "battle in the gentle sea breeze.$"

FiveIsland_ResortGorgeous_Text_GillianIntro:
	.string "I'm thinking of having a pool\n"
	.string "made specially for POKéMON.$"

FiveIsland_ResortGorgeous_Text_GillianDefeat:
	.string "Oh, my goodness gracious!$"

FiveIsland_ResortGorgeous_Text_GillianPostBattle:
	.string "A pool would be nice, but I must\n"
	.string "say, a sun-room may be sublime.$"

FiveIsland_ResortGorgeous_Text_DestinIntro:
	.string "I'm a good runner.\n"
	.string "I'm really fast!$"

FiveIsland_ResortGorgeous_Text_DestinDefeat:
	.string "Oops!\n"
	.string "I rushed things!$"

FiveIsland_ResortGorgeous_Text_DestinPostBattle:
	.string "When I run with the wind, it feels\n"
	.string "like I could fly!$"

FiveIsland_ResortGorgeous_Text_TobyIntro:
	.string "I say, this marine life here at\n"
	.string "this resort agrees with me.$"

FiveIsland_ResortGorgeous_Text_TobyDefeat:
	.string "That's a shocker!\n"
	.string "You must be joking.$"

FiveIsland_ResortGorgeous_Text_TobyPostBattle:
	.string "Getting so serious over this…\n"
	.string "How nonsensical.$"

FiveIsland_ResortGorgeous_Text_SelphysHouse:
	.string "SELPHY'S HOUSE$"

FiveIsland_ResortGorgeous_EventScript_Daisy::
	trainerbattle_single TRAINER_PAINTER_DAISY, FiveIsland_ResortGorgeous_Text_DaisyIntro, FiveIsland_ResortGorgeous_Text_DaisyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_ResortGorgeous_Text_DaisyPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_ResortGorgeous_EventScript_Celina::
	trainerbattle_single TRAINER_PAINTER_CELINA, FiveIsland_ResortGorgeous_Text_CelinaIntro, FiveIsland_ResortGorgeous_Text_CelinaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_ResortGorgeous_Text_CelinaPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_ResortGorgeous_EventScript_Rayna::
	trainerbattle_single TRAINER_PAINTER_RAYNA, FiveIsland_ResortGorgeous_Text_RaynaIntro, FiveIsland_ResortGorgeous_Text_RaynaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_ResortGorgeous_Text_RaynaPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_ResortGorgeous_EventScript_Jacki::
	trainerbattle_single TRAINER_LADY_JACKI, FiveIsland_ResortGorgeous_Text_JackiIntro, FiveIsland_ResortGorgeous_Text_JackiDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_ResortGorgeous_Text_JackiPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_ResortGorgeous_EventScript_Gillian::
	trainerbattle_single TRAINER_LADY_GILLIAN, FiveIsland_ResortGorgeous_Text_GillianIntro, FiveIsland_ResortGorgeous_Text_GillianDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_ResortGorgeous_Text_GillianPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_ResortGorgeous_EventScript_Destin::
	trainerbattle_single TRAINER_YOUNGSTER_DESTIN, FiveIsland_ResortGorgeous_Text_DestinIntro, FiveIsland_ResortGorgeous_Text_DestinDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_ResortGorgeous_Text_DestinPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_ResortGorgeous_EventScript_Toby::
	trainerbattle_single TRAINER_SWIMMER_MALE_TOBY, FiveIsland_ResortGorgeous_Text_TobyIntro, FiveIsland_ResortGorgeous_Text_TobyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox FiveIsland_ResortGorgeous_Text_TobyPostBattle, MSGBOX_AUTOCLOSE
	end
