@ Ported from FireRed (porting/), with stock for a Champion
VermilionCity_Mart_MapScripts::
	.byte 0

VermilionCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VermilionCity_Mart_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
VermilionCity_Mart_Items:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_SUPER_REPEL
	pokemartlistend

VermilionCity_Mart_EventScript_CooltrainerF::
	msgbox VermilionCity_Mart_Text_MonsGoodOrBadDependingOnTrainer, MSGBOX_NPC
	end

VermilionCity_Mart_EventScript_BaldingMan::
	msgbox VermilionCity_Mart_Text_TeamRocketDisbanded, MSGBOX_NPC
	end

VermilionCity_Mart_Text_MonsGoodOrBadDependingOnTrainer:
	.string "I think POKéMON can be good or\n"
	.string "bad. It depends on the TRAINER.$"

VermilionCity_Mart_Text_TeamRocketDisbanded:
	.string "TEAM ROCKET used POKéMON for criminal\n"
	.string "acts. They trafficked in rare ones, and\l"
	.string "just abandoned the rest!\p"
	.string "Then their BOSS suddenly disbanded\n"
	.string "them a year ago. I still wonder where all\l"
	.string "of them went!$"
