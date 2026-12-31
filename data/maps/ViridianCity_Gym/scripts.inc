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
	.string "GIOVANNI: So. Someone finally tried the\n"
	.string "door.\p"
	.string "There is no TEAM ROCKET here. I came to\n"
	.string "train.\p"
	.string "You're from HOENN. NORMAN's child. You\n"
	.string "stand the way he does.\p"
	.string "A man once waited outside this GYM for\n"
	.string "three days.\p"
	.string "I was in here the entire time. I had\n"
	.string "business.\p"
	.string "He wanted nothing from me but a battle.\p"
	.string "I've forgotten the business. I\n"
	.string "remember him.\p"
	.string "…You've beaten him, I hear. What did he\n"
	.string "do, when he lost?$"

ViridianCity_Gym_Text_GiovanniGlad:
	.string "GIOVANNI: …He was glad.\p"
	.string "I have a child, too. Red hair. My glare.\p"
	.string "I was asked how the greatest TRAINER\n"
	.string "could lose once, and run.\p"
	.string "I gave no answer. I've not been asked\n"
	.string "again.\p"
	.string "Enough! In this room I am only a GYM\n"
	.string "LEADER. I was that first.\p"
	.string "Show me what he was so glad of!$"

ViridianCity_Gym_Text_GiovanniAgain:
	.string "GIOVANNI: You came back.\p"
	.string "…So that's how it's done.\p"
	.string "Once more, then!$"

ViridianCity_Gym_Text_GiovanniDefeat:
	.string "GIOVANNI: …So that's how it feels.$"

ViridianCity_Gym_Text_GiovanniStay:
	.string "GIOVANNI: To lose, and stay in the room.\p"
	.string "…\p"
	.string "Here. It was made to be given away.\n"
	.string "I've carried it long enough.$"

ViridianCity_Gym_Text_GiovanniBadge:
	.string "{PLAYER} received the EARTH BADGE from\n"
	.string "GIOVANNI.$"

ViridianCity_Gym_Text_GiovanniTM:
	.string "GIOVANNI: And this. I wrote it myself,\n"
	.string "before there was a TEAM ROCKET. It's\l"
	.string "the last honest thing I made.$"

ViridianCity_Gym_Text_GiovanniExplainTM:
	.string "GIOVANNI: TM26 is EARTHQUAKE. It\n"
	.string "strikes everything that's standing.\l"
	.string "Friends, too.\p"
	.string "I ought to have read my own label.$"

ViridianCity_Gym_Text_AdminBoss:
	.string "ADMIN: BOSS! It's really you! We kept\n"
	.string "everything ready for you!$"

ViridianCity_Gym_Text_Finished:
	.string "GIOVANNI: TEAM ROCKET is finished.$"

ViridianCity_Gym_Text_NeverTold:
	.string "ADMIN: You never told us that! Some kid\n"
	.string "told us!$"

ViridianCity_Gym_Text_NeverDid:
	.string "GIOVANNI: …No. I never did.\p"
	.string "I am telling you now. It's finished. Go\n"
	.string "home.$"

ViridianCity_Gym_Text_WellWait:
	.string "ADMIN: …\p"
	.string "Then we'll wait. One year. Three years.\n"
	.string "We're good at it.$"

ViridianCity_Gym_Text_GruntHome:
	.string "GRUNT: …Home?\p"
	.string "GRUNT: My mom kept my room. I've got a\n"
	.string "bus timetable. I know it by heart.$"

ViridianCity_Gym_Text_AdminBall:
	.string "ADMIN: Then what about this? I got it\n"
	.string "for you. All by myself.\p"
	.string "He holds out the MASTER BALL.$"

ViridianCity_Gym_Text_PutAway:
	.string "GIOVANNI: …Put that away.$"

ViridianCity_Gym_Text_AdminRuns:
	.string "ADMIN: You wanted it more than you ever\n"
	.string "wanted us!\p"
	.string "Fine. I'll fetch it for you. You'll see.\n"
	.string "You'll come home.$"

ViridianCity_Gym_Text_GiovanniGo:
	.string "GIOVANNI: I paid for it to be made. Then\n"
	.string "it opened its eyes.\p"
	.string "It asked me what it was for. I told it.\n"
	.string "“For me.”\p"
	.string "It was the wrong answer.\p"
	.string "It left. I've had a year to think of a\n"
	.string "better one.\p"
	.string "He'll wake it. CERULEAN. You're faster\n"
	.string "than I am. Go!$"

ViridianCity_Gym_Text_GiovanniGoAgain:
	.string "GIOVANNI: CERULEAN! Don't wait for me.\n"
	.string "People have done enough of that.$"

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
	.string "DAD: {PLAYER}.\p"
	.string "It's smaller than I thought.\p"
	.string "I've walked around this room in my head\n"
	.string "for years. In my head it had a higher\l"
	.string "ceiling.\p"
	.string "…\p"
	.string "There's a worn spot on the floor, at\n"
	.string "the far end. That's what happens when\l"
	.string "somebody stands in one place every day.\p"
	.string "I've got one just like it at home.\p"
	.string "…Go on ahead. I'll stay a little longer.\n"
	.string "Then I'll go and do something about\l"
	.string "mine.$"

ViridianCity_Gym_Text_DadAgain:
	.string "DAD: I'm fine. It's only that somebody\n"
	.string "has left a light on.$"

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
	.string "GIOVANNI: …And a bone. TEAM ROCKET sold\n"
	.string "hundreds. I kept this one on my desk.$"

ViridianCity_Gym_Text_GiovanniExplainBone:
	.string "GIOVANNI: It was never mine. A CUBONE\n"
	.string "should have it.\p"
	.string "They don't let me come near.$"
