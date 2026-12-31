@ SevenIsland_House_Room1, ported from FireRed (porting/), one year later
SevenIsland_House_Room1_MapScripts::
	.byte 0

SevenIsland_House_Room1_Text_OldWoman:
	.string "I used to run battles down in my cellar!\n"
	.string "You'd hold up a special card, and a\l"
	.string "TRAINER would come out to face you.\p"
	.string "I ran out of cards a long time ago, so\n"
	.string "now I just rest my feet on the box.$"

SevenIsland_House_Room1_EventScript_OldWoman::
	msgbox SevenIsland_House_Room1_Text_OldWoman, MSGBOX_NPC
	end

SevenIsland_House_Room1_Text_Box:
	.string "A slight breeze is blowing out of the\n"
	.string "box. It's very heavy, and somebody has\l"
	.string "put a potted plant on top of it.$"

SevenIsland_House_Room1_EventScript_Box::
	msgbox SevenIsland_House_Room1_Text_Box, MSGBOX_SIGN
	end
