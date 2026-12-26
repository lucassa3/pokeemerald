@ PalletTown_ProfessorOaksLab, ported from FireRed (porting/), one year later
PalletTown_ProfessorOaksLab_MapScripts::
	.byte 0

PalletTown_ProfessorOaksLab_Text_OakHello:
	.string "OAK: {PLAYER}! You've come all the way\n"
	.string "around!\p"
	.string "This is where it starts, for most people.\n"
	.string "You've gone and done it backward. I\l"
	.string "like that.\p"
	.string "Now, how is that POKéDEX of yours?$"

PalletTown_ProfessorOaksLab_Text_OakNoDex:
	.string "OAK: PROF. BIRCH hasn't given you the\n"
	.string "National Mode? Go and see him! He's\l"
	.string "forgetful. We all are.$"

PalletTown_ProfessorOaksLab_Text_OakCount:
	.string "OAK: You've seen {STR_VAR_1} kinds of\n"
	.string "POKéMON, and caught {STR_VAR_2}!$"

PalletTown_ProfessorOaksLab_Text_OakFew:
	.string "There's plenty to be getting on with!\n"
	.string "Look in the grass. Then look again, when\l"
	.string "you've stopped looking.$"

PalletTown_ProfessorOaksLab_Text_OakHalf:
	.string "I was your age when I had that many. I\n"
	.string "wasn't, really. I was forty.$"

PalletTown_ProfessorOaksLab_Text_OakMany:
	.string "My word! I'd have to clean my glasses\n"
	.string "to read all that.\p"
	.string "When it's full, bring it here. Will you?\n"
	.string "I'd like to turn the pages myself.$"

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
	.string "It's an empty table.\p"
	.string "There are three round marks in the\n"
	.string "wood, side by side.$"

PalletTown_ProfessorOaksLab_EventScript_Table::
	msgbox PalletTown_ProfessorOaksLab_Text_Table, MSGBOX_SIGN
	end

PalletTown_ProfessorOaksLab_Text_Aide1:
	.string "I study POKéMON as PROF. OAK's AIDE.\p"
	.string "He still sets out three POKé BALLS\n"
	.string "every spring. Then he remembers, and he\l"
	.string "takes them next door to DAISY.$"

PalletTown_ProfessorOaksLab_EventScript_Aide1::
	msgbox PalletTown_ProfessorOaksLab_Text_Aide1, MSGBOX_NPC
	end

PalletTown_ProfessorOaksLab_Text_Aide3:
	.string "DAISY has two POKéMON over there that\n"
	.string "want to travel. She'll give you tea\l"
	.string "first. You can't hurry it.$"

PalletTown_ProfessorOaksLab_Text_Aide3Later:
	.string "DAISY gave you one of hers? She's been\n"
	.string "turning people down all year!$"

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
	.string "The PROF. had two children in here last\n"
	.string "year, both talking over each other.\p"
	.string "One of them never said a word. It was\n"
	.string "still very loud.$"

PalletTown_ProfessorOaksLab_EventScript_Aide2::
	msgbox PalletTown_ProfessorOaksLab_Text_Aide2, MSGBOX_NPC
	end

PalletTown_ProfessorOaksLab_Text_Computer:
	.string "There's an e-mail message here.\p"
	.string "…\p"
	.string "PROF. OAK, there's been a light on in\n"
	.string "the VIRIDIAN GYM these past few\l"
	.string "nights.\p"
	.string "You didn't lend anybody the key, did\n"
	.string "you?\p"
	.string "There hasn't been a LEADER in there\n"
	.string "since last year, and people are starting\l"
	.string "to talk.\p"
	.string "From: VIRIDIAN CITY…$"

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
	.string "Someone has added: “He never forgot.\n"
	.string "Not once. MOM”$"

PalletTown_ProfessorOaksLab_EventScript_RightSign::
	msgbox PalletTown_ProfessorOaksLab_Text_RightSign, MSGBOX_SIGN
	end

PalletTown_ProfessorOaksLab_Text_OakEveryPage:
	.string "OAK: Let me find my glasses…\p"
	.string "…\p"
	.string "Every page.\p"
	.string "The first one I ever drew was a PIDGEY.\n"
	.string "I got the feet wrong.\p"
	.string "{PLAYER}. When a dream comes true, do\n"
	.string "you know what you do next?\p"
	.string "You put the kettle on. And you tell\n"
	.string "someone.$"

PalletTown_ProfessorOaksLab_Text_OakPhone:
	.string "OAK: BLUE? It's your grandfather.\p"
	.string "No, nothing's wrong…$"

PalletTown_ProfessorOaksLab_Text_OakAfterwards:
	.string "OAK: BLUE asked me what I'm going to do\n"
	.string "now.\p"
	.string "I said, “PIDGEY. I'm going to do the\n"
	.string "feet again.”$"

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
