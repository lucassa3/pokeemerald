@ Route12_NorthEntrance_1F, ported from FireRed (porting/)
Route12_NorthEntrance_1F_MapScripts::
	.byte 0

Route12_NorthEntrance_1F_EventScript_Guard::
	msgbox Route12_NorthEntrance_1F_Text_BoardwalkClosed, MSGBOX_NPC
	end

Route12_NorthEntrance_1F_Text_BoardwalkClosed:
	.string "The boardwalk is closed! A SNORLAX\n"
	.string "stood up on it last year.\p"
	.string "I measured the hole. It's bigger than\n"
	.string "my house.\p"
	.string "You can still go upstairs. The view is\n"
	.string "magnificent, if you don't look down.$"

Route12_NorthEntrance_1F_Movement_StepUp:
	walk_up
	step_end

Route12_NorthEntrance_1F_EventScript_BoardwalkClosed::
	lockall
	msgbox Route12_NorthEntrance_1F_Text_BoardwalkClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route12_NorthEntrance_1F_Movement_StepUp
	waitmovement 0
	releaseall
	end
