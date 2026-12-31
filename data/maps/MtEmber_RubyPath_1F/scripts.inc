@ MtEmber_RubyPath_1F, ported from FireRed (porting/)
MtEmber_RubyPath_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_RubyPath_1F_OnTransition
	.byte 0

MtEmber_RubyPath_1F_OnTransition::
	call Sevii_EventScript_PlaceAqua
	end

MtEmber_RubyPath_1F_Text_AquaGruntIntro:
	.string "Whew, it's boiling in here! Why would\n"
	.string "anybody hide a stone that controls\l"
	.string "KYOGRE inside a volcano?\p"
	.string "Hey, you're not one of us! Nobody gets\n"
	.string "past me until SHELLY has finished\l"
	.string "digging!$"

MtEmber_RubyPath_1F_Text_AquaGruntDefeat:
	.string "I'm sweating so much that I couldn't\n"
	.string "even see the battle!$"

MtEmber_RubyPath_1F_Text_AquaGruntPostBattle:
	.string "SHELLY's at the very bottom, digging\n"
	.string "for the red stone. She thinks that it'll\l"
	.string "bring ARCHIE back to TEAM AQUA.\p"
	.string "I hope that she's right, because it\n"
	.string "just hasn't been the same without him!$"

MtEmber_RubyPath_1F_EventScript_AquaGrunt::
	trainerbattle_single TRAINER_SEVII_AQUA_GRUNT_F, MtEmber_RubyPath_1F_Text_AquaGruntIntro, MtEmber_RubyPath_1F_Text_AquaGruntDefeat
	msgbox MtEmber_RubyPath_1F_Text_AquaGruntPostBattle, MSGBOX_AUTOCLOSE
	end
