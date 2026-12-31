@ Route15_WestEntrance_1F, ported from FireRed (porting/), one year later
Route15_WestEntrance_1F_MapScripts::
	.byte 0

Route15_WestEntrance_1F_Text_Guard:
	.string "Are you the TRAINER who's filling up\n"
	.string "two POKéDEXES?\p"
	.string "One of PROF. OAK's AIDES is waiting\n"
	.string "upstairs for you. He never comes down\l"
	.string "here, so I have to bring him his\l"
	.string "sandwiches!$"

Route15_WestEntrance_1F_Text_GuardLater:
	.string "I could hear the AIDE humming while he\n"
	.string "was packing up his things upstairs.\p"
	.string "I'll have one sandwich too many\n"
	.string "tomorrow, so would you like it? It's\l"
	.string "egg!$"

Route15_WestEntrance_1F_EventScript_Guard::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_EXP_SHARE_FROM_AIDE, Route15_WestEntrance_1F_EventScript_GuardLater
	msgbox Route15_WestEntrance_1F_Text_Guard, MSGBOX_DEFAULT
	release
	end

Route15_WestEntrance_1F_EventScript_GuardLater::
	msgbox Route15_WestEntrance_1F_Text_GuardLater, MSGBOX_DEFAULT
	release
	end
