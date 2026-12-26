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
	.string "Hehehe! I used to run the GAME CORNER.\n"
	.string "The slots reeled in the dough, big-time!\p"
	.string "I'm retired. I've got a kettle and\n"
	.string "three chairs.\p"
	.string "My boys are back down there. They think\n"
	.string "I don't know.\p"
	.string "I've written each of them a letter of\n"
	.string "recommendation. Twelve letters.\l"
	.string "They've been on the shelf since last\l"
	.string "spring.$"

CeladonCity_House1_Text_RocketChiefGift:
	.string "They came up the stairs last night, one\n"
	.string "after the other. They all looked at\l"
	.string "their shoes.\p"
	.string "I made noodles. I ran out of bowls.\p"
	.string "You're the one who sent them up? Then\n"
	.string "this is for you.\p"
	.string "It's the last thing I ever stole. I'd\n"
	.string "like it to be gone before they ask me\l"
	.string "about it.$"

CeladonCity_House1_Text_RocketChiefAfter:
	.string "One of them is at the DEPT. STORE. One\n"
	.string "mops the GAME CORNER. One wants to\l"
	.string "grow tomatoes.\p"
	.string "The one in charge didn't come. I've\n"
	.string "set out a bowl.$"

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
	.string "You don't know me without the hat, do\n"
	.string "you?\p"
	.string "I'm the one who forgot the password.\n"
	.string "It was “noodles”.$"

CeladonCity_House1_EventScript_Rocket1::
	msgbox CeladonCity_House1_Text_Rocket1, MSGBOX_NPC
	end

CeladonCity_House1_Text_Rocket2:
	.string "My letter says that I'm “loyal, and\n"
	.string "good with doors”.\p"
	.string "I've read it nine times.$"

CeladonCity_House1_EventScript_Rocket2::
	msgbox CeladonCity_House1_Text_Rocket2, MSGBOX_NPC
	end

CeladonCity_House1_EventScript_HideAdmin::
	setflag FLAG_TEMP_12
	return

CeladonCity_House1_Text_RocketChiefFull:
	.string "That's all of them. Twelve letters.\n"
	.string "Twelve bowls. I had to borrow a chair.\p"
	.string "He sat down without a word, and he ate\n"
	.string "three helpings.\p"
	.string "I've started on his letter.\n"
	.string "“Determined,” I've put. “Very\l"
	.string "determined.”$"

CeladonCity_House1_EventScript_RocketChiefFull::
	msgbox CeladonCity_House1_Text_RocketChiefFull, MSGBOX_DEFAULT
	release
	end

CeladonCity_House1_Text_Admin:
	.string "He's eating noodles. He doesn't look\n"
	.string "up.\p"
	.string "ADMIN: …They're good.\p"
	.string "…There was already a bowl out, you know.\n"
	.string "The whole time.$"

CeladonCity_House1_EventScript_Admin::
	lock
	msgbox CeladonCity_House1_Text_Admin, MSGBOX_DEFAULT
	release
	end
