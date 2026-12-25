@ Ported from FireRed (porting/). He gave his Old Rod away last year.
VermilionCity_House1_MapScripts::
	.byte 0

VermilionCity_House1_EventScript_FishingGuru::
	lock
	faceplayer
	msgbox VermilionCity_House1_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_House1_EventScript_LikesToFish
	msgbox VermilionCity_House1_Text_OhThatsSoDisappointing, MSGBOX_DEFAULT
	release
	end

VermilionCity_House1_EventScript_LikesToFish::
	msgbox VermilionCity_House1_Text_FishingIsAWayOfLife, MSGBOX_DEFAULT
	release
	end

VermilionCity_House1_Text_DoYouLikeToFish:
	.string "I'm the FISHING GURU!\p"
	.string "I simply looove fishing!\n"
	.string "I can't bear to go without.\p"
	.string "Last year I gave a boy my OLD ROD.\n"
	.string "He looked at it a long, long time.\p"
	.string "I never did find out if he liked\n"
	.string "fishing.\p"
	.string "Tell me, do you like to fish?$"

VermilionCity_House1_Text_FishingIsAWayOfLife:
	.string "Grand! I like your style.\p"
	.string "Fishing is a way of life!\n"
	.string "It is like the finest poetry.\p"
	.string "From the seas to rivers, go out\n"
	.string "and land the big one, my friend.$"

VermilionCity_House1_Text_OhThatsSoDisappointing:
	.string "Oh…\n"
	.string "That's so disappointing…\p"
	.string "But you said it out loud.\n"
	.string "I appreciate that.$"
