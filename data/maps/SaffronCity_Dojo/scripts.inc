@ SaffronCity_Dojo, ported from FireRed (porting/), one year later
SaffronCity_Dojo_MapScripts::
	.byte 0

SaffronCity_Dojo_Text_HitoshiIntro:
	.string "Hwa! A CHAMPION! In our DOJO!\p"
	.string "Everybody stand up straight!$"

SaffronCity_Dojo_Text_HitoshiDefeat:
	.string "Hwa! …Well struck!$"

SaffronCity_Dojo_Text_HitoshiPostBattle:
	.string "The MASTER has us practice losing on\n"
	.string "Wednesdays.\p"
	.string "I'm the best in the class.$"

SaffronCity_Dojo_EventScript_Hitoshi::
	trainerbattle_single TRAINER_BLACK_BELT_HITOSHI, SaffronCity_Dojo_Text_HitoshiIntro, SaffronCity_Dojo_Text_HitoshiDefeat
	msgbox SaffronCity_Dojo_Text_HitoshiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_HidekiIntro:
	.string "Yah! I kick a hundred times each\n"
	.string "morning!\p"
	.string "This is the hundred and first!$"

SaffronCity_Dojo_Text_HidekiDefeat:
	.string "Yaaah… a hundred and two!$"

SaffronCity_Dojo_Text_HidekiPostBattle:
	.string "A hundred kicks a day for a year. I\n"
	.string "counted them for the first week.\p"
	.string "After that they stopped being kicks. It\n"
	.string "was only morning.$"

SaffronCity_Dojo_EventScript_Hideki::
	trainerbattle_single TRAINER_BLACK_BELT_HIDEKI, SaffronCity_Dojo_Text_HidekiIntro, SaffronCity_Dojo_Text_HidekiDefeat
	msgbox SaffronCity_Dojo_Text_HidekiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_AaronIntro:
	.string "Last year a boy walked in and beat all\n"
	.string "of us. He didn't say a word.\p"
	.string "He bowed, though! Deeply!$"

SaffronCity_Dojo_Text_AaronDefeat:
	.string "I bow! Deeply!$"

SaffronCity_Dojo_Text_AaronPostBattle:
	.string "I've been working on my bow ever since.\p"
	.string "It's all in letting the other person\n"
	.string "come up first.$"

SaffronCity_Dojo_EventScript_Aaron::
	trainerbattle_single TRAINER_BLACK_BELT_AARON, SaffronCity_Dojo_Text_AaronIntro, SaffronCity_Dojo_Text_AaronDefeat
	msgbox SaffronCity_Dojo_Text_AaronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_MikeIntro:
	.string "My back hurts, my knee hurts, and I've\n"
	.string "never felt better!$"

SaffronCity_Dojo_Text_MikeDefeat:
	.string "Ow! Splendid!$"

SaffronCity_Dojo_Text_MikePostBattle:
	.string "People ask why we didn't leave when\n"
	.string "the GYM moved next door.\p"
	.string "Who'd sweep the floor?$"

SaffronCity_Dojo_EventScript_Mike::
	trainerbattle_single TRAINER_BLACK_BELT_MIKE, SaffronCity_Dojo_Text_MikeIntro, SaffronCity_Dojo_Text_MikeDefeat
	msgbox SaffronCity_Dojo_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_MasterKoichiIntro:
	.string "Grunt!\p"
	.string "I am the KARATE MASTER! I lead this\n"
	.string "DOJO!\p"
	.string "We lost our GYM badge years ago. We lost\n"
	.string "to a boy in a cap last year. I don't mind\l"
	.string "losing. I mind it when nobody comes.\p"
	.string "You came! Fwahaha! Face me!$"

SaffronCity_Dojo_Text_MasterKoichiDefeat:
	.string "Hwa! Arrgh! Beaten! Finally, somebody\n"
	.string "came and did it properly!$"

SaffronCity_Dojo_Text_MasterKoichiPostBattle:
	.string "Behind me are two fighters. HITMONLEE.\n"
	.string "HITMONCHAN.\p"
	.string "The boy could have taken one, last year.\n"
	.string "He looked at them for a long time, and\l"
	.string "then he only bowed.\p"
	.string "I think that he knew he was going\n"
	.string "somewhere they couldn't follow.\p"
	.string "You're going home some day. Take one\n"
	.string "with you.$"

SaffronCity_Dojo_EventScript_MasterKoichi::
	trainerbattle_single TRAINER_BLACK_BELT_KOICHI, SaffronCity_Dojo_Text_MasterKoichiIntro, SaffronCity_Dojo_Text_MasterKoichiDefeat
	msgbox SaffronCity_Dojo_Text_MasterKoichiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_NotYet:
	.string "The MASTER is watching.\p"
	.string "It'd be rude to touch anything before\n"
	.string "greeting him.$"

SaffronCity_Dojo_Text_Stays:
	.string "It gives you a small, firm nod.\p"
	.string "Somebody has to look after the MASTER.$"

SaffronCity_Dojo_Text_HitmonleeAsk:
	.string "You want the hard-kicking HITMONLEE?$"

SaffronCity_Dojo_Text_HitmonleeGot:
	.string "{PLAYER} received HITMONLEE from the\n"
	.string "KARATE MASTER.$"

SaffronCity_Dojo_EventScript_GiveHitmonlee::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_HITMONLEE
	givemon SPECIES_HITMONLEE, 50
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, SaffronCity_Dojo_EventScript_HitmonleeToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, SaffronCity_Dojo_EventScript_HitmonleeToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

SaffronCity_Dojo_EventScript_TakeHitmonlee::
	setflag FLAG_RECEIVED_DOJO_POKEMON
	removeobject LOCALID_DOJO_HITMONLEE
	bufferspeciesname STR_VAR_1, SPECIES_HITMONLEE
	bufferspeciesname STR_VAR_2, SPECIES_HITMONLEE
	playfanfare MUS_OBTAIN_ITEM
	message SaffronCity_Dojo_Text_HitmonleeGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

SaffronCity_Dojo_EventScript_HitmonleeToParty::
	call SaffronCity_Dojo_EventScript_TakeHitmonlee
	goto_if_eq VAR_RESULT, NO, SaffronCity_Dojo_EventScript_HitmonleeDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SaffronCity_Dojo_EventScript_HitmonleeDone
	end

SaffronCity_Dojo_EventScript_HitmonleeToPC::
	call SaffronCity_Dojo_EventScript_TakeHitmonlee
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto SaffronCity_Dojo_EventScript_HitmonleeDone
	end

SaffronCity_Dojo_EventScript_HitmonleeDone::
	release
	end

SaffronCity_Dojo_EventScript_HitmonleeBall::
	lock
	goto_if_not_defeated TRAINER_BLACK_BELT_KOICHI, SaffronCity_Dojo_EventScript_NotYet
	goto_if_set FLAG_RECEIVED_DOJO_POKEMON, SaffronCity_Dojo_EventScript_Stays
	waitse
	playmoncry SPECIES_HITMONLEE, CRY_MODE_NORMAL
	msgbox SaffronCity_Dojo_Text_HitmonleeAsk, MSGBOX_YESNO
	waitmoncry
	goto_if_eq VAR_RESULT, YES, SaffronCity_Dojo_EventScript_GiveHitmonlee
	release
	end

SaffronCity_Dojo_Text_HitmonchanAsk:
	.string "You want the piston-punching\n"
	.string "HITMONCHAN?$"

SaffronCity_Dojo_Text_HitmonchanGot:
	.string "{PLAYER} received HITMONCHAN from the\n"
	.string "KARATE MASTER.$"

SaffronCity_Dojo_EventScript_GiveHitmonchan::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_HITMONCHAN
	givemon SPECIES_HITMONCHAN, 50
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, SaffronCity_Dojo_EventScript_HitmonchanToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, SaffronCity_Dojo_EventScript_HitmonchanToPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

SaffronCity_Dojo_EventScript_TakeHitmonchan::
	setflag FLAG_RECEIVED_DOJO_POKEMON
	removeobject LOCALID_DOJO_HITMONCHAN
	bufferspeciesname STR_VAR_1, SPECIES_HITMONCHAN
	bufferspeciesname STR_VAR_2, SPECIES_HITMONCHAN
	playfanfare MUS_OBTAIN_ITEM
	message SaffronCity_Dojo_Text_HitmonchanGot
	waitmessage
	waitfanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	return

SaffronCity_Dojo_EventScript_HitmonchanToParty::
	call SaffronCity_Dojo_EventScript_TakeHitmonchan
	goto_if_eq VAR_RESULT, NO, SaffronCity_Dojo_EventScript_HitmonchanDone
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SaffronCity_Dojo_EventScript_HitmonchanDone
	end

SaffronCity_Dojo_EventScript_HitmonchanToPC::
	call SaffronCity_Dojo_EventScript_TakeHitmonchan
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto SaffronCity_Dojo_EventScript_HitmonchanDone
	end

SaffronCity_Dojo_EventScript_HitmonchanDone::
	release
	end

SaffronCity_Dojo_EventScript_HitmonchanBall::
	lock
	goto_if_not_defeated TRAINER_BLACK_BELT_KOICHI, SaffronCity_Dojo_EventScript_NotYet
	goto_if_set FLAG_RECEIVED_DOJO_POKEMON, SaffronCity_Dojo_EventScript_Stays
	waitse
	playmoncry SPECIES_HITMONCHAN, CRY_MODE_NORMAL
	msgbox SaffronCity_Dojo_Text_HitmonchanAsk, MSGBOX_YESNO
	waitmoncry
	goto_if_eq VAR_RESULT, YES, SaffronCity_Dojo_EventScript_GiveHitmonchan
	release
	end

SaffronCity_Dojo_EventScript_NotYet::
	msgbox SaffronCity_Dojo_Text_NotYet, MSGBOX_DEFAULT
	release
	end

SaffronCity_Dojo_EventScript_Stays::
	msgbox SaffronCity_Dojo_Text_Stays, MSGBOX_DEFAULT
	release
	end

SaffronCity_Dojo_Text_Statue:
	.string "FIGHTING DOJO\p"
	.string "The floor was swept this morning.$"

SaffronCity_Dojo_EventScript_Statue::
	msgbox SaffronCity_Dojo_Text_Statue, MSGBOX_SIGN
	end

SaffronCity_Dojo_Text_LeftScroll:
	.string "Enemies on every side!\p"
	.string "Below, in smaller letters: friends, too,\n"
	.string "if you count properly.$"

SaffronCity_Dojo_EventScript_LeftScroll::
	msgbox SaffronCity_Dojo_Text_LeftScroll, MSGBOX_SIGN
	end

SaffronCity_Dojo_Text_RightScroll:
	.string "What goes around comes around!\p"
	.string "It has been hung a little crooked, for\n"
	.string "years.$"

SaffronCity_Dojo_EventScript_RightScroll::
	msgbox SaffronCity_Dojo_Text_RightScroll, MSGBOX_SIGN
	end
