EventScript_UseSurf::
	checkpartymove MOVE_SURF
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_EndUseSurf
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	setfieldeffectargument 0, VAR_RESULT
	lockall
	msgbox gText_WantToUseSurf, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_ReleaseUseSurf
	msgbox gText_PlayerUsedSurf, MSGBOX_DEFAULT
	dofieldeffect FLDEFF_USE_SURF
EventScript_ReleaseUseSurf::
	releaseall
EventScript_EndUseSurf::
	end

@ Fast water in Kanto's Seafoam Islands
EventScript_CurrentTooFast::
	lockall
	msgbox Text_CurrentTooFast, MSGBOX_DEFAULT
	releaseall
	end

Text_CurrentTooFast:
	.string "The current is much too fast!\n"
	.string "SURF can't be used here…$"
