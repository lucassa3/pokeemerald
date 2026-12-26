@ Route7_EastEntrance, ported from FireRed (porting/), one year later
Route7_EastEntrance_MapScripts::
	.byte 0

Route7_EastEntrance_Text_SaffronClosed:
	.string "Oh, wait there. The road's closed.\n"
	.string "They're still repaving SAFFRON CITY.\p"
	.string "The one on the LAVENDER side says that\n"
	.string "he's off TEA? I'm not!\p"
	.string "…The road would still be closed, though.$"

Route7_EastEntrance_Movement_StepLeft:
	walk_left
	step_end

Route7_EastEntrance_EventScript_SaffronClosed::
	lockall
	msgbox Route7_EastEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route7_EastEntrance_Movement_StepLeft
	waitmovement 0
	releaseall
	end

Route7_EastEntrance_EventScript_Guard::
	msgbox Route7_EastEntrance_Text_SaffronClosed, MSGBOX_NPC
	end
