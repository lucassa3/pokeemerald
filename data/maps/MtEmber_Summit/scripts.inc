@ MtEmber_Summit, ported from FireRed (porting/), one year later
MtEmber_Summit_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_Summit_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, MtEmber_Summit_OnResume
	.byte 0

MtEmber_Summit_OnTransition::
	setflag FLAG_HIDE_MOLTRES
	call_if_unset FLAG_CAUGHT_MOLTRES, MtEmber_Summit_EventScript_ShowMoltres
	end

MtEmber_Summit_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Sevii_EventScript_TryRemoveStaticMon
	end

MtEmber_Summit_EventScript_ShowMoltres::
	clearflag FLAG_HIDE_MOLTRES
	return

MtEmber_Summit_Text_MoltresCry:
	.string "MOLTRES: Gyaoo!$"

MtEmber_Summit_EventScript_Moltres::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MOLTRES, CRY_MODE_ENCOUNTER
	message MtEmber_Summit_Text_MoltresCry
	waitmessage
	waitmoncry
	waitbuttonpress
	closemessage
	setwildbattle SPECIES_MOLTRES, 60
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, MtEmber_Summit_EventScript_MoltresLeaves
	setflag FLAG_CAUGHT_MOLTRES
	release
	end

MtEmber_Summit_EventScript_MoltresLeaves::
	call Sevii_EventScript_LegendaryLeaves
	msgbox MtEmber_Summit_Text_MoltresLeaves, MSGBOX_DEFAULT
	release
	end

MtEmber_Summit_Text_MoltresLeaves:
	.string "MOLTRES flew off, high over the sea!\p"
	.string "The summit is still warm, so it's sure to\n"
	.string "come back here again.$"
