@ LavenderTown, ported from FireRed (porting/)
LavenderTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_OnTransition
	.byte 0

LavenderTown_OnTransition::
	setflag FLAG_VISITED_LAVENDER_TOWN
	end

LavenderTown_EventScript_LittleGirl::
	lock
	faceplayer
	msgbox LavenderTown_Text_DoYouBelieveInGhosts, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_EventScript_LittleGirlBelieve
	msgbox LavenderTown_Text_JustImaginingWhiteHand, MSGBOX_DEFAULT
	release
	end

LavenderTown_EventScript_LittleGirlBelieve::
	msgbox LavenderTown_Text_SoThereAreBelievers, MSGBOX_DEFAULT
	release
	end

LavenderTown_EventScript_WorkerM::
	msgbox LavenderTown_Text_TownKnownAsMonGraveSite, MSGBOX_NPC
	end

LavenderTown_EventScript_Boy::
	msgbox LavenderTown_Text_GhostsAppearedInTower, MSGBOX_NPC
	end

LavenderTown_EventScript_TownSign::
	msgbox LavenderTown_Text_TownSign, MSGBOX_SIGN
	end

LavenderTown_EventScript_SilphScopeNotice::
	msgbox LavenderTown_Text_SilphScopeNotice, MSGBOX_SIGN
	end

LavenderTown_EventScript_VolunteerHouseSign::
	msgbox LavenderTown_Text_VolunteerPokemonHouse, MSGBOX_SIGN
	end

LavenderTown_EventScript_PokemonTowerSign::
	msgbox LavenderTown_Text_PokemonTowerSign, MSGBOX_SIGN
	end

LavenderTown_Text_DoYouBelieveInGhosts:
	.string "Do you believe in ghosts?$"

LavenderTown_Text_SoThereAreBelievers:
	.string "Really?\n"
	.string "So there are believers…$"

LavenderTown_Text_JustImaginingWhiteHand:
	.string "Hahaha, I guess not.\p"
	.string "That white hand on your shoulder…\n"
	.string "I'm just imagining it.$"

LavenderTown_Text_TownKnownAsMonGraveSite:
	.string "This town is known as the grave site of\n"
	.string "POKéMON.\p"
	.string "Last year, people came because of the\n"
	.string "ghosts.\p"
	.string "Now they come because they miss\n"
	.string "somebody. I like it better this way.$"

LavenderTown_Text_GhostsAppearedInTower:
	.string "The ghosts are gone from POKéMON\n"
	.string "TOWER!\p"
	.string "…The sad ones are. There are still a few\n"
	.string "GASTLY.\p"
	.string "They were never lost. They just live\n"
	.string "there.$"

LavenderTown_Text_TownSign:
	.string "LAVENDER TOWN\n"
	.string "The Noble Purple Town$"

LavenderTown_Text_SilphScopeNotice:
	.string "New SILPH SCOPE! Make the Invisible\n"
	.string "Plain to See!\p"
	.string "SILPH CO.\p"
	.string "…Someone has written below: “We can see\n"
	.string "fine now. Thank you.”$"

LavenderTown_Text_VolunteerPokemonHouse:
	.string "LAVENDER VOLUNTEER\n"
	.string "POKéMON HOUSE$"

LavenderTown_Text_PokemonTowerSign:
	.string "POKéMON TOWER\n"
	.string "Becalm the Spirits of POKéMON$"
