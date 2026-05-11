Ruta_112_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_112_OnTransition
	.byte 0

Ruta_112_OnTransition:
	clearflag FLAG_FORCE_MIRAGE_TOWER_VISIBLE
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 0
	end

Ruta_112_EventScript_MagmaGrunts::
	lockall
	delay 40
	applymovement LOCALID_RUTA112_GRUNT_1, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 20
	msgbox Ruta_112_Text_LeaderGoingToAwakenThing, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RUTA112_GRUNT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 40
	applymovement LOCALID_RUTA112_GRUNT_2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	msgbox Ruta_112_Text_YeahWeNeedMeteorite, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RUTA112_GRUNT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 40
	applymovement LOCALID_RUTA112_GRUNT_1, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 20
	msgbox Ruta_112_Text_OhThatsWhyCrewWentToFallarbor, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RUTA112_GRUNT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 40
	applymovement LOCALID_RUTA112_GRUNT_2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	msgbox Ruta_112_Text_CantLetAnyonePassUntilTheyreBack, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RUTA112_GRUNT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ruta_112_EventScript_MtChimneyCableCarSign::
	msgbox Ruta_112_Text_MtChimneyCableCarSign, MSGBOX_SIGN
	end

Ruta_112_EventScript_MtChimneySign::
	msgbox Ruta_112_Text_MtChimneySign, MSGBOX_SIGN
	end

Ruta_112_EventScript_RouteSignLavaridge::
	msgbox Ruta_112_Text_RouteSignLavaridge, MSGBOX_SIGN
	end

Ruta_112_EventScript_Hiker::
	msgbox Ruta_112_Text_NotEasyToGetBackToLavaridge, MSGBOX_NPC
	end

Ruta_112_EventScript_Brice::
	trainerbattle_single TRAINER_BRICE, Ruta_112_Text_BriceIntro, Ruta_112_Text_BriceDefeat
	msgbox Ruta_112_Text_BricePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_112_EventScript_Trent::
	trainerbattle_single TRAINER_TRENT_1, Ruta_112_Text_TrentIntro, Ruta_112_Text_TrentDefeat, Ruta_112_EventScript_RegisterTrent
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_112_EventScript_RematchTrent
	msgbox Ruta_112_Text_TrentPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_112_EventScript_RegisterTrent::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_112_Text_TrentRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TRENT_1
	release
	end

Ruta_112_EventScript_RematchTrent::
	trainerbattle_rematch TRAINER_TRENT_1, Ruta_112_Text_TrentRematchIntro, Ruta_112_Text_TrentRematchDefeat
	msgbox Ruta_112_Text_TrentRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_112_EventScript_Larry::
	trainerbattle_single TRAINER_LARRY, Ruta_112_Text_LarryIntro, Ruta_112_Text_LarryDefeat
	msgbox Ruta_112_Text_LarryPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_112_EventScript_Carol::
	trainerbattle_single TRAINER_CAROL, Ruta_112_Text_CarolIntro, Ruta_112_Text_CarolDefeat
	msgbox Ruta_112_Text_CarolPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_112_EventScript_Bryant::
	trainerbattle_single TRAINER_BRYANT, Ruta_112_Text_BryantIntro, Ruta_112_Text_BryantDefeat
	msgbox Ruta_112_Text_BryantPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_112_EventScript_Shayla::
	trainerbattle_single TRAINER_SHAYLA, Ruta_112_Text_ShaylaIntro, Ruta_112_Text_ShaylaDefeat
	msgbox Ruta_112_Text_ShaylaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_112_Text_LeaderGoingToAwakenThing:
	.string "Hey, man, is our leader really going\n"
	.string "to awaken that thing?$"

Ruta_112_Text_YeahWeNeedMeteorite:
	.string "Sounds like it, yeah. But I heard\n"
	.string "we need a METEORITE to do it.$"

Ruta_112_Text_OhThatsWhyCrewWentToFallarbor:
	.string "Oh, I get it now. That's why the rest\n"
	.string "of the crew went out to FALLARBOR.$"

Ruta_112_Text_CantLetAnyonePassUntilTheyreBack:
	.string "You got it. And until they come back,\n"
	.string "we're not to let anyone pass, right.$"

Ruta_112_Text_NotEasyToGetBackToLavaridge:
	.string "Eh, I'd like to get to MAUVILLE, but if\n"
	.string "I went down these ledges, it'd be no\l"
	.string "easy matter to get back to LAVARIDGE.$"

Ruta_112_Text_MtChimneyCableCarSign:
	.string "MT. CHIMNEY CABLE CAR\n"
	.string "“A short walk {UP_ARROW} way!”$"

Ruta_112_Text_MtChimneySign:
	.string "MT. CHIMNEY\p"
	.string "“For LAVARIDGE TOWN or the summit,\n"
	.string "please take the CABLE CAR.”$"

Ruta_112_Text_RouteSignLavaridge:
	.string "ROUTE 112\n"
	.string "{LEFT_ARROW} LAVARIDGE TOWN$"

