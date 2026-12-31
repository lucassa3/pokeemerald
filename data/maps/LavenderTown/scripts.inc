@ LavenderTown, ported from FireRed (porting/)
LavenderTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_OnTransition
	.byte 0

LavenderTown_OnTransition::
	call_if_eq VAR_LAB_PHOTO_STATE, 3, LavenderTown_EventScript_BlaineArrives  @ Not the moment one leaves Mr. Fuji's house
	call_if_eq VAR_LAB_PHOTO_STATE, 2, LavenderTown_EventScript_BlaineOnHisWay
	call_if_lt VAR_LAB_PHOTO_STATE, 4, LavenderTown_EventScript_HideOldFriends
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
	.string "Memorial services are held in POKéMON\n"
	.string "TOWER.$"

LavenderTown_Text_GhostsAppearedInTower:
	.string "The ghosts are gone from POKéMON\n"
	.string "TOWER! Well, at least the unhappy ones\l"
	.string "are.\p"
	.string "There are still a few GASTLY in there,\n"
	.string "but they were never lost. They just live\l"
	.string "there!$"

LavenderTown_Text_TownSign:
	.string "LAVENDER TOWN\n"
	.string "The Noble Purple Town$"

LavenderTown_Text_SilphScopeNotice:
	.string "New SILPH SCOPE!\n"
	.string "Make the Invisible Plain to See!\l"
	.string "SILPH CO.\p"
	.string "Someone has written underneath,\n"
	.string "“Thank you, but we can see just fine\l"
	.string "now!”$"

LavenderTown_Text_VolunteerPokemonHouse:
	.string "LAVENDER VOLUNTEER\n"
	.string "POKéMON HOUSE$"

LavenderTown_Text_PokemonTowerSign:
	.string "POKéMON TOWER\n"
	.string "Becalm the Spirits of POKéMON$"

LavenderTown_EventScript_BlaineArrives::
	setvar VAR_LAB_PHOTO_STATE, 4
	return

LavenderTown_EventScript_BlaineOnHisWay::
	setvar VAR_LAB_PHOTO_STATE, 3
	return

LavenderTown_EventScript_HideOldFriends::
	setflag FLAG_TEMP_11
	return

LavenderTown_Text_OldFriends:
	.string "BLAINE: Your tea is terrible!\p"
	.string "MR. FUJI: It always has been, and you\n"
	.string "always come back for another cup.\p"
	.string "…\p"
	.string "BLAINE: Go on, FUJI. {PLAYER} has been\n"
	.string "down there and read the diaries, so you\l"
	.string "might as well tell the rest of it. Where\l"
	.string "did we get the money for something that\l"
	.string "foolish?\p"
	.string "MR. FUJI: A man came to see us. He was\n"
	.string "very polite, and he wore a very good\l"
	.string "coat.\p"
	.string "I expected him to ask me how strong it\n"
	.string "would be. But the only thing that he\l"
	.string "wanted to know was if it would stay with\l"
	.string "him.$"

LavenderTown_Text_FujiCave:
	.string "MR. FUJI: You want to know where it is\n"
	.string "now, don't you?\p"
	.string "It's in a cave near CERULEAN. It isn't\n"
	.string "hiding from anybody. It's only waiting\l"
	.string "until people stop wanting something\l"
	.string "from it.$"

LavenderTown_Text_BlaineAfter:
	.string "BLAINE: I've been shouting for a whole\n"
	.string "year, because I couldn't stand how\l"
	.string "quiet it was at home without him!\p"
	.string "…This really is terrible tea! Is there\n"
	.string "any more of it?$"

LavenderTown_EventScript_MeetOldFriends::
	msgbox LavenderTown_Text_OldFriends, MSGBOX_DEFAULT
	setflag FLAG_HEARD_WHO_PAID
	release
	end

LavenderTown_EventScript_MrFuji::
	lock
	goto_if_unset FLAG_HEARD_WHO_PAID, LavenderTown_EventScript_MeetOldFriends
	faceplayer
	goto_if_unset FLAG_RECEIVED_POKE_FLUTE, LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiFlute
	msgbox LavenderTown_Text_FujiCave, MSGBOX_DEFAULT
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiAskRed, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LavenderTown_VolunteerPokemonHouse_EventScript_MrFujiNotRed
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiRed, MSGBOX_DEFAULT
	release
	end

LavenderTown_EventScript_Blaine::
	lock
	goto_if_unset FLAG_HEARD_WHO_PAID, LavenderTown_EventScript_MeetOldFriends
	faceplayer
	msgbox LavenderTown_Text_BlaineAfter, MSGBOX_DEFAULT
	release
	end
