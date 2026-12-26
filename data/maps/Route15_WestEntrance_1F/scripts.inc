@ Route15_WestEntrance_1F, ported from FireRed (porting/), one year later
Route15_WestEntrance_1F_MapScripts::
	.byte 0

Route15_WestEntrance_1F_Text_Guard:
	.string "Are you the one with the two\n"
	.string "POKéDEXES?\p"
	.string "PROF. OAK's AIDE is upstairs. He's\n"
	.string "been up there since last year. I bring\l"
	.string "him sandwiches.$"

Route15_WestEntrance_1F_Text_GuardLater:
	.string "He's packing up his things, upstairs. I\n"
	.string "heard him humming.\p"
	.string "I'll have a sandwich too many tomorrow.\n"
	.string "Do you like egg?$"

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
