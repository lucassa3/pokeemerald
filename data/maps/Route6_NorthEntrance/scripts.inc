@ Route6_NorthEntrance, ported from FireRed (porting/), one year later
Route6_NorthEntrance_MapScripts::
	.byte 0

Route6_NorthEntrance_EventScript_Guard::
	msgbox Route6_NorthEntrance_Text_SaffronClosed, MSGBOX_NPC
	end

Route6_NorthEntrance_Text_SaffronClosed:
	.string "The road's closed. They're still\n"
	.string "repaving SAFFRON CITY.\p"
	.string "Take the UNDERGROUND PATH.\p"
	.string "You wouldn't have any TEA on you, would\n"
	.string "you?\p"
	.string "…No? No. It's only that somebody did,\n"
	.string "once.$"

Route6_NorthEntrance_Movement_StepDown:
	walk_down
	step_end

Route6_NorthEntrance_EventScript_SaffronClosed::
	lockall
	msgbox Route6_NorthEntrance_Text_SaffronClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route6_NorthEntrance_Movement_StepDown
	waitmovement 0
	releaseall
	end
