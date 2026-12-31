@ SaffronCity_Dojo, ported from FireRed (porting/), one year later
SaffronCity_Dojo_MapScripts::
	.byte 0

SaffronCity_Dojo_Text_HitoshiIntro:
	.string "Hwa! A CHAMPION has come to our DOJO!\n"
	.string "Everybody, stand up straight!$"

SaffronCity_Dojo_Text_HitoshiDefeat:
	.string "Hwa! …Well struck!$"

SaffronCity_Dojo_Text_HitoshiPostBattle:
	.string "Our MASTER makes us practice losing\n"
	.string "every Wednesday, and I'm the best in\l"
	.string "the whole class!$"

SaffronCity_Dojo_EventScript_Hitoshi::
	trainerbattle_single TRAINER_BLACK_BELT_HITOSHI, SaffronCity_Dojo_Text_HitoshiIntro, SaffronCity_Dojo_Text_HitoshiDefeat
	msgbox SaffronCity_Dojo_Text_HitoshiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_HidekiIntro:
	.string "Yah! I practice a hundred kicks every\n"
	.string "single morning, and you're going to be\l"
	.string "number one hundred and one!$"

SaffronCity_Dojo_Text_HidekiDefeat:
	.string "Yaaah… a hundred and two!$"

SaffronCity_Dojo_Text_HidekiPostBattle:
	.string "I used to count every one of my hundred\n"
	.string "kicks, but now I don't even notice that\l"
	.string "I'm doing them until it's time for\l"
	.string "breakfast!$"

SaffronCity_Dojo_EventScript_Hideki::
	trainerbattle_single TRAINER_BLACK_BELT_HIDEKI, SaffronCity_Dojo_Text_HidekiIntro, SaffronCity_Dojo_Text_HidekiDefeat
	msgbox SaffronCity_Dojo_Text_HidekiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_AaronIntro:
	.string "Hiyah! I'm not scared of anything\n"
	.string "tough! I shatter boulders with my bare\l"
	.string "hands, but I always bow to them first!$"

SaffronCity_Dojo_Text_AaronDefeat:
	.string "I bow! Deeply!$"

SaffronCity_Dojo_Text_AaronPostBattle:
	.string "I've been working hard on my bow. The\n"
	.string "secret is to stay down until the other\l"
	.string "person comes up first!$"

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
	.string "People ask us why we didn't leave when\n"
	.string "the new GYM moved in next door. But this\l"
	.string "is our home, and somebody has to sweep\l"
	.string "the floor!$"

SaffronCity_Dojo_EventScript_Mike::
	trainerbattle_single TRAINER_BLACK_BELT_MIKE, SaffronCity_Dojo_Text_MikeIntro, SaffronCity_Dojo_Text_MikeDefeat
	msgbox SaffronCity_Dojo_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_MasterKoichiIntro:
	.string "Grunt!\p"
	.string "I am the KARATE MASTER! I am the LEADER\n"
	.string "here!\p"
	.string "We lost our GYM status a long time ago,\n"
	.string "but I never minded losing. What I do\l"
	.string "mind is that nobody ever comes to\l"
	.string "challenge us any more!\p"
	.string "But now you're here! Fwahaha! Come on,\n"
	.string "show me what you can do!$"

SaffronCity_Dojo_Text_MasterKoichiDefeat:
	.string "Hwa! Arrgh! Beaten! It feels good to\n"
	.string "lose to somebody strong!$"

SaffronCity_Dojo_Text_MasterKoichiPostBattle:
	.string "Behind me are two prized fighting\n"
	.string "POKéMON, HITMONLEE and HITMONCHAN.\p"
	.string "A boy in a red cap once beat me and\n"
	.string "earned one of them, but he just looked\l"
	.string "at them for a long time, and then he\l"
	.string "bowed and left.\p"
	.string "I think that he was going somewhere\n"
	.string "much too cold for them, and that he\l"
	.string "already knew it back then.\p"
	.string "But you'll be going home to HOENN\n"
	.string "someday, so please choose one and take\l"
	.string "it with you!$"

SaffronCity_Dojo_EventScript_MasterKoichi::
	trainerbattle_single TRAINER_BLACK_BELT_KOICHI, SaffronCity_Dojo_Text_MasterKoichiIntro, SaffronCity_Dojo_Text_MasterKoichiDefeat
	msgbox SaffronCity_Dojo_Text_MasterKoichiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_Text_NotYet:
	.string "The KARATE MASTER is watching! It would\n"
	.string "be rude to touch anything before\l"
	.string "you've battled him.$"

SaffronCity_Dojo_Text_Stays:
	.string "It gave you a firm nod, but it stayed\n"
	.string "where it was. It wants to look after the\l"
	.string "KARATE MASTER!$"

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
	.string "Somebody has added, “And friends, too!”$"

SaffronCity_Dojo_EventScript_LeftScroll::
	msgbox SaffronCity_Dojo_Text_LeftScroll, MSGBOX_SIGN
	end

SaffronCity_Dojo_Text_RightScroll:
	.string "What goes around comes around!\p"
	.string "The scroll is hanging a little crooked.$"

SaffronCity_Dojo_EventScript_RightScroll::
	msgbox SaffronCity_Dojo_Text_RightScroll, MSGBOX_SIGN
	end
