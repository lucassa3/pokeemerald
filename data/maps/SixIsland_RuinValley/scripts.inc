@ SixIsland_RuinValley, ported from FireRed (porting/)
SixIsland_RuinValley_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SixIsland_RuinValley_OnLoad
	.byte 0

SixIsland_RuinValley_OnLoad::
	setmetatile 24, 24, METATILE_FrlgSeviiIslands67_DottedHoleDoor_Open, 0
	end

SixIsland_RuinValley_Text_StanlyIntro:
	.string "There appear to be many secrets\n"
	.string "still unsolved in this world.$"

SixIsland_RuinValley_Text_StanlyDefeat:
	.string "Hmm…$"

SixIsland_RuinValley_Text_StanlyPostBattle:
	.string "I suggest to you that you, too,\n"
	.string "give a thought to the secrets and\l"
	.string "mysteries of our world once a day.$"

SixIsland_RuinValley_Text_FosterIntro:
	.string "I'm curious, what compelled you to\n"
	.string "come here?$"

SixIsland_RuinValley_Text_FosterDefeat:
	.string "It's been so long since I battled,\n"
	.string "my instincts are off.$"

SixIsland_RuinValley_Text_FosterPostBattle:
	.string "There are several ruins on the\n"
	.string "SEVII ISLANDS.\p"
	.string "The majority of them date back\n"
	.string "a long way.$"

SixIsland_RuinValley_Text_LarryIntro:
	.string "It's been said that there are\n"
	.string "mysterious stones on this island.\p"
	.string "I suspect it has something to do\n"
	.string "with the ruins here.$"

SixIsland_RuinValley_Text_LarryDefeat:
	.string "Oh, interesting.$"

SixIsland_RuinValley_Text_LarryPostBattle:
	.string "Somebody has already cut open the door\n"
	.string "of those ruins over there.\p"
	.string "I'm still trying to work up the courage\n"
	.string "to go inside, though!$"

SixIsland_RuinValley_Text_DarylIntro:
	.string "A battle with you, so high up!$"

SixIsland_RuinValley_Text_DarylDefeat:
	.string "Oh, the heartbreak of losing so\n"
	.string "easily to you!$"

SixIsland_RuinValley_Text_DarylPostBattle:
	.string "Experience the joy of climbing!$"

SixIsland_RuinValley_Text_HectorIntro:
	.string "I'm pretty familiar with the land\n"
	.string "around these parts.$"

SixIsland_RuinValley_Text_HectorDefeat:
	.string "You don't need to be so pushy.\n"
	.string "I'll be happy to tell you.$"

SixIsland_RuinValley_Text_HectorPostBattle:
	.string "The door to the ruins…\n"
	.string "It has these strange patterns\l"
	.string "engraved on the outside.\p"
	.string "I don't know what they mean,\n"
	.string "though.$"

SixIsland_RuinValley_EventScript_Stanly::
	trainerbattle_single TRAINER_RUIN_MANIAC_STANLY, SixIsland_RuinValley_Text_StanlyIntro, SixIsland_RuinValley_Text_StanlyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox SixIsland_RuinValley_Text_StanlyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_RuinValley_EventScript_Foster::
	trainerbattle_single TRAINER_RUIN_MANIAC_FOSTER, SixIsland_RuinValley_Text_FosterIntro, SixIsland_RuinValley_Text_FosterDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox SixIsland_RuinValley_Text_FosterPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_RuinValley_EventScript_Larry::
	trainerbattle_single TRAINER_RUIN_MANIAC_LARRY, SixIsland_RuinValley_Text_LarryIntro, SixIsland_RuinValley_Text_LarryDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox SixIsland_RuinValley_Text_LarryPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_RuinValley_EventScript_Daryl::
	trainerbattle_single TRAINER_HIKER_DARYL, SixIsland_RuinValley_Text_DarylIntro, SixIsland_RuinValley_Text_DarylDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox SixIsland_RuinValley_Text_DarylPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_RuinValley_EventScript_Hector::
	trainerbattle_single TRAINER_POKEMANIAC_HECTOR, SixIsland_RuinValley_Text_HectorIntro, SixIsland_RuinValley_Text_HectorDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	msgbox SixIsland_RuinValley_Text_HectorPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_RuinValley_EventScript_ItemFullRestore::
	finditem ITEM_FULL_RESTORE
	end

SixIsland_RuinValley_EventScript_ItemHPUp::
	finditem ITEM_HP_UP
	end

SixIsland_RuinValley_EventScript_ItemSunStone::
	finditem ITEM_SUN_STONE
	end

SixIsland_RuinValley_Text_DottedHoleDoor:
	.string "There are dots pressed into the stone.\n"
	.string "Somebody has cut the door open.$"

SixIsland_RuinValley_EventScript_DottedHoleDoor::
	msgbox SixIsland_RuinValley_Text_DottedHoleDoor, MSGBOX_SIGN
	end
