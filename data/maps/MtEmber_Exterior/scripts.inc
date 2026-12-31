@ MtEmber_Exterior, ported from FireRed (porting/)
MtEmber_Exterior_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MtEmber_Exterior_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_Exterior_OnTransition
	.byte 0

MtEmber_Exterior_OnTransition::
	setflag FLAG_HIDE_ENTEI
	call_if_eq VAR_ENTEI_STOP, 2, Sevii_EventScript_ShowEntei
	setflag FLAG_TEMP_11
	call_if_set FLAG_SEVII_TEAMS_DISBANDED, MtEmber_Exterior_EventScript_PlaceGrunt
	end

MtEmber_Exterior_OnLoad::
	setmetatile 42, 39, METATILE_FrlgMtEmber_CaveEntrance, 0
	end

MtEmber_Exterior_EventScript_Logan::
	trainerbattle_single TRAINER_PKMN_RANGER_LOGAN, MtEmber_Exterior_Text_LoganIntro, MtEmber_Exterior_Text_LoganDefeat
	msgbox MtEmber_Exterior_Text_LoganPostBattle, MSGBOX_AUTOCLOSE
	end

MtEmber_Exterior_EventScript_Beth::
	trainerbattle_single TRAINER_PKMN_RANGER_BETH, MtEmber_Exterior_Text_BethIntro, MtEmber_Exterior_Text_BethDefeat
	msgbox MtEmber_Exterior_Text_BethPostBattle, MSGBOX_AUTOCLOSE
	end

MtEmber_Exterior_EventScript_Jocelyn::
	trainerbattle_single TRAINER_CRUSH_GIRL_JOCELYN, MtEmber_Exterior_Text_JocelynIntro, MtEmber_Exterior_Text_JocelynDefeat
	msgbox MtEmber_Exterior_Text_JocelynPostBattle, MSGBOX_AUTOCLOSE
	end

MtEmber_Exterior_Text_LoganIntro:
	.string "An active volcano is one that's\n"
	.string "erupting, or about to.$"

MtEmber_Exterior_Text_LoganDefeat:
	.string "Whew… That was hot!\n"
	.string "Sweat's erupting from me!$"

MtEmber_Exterior_Text_LoganPostBattle:
	.string "They say there're over 1,500\n"
	.string "active volcanoes in the world.\p"
	.string "Just thinking about them makes me\n"
	.string "feel all hot and gooey inside!$"

MtEmber_Exterior_Text_BethIntro:
	.string "Do you know how caves form inside\n"
	.string "volcanoes?$"

MtEmber_Exterior_Text_BethDefeat:
	.string "Atchah!\n"
	.string "You're shockingly good!$"

MtEmber_Exterior_Text_BethPostBattle:
	.string "When lava at the surface of magma\n"
	.string "hardens, and the magma inside flows\l"
	.string "out, caverns are left behind.$"

MtEmber_Exterior_Text_JocelynIntro:
	.string "I've been in training so I can mend\n"
	.string "my broken heart…\p"
	.string "It toughened me up physically at\n"
	.string "least! Hi-yah!$"

MtEmber_Exterior_Text_JocelynDefeat:
	.string "I think I tried to overdo it…$"

MtEmber_Exterior_Text_JocelynPostBattle:
	.string "The way you battle, it reminds me\n"
	.string "of the guy who dumped me…$"

MtEmber_Exterior_EventScript_ItemUltraBall::
	finditem ITEM_ULTRA_BALL
	end

MtEmber_Exterior_EventScript_ItemFireStone::
	finditem ITEM_FIRE_STONE
	end

MtEmber_Exterior_EventScript_ItemDireHit::
	finditem ITEM_DIRE_HIT
	end

MtEmber_Exterior_Text_ExplosionTutorAsk:
	.string "A volcano doesn't lose its temper, you\n"
	.string "know. It saves it up for years and\l"
	.string "years, and then it lets it all out at\l"
	.string "once!\p"
	.string "That's just what EXPLOSION is like.\n"
	.string "Would you like me to teach it to one of\l"
	.string "your POKéMON?$"

MtEmber_Exterior_Text_ExplosionTutorNo:
	.string "That's probably wise. My eyebrows\n"
	.string "never did grow back!$"

MtEmber_Exterior_Text_ExplosionTutorWhich:
	.string "Which of your POKéMON has the temper\n"
	.string "for it?$"

MtEmber_Exterior_Text_ExplosionTutorThanks:
	.string "There, all done! Now make sure that you\n"
	.string "stand a long, long way back when it uses\l"
	.string "that!$"

MtEmber_Exterior_EventScript_ExplosionTutor::
	lock
	faceplayer
	msgbox MtEmber_Exterior_Text_ExplosionTutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtEmber_Exterior_EventScript_ExplosionTutorDeclined
	msgbox MtEmber_Exterior_Text_ExplosionTutorWhich, MSGBOX_DEFAULT
	setvar VAR_0x8005, TUTOR_MOVE_EXPLOSION
	special ChooseMonForMoveTutor
	lock
	faceplayer
	goto_if_eq VAR_RESULT, FALSE, MtEmber_Exterior_EventScript_ExplosionTutorDeclined
	msgbox MtEmber_Exterior_Text_ExplosionTutorThanks, MSGBOX_DEFAULT
	release
	end

MtEmber_Exterior_EventScript_ExplosionTutorDeclined::
	msgbox MtEmber_Exterior_Text_ExplosionTutorNo, MSGBOX_DEFAULT
	release
	end

MtEmber_Exterior_EventScript_PlaceGrunt::
	clearflag FLAG_TEMP_11
	return

MtEmber_Exterior_Text_MagmaGrunt:
	.string "I came here to go home with the others,\n"
	.string "but then I saw this volcano, and I just\l"
	.string "couldn't leave!\p"
	.string "It turns out that I didn't really care\n"
	.string "about GROUDON at all. I just like\l"
	.string "volcanoes!\p"
	.string "This HIKER is letting me stay with him.\n"
	.string "He says that I'll be fine as long as I\l"
	.string "look after my eyebrows!$"

MtEmber_Exterior_EventScript_MagmaGrunt::
	msgbox MtEmber_Exterior_Text_MagmaGrunt, MSGBOX_NPC
	end
