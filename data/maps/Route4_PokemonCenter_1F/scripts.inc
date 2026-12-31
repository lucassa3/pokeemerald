@ Route4_PokemonCenter_1F, ported from FireRed (porting/)
Route4_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route4_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Route4_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_ROUTE4
	setflag FLAG_VISITED_ROUTE4_POKEMON_CENTER
	end

Route4_PokemonCenter_1F_EventScript_Boy::
	msgbox Route4_PokemonCenter_1F_Text_CanHaveSixMonsWithYou, MSGBOX_NPC
	end

Route4_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Route4_PokemonCenter_1F_Text_OneYearSinceTeamRocket, MSGBOX_NPC
	end

Route4_PokemonCenter_1F_EventScript_NotEnoughMoney::
	msgbox Route4_PokemonCenter_1F_Text_NeedMoreMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route4_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_ROUTE4_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Route4_PokemonCenter_1F_EventScript_Youngster::
	msgbox Route4_PokemonCenter_1F_Text_ShouldStoreMonsUsingPC, MSGBOX_NPC
	end

Route4_PokemonCenter_1F_EventScript_Newspaper::
	msgbox Route4_PokemonCenter_1F_Text_ItsANewspaper, MSGBOX_SIGN
	end

Route4_PokemonCenter_1F_Text_CanHaveSixMonsWithYou:
	.string "Okay, set six POKé BALLS in my\n"
	.string "belt…\p"
	.string "Yeah, that'll do it. At most, you\n"
	.string "can have six POKéMON with you.$"

Route4_PokemonCenter_1F_Text_ShouldStoreMonsUsingPC:
	.string "Sometimes, you'll have too many\n"
	.string "POKéMON with you to add any more.\p"
	.string "In that case, you should just\n"
	.string "store some using any PC.$"

Route4_PokemonCenter_1F_Text_ItsANewspaper:
	.string "It's a newspaper. Somebody has circled\n"
	.string "one of the ads in it.\p"
	.string "“CLEANERS WANTED for night work! Ask\n"
	.string "at the GAME CORNER in CELADON CITY, but\l"
	.string "please don't ask any questions!”$"

Route4_PokemonCenter_1F_Text_OneYearSinceTeamRocket:
	.string "“One year since TEAM ROCKET fell…”\p"
	.string "They put it all the way back on page\n"
	.string "nine, underneath the weather! I guess\l"
	.string "that people don't worry about them any\l"
	.string "more.$"

Route4_PokemonCenter_1F_EventScript_MagikarpSalesman::
	lock
	faceplayer
	goto_if_set FLAG_BOUGHT_KANTO_MAGIKARP, Route4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp
	showmoneybox 0, 0
	msgbox Route4_PokemonCenter_1F_Text_BuyMagikarp, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route4_PokemonCenter_1F_EventScript_DeclineMagikarp
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, Route4_PokemonCenter_1F_EventScript_NotEnoughMoney
	givemon SPECIES_MAGIKARP, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, Route4_PokemonCenter_1F_EventScript_MagikarpToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Route4_PokemonCenter_1F_EventScript_MagikarpToPC
	hidemoneybox
	msgbox Route4_PokemonCenter_1F_Text_NoRoomForMagikarp, MSGBOX_DEFAULT
	release
	end

Route4_PokemonCenter_1F_EventScript_PayForMagikarp::
	removemoney 500
	updatemoneybox
	bufferspeciesname STR_VAR_2, SPECIES_MAGIKARP
	playfanfare MUS_OBTAIN_ITEM
	message Route4_PokemonCenter_1F_Text_PaidForMagikarp
	waitmessage
	waitfanfare
	hidemoneybox
	bufferspeciesname STR_VAR_1, SPECIES_MAGIKARP
	setflag FLAG_BOUGHT_KANTO_MAGIKARP
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

Route4_PokemonCenter_1F_EventScript_MagikarpToParty::
	call Route4_PokemonCenter_1F_EventScript_PayForMagikarp
	goto_if_eq VAR_RESULT, NO, Route4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto Route4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp
	end

Route4_PokemonCenter_1F_EventScript_MagikarpToPC::
	call Route4_PokemonCenter_1F_EventScript_PayForMagikarp
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto Route4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp
	end

Route4_PokemonCenter_1F_EventScript_DeclineMagikarp::
	msgbox Route4_PokemonCenter_1F_Text_NoMagikarp, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp::
	msgbox Route4_PokemonCenter_1F_Text_NoRefunds, MSGBOX_DEFAULT
	release
	end

Route4_PokemonCenter_1F_Text_BuyMagikarp:
	.string "MAN: Hello there! Have I got a deal just\n"
	.string "for you! I'll let you have a secret\l"
	.string "POKéMON - a MAGIKARP - for just ¥500!\p"
	.string "What's that? A boy in PEWTER said that\n"
	.string "his turned into a GYARADOS?\p"
	.string "…Then ¥500 is an absolute steal! So,\n"
	.string "you'll buy it, am I right?$"

Route4_PokemonCenter_1F_Text_PaidForMagikarp:
	.string "{PLAYER} paid an outrageous ¥500 and\n"
	.string "bought the MAGIKARP…$"

Route4_PokemonCenter_1F_Text_NoMagikarp:
	.string "No? You say no? I'm only doing this as\n"
	.string "a favor to you!$"

Route4_PokemonCenter_1F_Text_NeedMoreMoney:
	.string "You'll need more money than that!$"

Route4_PokemonCenter_1F_Text_NoRoomForMagikarp:
	.string "You've no room for it anywhere! Come\n"
	.string "back when you do!$"

Route4_PokemonCenter_1F_Text_NoRefunds:
	.string "MAN: Well, I don't give refunds. You\n"
	.string "knew what you were getting!$"
