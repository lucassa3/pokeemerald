@ CeruleanCave_1F, ported from FireRed (porting/)
CeruleanCave_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCave_1F_OnTransition
	.byte 0

CeruleanCave_1F_OnTransition::
	end

CeruleanCave_1F_EventScript_ItemMaxElixir::
	finditem ITEM_MAX_ELIXIR
	end

CeruleanCave_1F_EventScript_ItemNugget::
	finditem ITEM_NUGGET
	end

CeruleanCave_1F_EventScript_ItemFullRestore::
	finditem ITEM_FULL_RESTORE
	end
