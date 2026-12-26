@ Route16_NorthEntrance_1F, ported from FireRed (porting/), one year later
Route16_NorthEntrance_1F_MapScripts::
	.byte 0

Route16_NorthEntrance_1F_Text_CyclingRoadClosed:
	.string "CYCLING ROAD is closed! It's the wind.\p"
	.string "Nobody can stop until FUCHSIA CITY.\n"
	.string "One of them went through a hedge. He\l"
	.string "said that it was the best day of his\l"
	.string "life.\p"
	.string "They're putting in a second hedge.$"

Route16_NorthEntrance_1F_Movement_StepRight:
	walk_right
	step_end

Route16_NorthEntrance_1F_EventScript_CyclingRoadClosed::
	lockall
	msgbox Route16_NorthEntrance_1F_Text_CyclingRoadClosed, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route16_NorthEntrance_1F_Movement_StepRight
	waitmovement 0
	releaseall
	end

Route16_NorthEntrance_1F_EventScript_Guard::
	msgbox Route16_NorthEntrance_1F_Text_CyclingRoadClosed, MSGBOX_NPC
	end

Route16_NorthEntrance_1F_Text_OldMan:
	.string "They all want to go down CYCLING ROAD.\n"
	.string "It's downhill. It's by the sea.\p"
	.string "I go through here on foot. Nobody ever\n"
	.string "asks me what's on the other side.\p"
	.string "It's a very nice house.$"

Route16_NorthEntrance_1F_EventScript_OldMan::
	msgbox Route16_NorthEntrance_1F_Text_OldMan, MSGBOX_NPC
	end
