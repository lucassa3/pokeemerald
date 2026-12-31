@ PokemonTower_5F, ported from FireRed (porting/)
PokemonTower_5F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_5F_OnTransition
	.byte 0

PokemonTower_5F_EventScript_Channeler::
	msgbox PokemonTower_5F_Text_RestHereInPurifiedSpace, MSGBOX_NPC
	end

PokemonTower_5F_EventScript_PurifiedZone::
	lockall
	fadescreen FADE_TO_WHITE
	special HealPlayerParty
	fadescreen FADE_FROM_WHITE
	msgbox PokemonTower_5F_Text_PurifiedZoneMonsFullyHealed, MSGBOX_DEFAULT
	setvar VAR_PURIFIED_ZONE_STATE, 1
	releaseall
	end

PokemonTower_5F_EventScript_ExitPurifiedZone::
	lockall
	setvar VAR_PURIFIED_ZONE_STATE, 0
	releaseall
	end

PokemonTower_5F_EventScript_Tammy::
	trainerbattle_single TRAINER_CHANNELER_TAMMY, PokemonTower_5F_Text_TammyIntro, PokemonTower_5F_Text_TammyDefeat
	msgbox PokemonTower_5F_Text_TammyPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_5F_EventScript_Ruth::
	trainerbattle_single TRAINER_CHANNELER_RUTH, PokemonTower_5F_Text_RuthIntro, PokemonTower_5F_Text_RuthDefeat
	msgbox PokemonTower_5F_Text_RuthPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_5F_EventScript_Karina::
	trainerbattle_single TRAINER_CHANNELER_KARINA, PokemonTower_5F_Text_KarinaIntro, PokemonTower_5F_Text_KarinaDefeat
	msgbox PokemonTower_5F_Text_KarinaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_5F_EventScript_Janae::
	trainerbattle_single TRAINER_CHANNELER_JANAE, PokemonTower_5F_Text_JanaeIntro, PokemonTower_5F_Text_JanaeDefeat
	msgbox PokemonTower_5F_Text_JanaePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_5F_Text_RestHereInPurifiedSpace:
	.string "Come, child! I have purified this space.\n"
	.string "You can rest here.\p"
	.string "There's nothing left to purify, to be\n"
	.string "honest. I just like it tidy.$"

PokemonTower_5F_Text_TammyIntro:
	.string "Give…me… your…all…\p"
	.string "In battle, I mean.$"

PokemonTower_5F_Text_TammyDefeat:
	.string "Gasp!$"

PokemonTower_5F_Text_TammyPostBattle:
	.string "I always give it my all. In here, it feels\n"
	.string "rude not to.$"

PokemonTower_5F_Text_RuthIntro:
	.string "You…shall… join…us…\p"
	.string "We have tea at four.$"

PokemonTower_5F_Text_RuthDefeat:
	.string "What a nightmare!$"

PokemonTower_5F_Text_RuthPostBattle:
	.string "I'll put the kettle on anyway.$"

PokemonTower_5F_Text_KarinaIntro:
	.string "Zombies!\p"
	.string "…No? Good.$"

PokemonTower_5F_Text_KarinaDefeat:
	.string "Ha?$"

PokemonTower_5F_Text_KarinaPostBattle:
	.string "I regained my senses a while ago.\p"
	.string "I still count them every morning.$"

PokemonTower_5F_Text_JanaeIntro:
	.string "Urgah… Urff…\p"
	.string "That's my stomach.$"

PokemonTower_5F_Text_JanaeDefeat:
	.string "Whoo!$"

PokemonTower_5F_Text_JanaePostBattle:
	.string "I trained in the mountains on one rice\n"
	.string "ball a day. I do not recommend it.$"

PokemonTower_5F_Text_PurifiedZoneMonsFullyHealed:
	.string "Entered the purified and protected\n"
	.string "zone.\p"
	.string "{PLAYER}'s POKéMON were fully\n"
	.string "healed.$"

PokemonTower_5F_EventScript_ItemNugget::
	finditem ITEM_NUGGET
	end

PokemonTower_5F_EventScript_ItemCleanseTag::
	finditem ITEM_CLEANSE_TAG
	end

PokemonTower_5F_OnTransition::
	setvar VAR_PURIFIED_ZONE_STATE, 0
	end
