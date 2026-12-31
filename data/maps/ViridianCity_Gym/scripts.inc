@ ViridianCity_Gym, ported from FireRed (porting/), one year later
ViridianCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_Gym_OnTransition
	.byte 0

ViridianCity_Gym_OnTransition::
	setflag FLAG_TEMP_11
	setflag FLAG_TEMP_12
	call_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_Gym_EventScript_GiovanniLeft
	call_if_set FLAG_TOLD_DAD_ABOUT_THE_DOOR, ViridianCity_Gym_EventScript_TryShowDad
	end

ViridianCity_Gym_EventScript_GiovanniLeft::
	setflag FLAG_TEMP_10
	return

ViridianCity_Gym_EventScript_TryShowDad::
	goto_if_set FLAG_DAD_SAW_THE_DOOR, Common_EventScript_NopReturn
	clearflag FLAG_TEMP_12
	return

ViridianCity_Gym_Text_GiovanniIntro:
	.string "GIOVANNI: So! Somebody finally thought\n"
	.string "of trying the door.\p"
	.string "You will not find TEAM ROCKET here. I\n"
	.string "came back to this GYM alone, to train.\p"
	.string "You are from HOENN, are you not? You\n"
	.string "must be NORMAN's child. You stand in\l"
	.string "exactly the same way that he does.\p"
	.string "He once waited outside this GYM for\n"
	.string "three whole days. I was in here the\l"
	.string "entire time, but I had business to\l"
	.string "attend to, so I never opened the door.\p"
	.string "All that he wanted from me was a battle!\n"
	.string "I no longer remember what that\l"
	.string "business was, but I still remember him.\p"
	.string "…I hear that you have beaten your\n"
	.string "father. Tell me, what did he do when he\l"
	.string "lost to you?$"

ViridianCity_Gym_Text_GiovanniGlad:
	.string "GIOVANNI: …He was glad, you say?\p"
	.string "I have a child, too, with red hair and a\n"
	.string "glare just like mine.\p"
	.string "When I lost, my child asked me how the\n"
	.string "greatest TRAINER in the world could\l"
	.string "lose just once and then run away. I had\l"
	.string "no answer to give, and I have not been\l"
	.string "asked again since.\p"
	.string "But enough of this! In this room, I am\n"
	.string "only the VIRIDIAN GYM LEADER, just as I\l"
	.string "was before there was a TEAM ROCKET!\p"
	.string "Now, show me what it was that made your\n"
	.string "father so glad!$"

ViridianCity_Gym_Text_GiovanniAgain:
	.string "GIOVANNI: You lost to me, and yet you\n"
	.string "came back again.\p"
	.string "…So that is how it is done. Very well! We\n"
	.string "shall battle once more!$"

ViridianCity_Gym_Text_GiovanniDefeat:
	.string "GIOVANNI: …So that's how it feels.$"

ViridianCity_Gym_Text_GiovanniStay:
	.string "GIOVANNI: The last time that I lost in\n"
	.string "this room, I walked out and left\l"
	.string "everything behind. This time, I believe\l"
	.string "that I will stay.\p"
	.string "…\p"
	.string "Take this. A GYM LEADER is supposed to\n"
	.string "give these away, and I have been\l"
	.string "holding on to this one for far too long.$"

ViridianCity_Gym_Text_GiovanniBadge:
	.string "{PLAYER} received the EARTH BADGE from\n"
	.string "GIOVANNI.$"

ViridianCity_Gym_Text_GiovanniTM:
	.string "GIOVANNI: And take this, too. I made it\n"
	.string "myself when I was only a GYM LEADER. It\l"
	.string "may be the last honest thing that I\l"
	.string "ever made.$"

ViridianCity_Gym_Text_GiovanniExplainTM:
	.string "GIOVANNI: TM26 contains EARTHQUAKE. It\n"
	.string "is a powerful attack, but it strikes\l"
	.string "everybody who is standing nearby, even\l"
	.string "your own friends.\p"
	.string "I should have paid more attention to\n"
	.string "that myself.$"

ViridianCity_Gym_Text_AdminBoss:
	.string "ADMIN: BOSS! It's really you! We've\n"
	.string "kept everything ready for you, just the\l"
	.string "way that you left it!$"

ViridianCity_Gym_Text_Finished:
	.string "GIOVANNI: TEAM ROCKET is finished.$"

ViridianCity_Gym_Text_NeverTold:
	.string "ADMIN: But you never told us that\n"
	.string "yourself! We had to hear it from some\l"
	.string "kid!$"

ViridianCity_Gym_Text_NeverDid:
	.string "GIOVANNI: …No, I never did tell you. I\n"
	.string "should have, so I am telling you now.\l"
	.string "TEAM ROCKET is finished, and all of you\l"
	.string "should go home.$"

ViridianCity_Gym_Text_WellWait:
	.string "ADMIN: …Then we'll just wait for you! We\n"
	.string "don't care if it takes one more year or\l"
	.string "even three! We've gotten really good\l"
	.string "at waiting!$"

ViridianCity_Gym_Text_GruntHome:
	.string "GRUNT: …Did he say that we can go home?\p"
	.string "GRUNT: My mom kept my old room for me!\n"
	.string "I've even got the bus timetable, and I\l"
	.string "know it by heart!$"

ViridianCity_Gym_Text_AdminBall:
	.string "ADMIN: But BOSS, look what I got for\n"
	.string "you! I did it all by myself!\p"
	.string "The ADMIN held out the MASTER BALL.$"

ViridianCity_Gym_Text_PutAway:
	.string "GIOVANNI: …Put that away.$"

ViridianCity_Gym_Text_AdminRuns:
	.string "ADMIN: You always wanted that POKéMON\n"
	.string "more than you ever wanted us!\p"
	.string "Fine! Then I'll go and catch it for you,\n"
	.string "and once you've got it back, you'll\l"
	.string "come home to us! You'll see!$"

ViridianCity_Gym_Text_GiovanniGo:
	.string "GIOVANNI: That fool! I was the one who\n"
	.string "paid to have that POKéMON made.\p"
	.string "When it first opened its eyes, it asked\n"
	.string "me what it was made for, and I told it\l"
	.string "that it was made for me. That was the\l"
	.string "wrong answer, so it left.\p"
	.string "I have had a year to think of a better\n"
	.string "one.\p"
	.string "It is sleeping in the cave near\n"
	.string "CERULEAN CITY, and now it is going to be\l"
	.string "woken up! You are faster than I am, so\l"
	.string "go!$"

ViridianCity_Gym_Text_GiovanniGoAgain:
	.string "GIOVANNI: Hurry to CERULEAN CITY! And\n"
	.string "do not wait for me! Too many people\l"
	.string "have wasted their time doing that\l"
	.string "already.$"

ViridianCity_Gym_EventScript_Giovanni::
	lock
	faceplayer
	goto_if_ge VAR_VIRIDIAN_CITY_STATE, 2, ViridianCity_Gym_EventScript_GiovanniGoAgain
	fadeoutbgm 0
	goto_if_set FLAG_MET_GIOVANNI, ViridianCity_Gym_EventScript_GiovanniAgain
	msgbox ViridianCity_Gym_Text_GiovanniIntro, MSGBOX_DEFAULT
	closemessage
	delay 120
	msgbox ViridianCity_Gym_Text_GiovanniGlad, MSGBOX_DEFAULT
	setflag FLAG_MET_GIOVANNI
	goto ViridianCity_Gym_EventScript_GiovanniBattle
	end

ViridianCity_Gym_EventScript_GiovanniAgain::
	msgbox ViridianCity_Gym_Text_GiovanniAgain, MSGBOX_DEFAULT
	goto ViridianCity_Gym_EventScript_GiovanniBattle
	end

ViridianCity_Gym_EventScript_GiovanniGoAgain::
	msgbox ViridianCity_Gym_Text_GiovanniGoAgain, MSGBOX_DEFAULT
	release
	end

ViridianCity_Gym_EventScript_GiovanniBattle::
	setvar VAR_LAST_TALKED, LOCALID_VIRIDIAN_GIOVANNI
	trainerbattle_no_intro TRAINER_LEADER_GIOVANNI, ViridianCity_Gym_Text_GiovanniDefeat
	fadeoutbgm 0
	delay 30
	msgbox ViridianCity_Gym_Text_GiovanniStay, MSGBOX_DEFAULT
	message ViridianCity_Gym_Text_GiovanniBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_KANTO_BADGE08_GET
	msgbox ViridianCity_Gym_Text_GiovanniTM, MSGBOX_DEFAULT
	giveitem ITEM_TM26
	setflag FLAG_RECEIVED_TM26_FROM_GIOVANNI
	msgbox ViridianCity_Gym_Text_GiovanniExplainTM, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_GiovanniBone, MSGBOX_DEFAULT
	giveitem ITEM_THICK_CLUB
	call_if_eq VAR_RESULT, FALSE, ViridianCity_Gym_EventScript_BoneToPC
	msgbox ViridianCity_Gym_Text_GiovanniExplainBone, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_DOOR
	waitse
	playbgm MUS_RG_ENCOUNTER_ROCKET, FALSE
	addobject LOCALID_VIRIDIAN_GYM_ADMIN
	applymovement LOCALID_VIRIDIAN_GIOVANNI, Common_Movement_ExclamationMark
	applymovement LOCALID_VIRIDIAN_GYM_ADMIN, ViridianCity_Gym_Movement_AdminIn
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_VIRIDIAN_GIOVANNI, Common_Movement_WalkInPlaceFasterDown
	addobject LOCALID_VIRIDIAN_GYM_GRUNT_1
	applymovement LOCALID_VIRIDIAN_GYM_GRUNT_1, ViridianCity_Gym_Movement_Grunt1In
	waitmovement 0
	addobject LOCALID_VIRIDIAN_GYM_GRUNT_2
	applymovement LOCALID_VIRIDIAN_GYM_GRUNT_2, ViridianCity_Gym_Movement_Grunt2In
	waitmovement 0
	msgbox ViridianCity_Gym_Text_AdminBoss, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_Finished, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_NeverTold, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_NeverDid, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_WellWait, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VIRIDIAN_GYM_GRUNT_1, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_VIRIDIAN_GYM_GRUNT_2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	msgbox ViridianCity_Gym_Text_GruntHome, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VIRIDIAN_GYM_GRUNT_2, ViridianCity_Gym_Movement_Grunt2Out
	applymovement LOCALID_VIRIDIAN_GYM_GRUNT_1, ViridianCity_Gym_Movement_Grunt1Out
	waitmovement 0
	removeobject LOCALID_VIRIDIAN_GYM_GRUNT_1
	removeobject LOCALID_VIRIDIAN_GYM_GRUNT_2
	delay 30
	msgbox ViridianCity_Gym_Text_AdminBall, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_PutAway, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_AdminRuns, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_RG_ROCKET_HIDEOUT, FALSE
	applymovement LOCALID_VIRIDIAN_GYM_ADMIN, ViridianCity_Gym_Movement_AdminOut
	waitmovement 0
	removeobject LOCALID_VIRIDIAN_GYM_ADMIN
	applymovement LOCALID_VIRIDIAN_GIOVANNI, Common_Movement_ExclamationMark
	waitmovement 0
	delay 30
	applymovement LOCALID_VIRIDIAN_GIOVANNI, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ViridianCity_Gym_Text_GiovanniGo, MSGBOX_DEFAULT
	setvar VAR_VIRIDIAN_CITY_STATE, 2
	setvar VAR_CERULEAN_CAVE_STATE, 1
	releaseall
	end

ViridianCity_Gym_Movement_AdminIn:
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	step_end

ViridianCity_Gym_Movement_Grunt1In:
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

ViridianCity_Gym_Movement_Grunt2In:
	walk_up
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

ViridianCity_Gym_Movement_Grunt2Out:
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	set_invisible
	step_end

ViridianCity_Gym_Movement_Grunt1Out:
	delay_16
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	set_invisible
	step_end

ViridianCity_Gym_Movement_AdminOut:
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	set_invisible
	step_end

ViridianCity_Gym_Text_GymStatue:
	.string "VIRIDIAN GYM\n"
	.string "LEADER: ?\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE$"

ViridianCity_Gym_Text_GymStatuePlayerWon:
	.string "VIRIDIAN GYM\n"
	.string "LEADER: GIOVANNI\p"
	.string "WINNING TRAINERS:\n"
	.string "RED, BLUE, {PLAYER}$"

ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_KANTO_BADGE08_GET, ViridianCity_Gym_EventScript_GymStatuePlayerWon
	msgbox ViridianCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePlayerWon::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

ViridianCity_Gym_Text_Dad:
	.string "DAD: Oh, {PLAYER}! So this is the room.\n"
	.string "It's a lot smaller than I thought it\l"
	.string "would be!\p"
	.string "I've been imagining this GYM for so\n"
	.string "many years that I'd given it a much\l"
	.string "higher ceiling.\p"
	.string "…\p"
	.string "Do you see that worn spot on the floor,\n"
	.string "over at the far end? That's what\l"
	.string "happens when a GYM LEADER stands in\l"
	.string "the same place every single day.\p"
	.string "I've got a spot just like it back in\n"
	.string "PETALBURG.\p"
	.string "…You go on ahead, {PLAYER}. I'd like to\n"
	.string "stay here a little longer, and then I'm\l"
	.string "going to go home and do something\l"
	.string "about mine!$"

ViridianCity_Gym_Text_DadAgain:
	.string "DAD: Don't worry, I'm fine! I only\n"
	.string "wanted to look around a little more. And\l"
	.string "somebody has left the lights on in here!$"

ViridianCity_Gym_EventScript_Dad::
	lock
	faceplayer
	goto_if_set FLAG_DAD_SAW_THE_DOOR, ViridianCity_Gym_EventScript_DadAgain
	msgbox ViridianCity_Gym_Text_Dad, MSGBOX_DEFAULT
	setflag FLAG_DAD_SAW_THE_DOOR
	clearflag FLAG_HIDE_PETALBURG_GYM_NORMAN
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_Gym_EventScript_DadAgain::
	msgbox ViridianCity_Gym_Text_DadAgain, MSGBOX_DEFAULT
	release
	end

ViridianCity_Gym_EventScript_BoneToPC::
	addpcitem ITEM_THICK_CLUB
	msgbox ViridianCity_Gym_Text_BoneToPC, MSGBOX_DEFAULT
	return

ViridianCity_Gym_Text_BoneToPC:
	.string "The BAG is full. The THICK CLUB was sent\n"
	.string "to the PC.$"

ViridianCity_Gym_Text_GiovanniBone:
	.string "GIOVANNI: …And there is one more thing.\n"
	.string "TEAM ROCKET sold hundreds of these\l"
	.string "bones, but I kept this one on my desk.$"

ViridianCity_Gym_Text_GiovanniExplainBone:
	.string "GIOVANNI: That bone was never mine to\n"
	.string "keep. It should belong to a CUBONE, but\l"
	.string "none of them will ever let me come near.$"
