@ Route5_SouthEntrance, ported from FireRed (porting/), one year later
Route5_SouthEntrance_MapScripts::
	.byte 0

Route5_SouthEntrance_EventScript_Guard::
	msgbox Route5_SouthEntrance_Text_SaffronClosed, MSGBOX_NPC
	end

Route5_SouthEntrance_Text_SaffronClosed:
	.string "I'm on guard duty.\n"
	.string "Gee, I'm thirsty, though!\p"
	.string "Oh, wait there. The road's closed.\n"
	.string "They're repaving SAFFRON CITY.\p"
	.string "A kid gave us some TEA last year. We\n"
	.string "shared it, all four gates of us.\p"
	.string "…Best day I ever had here.$"

Route5_SouthEntrance_Movement_StepUp:
	walk_up
	step_end

Route5_SouthEntrance_EventScript_SaffronClosed::
	lockall
	msgbox Route5_SouthEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route5_SouthEntrance_Movement_StepUp
	waitmovement 0
	releaseall
	end
