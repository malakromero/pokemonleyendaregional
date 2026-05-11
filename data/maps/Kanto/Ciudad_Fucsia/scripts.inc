.global Ciudad_Fucsia_MapScripts
Ciudad_Fucsia_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_OnTransition
	.byte 0

.global FuchsiaCity_OnTransition
FuchsiaCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_CIUDAD_FUCSIA
	call_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetOmanyteGfx
	call_if_unset FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetKabutoGfx
	end

.global FuchsiaCity_EventScript_SetOmanyteGfx
FuchsiaCity_EventScript_SetOmanyteGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OMANYTE
	return

.global FuchsiaCity_EventScript_SetKabutoGfx
FuchsiaCity_EventScript_SetKabutoGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KABUTO
	return

.global FuchsiaCity_EventScript_LittleBoy
FuchsiaCity_EventScript_LittleBoy::
	msgbox FuchsiaCity_Text_DidYouTrySafariGame, MSGBOX_NPC
	end

.global FuchsiaCity_EventScript_OldMan
FuchsiaCity_EventScript_OldMan::
	msgbox FuchsiaCity_Text_SafariZoneZooInFront, MSGBOX_NPC
	end

.global FuchsiaCity_EventScript_Erik
FuchsiaCity_EventScript_Erik::
	msgbox FuchsiaCity_Text_WheresSara, MSGBOX_NPC
	end

.global FuchsiaCity_EventScript_Youngster
FuchsiaCity_EventScript_Youngster::
	msgbox FuchsiaCity_Text_ItemBallInThere, MSGBOX_NPC
	end

.global FuchsiaCity_EventScript_Lass
FuchsiaCity_EventScript_Lass::
	lock
	faceplayer
	famechecker FAMECHECKER_KOGA, 3
	msgbox FuchsiaCity_Text_MyFatherIsGimnasioLeader
	release
	end

.global FuchsiaCity_EventScript_CitySign
FuchsiaCity_EventScript_CitySign::
	msgbox FuchsiaCity_Text_CitySign, MSGBOX_SIGN
	end

.global FuchsiaCity_EventScript_SafariZoneSign
FuchsiaCity_EventScript_SafariZoneSign::
	msgbox FuchsiaCity_Text_SafariZoneSign, MSGBOX_SIGN
	end

.global FuchsiaCity_EventScript_SafariGameSign
FuchsiaCity_EventScript_SafariGameSign::
	msgbox FuchsiaCity_Text_SafariGameSign, MSGBOX_SIGN
	end

.global FuchsiaCity_EventScript_WardensHomeSign
FuchsiaCity_EventScript_WardensHomeSign::
	msgbox FuchsiaCity_Text_WardensHomeSign, MSGBOX_SIGN
	end

@ Unused
.global FuchsiaCity_EventScript_SafariZoneOfficeSign
FuchsiaCity_EventScript_SafariZoneOfficeSign::
	msgbox FuchsiaCity_Text_SafariZoneOfficeSign, MSGBOX_SIGN
	end

.global FuchsiaCity_EventScript_GimnasioSign
FuchsiaCity_EventScript_GimnasioSign::
	lockall
	famechecker FAMECHECKER_KOGA, 0
	msgbox FuchsiaCity_Text_GimnasioSign
	releaseall
	end

.global FuchsiaCity_EventScript_ChanseySign
FuchsiaCity_EventScript_ChanseySign::
	lockall
	setvar VAR_0x8004, SPECIES_CHANSEY
	special SetSeenMon
	showmonpic SPECIES_CHANSEY, 10, 3
	msgbox FuchsiaCity_Text_ChanseySign
	hidemonpic
	releaseall
	end

.global FuchsiaCity_EventScript_VoltorbSign
FuchsiaCity_EventScript_VoltorbSign::
	lockall
	setvar VAR_0x8004, SPECIES_VOLTORB
	special SetSeenMon
	showmonpic SPECIES_VOLTORB, 10, 3
	msgbox FuchsiaCity_Text_VoltorbSign
	hidemonpic
	releaseall
	end

.global FuchsiaCity_EventScript_KangaskhanSign
FuchsiaCity_EventScript_KangaskhanSign::
	lockall
	setvar VAR_0x8004, SPECIES_KANGASKHAN
	special SetSeenMon
	showmonpic SPECIES_KANGASKHAN, 10, 3
	msgbox FuchsiaCity_Text_KangaskhanSign
	hidemonpic
	releaseall
	end

.global FuchsiaCity_EventScript_SlowpokeSign
FuchsiaCity_EventScript_SlowpokeSign::
	lockall
	setvar VAR_0x8004, SPECIES_SLOWPOKE
	special SetSeenMon
	showmonpic SPECIES_SLOWPOKE, 10, 3
	msgbox FuchsiaCity_Text_SlowpokeSign
	hidemonpic
	releaseall
	end

.global FuchsiaCity_EventScript_LaprasSign
FuchsiaCity_EventScript_LaprasSign::
	lockall
	setvar VAR_0x8004, SPECIES_LAPRAS
	special SetSeenMon
	showmonpic SPECIES_LAPRAS, 10, 3
	msgbox FuchsiaCity_Text_LaprasSign
	hidemonpic
	releaseall
	end

.global FuchsiaCity_EventScript_FossilMonSign
FuchsiaCity_EventScript_FossilMonSign::
	lockall
	goto_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_OmanyteSign
	setvar VAR_0x8004, SPECIES_KABUTO
	special SetSeenMon
	showmonpic SPECIES_KABUTO, 10, 3
	msgbox FuchsiaCity_Text_KabutoSign
	hidemonpic
	releaseall
	end

.global FuchsiaCity_EventScript_OmanyteSign
FuchsiaCity_EventScript_OmanyteSign::
	setvar VAR_0x8004, SPECIES_OMANYTE
	special SetSeenMon
	showmonpic SPECIES_OMANYTE, 10, 3
	msgbox FuchsiaCity_Text_OmanyteSign
	hidemonpic
	releaseall
	end

.global FuchsiaCity_Text_DidYouTrySafariGame
FuchsiaCity_Text_DidYouTrySafariGame::
	.string "Did you try the SAFARI GAME?\p"
	.string "There are some rare POKéMON that\n"
	.string "can only be caught there.$"

.global FuchsiaCity_Text_SafariZoneZooInFront
FuchsiaCity_Text_SafariZoneZooInFront::
	.string "The SAFARI ZONE has a zoo in front\n"
	.string "of the entrance.\p"
	.string "Out back is the SAFARI GAME for\n"
	.string "catching POKéMON.$"

.global FuchsiaCity_Text_WheresSara
FuchsiaCity_Text_WheresSara::
	.string "ERIK: Where's SARA?\n"
	.string "I said I'd meet her here.$"

.global FuchsiaCity_Text_ItemBallInThere
FuchsiaCity_Text_ItemBallInThere::
	.string "That item ball in there…\n"
	.string "Were you wanting that?\p"
	.string "Me, too!\n"
	.string "…Huh? That's a POKéMON?$"

.global FuchsiaCity_Text_CitySign
FuchsiaCity_Text_CitySign::
	.string "FUCHSIA CITY\n"
	.string "Behold! It's Passion Pink!$"

.global FuchsiaCity_Text_SafariZoneSign
FuchsiaCity_Text_SafariZoneSign::
	.string "POKéMON PARADISE\n"
	.string "SAFARI ZONE$"

.global FuchsiaCity_Text_SafariGameSign
FuchsiaCity_Text_SafariGameSign::
	.string "SAFARI GAME\n"
	.string "POKéMON-U-CATCH!$"

.global FuchsiaCity_Text_WardensHomeSign
FuchsiaCity_Text_WardensHomeSign::
	.string "SAFARI ZONE\n"
	.string "WARDEN'S HOME$"

.global FuchsiaCity_Text_SafariZoneOfficeSign
FuchsiaCity_Text_SafariZoneOfficeSign::
	.string "POKéMON PARADISE!\n"
	.string "Welcome to the SAFARI ZONE!\l"
	.string "SAFARI ZONE OFFICE$"

.global FuchsiaCity_Text_GimnasioSign
FuchsiaCity_Text_GimnasioSign::
	.string "FUCHSIA CITY POKéMON GYM\n"
	.string "LEADER: KOGA\l"
	.string "The Poisonous Ninja Master$"

.global FuchsiaCity_Text_ChanseySign
FuchsiaCity_Text_ChanseySign::
	.string "Name: CHANSEY\n"
	.string "Catching one is all up to chance.$"

.global FuchsiaCity_Text_VoltorbSign
FuchsiaCity_Text_VoltorbSign::
	.string "Name: VOLTORB\n"
	.string "The very image of a POKé BALL.$"

.global FuchsiaCity_Text_KangaskhanSign
FuchsiaCity_Text_KangaskhanSign::
	.string "Name: KANGASKHAN\p"
	.string "A maternal POKéMON that raises its\n"
	.string "young in a pouch on its belly.$"

.global FuchsiaCity_Text_SlowpokeSign
FuchsiaCity_Text_SlowpokeSign::
	.string "Name: SLOWPOKE\n"
	.string "Friendly and very slow moving.$"

.global FuchsiaCity_Text_LaprasSign
FuchsiaCity_Text_LaprasSign::
	.string "Name: LAPRAS\n"
	.string "AKA the king of the seas.$"

.global FuchsiaCity_Text_OmanyteSign
FuchsiaCity_Text_OmanyteSign::
	.string "Name: OMANYTE\n"
	.string "An extremely rare POKéMON that was\l"
	.string "regenerated from a fossil.$"

.global FuchsiaCity_Text_KabutoSign
FuchsiaCity_Text_KabutoSign::
	.string "Name: KABUTO\n"
	.string "An extremely rare POKéMON that was\l"
	.string "regenerated from a fossil.$"

@ Unused. May have been meant to be the placeholder text for the zoo mons, similar to RB's "!" text
.global FuchsiaCity_Text_Ellipsis
FuchsiaCity_Text_Ellipsis::
	.string "……$"

.global Text_SubstituteTeach
Text_SubstituteTeach::
	.string "Aww, I wish I was a KANGASKHAN\n"
	.string "baby.\p"
	.string "I'd love to be a substitute for the\n"
	.string "baby…\p"
	.string "And snuggle in the mother\n"
	.string "KANGASKHAN's belly pouch.\p"
	.string "But only POKéMON can use the\n"
	.string "technique SUBSTITUTE…\p"
	.string "Want me to teach SUBSTITUTE to\n"
	.string "one of your POKéMON?$"

.global Text_SubstituteDeclined
Text_SubstituteDeclined::
	.string "Oh, really?\n"
	.string "SUBSTITUTE seems so fun…$"

.global Text_SubstituteWhichMon
Text_SubstituteWhichMon::
	.string "Which POKéMON wants to learn\n"
	.string "SUBSTITUTE?$"

.global Text_SubstituteTaught
Text_SubstituteTaught::
	.string "Boy, what I'd give to crawl inside\n"
	.string "a KANGASKHAN belly pouch…$"

.global FuchsiaCity_Text_MyFatherIsGimnasioLeader
FuchsiaCity_Text_MyFatherIsGimnasioLeader::
	.string "My father is the GYM LEADER of\n"
	.string "this town.\p"
	.string "I'm training to use POISON POKéMON\n"
	.string "as well as my father.$"


.global Ciudad_Fucsia_EventScript_ChanseySign
.global Ciudad_Fucsia_EventScript_ChanseySign
Ciudad_Fucsia_EventScript_ChanseySign::
goto FuchsiaCity_EventScript_ChanseySign

.global Ciudad_Fucsia_EventScript_CitySign
.global Ciudad_Fucsia_EventScript_CitySign
Ciudad_Fucsia_EventScript_CitySign::
goto FuchsiaCity_EventScript_CitySign

.global Ciudad_Fucsia_EventScript_Erik
.global Ciudad_Fucsia_EventScript_Erik
Ciudad_Fucsia_EventScript_Erik::
goto FuchsiaCity_EventScript_Erik

.global Ciudad_Fucsia_EventScript_FossilMonSign
.global Ciudad_Fucsia_EventScript_FossilMonSign
Ciudad_Fucsia_EventScript_FossilMonSign::
goto FuchsiaCity_EventScript_FossilMonSign

.global Ciudad_Fucsia_EventScript_GymSign
.global Ciudad_Fucsia_EventScript_GymSign
Ciudad_Fucsia_EventScript_GymSign::
goto FuchsiaCity_EventScript_GimnasioSign

.global Ciudad_Fucsia_EventScript_KangaskhanSign
.global Ciudad_Fucsia_EventScript_KangaskhanSign
Ciudad_Fucsia_EventScript_KangaskhanSign::
goto FuchsiaCity_EventScript_KangaskhanSign

.global Ciudad_Fucsia_EventScript_LaprasSign
.global Ciudad_Fucsia_EventScript_LaprasSign
Ciudad_Fucsia_EventScript_LaprasSign::
goto FuchsiaCity_EventScript_LaprasSign

.global Ciudad_Fucsia_EventScript_Lass
.global Ciudad_Fucsia_EventScript_Lass
Ciudad_Fucsia_EventScript_Lass::
goto FuchsiaCity_EventScript_Lass

.global Ciudad_Fucsia_EventScript_LittleBoy
.global Ciudad_Fucsia_EventScript_LittleBoy
Ciudad_Fucsia_EventScript_LittleBoy::
goto FuchsiaCity_EventScript_LittleBoy

.global Ciudad_Fucsia_EventScript_OldMan
.global Ciudad_Fucsia_EventScript_OldMan
Ciudad_Fucsia_EventScript_OldMan::
goto FuchsiaCity_EventScript_OldMan

.global Ciudad_Fucsia_EventScript_SafariGameSign
.global Ciudad_Fucsia_EventScript_SafariGameSign
Ciudad_Fucsia_EventScript_SafariGameSign::
goto FuchsiaCity_EventScript_SafariGameSign

.global Ciudad_Fucsia_EventScript_SafariZoneSign
.global Ciudad_Fucsia_EventScript_SafariZoneSign
Ciudad_Fucsia_EventScript_SafariZoneSign::
goto FuchsiaCity_EventScript_SafariZoneSign

.global Ciudad_Fucsia_EventScript_SlowpokeSign
.global Ciudad_Fucsia_EventScript_SlowpokeSign
Ciudad_Fucsia_EventScript_SlowpokeSign::
goto FuchsiaCity_EventScript_SlowpokeSign

.global Ciudad_Fucsia_EventScript_SubstituteTutor
.global Ciudad_Fucsia_EventScript_SubstituteTutor
Ciudad_Fucsia_EventScript_SubstituteTutor::
goto FuchsiaCity_EventScript_SubstituteTutor

.global Ciudad_Fucsia_EventScript_VoltorbSign
.global Ciudad_Fucsia_EventScript_VoltorbSign
Ciudad_Fucsia_EventScript_VoltorbSign::
goto FuchsiaCity_EventScript_VoltorbSign

.global Ciudad_Fucsia_EventScript_WardensHomeSign
.global Ciudad_Fucsia_EventScript_WardensHomeSign
Ciudad_Fucsia_EventScript_WardensHomeSign::
goto FuchsiaCity_EventScript_WardensHomeSign

.global Ciudad_Fucsia_EventScript_Youngster
.global Ciudad_Fucsia_EventScript_Youngster
Ciudad_Fucsia_EventScript_Youngster::
goto FuchsiaCity_EventScript_Youngster

.global FuchsiaCity_EventScript_SubstituteTutor
FuchsiaCity_EventScript_SubstituteTutor::
	lock
	faceplayer
	goto_if_set FLAG_TUTOR_SUBSTITUTE, EventScript_SubstituteTaught
	msgbox Text_SubstituteTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_SubstituteDeclined
	call EventScript_CanOnlyBeTaughtOnce
	goto_if_eq VAR_RESULT, NO, EventScript_SubstituteDeclined
	msgbox Text_SubstituteWhichMon
	setvar VAR_0x8005, MOVE_SUBSTITUTE
	call EventScript_MoveTutorTeach
	goto_if_eq VAR_RESULT, 0, EventScript_SubstituteDeclined
	setflag FLAG_TUTOR_SUBSTITUTE
	release
	end

.global EventScript_SubstituteTaught
EventScript_SubstituteTaught::
	msgbox Text_SubstituteTaught
	release
	end

.global EventScript_SubstituteDeclined
EventScript_SubstituteDeclined::
	msgbox Text_SubstituteDeclined
	release
	end
