@ PowerPlant, ported from FireRed (porting/), one year later
PowerPlant_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, PowerPlant_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, PowerPlant_OnTransition
	.byte 0

PowerPlant_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, PowerPlant_EventScript_TryRemoveStaticMon
	end

PowerPlant_EventScript_TryRemoveStaticMon::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

PowerPlant_OnTransition::
	call_if_unset FLAG_CAUGHT_ZAPDOS, PowerPlant_EventScript_ShowZapdos
	call_if_unset FLAG_FOUGHT_POWER_PLANT_ELECTRODE_1, PowerPlant_EventScript_ShowElectrode1
	call_if_unset FLAG_FOUGHT_POWER_PLANT_ELECTRODE_2, PowerPlant_EventScript_ShowElectrode2
	end

PowerPlant_EventScript_ShowZapdos::
	clearflag FLAG_HIDE_ZAPDOS
	return

PowerPlant_Text_Gyaoo:
	.string "ZAPDOS: Gyaoo!$"

PowerPlant_EventScript_Zapdos::
	lock
	faceplayer
	setwildbattle SPECIES_ZAPDOS, 60
	waitse
	playmoncry SPECIES_ZAPDOS, CRY_MODE_ENCOUNTER
	message PowerPlant_Text_Gyaoo
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, PowerPlant_EventScript_ZapdosFlewAway
	setflag FLAG_CAUGHT_ZAPDOS
	release
	end

PowerPlant_EventScript_ZapdosFlewAway::
	setvar VAR_0x8004, SPECIES_ZAPDOS
	goto Common_EventScript_LegendaryFlewAway
	end

PowerPlant_EventScript_ShowElectrode1::
	clearflag FLAG_HIDE_POWER_PLANT_ELECTRODE_1
	return

PowerPlant_EventScript_Electrode1::
	lock
	faceplayer
	setwildbattle SPECIES_ELECTRODE, 50
	waitse
	playmoncry SPECIES_ELECTRODE, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	setflag FLAG_FOUGHT_POWER_PLANT_ELECTRODE_1
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_RemoveStaticPokemon
	release
	end

PowerPlant_EventScript_ShowElectrode2::
	clearflag FLAG_HIDE_POWER_PLANT_ELECTRODE_2
	return

PowerPlant_EventScript_Electrode2::
	lock
	faceplayer
	setwildbattle SPECIES_ELECTRODE, 50
	waitse
	playmoncry SPECIES_ELECTRODE, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	setflag FLAG_FOUGHT_POWER_PLANT_ELECTRODE_2
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_RemoveStaticPokemon
	release
	end

PowerPlant_Text_Engineer:
	.string "They want to get this old place running\n"
	.string "again! They're talking about building a\l"
	.string "train that goes all the way to JOHTO,\l"
	.string "and that's going to need a lot of\l"
	.string "power!\p"
	.string "I'm just here to count the lamps.\p"
	.string "…There's something really big and\n"
	.string "bright sleeping in the back, but I was\l"
	.string "too scared to go near it, so I just\l"
	.string "counted it as one lamp!$"

PowerPlant_EventScript_Engineer::
	msgbox PowerPlant_Text_Engineer, MSGBOX_NPC
	end

PowerPlant_EventScript_ItemMaxPotion::
	finditem ITEM_MAX_POTION
	end

PowerPlant_EventScript_ItemMagnet::
	finditem ITEM_MAGNET
	end

PowerPlant_EventScript_ItemTM25::
	finditem ITEM_TM25
	end

PowerPlant_EventScript_ItemThunderStone::
	finditem ITEM_THUNDER_STONE
	end

PowerPlant_EventScript_ItemElixir::
	finditem ITEM_ELIXIR
	end
