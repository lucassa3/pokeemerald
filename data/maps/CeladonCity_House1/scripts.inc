@ CeladonCity_House1, ported from FireRed (porting/), one year later
CeladonCity_House1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_House1_OnTransition
	.byte 0

CeladonCity_House1_OnTransition::
	call_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, CeladonCity_House1_EventScript_HideBoys
	call_if_lt VAR_CERULEAN_CAVE_STATE, 4, CeladonCity_House1_EventScript_HideAdmin
	end

CeladonCity_House1_EventScript_HideBoys::
	setflag FLAG_TEMP_11
	return

CeladonCity_House1_Text_RocketChief:
	.string "Hehehe! Back when I was running the\n"
	.string "GAME CORNER for TEAM ROCKET, the slots\l"
	.string "reeled in the dough, big-time!\p"
	.string "I'm retired now, but some of my boys\n"
	.string "have gone back to work down there. They\l"
	.string "think that I don't know about it!\p"
	.string "I wrote every one of them a letter of\n"
	.string "recommendation so that they could get\l"
	.string "honest jobs. That's twelve letters,\l"
	.string "and they've been sitting on my shelf\l"
	.string "ever since!$"

CeladonCity_House1_Text_RocketChiefGift:
	.string "Some of my boys came up the stairs last\n"
	.string "night, one after the other! None of\l"
	.string "them dared to look me in the eye, so I\l"
	.string "just made noodles for everybody until I\l"
	.string "ran out of bowls!\p"
	.string "Were you the one who sent them home?\n"
	.string "Then I want you to have this.\p"
	.string "It's the very last thing that I ever\n"
	.string "stole, and I'd like to get rid of it\l"
	.string "before they start asking me about it!$"

CeladonCity_House1_Text_RocketChiefAfter:
	.string "My boys finally came by for their\n"
	.string "letters! One of them works at the DEPT.\l"
	.string "STORE now, one mops the floor at the\l"
	.string "GAME CORNER, and one wants to grow\l"
	.string "tomatoes!\p"
	.string "The one who was in charge of them\n"
	.string "didn't come, though. I've put out a\l"
	.string "bowl of noodles for him, just in case.$"

CeladonCity_House1_EventScript_RocketChief::
	lock
	faceplayer
	goto_if_unset FLAG_CLEARED_ROCKET_HIDEOUT, CeladonCity_House1_EventScript_RocketChiefBefore
	goto_if_set FLAG_RECEIVED_SCOPE_LENS_FROM_CHIEF, CeladonCity_House1_EventScript_RocketChiefAfter
	msgbox CeladonCity_House1_Text_RocketChiefGift, MSGBOX_DEFAULT
	giveitem ITEM_SCOPE_LENS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SCOPE_LENS_FROM_CHIEF
	goto CeladonCity_House1_EventScript_RocketChiefAfter
	end

CeladonCity_House1_EventScript_RocketChiefBefore::
	msgbox CeladonCity_House1_Text_RocketChief, MSGBOX_DEFAULT
	release
	end

CeladonCity_House1_EventScript_RocketChiefAfter::
	goto_if_ge VAR_CERULEAN_CAVE_STATE, 4, CeladonCity_House1_EventScript_RocketChiefFull
	msgbox CeladonCity_House1_Text_RocketChiefAfter, MSGBOX_DEFAULT
	release
	end

CeladonCity_House1_Text_Rocket1:
	.string "You don't recognize me without my hat,\n"
	.string "do you? I'm the one who forgot the\l"
	.string "password!\p"
	.string "I finally remembered it, too! It was\n"
	.string "“noodles!”$"

CeladonCity_House1_EventScript_Rocket1::
	msgbox CeladonCity_House1_Text_Rocket1, MSGBOX_NPC
	end

CeladonCity_House1_Text_Rocket2:
	.string "My letter says that I'm loyal, and that\n"
	.string "I'm good with doors! I've already read\l"
	.string "it nine times!$"

CeladonCity_House1_EventScript_Rocket2::
	msgbox CeladonCity_House1_Text_Rocket2, MSGBOX_NPC
	end

CeladonCity_House1_EventScript_HideAdmin::
	setflag FLAG_TEMP_12
	return

CeladonCity_House1_Text_RocketChiefFull:
	.string "All of my boys are here now, so I had to\n"
	.string "borrow an extra chair from next door!\p"
	.string "The last one sat down without saying a\n"
	.string "word to me, and then he ate three whole\l"
	.string "helpings of my noodles!\p"
	.string "I've started writing a letter for him,\n"
	.string "too. I've put down that he's very,\l"
	.string "very determined.$"

CeladonCity_House1_EventScript_RocketChiefFull::
	msgbox CeladonCity_House1_Text_RocketChiefFull, MSGBOX_DEFAULT
	release
	end

CeladonCity_House1_Text_Admin:
	.string "He's too busy eating noodles to look\n"
	.string "up.\p"
	.string "ADMIN: …These are pretty good.\p"
	.string "There was already a bowl on the table\n"
	.string "for me when I got here. He says that\l"
	.string "he's been putting one out every single\l"
	.string "day.$"

CeladonCity_House1_EventScript_Admin::
	lock
	msgbox CeladonCity_House1_Text_Admin, MSGBOX_DEFAULT
	release
	end
