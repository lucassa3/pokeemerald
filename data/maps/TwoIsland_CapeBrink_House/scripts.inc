@ TwoIsland_CapeBrink_House, ported from FireRed (porting/), one year later
TwoIsland_CapeBrink_House_MapScripts::
	.byte 0

TwoIsland_CapeBrink_House_Text_Look:
	.string "Hm? Come over here. No, not you! I'd\n"
	.string "like to see the POKéMON at the front of\l"
	.string "your party.\p"
	.string "…$"

TwoIsland_CapeBrink_House_Text_NotIt:
	.string "…It has a good heart, but it isn't the\n"
	.string "one I've been waiting for.\p"
	.string "Bring me the kind of POKéMON that a new\n"
	.string "TRAINER gets at the very start, once\l"
	.string "it's fully evolved. Make sure that it\l"
	.string "walks at the front of your party!$"

TwoIsland_CapeBrink_House_Text_ThisOne:
	.string "Yes, this is the one! You may think that\n"
	.string "you chose this POKéMON, but I'm sure\l"
	.string "that it was the other way around.\p"
	.string "There's one last move that its kind can\n"
	.string "learn, but only if it grew up together\l"
	.string "with its TRAINER. Shall I teach it?$"

TwoIsland_CapeBrink_House_Text_Fine:
	.string "No? Well, I'm sure that it will love you\n"
	.string "just the same.$"

TwoIsland_CapeBrink_House_Text_Taught:
	.string "There! Just look at how proudly it's\n"
	.string "standing!\p"
	.string "It worked hard for you, so you should\n"
	.string "bow to it and say thank you.\p"
	.string "…Lower than that!$"

TwoIsland_CapeBrink_House_EventScript_StarterTutor::
	lock
	faceplayer
	call_if_eq VAR_WISH_STATE, 1, TwoIsland_CapeBrink_House_EventScript_StarterTutorWish
	msgbox TwoIsland_CapeBrink_House_Text_Look, MSGBOX_DEFAULT
	setvar VAR_0x8007, 0
	specialvar VAR_RESULT, GetLeadMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_VENUSAUR, TwoIsland_CapeBrink_House_EventScript_FrenzyPlant
	goto_if_eq VAR_RESULT, SPECIES_MEGANIUM, TwoIsland_CapeBrink_House_EventScript_FrenzyPlant
	goto_if_eq VAR_RESULT, SPECIES_SCEPTILE, TwoIsland_CapeBrink_House_EventScript_FrenzyPlant
	goto_if_eq VAR_RESULT, SPECIES_CHARIZARD, TwoIsland_CapeBrink_House_EventScript_BlastBurn
	goto_if_eq VAR_RESULT, SPECIES_TYPHLOSION, TwoIsland_CapeBrink_House_EventScript_BlastBurn
	goto_if_eq VAR_RESULT, SPECIES_BLAZIKEN, TwoIsland_CapeBrink_House_EventScript_BlastBurn
	goto_if_eq VAR_RESULT, SPECIES_BLASTOISE, TwoIsland_CapeBrink_House_EventScript_HydroCannon
	goto_if_eq VAR_RESULT, SPECIES_FERALIGATR, TwoIsland_CapeBrink_House_EventScript_HydroCannon
	goto_if_eq VAR_RESULT, SPECIES_SWAMPERT, TwoIsland_CapeBrink_House_EventScript_HydroCannon
	msgbox TwoIsland_CapeBrink_House_Text_NotIt, MSGBOX_DEFAULT
	release
	end

TwoIsland_CapeBrink_House_EventScript_FrenzyPlant::
	setvar VAR_0x8009, TUTOR_MOVE_FRENZY_PLANT
	goto TwoIsland_CapeBrink_House_EventScript_Teach

TwoIsland_CapeBrink_House_EventScript_BlastBurn::
	setvar VAR_0x8009, TUTOR_MOVE_BLAST_BURN
	goto TwoIsland_CapeBrink_House_EventScript_Teach

TwoIsland_CapeBrink_House_EventScript_HydroCannon::
	setvar VAR_0x8009, TUTOR_MOVE_HYDRO_CANNON
	goto TwoIsland_CapeBrink_House_EventScript_Teach

TwoIsland_CapeBrink_House_EventScript_Teach::
	msgbox TwoIsland_CapeBrink_House_Text_ThisOne, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, TwoIsland_CapeBrink_House_EventScript_Fine
	copyvar VAR_0x8005, VAR_0x8009
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, TwoIsland_CapeBrink_House_EventScript_Fine
	msgbox TwoIsland_CapeBrink_House_Text_Taught, MSGBOX_DEFAULT
	release
	end

TwoIsland_CapeBrink_House_EventScript_Fine::
	msgbox TwoIsland_CapeBrink_House_Text_Fine, MSGBOX_DEFAULT
	release
	end

TwoIsland_CapeBrink_House_Text_StarterTutorWish:
	.string "Is she collecting wishes again? She was\n"
	.string "already doing that back when my hair\l"
	.string "was black!\p"
	.string "Then write down that I wish that boy\n"
	.string "would come back and show me how well his\l"
	.string "POKéMON turned out.$"

TwoIsland_CapeBrink_House_EventScript_StarterTutorWish::
	goto_if_set FLAG_WISH_TWO_ISLAND, Common_EventScript_NopReturn
	msgbox TwoIsland_CapeBrink_House_Text_StarterTutorWish, MSGBOX_DEFAULT
	setflag FLAG_WISH_TWO_ISLAND
	goto Sevii_EventScript_WroteDownWish
