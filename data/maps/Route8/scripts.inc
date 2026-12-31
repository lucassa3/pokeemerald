@ Route8, ported from FireRed (porting/)
Route8_MapScripts::
	.byte 0

Route8_EventScript_UndergroundPathSign::
	msgbox Route8_Text_UndergroundPathSign, MSGBOX_SIGN
	end

Route8_Text_AidanIntro:
	.string "You look good at POKéMON, but how\n"
	.string "is your chemistry grade?$"

Route8_Text_AidanDefeat:
	.string "Ow!\n"
	.string "Meltdown!$"

Route8_Text_AidanPostBattle:
	.string "I am better at school than this!$"

Route8_Text_StanIntro:
	.string "All right!\n"
	.string "Let's play a game!$"

Route8_Text_StanDefeat:
	.string "Drat!\n"
	.string "Came up short!$"

Route8_Text_StanPostBattle:
	.string "Things didn't work today.$"

Route8_Text_GlennIntro:
	.string "You should be informed.\n"
	.string "You need strategy to win at this!$"

Route8_Text_GlennDefeat:
	.string "It's not logical!$"

Route8_Text_GlennPostBattle:
	.string "Go with GRIMER first…and…\n"
	.string "…and…then…$"

Route8_Text_PaigeIntro:
	.string "I like NIDORAN, so I collect them!$"

Route8_Text_PaigeDefeat:
	.string "Why?\n"
	.string "Why??$"

Route8_Text_PaigePostBattle:
	.string "When POKéMON grow up, they get\n"
	.string "ugly! They shouldn't evolve.$"

Route8_Text_LeslieIntro:
	.string "School is fun, but so are POKéMON.$"

Route8_Text_LeslieDefeat:
	.string "You made it clear to me that\n"
	.string "I should stick with school.$"

Route8_Text_LesliePostBattle:
	.string "I was planning on getting some\n"
	.string "fresh air for a change, but…\p"
	.string "We're stuck here because of the\n"
	.string "gates at SAFFRON.$"

Route8_Text_AndreaIntro:
	.string "MEOWTH is so cute, meow, meow,\n"
	.string "meow!$"

Route8_Text_AndreaDefeat:
	.string "Meeeeyow!$"

Route8_Text_AndreaPostBattle:
	.string "I think PIDGEY and RATTATA are\n"
	.string "cute, too!$"

Route8_Text_MeganIntro:
	.string "We must look silly standing here\n"
	.string "like this.$"

Route8_Text_MeganDefeat:
	.string "Look what you did to my poor, cute\n"
	.string "POKéMON!$"

Route8_Text_MeganPostBattle:
	.string "SAFFRON's gatekeeper won't let us\n"
	.string "go through.\p"
	.string "I know he's doing his job, but I\n"
	.string "think he's mean.$"

Route8_Text_RichIntro:
	.string "I'm a rambling, gaming dude!$"

Route8_Text_RichDefeat:
	.string "Missed the big chance!$"

Route8_Text_RichPostBattle:
	.string "Playing games and POKéMON are like\n"
	.string "eating peanuts! I just can't stop!$"

Route8_Text_JuliaIntro:
	.string "What's a cute, round, and fluffy\n"
	.string "POKéMON?$"

Route8_Text_JuliaDefeat:
	.string "Stop!\p"
	.string "Don't be so mean to my CLEFAIRY!$"

Route8_Text_JuliaPostBattle:
	.string "I read that CLEFAIRY evolves when\n"
	.string "it's exposed to a MOON STONE.\p"
	.string "I read that in a POKéMON JOURNAL.\n"
	.string "I wonder if it's true?$"

Route8_Text_UndergroundPathSign:
	.string "UNDERGROUND PATH\n"
	.string "CELADON CITY - LAVENDER TOWN$"

Route8_Text_EliIntro:
	.string "ELI: Twin power is fantastic.\n"
	.string "Did you know?$"

Route8_Text_EliDefeat:
	.string "ELI: But…\n"
	.string "We used our twin power…$"

Route8_Text_EliPostBattle:
	.string "ELI: I caught my POKéMON with\n"
	.string "ANNE!$"

Route8_Text_EliNotEnoughMons:
	.string "ELI: We can't battle if you don't\n"
	.string "have two POKéMON.$"

Route8_Text_AnneIntro:
	.string "ANNE: We'll shock you with our twin\n"
	.string "power!$"

Route8_Text_AnneDefeat:
	.string "ANNE: Our twin power…$"

Route8_Text_AnnePostBattle:
	.string "ANNE: I'm raising POKéMON with\n"
	.string "ELI.$"

Route8_Text_AnneNotEnoughMons:
	.string "ANNE: Hi, hi! Let's battle!\n"
	.string "But bring two POKéMON.$"

Route8_Text_RicardoIntro:
	.string "My bike's acting up, man.$"

Route8_Text_RicardoDefeat:
	.string "Aww, man.\n"
	.string "I'm not into this.$"

Route8_Text_RicardoPostBattle:
	.string "I got grass caught up in my\n"
	.string "spokes, man.$"

Route8_Text_JarenIntro:
	.string "Clear the way, or I'll run you\n"
	.string "down!$"

Route8_Text_JarenDefeat:
	.string "You for real, kid?$"

Route8_Text_JarenPostBattle:
	.string "Don't think you're all special and\n"
	.string "all just because of this.$"

Route8_EventScript_Paige::
	trainerbattle_single TRAINER_LASS_PAIGE, Route8_Text_PaigeIntro, Route8_Text_PaigeDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_PaigePostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Andrea::
	trainerbattle_single TRAINER_LASS_ANDREA, Route8_Text_AndreaIntro, Route8_Text_AndreaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_AndreaPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Megan::
	trainerbattle_single TRAINER_LASS_MEGAN, Route8_Text_MeganIntro, Route8_Text_MeganDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_MeganPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Julia::
	trainerbattle_single TRAINER_LASS_JULIA, Route8_Text_JuliaIntro, Route8_Text_JuliaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_JuliaPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Aidan::
	trainerbattle_single TRAINER_SUPER_NERD_AIDAN, Route8_Text_AidanIntro, Route8_Text_AidanDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_AidanPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Glenn::
	trainerbattle_single TRAINER_SUPER_NERD_GLENN, Route8_Text_GlennIntro, Route8_Text_GlennDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_GlennPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Leslie::
	trainerbattle_single TRAINER_SUPER_NERD_LESLIE, Route8_Text_LeslieIntro, Route8_Text_LeslieDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_LesliePostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Stan::
	trainerbattle_single TRAINER_GAMER_STAN, Route8_Text_StanIntro, Route8_Text_StanDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_StanPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Rich::
	trainerbattle_single TRAINER_GAMER_RICH, Route8_Text_RichIntro, Route8_Text_RichDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_RichPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Eli::
	trainerbattle_double TRAINER_TWINS_ELI_ANNE, Route8_Text_EliIntro, Route8_Text_EliDefeat, Route8_Text_EliNotEnoughMons
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_EliPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Anne::
	trainerbattle_double TRAINER_TWINS_ELI_ANNE, Route8_Text_AnneIntro, Route8_Text_AnneDefeat, Route8_Text_AnneNotEnoughMons
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_AnnePostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Ricardo::
	trainerbattle_single TRAINER_BIKER_RICARDO, Route8_Text_RicardoIntro, Route8_Text_RicardoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_RicardoPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Jaren::
	trainerbattle_single TRAINER_BIKER_JAREN, Route8_Text_JarenIntro, Route8_Text_JarenDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox Route8_Text_JarenPostBattle, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_TunnelCleaner::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_COINS_FROM_CLEANER, Route8_EventScript_TunnelCleanerAfter
	msgbox Route8_Text_TunnelCleanerCoins, MSGBOX_DEFAULT
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, Route8_EventScript_NoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1 - 200), Route8_EventScript_CoinCaseFull
	addcoins 200
	playse SE_SHOP
	msgbox Route8_Text_TunnelCleanerGot, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_COINS_FROM_CLEANER
	release
	end

Route8_Text_TunnelCleanerCoins:
	.string "The UNDERGROUND PATH to CELADON CITY\n"
	.string "is open again!\p"
	.string "While we were cleaning it, we found a\n"
	.string "whole crate of COINS from the GAME\l"
	.string "CORNER. We put up a notice, but nobody\l"
	.string "wants to tell us why they were carrying\l"
	.string "it around at night!\p"
	.string "We can't keep them down there forever,\n"
	.string "so would you like to have them?$"

Route8_Text_TunnelCleanerGot:
	.string "{PLAYER} received 200 COINS from the\n"
	.string "cleaner.$"

Route8_Text_TunnelCleanerAfter:
	.string "There's still one COIN stuck in the\n"
	.string "drain down there, and I can't get it\l"
	.string "out! I've gotten so used to it that I\l"
	.string "say good morning to it every day!$"

Route8_Text_NoCoinCase:
	.string "Oh. You've got no COIN CASE to put\n"
	.string "them in.$"

Route8_Text_CoinCaseFull:
	.string "Your COIN CASE is full! You don't need\n"
	.string "my COINS.$"

Route8_EventScript_TunnelCleanerAfter::
	msgbox Route8_Text_TunnelCleanerAfter, MSGBOX_DEFAULT
	release
	end

Route8_EventScript_NoCoinCase::
	msgbox Route8_Text_NoCoinCase, MSGBOX_DEFAULT
	release
	end

Route8_EventScript_CoinCaseFull::
	msgbox Route8_Text_CoinCaseFull, MSGBOX_DEFAULT
	release
	end
