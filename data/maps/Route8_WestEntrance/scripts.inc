@ Route8_WestEntrance, ported from FireRed (porting/)
Route8_WestEntrance_MapScripts::
	.byte 0

Route8_WestEntrance_Text_SaffronClosed:
	.string "Oh, wait there. The road's closed.\n"
	.string "They're still repaving SAFFRON CITY.\p"
	.string "TEA? No, thank you. I had a cup last\n"
	.string "year.\p"
	.string "It was so good, I don't want to spoil\n"
	.string "it.$"

Route8_WestEntrance_Movement_StepRight:
	walk_right
	step_end

Route8_WestEntrance_EventScript_SaffronClosed::
	lockall
	msgbox Route8_WestEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route8_WestEntrance_Movement_StepRight
	waitmovement 0
	releaseall
	end

Route8_WestEntrance_EventScript_Guard::
	msgbox Route8_WestEntrance_Text_SaffronClosed, MSGBOX_NPC
	end
