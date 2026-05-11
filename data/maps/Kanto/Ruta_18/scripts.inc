.global Ruta_18_MapScripts
Ruta_18_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta18_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ruta18_OnWarp
	.byte 0

.global Ruta18_OnTransition
Ruta18_OnTransition::
	call_if_eq VAR_MAP_SCENE_RUTA_16, 1, Ruta18_OnTransitionCyclingRoad
	end

.global Ruta18_OnTransitionCyclingRoad
Ruta18_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

.global Ruta18_OnWarp
Ruta18_OnWarp::
	map_script_2 VAR_MAP_SCENE_RUTA_16, 1, Ruta18_OnWarpCyclingRoad
	.2byte 0

.global Ruta18_OnWarpCyclingRoad
Ruta18_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

.global Ruta18_EventScript_RutaSign
Ruta18_EventScript_RutaSign::
	msgbox Ruta18_Text_RutaSign, MSGBOX_SIGN
	end

.global Ruta18_EventScript_CyclingRoadSign
Ruta18_EventScript_CyclingRoadSign::
	msgbox Ruta18_Text_CyclingRoadSign, MSGBOX_SIGN
	end

.global Ruta18_Text_WiltonIntro
Ruta18_Text_WiltonIntro::
	.string "I always check every grassy area\n"
	.string "for new POKéMON.$"

.global Ruta18_Text_WiltonDefeat
Ruta18_Text_WiltonDefeat::
	.string "Tch!$"

.global Ruta18_Text_WiltonPostBattle
Ruta18_Text_WiltonPostBattle::
	.string "I wish I had a BIKE!$"

.global Ruta18_Text_RamiroIntro
Ruta18_Text_RamiroIntro::
	.string "Kurukkoo!\n"
	.string "How do you like my birdcall?$"

.global Ruta18_Text_RamiroDefeat
Ruta18_Text_RamiroDefeat::
	.string "I had to bug you!$"

.global Ruta18_Text_RamiroPostBattle
Ruta18_Text_RamiroPostBattle::
	.string "I collect sea POKéMON on weekends\n"
	.string "because the sea is so close.$"

.global Ruta18_Text_JacobIntro
Ruta18_Text_JacobIntro::
	.string "This is my turf!\n"
	.string "Get out of here!$"

.global Ruta18_Text_JacobDefeat
Ruta18_Text_JacobDefeat::
	.string "Darn!$"

.global Ruta18_Text_JacobPostBattle
Ruta18_Text_JacobPostBattle::
	.string "This is my fave area for catching\n"
	.string "POKéMON.$"

.global Ruta18_Text_RutaSign
Ruta18_Text_RutaSign::
	.string "ROUTE 18\n"
	.string "CELADON CITY - FUCHSIA CITY$"

.global Ruta18_Text_CyclingRoadSign
Ruta18_Text_CyclingRoadSign::
	.string "CYCLING ROAD\n"
	.string "No pedestrians permitted!$"


.global Ruta_18_EventScript_Wilton
Ruta_18_EventScript_Wilton::
	trainerbattle_single TRAINER_BIRD_KEEPER_WILTON, Ruta18_Text_WiltonIntro, Ruta18_Text_WiltonDefeat
	msgbox Ruta18_Text_WiltonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_18_EventScript_Ramiro
Ruta_18_EventScript_Ramiro::
	trainerbattle_single TRAINER_BIRD_KEEPER_RAMIRO, Ruta18_Text_RamiroIntro, Ruta18_Text_RamiroDefeat
	msgbox Ruta18_Text_RamiroPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_18_EventScript_Jacob
Ruta_18_EventScript_Jacob::
	trainerbattle_single TRAINER_BIRD_KEEPER_JACOB, Ruta18_Text_JacobIntro, Ruta18_Text_JacobDefeat
	msgbox Ruta18_Text_JacobPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_18_EventScript_RouteSign
.global Ruta_18_EventScript_RouteSign
Ruta_18_EventScript_RouteSign::
	goto Ruta18_EventScript_RutaSign

.global Ruta_18_EventScript_CyclingRoadSign
.global Ruta_18_EventScript_CyclingRoadSign
Ruta_18_EventScript_CyclingRoadSign::
	goto Ruta18_EventScript_CyclingRoadSign

.global Ruta_18_EventScript_Wilton
.global Ruta_18_EventScript_Ramiro
.global Ruta_18_EventScript_Jacob
