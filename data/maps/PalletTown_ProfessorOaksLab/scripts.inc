@ PalletTown_ProfessorOaksLab, ported from FireRed (porting/), one year later
PalletTown_ProfessorOaksLab_MapScripts::
	.byte 0

PalletTown_ProfessorOaksLab_Text_OakHello:
	.string "OAK: {PLAYER}! So you've come all the\n"
	.string "way to PALLET TOWN!\p"
	.string "Most people start their journey here,\n"
	.string "but you've gone around KANTO the\l"
	.string "other way and saved it for last! I like\l"
	.string "that!\p"
	.string "Now, how is that POKéDEX of yours\n"
	.string "coming along?$"

PalletTown_ProfessorOaksLab_Text_OakNoDex:
	.string "OAK: Hm? PROF. BIRCH hasn't given you\n"
	.string "the National Mode yet? Then you should\l"
	.string "go and see him about it! He can be a\l"
	.string "little forgetful, but then, so can I!$"

PalletTown_ProfessorOaksLab_Text_OakCount:
	.string "OAK: You've seen {STR_VAR_1} kinds of\n"
	.string "POKéMON, and caught {STR_VAR_2}!$"

PalletTown_ProfessorOaksLab_Text_OakFew:
	.string "There are still plenty of POKéMON for\n"
	.string "you to find! Keep looking in the tall\l"
	.string "grass, and don't forget to go fishing,\l"
	.string "too.$"

PalletTown_ProfessorOaksLab_Text_OakHalf:
	.string "That's very good! When I was your age,\n"
	.string "I hadn't seen anywhere near that many!\l"
	.string "To tell the truth, I was forty before\l"
	.string "I'd caught up with you!$"

PalletTown_ProfessorOaksLab_Text_OakMany:
	.string "My word! I'll have to clean my glasses\n"
	.string "if I'm going to read all of that!\p"
	.string "When it's complete, would you bring it\n"
	.string "here to me? I'd love to turn the pages\l"
	.string "myself.$"

PalletTown_ProfessorOaksLab_EventScript_ProfOak::
	lock
	faceplayer
	goto_if_set FLAG_OAK_SAW_FULL_POKEDEX, PalletTown_ProfessorOaksLab_EventScript_OakAfterwards
	specialvar VAR_RESULT, HasAllMons
	goto_if_eq VAR_RESULT, TRUE, PalletTown_ProfessorOaksLab_EventScript_OakEveryPage
	msgbox PalletTown_ProfessorOaksLab_Text_OakHello, MSGBOX_DEFAULT
	setvar VAR_0x8004, 1
	specialvar VAR_RESULT, ScriptGetPokedexInfo
	goto_if_eq VAR_RESULT, FALSE, PalletTown_ProfessorOaksLab_EventScript_OakNoDex
	buffernumberstring STR_VAR_1, VAR_0x8005
	buffernumberstring STR_VAR_2, VAR_0x8006
	msgbox PalletTown_ProfessorOaksLab_Text_OakCount, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 150, PalletTown_ProfessorOaksLab_EventScript_OakFew
	goto_if_lt VAR_0x8006, 300, PalletTown_ProfessorOaksLab_EventScript_OakHalf
	msgbox PalletTown_ProfessorOaksLab_Text_OakMany, MSGBOX_DEFAULT
	release
	end

PalletTown_ProfessorOaksLab_EventScript_OakNoDex::
	msgbox PalletTown_ProfessorOaksLab_Text_OakNoDex, MSGBOX_DEFAULT
	release
	end

PalletTown_ProfessorOaksLab_EventScript_OakFew::
	msgbox PalletTown_ProfessorOaksLab_Text_OakFew, MSGBOX_DEFAULT
	release
	end

PalletTown_ProfessorOaksLab_EventScript_OakHalf::
	msgbox PalletTown_ProfessorOaksLab_Text_OakHalf, MSGBOX_DEFAULT
	release
	end

PalletTown_ProfessorOaksLab_Text_Table:
	.string "It's an empty table. There are three\n"
	.string "round marks side by side in the wood,\l"
	.string "where some POKé BALLS used to be.$"

PalletTown_ProfessorOaksLab_EventScript_Table::
	msgbox PalletTown_ProfessorOaksLab_Text_Table, MSGBOX_SIGN
	end

PalletTown_ProfessorOaksLab_Text_Aide1:
	.string "I study POKéMON as PROF. OAK's AIDE.\p"
	.string "Every spring, he puts three POKé BALLS\n"
	.string "on that table for new TRAINERS. But\l"
	.string "nobody's come for them lately, so he\l"
	.string "took them next door to DAISY.$"

PalletTown_ProfessorOaksLab_EventScript_Aide1::
	msgbox PalletTown_ProfessorOaksLab_Text_Aide1, MSGBOX_NPC
	end

PalletTown_ProfessorOaksLab_Text_Aide3:
	.string "DAISY's looking after two POKéMON\n"
	.string "next door that want to go traveling!\p"
	.string "She'll make you have some tea with her\n"
	.string "first, though, and there's no way to\l"
	.string "hurry her!$"

PalletTown_ProfessorOaksLab_Text_Aide3Later:
	.string "DAISY gave you one of those POKéMON?\n"
	.string "She usually turns everybody down!$"

PalletTown_ProfessorOaksLab_EventScript_Aide3::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DAISYS_KANTO_STARTER, PalletTown_ProfessorOaksLab_EventScript_Aide3Later
	msgbox PalletTown_ProfessorOaksLab_Text_Aide3, MSGBOX_DEFAULT
	release
	end

PalletTown_ProfessorOaksLab_EventScript_Aide3Later::
	msgbox PalletTown_ProfessorOaksLab_Text_Aide3Later, MSGBOX_DEFAULT
	release
	end

PalletTown_ProfessorOaksLab_Text_Aide2:
	.string "I study POKéMON as PROF. OAK's AIDE.\p"
	.string "But most of the time, I'm just looking\n"
	.string "for the glasses that he's lost!$"

PalletTown_ProfessorOaksLab_EventScript_Aide2::
	msgbox PalletTown_ProfessorOaksLab_Text_Aide2, MSGBOX_NPC
	end

PalletTown_ProfessorOaksLab_Text_Computer:
	.string "There's an e-mail message here…\p"
	.string "…\p"
	.string "PROF. OAK, there's been a light on in\n"
	.string "VIRIDIAN GYM these past few nights!\l"
	.string "You didn't lend anybody the key, did\l"
	.string "you?\p"
	.string "The GYM doesn't even have a LEADER, so\n"
	.string "people are starting to talk!\p"
	.string "From: VIRIDIAN CITY$"

PalletTown_ProfessorOaksLab_EventScript_Computer::
	msgbox PalletTown_ProfessorOaksLab_Text_Computer, MSGBOX_SIGN
	end

PalletTown_ProfessorOaksLab_Text_LeftSign:
	.string "Press START to open the MENU!$"

PalletTown_ProfessorOaksLab_EventScript_LeftSign::
	msgbox PalletTown_ProfessorOaksLab_Text_LeftSign, MSGBOX_SIGN
	end

PalletTown_ProfessorOaksLab_Text_RightSign:
	.string "The SAVE option is on the MENU. Use it\n"
	.string "regularly!\p"
	.string "Somebody has added, “RED never forgot\n"
	.string "to, not even once! MOM”$"

PalletTown_ProfessorOaksLab_EventScript_RightSign::
	msgbox PalletTown_ProfessorOaksLab_Text_RightSign, MSGBOX_SIGN
	end

PalletTown_ProfessorOaksLab_Text_OakEveryPage:
	.string "OAK: Let me just find my glasses…\p"
	.string "…\p"
	.string "You've filled in every single page!\p"
	.string "The very first page that I ever drew\n"
	.string "was for PIDGEY, and I got its feet all\l"
	.string "wrong. I've dreamed of seeing this\l"
	.string "finished ever since then.\p"
	.string "{PLAYER}, do you know what the best\n"
	.string "thing is about a dream coming true? You\l"
	.string "get to tell somebody about it!$"

PalletTown_ProfessorOaksLab_Text_OakPhone:
	.string "OAK: Hello, BLUE? It's your\n"
	.string "grandfather.\p"
	.string "No, no, nothing's wrong…$"

PalletTown_ProfessorOaksLab_Text_OakAfterwards:
	.string "OAK: BLUE asked me what I'm going to do\n"
	.string "now that the POKéDEX is finished.\p"
	.string "I told him that I'm going to start all\n"
	.string "over again with PIDGEY, and that this\l"
	.string "time, I'll get its feet right!$"

PalletTown_ProfessorOaksLab_EventScript_OakEveryPage::
	fadeoutbgm 1
	msgbox PalletTown_ProfessorOaksLab_Text_OakEveryPage, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_RG_SLOW_PALLET, FALSE
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_POKENAV_CALL
	waitse
	delay 60
	msgbox PalletTown_ProfessorOaksLab_Text_OakPhone, MSGBOX_DEFAULT
	setflag FLAG_OAK_SAW_FULL_POKEDEX
	closemessage
	fadedefaultbgm
	release
	end

PalletTown_ProfessorOaksLab_EventScript_OakAfterwards::
	msgbox PalletTown_ProfessorOaksLab_Text_OakAfterwards, MSGBOX_DEFAULT
	release
	end
