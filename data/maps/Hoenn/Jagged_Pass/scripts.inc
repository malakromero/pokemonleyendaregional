Jagged_Pass_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Jagged_Pass_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Jagged_Pass_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Jagged_Pass_OnLoad
	.byte 0

Jagged_Pass_OnResume:
	setstepcallback STEP_CB_ASH
	call_if_eq VAR_JAGGED_PASS_STATE, 0, Jagged_Pass_EventScript_CheckHasMagmaEmblem
	end

Jagged_Pass_EventScript_CheckHasMagmaEmblem::
	checkitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, TRUE, Jagged_Pass_EventScript_SetReadyToOpenHideout
	return

Jagged_Pass_EventScript_SetReadyToOpenHideout::
	setvar VAR_JAGGED_PASS_STATE, 1
	return

Jagged_Pass_OnTransition:
	call_if_eq VAR_JAGGED_PASS_ASH_WEATHER, 1, Jagged_Pass_EventScript_SetWeatherAsh
	end

Jagged_Pass_EventScript_SetWeatherAsh::
	setweather WEATHER_VOLCANIC_ASH
	doweather
	return

Jagged_Pass_OnLoad:
	goto_if_le VAR_JAGGED_PASS_STATE, 1, Jagged_Pass_EventScript_ConcealHideoutEntrance
	end

Jagged_Pass_EventScript_ConcealHideoutEntrance::
	setmetatile 16, 17, METATILE_Lavaridge_RockWall, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_RockWall, TRUE
	end

Jagged_Pass_EventScript_OpenMagmaHideout::
	lockall
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	msgbox Jagged_Pass_Text_BoulderShakingInResponseToEmblem, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 1   @ vertical pan
	setvar VAR_0x8005, 1   @ horizontal pan
	setvar VAR_0x8006, 16  @ num shakes
	setvar VAR_0x8007, 3   @ shake delay
	special ShakeCamera
	waitstate
	playse SE_EFFECTIVE
	setmetatile 16, 17, METATILE_Lavaridge_CaveEntrance_Top, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_CaveEntrance_Bottom, FALSE
	special DrawWholeMapView
	delay 30
	setvar VAR_JAGGED_PASS_STATE, 2
	waitse
	releaseall
	end

Jagged_Pass_EventScript_MagmaHideoutGuard::
	lockall
	goto_if_set FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS, Jagged_Pass_EventScript_GuardDefeated
	waitse
	playse SE_PIN
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Jagged_Pass_Text_GruntIntro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_JAGGED_PASS, Jagged_Pass_Text_GruntDefeat
	setflag FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Jagged_Pass_EventScript_GuardDefeated::
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Jagged_Pass_Text_GoWhereverYouWant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Jagged_Pass_EventScript_Eric::
	trainerbattle_single TRAINER_ERIC, Jagged_Pass_Text_EricIntro, Jagged_Pass_Text_EricDefeat
	msgbox Jagged_Pass_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

Jagged_Pass_EventScript_Diana::
	trainerbattle_single TRAINER_DIANA_1, Jagged_Pass_Text_DianaIntro, Jagged_Pass_Text_DianaDefeat, Jagged_Pass_EventScript_RegisterDiana
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Jagged_Pass_EventScript_DianaRematch
	msgbox Jagged_Pass_Text_DianaPostBattle, MSGBOX_DEFAULT
	release
	end

Jagged_Pass_EventScript_RegisterDiana::
	special PlayerFaceTrainerAfterBattle
	msgbox Jagged_Pass_Text_DianaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DIANA_1
	release
	end

Jagged_Pass_EventScript_DianaRematch::
	trainerbattle_rematch TRAINER_DIANA_1, Jagged_Pass_Text_DianaRematchIntro, Jagged_Pass_Text_DianaRematchDefeat
	msgbox Jagged_Pass_Text_DianaPostRematch, MSGBOX_AUTOCLOSE
	end

Jagged_Pass_EventScript_Ethan::
	trainerbattle_single TRAINER_ETHAN_1, Jagged_Pass_Text_EthanIntro, Jagged_Pass_Text_EthanDefeat, Jagged_Pass_EventScript_RegisterEthan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Jagged_Pass_EventScript_EthanRematch
	msgbox Jagged_Pass_Text_EthanPostBattle, MSGBOX_DEFAULT
	release
	end

Jagged_Pass_EventScript_RegisterEthan::
	special PlayerFaceTrainerAfterBattle
	msgbox Jagged_Pass_Text_EthanRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ETHAN_1
	release
	end

Jagged_Pass_EventScript_EthanRematch::
	trainerbattle_rematch TRAINER_ETHAN_1, Jagged_Pass_Text_EthanRematchIntro, Jagged_Pass_Text_EthanRematchDefeat
	msgbox Jagged_Pass_Text_EthanPostRematch, MSGBOX_AUTOCLOSE
	end

Jagged_Pass_EventScript_Julio::
	trainerbattle_single TRAINER_JULIO, Jagged_Pass_Text_JulioIntro, Jagged_Pass_Text_JulioDefeat
	msgbox Jagged_Pass_Text_JulioPostBattle, MSGBOX_AUTOCLOSE
	end

Jagged_Pass_EventScript_Autumn::
	trainerbattle_single TRAINER_AUTUMN, Jagged_Pass_Text_AutumnIntro, Jagged_Pass_Text_AutumnDefeat
	msgbox Jagged_Pass_Text_AutumnPostBattle, MSGBOX_AUTOCLOSE
	end

Jagged_Pass_Text_EricIntro:
	.string "MT. CHIMNEY's JAGGED PASS…\p"
	.string "Now this is what I've always wanted\n"
	.string "in a mountain.\p"
	.string "This jagged bumpiness…\n"
	.string "It rocks my soul!$"

Jagged_Pass_Text_EricDefeat:
	.string "Losing left me bitter!$"

Jagged_Pass_Text_EricPostBattle:
	.string "Yes, I did lose at POKéMON…\p"
	.string "But, when it comes to the love of\n"
	.string "the mountains, I have you beat!$"

Jagged_Pass_Text_DianaIntro:
	.string "This place isn't your casual hike.\n"
	.string "It's not suited for a picnic.$"

Jagged_Pass_Text_DianaDefeat:
	.string "Ohhh, no!\n"
	.string "The ground is too bumpy…$"

Jagged_Pass_Text_DianaPostBattle:
	.string "Did you know?\p"
	.string "Some people cleverly ride their\n"
	.string "bicycles up this horribly bumpy pass.$"

Jagged_Pass_Text_DianaRegister:
	.string "Will you ever be back in this area?\n"
	.string "If you do return, I'd like a rematch.$"

Jagged_Pass_Text_DianaRematchIntro:
	.string "Picnics are fun wherever you go.\n"
	.string "Just like POKéMON!$"

Jagged_Pass_Text_DianaRematchDefeat:
	.string "I only lost because the ground is\n"
	.string "too bumpy!$"

Jagged_Pass_Text_DianaPostRematch:
	.string "I'll forget about losing and just\n"
	.string "enjoy this bumpy hike.$"

Jagged_Pass_Text_EthanIntro:
	.string "JAGGED PASS is hard to walk on.\n"
	.string "It's a good place for training.$"

Jagged_Pass_Text_EthanDefeat:
	.string "It was all over while we were still\n"
	.string "trying to find a good footing…$"

Jagged_Pass_Text_EthanPostBattle:
	.string "If I had an ACRO BIKE, I'd be able to\n"
	.string "jump ledges.$"

Jagged_Pass_Text_EthanRegister:
	.string "When I get more used to this bumpiness,\n"
	.string "I'll be sure to win!\p"
	.string "Can you register me in your POKéNAV?$"

Jagged_Pass_Text_EthanRematchIntro:
	.string "I got used to this bumpiness.\n"
	.string "I sing while I climb now.$"

Jagged_Pass_Text_EthanRematchDefeat:
	.string "It's still not easy to battle on this\n"
	.string "bumpy ground…$"

Jagged_Pass_Text_EthanPostRematch:
	.string "I should get an ACRO BIKE from RYDEL\n"
	.string "in MAUVILLE CITY…$"

Jagged_Pass_Text_GruntIntro:
	.string "Wah!\n"
	.string "What are you doing here?\p"
	.string "What am I doing in a place like this?\p"
	.string "What business is it of yours?$"

Jagged_Pass_Text_GruntDefeat:
	.string "Urrrgh…\p"
	.string "I should've ducked into our HIDEOUT\n"
	.string "right away…$"

Jagged_Pass_Text_GoWhereverYouWant:
	.string "Okay, oh-kay!\n"
	.string "I admit it--you're strong!\p"
	.string "Don't worry about me.\n"
	.string "Go wherever you want!$"

Jagged_Pass_Text_BoulderShakingInResponseToEmblem:
	.string "Oh! This boulder is shaking in response\n"
	.string "to the MAGMA EMBLEM!$"

Jagged_Pass_Text_JulioIntro:
	.string "Aiyeeh! It's awfully scary to shoot\n"
	.string "down the mountain in one go!$"

Jagged_Pass_Text_JulioDefeat:
	.string "I feel like I'm falling apart…$"

Jagged_Pass_Text_JulioPostBattle:
	.string "My bicycle bounced around so much,\n"
	.string "my rear end's sore…$"

Jagged_Pass_Text_AutumnIntro:
	.string "I climb this hill every day.\n"
	.string "I have confidence in my strength!$"

Jagged_Pass_Text_AutumnDefeat:
	.string "Hmm…\n"
	.string "What went wrong?$"

Jagged_Pass_Text_AutumnPostBattle:
	.string "What is that odd rock protrusion\n"
	.string "a little up the hill from here?$"

