.global Ruta_16_MapScripts
Ruta_16_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ruta16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta16_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ruta16_OnWarp
	.byte 0

.global Ruta16_OnResume
Ruta16_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Ruta16_EventScript_RemoveSnorlax
	end

.global Ruta16_EventScript_RemoveSnorlax
Ruta16_EventScript_RemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

.global Ruta16_OnTransition
Ruta16_OnTransition::
	call_if_eq VAR_MAP_SCENE_RUTA_16, 1, Ruta16_OnTransitionCyclingRoad
	end

.global Ruta16_OnTransitionCyclingRoad
Ruta16_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

.global Ruta16_OnWarp
Ruta16_OnWarp::
	map_script_2 VAR_MAP_SCENE_RUTA_16, 1, Ruta16_OnWarpCyclingRoad
	.2byte 0

.global Ruta16_OnWarpCyclingRoad
Ruta16_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

.global Ruta16_EventScript_Snorlax
Ruta16_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Ruta16_EventScript_SnorlaxNoPokeFlute
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta16_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle SPECIES_SNORLAX, 30
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_RUTA_16_SNORLAX
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Ruta16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Ruta16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Ruta16_EventScript_FoughtSnorlax
	release
	end

.global Ruta16_EventScript_DontUsePokeFlute
Ruta16_EventScript_DontUsePokeFlute::
	release
	end

.global Ruta16_EventScript_FoughtSnorlax
Ruta16_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

.global Ruta16_EventScript_SnorlaxNoPokeFlute
Ruta16_EventScript_SnorlaxNoPokeFlute::
	msgbox Ruta16_Text_MonSprawledOutInSlumber
	release
	end

.global Ruta16_EventScript_CyclingRoadSign
Ruta16_EventScript_CyclingRoadSign::
	msgbox Ruta16_Text_CyclingRoadSign, MSGBOX_SIGN
	end

.global Ruta16_EventScript_RutaSign
Ruta16_EventScript_RutaSign::
	msgbox Ruta16_Text_RutaSign, MSGBOX_SIGN
	end

.global Ruta16_Text_LaoIntro
Ruta16_Text_LaoIntro::
	.string "What do you want?$"

.global Ruta16_Text_LaoDefeat
Ruta16_Text_LaoDefeat::
	.string "Don't you dare laugh!$"

.global Ruta16_Text_LaoPostBattle
Ruta16_Text_LaoPostBattle::
	.string "We like just hanging here.\n"
	.string "What's it to you?$"

.global Ruta16_Text_KojiIntro
Ruta16_Text_KojiIntro::
	.string "Nice BIKE!\n"
	.string "Hand it over!$"

.global Ruta16_Text_KojiDefeat
Ruta16_Text_KojiDefeat::
	.string "Knockout!$"

.global Ruta16_Text_KojiPostBattle
Ruta16_Text_KojiPostBattle::
	.string "Forget it, who needs your BIKE!$"

.global Ruta16_Text_LukeIntro
Ruta16_Text_LukeIntro::
	.string "Come out and play, little mouse!$"

.global Ruta16_Text_LukeDefeat
Ruta16_Text_LukeDefeat::
	.string "You little rat!$"

.global Ruta16_Text_LukePostBattle
Ruta16_Text_LukePostBattle::
	.string "I hate losing!\n"
	.string "Get out of my face!$"

.global Ruta16_Text_HideoIntro
Ruta16_Text_HideoIntro::
	.string "Hey, you just bumped me!$"

.global Ruta16_Text_HideoDefeat
Ruta16_Text_HideoDefeat::
	.string "Kaboom!$"

.global Ruta16_Text_HideoPostBattle
Ruta16_Text_HideoPostBattle::
	.string "We'll always be hanging around here\n"
	.string "even if you don't like it.\p"
	.string "You can detour to VERMILION from\n"
	.string "FUCHSIA going along the coast.$"

.global Ruta16_Text_CamronIntro
Ruta16_Text_CamronIntro::
	.string "I'm feeling hungry and mean!\n"
	.string "I need a punching bag!$"

.global Ruta16_Text_CamronDefeat
Ruta16_Text_CamronDefeat::
	.string "Bad, bad, bad!$"

.global Ruta16_Text_CamronPostBattle
Ruta16_Text_CamronPostBattle::
	.string "If I'm going to have POKéMON, they\n"
	.string "may as well be ferocious.\p"
	.string "I'd use them to leave my enemies\n"
	.string "in tatters.$"

.global Ruta16_Text_RubenIntro
Ruta16_Text_RubenIntro::
	.string "Hey, there!\n"
	.string "Let's have ourselves a good time!$"

.global Ruta16_Text_RubenDefeat
Ruta16_Text_RubenDefeat::
	.string "Don't make me mad!$"

.global Ruta16_Text_RubenPostBattle
Ruta16_Text_RubenPostBattle::
	.string "I get my kicks by harassing people\n"
	.string "with my stinking POKéMON.\p"
	.string "They're great for startling people.\n"
	.string "And, they bite, too.$"

.global Ruta16_Text_MonSprawledOutInSlumber
Ruta16_Text_MonSprawledOutInSlumber::
	.string "A POKéMON is sprawled out in\n"
	.string "a deep and comfortable slumber.$"

.global Ruta16_Text_CyclingRoadSign
Ruta16_Text_CyclingRoadSign::
	.string "Enjoy the slope!\n"
	.string "CYCLING ROAD$"

.global Ruta16_Text_RutaSign
Ruta16_Text_RutaSign::
	.string "ROUTE 16\n"
	.string "CELADON CITY - FUCHSIA CITY$"

.global Ruta16_Text_JedIntro
Ruta16_Text_JedIntro::
	.string "JED: Our love knows no bounds.\n"
	.string "We're in love and we show it!$"

.global Ruta16_Text_JedDefeat
Ruta16_Text_JedDefeat::
	.string "JED: Oh, no!\n"
	.string "My love has seen me as a loser!$"

.global Ruta16_Text_JedPostBattle
Ruta16_Text_JedPostBattle::
	.string "JED: Listen, LEA.\n"
	.string "You need to focus less on me.$"

.global Ruta16_Text_JedNotEnoughMons
Ruta16_Text_JedNotEnoughMons::
	.string "JED: You have just one POKéMON?\n"
	.string "Is there no love in your heart?$"

.global Ruta16_Text_LeaIntro
Ruta16_Text_LeaIntro::
	.string "LEA: Sometimes, the intensity of\n"
	.string "our love scares me.$"

.global Ruta16_Text_LeaDefeat
Ruta16_Text_LeaDefeat::
	.string "LEA: Ohh! But JED looks cool\n"
	.string "even in a loss!$"

.global Ruta16_Text_LeaPostBattle
Ruta16_Text_LeaPostBattle::
	.string "LEA: Ehehe, I'm sorry.\n"
	.string "JED is so cool.$"

.global Ruta16_Text_LeaNotEnoughMons
Ruta16_Text_LeaNotEnoughMons::
	.string "LEA: Oh, you don't have two\n"
	.string "POKéMON with you?\p"
	.string "Doesn't it feel lonely for you or\n"
	.string "your POKéMON?$"

.global Ruta_16_EventScript_Lao
Ruta_16_EventScript_Lao::
	trainerbattle_single TRAINER_BIKER_LAO, Ruta16_Text_LaoIntro, Ruta16_Text_LaoDefeat
	msgbox Ruta16_Text_LaoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Koji
Ruta_16_EventScript_Koji::
	trainerbattle_single TRAINER_BIKER_KOJI, Ruta16_Text_KojiIntro, Ruta16_Text_KojiDefeat
	msgbox Ruta16_Text_KojiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Luke
Ruta_16_EventScript_Luke::
	trainerbattle_single TRAINER_BIKER_LUKE, Ruta16_Text_LukeIntro, Ruta16_Text_LukeDefeat
	msgbox Ruta16_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Ruben
Ruta_16_EventScript_Ruben::
	trainerbattle_single TRAINER_BIKER_RUBEN, Ruta16_Text_RubenIntro, Ruta16_Text_RubenDefeat
	msgbox Ruta16_Text_RubenPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Hideo
Ruta_16_EventScript_Hideo::
	trainerbattle_single TRAINER_BIKER_HIDEO, Ruta16_Text_HideoIntro, Ruta16_Text_HideoDefeat
	msgbox Ruta16_Text_HideoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Camron
Ruta_16_EventScript_Camron::
	trainerbattle_single TRAINER_BIKER_CAMRON, Ruta16_Text_CamronIntro, Ruta16_Text_CamronDefeat
	msgbox Ruta16_Text_CamronPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Lea
Ruta_16_EventScript_Lea::
	trainerbattle_double TRAINER_YOUNG_COUPLE_LEA_AND_JED, Ruta16_Text_LeaIntro, Ruta16_Text_LeaDefeat, Ruta16_Text_LeaNotEnoughMons
	msgbox Ruta16_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Jed
Ruta_16_EventScript_Jed::
	trainerbattle_double TRAINER_YOUNG_COUPLE_LEA_AND_JED, Ruta16_Text_JedIntro, Ruta16_Text_JedDefeat, Ruta16_Text_JedNotEnoughMons
	msgbox Ruta16_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_16_EventScript_Snorlax
.global Ruta_16_EventScript_Snorlax
Ruta_16_EventScript_Snorlax::
	goto Ruta16_EventScript_Snorlax

.global Ruta_16_EventScript_CyclingRoadSign
.global Ruta_16_EventScript_CyclingRoadSign
Ruta_16_EventScript_CyclingRoadSign::
	goto Ruta16_EventScript_CyclingRoadSign

.global Ruta_16_EventScript_RouteSign
.global Ruta_16_EventScript_RouteSign
Ruta_16_EventScript_RouteSign::
	goto Ruta16_EventScript_RutaSign

.global Ruta_16_EventScript_Lao
.global Ruta_16_EventScript_Koji
.global Ruta_16_EventScript_Luke
.global Ruta_16_EventScript_Ruben
.global Ruta_16_EventScript_Hideo
.global Ruta_16_EventScript_Camron
.global Ruta_16_EventScript_Lea
.global Ruta_16_EventScript_Jed
