@ CeladonCity_PokemonCenter_1F, ported from FireRed (porting/)
CeladonCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

CeladonCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CELADON_CITY
	end

CeladonCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_CELADON_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

CeladonCity_PokemonCenter_1F_Text_Gentleman:
	.string "A POKé FLUTE awakens sleeping POKéMON\n"
	.string "with a sound that only they can hear.\p"
	.string "RED used to have one, but he gave it\n"
	.string "back to MR. FUJI in LAVENDER TOWN\l"
	.string "before he went away.$"

CeladonCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox CeladonCity_PokemonCenter_1F_Text_Gentleman, MSGBOX_NPC
	end

CeladonCity_PokemonCenter_1F_Text_CooltrainerF:
	.string "I rode here from FUCHSIA the day\n"
	.string "before they closed CYCLING ROAD!\p"
	.string "It's uphill all the way in this\n"
	.string "direction, so I'm still exhausted!$"

CeladonCity_PokemonCenter_1F_EventScript_CooltrainerF::
	msgbox CeladonCity_PokemonCenter_1F_Text_CooltrainerF, MSGBOX_NPC
	end

CeladonCity_PokemonCenter_1F_Text_Youngster:
	.string "If I had a BIKE, I would go to CYCLING\n"
	.string "ROAD!\p"
	.string "It's closed right now, but at least I'd\n"
	.string "have a BIKE!$"

CeladonCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox CeladonCity_PokemonCenter_1F_Text_Youngster, MSGBOX_NPC
	end
