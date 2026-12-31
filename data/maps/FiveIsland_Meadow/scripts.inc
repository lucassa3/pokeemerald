@ FiveIsland_Meadow, ported from FireRed (porting/), one year later
FiveIsland_Meadow_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, FiveIsland_Meadow_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_Meadow_OnTransition
	.byte 0

FiveIsland_Meadow_OnTransition::
	setflag FLAG_HIDE_RAIKOU
	call_if_eq VAR_RAIKOU_STOP, 1, Sevii_EventScript_ShowRaikou
	end

FiveIsland_Meadow_OnLoad::
	call_if_set FLAG_OPENED_ROCKET_WAREHOUSE, FiveIsland_Meadow_EventScript_OpenDoor
	end

FiveIsland_Meadow_EventScript_OpenDoor::
	setmetatile 12, 21, METATILE_FrlgSeviiIslands45_RocketWarehouseDoor_Unlocked, 1
	return

FiveIsland_Meadow_EventScript_WarehouseDoor::
	lockall
	goto_if_set FLAG_OPENED_ROCKET_WAREHOUSE, FiveIsland_Meadow_EventScript_WarehouseOpen
	goto_if_ge VAR_SEVII_STORY, 2, FiveIsland_Meadow_EventScript_EnterPasswords
	msgbox FiveIsland_Meadow_Text_NeedsPasswords, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_Meadow_Text_NeedsPasswords:
	.string "The door is shut tight, and something\n"
	.string "behind it is humming.\p"
	.string "There's a message on the small screen\n"
	.string "next to it. “ENTER PASSWORD 1 OF 2”$"

FiveIsland_Meadow_Text_Passwords:
	.string "{PLAYER} entered the two passwords!\n"
	.string "“GOLDEEN need log” and “Yes, nah,\l"
	.string "CHANSEY”…\p"
	.string "… … … …\n"
	.string "The door opened!$"

FiveIsland_Meadow_Text_WarehouseOpen:
	.string "The door of the WAREHOUSE is wide open.$"

FiveIsland_Meadow_EventScript_WarehouseOpen::
	msgbox FiveIsland_Meadow_Text_WarehouseOpen, MSGBOX_SIGN
	end

FiveIsland_Meadow_EventScript_EnterPasswords::
	message FiveIsland_Meadow_Text_Passwords
	waitmessage
	delay 40
	setflag FLAG_OPENED_ROCKET_WAREHOUSE
	call FiveIsland_Meadow_EventScript_OpenDoor
	special DrawWholeMapView
	playse SE_PIN
	waitse
	waitbuttonpress
	releaseall
	end

FiveIsland_Meadow_Text_Rocket1Intro:
	.string "Hey! TEAM ROCKET doesn't exist any\n"
	.string "more, so you can't go around\l"
	.string "trespassing on us! …Wait, that didn't\l"
	.string "come out right.$"

FiveIsland_Meadow_Text_Rocket1Defeat:
	.string "If there's no TEAM ROCKET, then who\n"
	.string "did I just lose for?$"

FiveIsland_Meadow_Text_Rocket1PostBattle:
	.string "Everybody says that we disbanded, but\n"
	.string "nobody ever came and told us about it!\l"
	.string "We had to read it on a poster!$"

FiveIsland_Meadow_EventScript_Rocket1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_49, FiveIsland_Meadow_Text_Rocket1Intro, FiveIsland_Meadow_Text_Rocket1Defeat
	msgbox FiveIsland_Meadow_Text_Rocket1PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_Meadow_Text_Rocket2Intro:
	.string "The boss is gone, but that scientist in\n"
	.string "there pays us every FRIDAY, so you're\l"
	.string "not getting past me!$"

FiveIsland_Meadow_Text_Rocket2Defeat:
	.string "And it isn't even FRIDAY yet!$"

FiveIsland_Meadow_Text_Rocket2PostBattle:
	.string "He says that somebody in JOHTO wants\n"
	.string "to buy whatever he's making in there. I\l"
	.string "don't ask any questions as long as I\l"
	.string "get my money!$"

FiveIsland_Meadow_EventScript_Rocket2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_50, FiveIsland_Meadow_Text_Rocket2Intro, FiveIsland_Meadow_Text_Rocket2Defeat
	msgbox FiveIsland_Meadow_Text_Rocket2PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_Meadow_Text_Rocket3Intro:
	.string "You'll never guess the passwords to\n"
	.string "that door! I work here, and even I\l"
	.string "can't remember them!$"

FiveIsland_Meadow_Text_Rocket3Defeat:
	.string "Well, you certainly guessed how to beat\n"
	.string "me!$"

FiveIsland_Meadow_Text_Rocket3PostBattle:
	.string "You won't get inside without both of\n"
	.string "the passwords, so you might as well go\l"
	.string "home.\p"
	.string "…You're not going home, are you? I knew\n"
	.string "that I should have become a baker!$"

FiveIsland_Meadow_EventScript_Rocket3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_51, FiveIsland_Meadow_Text_Rocket3Intro, FiveIsland_Meadow_Text_Rocket3Defeat
	msgbox FiveIsland_Meadow_Text_Rocket3PostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_Meadow_EventScript_ItemMaxPotion::
	finditem ITEM_MAX_POTION
	end

FiveIsland_Meadow_EventScript_ItemPPUp::
	finditem ITEM_PP_UP
	end
