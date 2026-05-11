.global Kanto_Calle_Victoria3F_MapScripts
Kanto_Calle_Victoria3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Calle_Victoria_3F_OnLoad
	.byte 0

.global Calle_Victoria_3F_OnLoad
Calle_Victoria_3F_OnLoad::
	call_if_ne VAR_MAP_SCENE_CALLE_VICTORIA_3_F, 100, Calle_Victoria_3F_EventScript_SetRockBarrier
	end

.global Calle_Victoria_3F_EventScript_SetRockBarrier
Calle_Victoria_3F_EventScript_SetRockBarrier::
	setmetatile 12, 12, METATILE_Cave_RockBarrier_Top, 1
	setmetatile 12, 13, METATILE_Cave_RockBarrier_Bottom, 1
	return

.global Calle_Victoria_3F_EventScript_FloorSwitch
Calle_Victoria_3F_EventScript_FloorSwitch::
	lockall
	goto_if_eq VAR_MAP_SCENE_CALLE_VICTORIA_3_F, 100, Calle_Victoria_3F_EventScript_FloorSwitchAlreadyPressed
	setmetatile 12, 12, METATILE_Cave_Floor_Ledge_Top, 0
	setmetatile 12, 13, METATILE_Cave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_VICTORY_ROAD_3F_BOULDER1
	copyobjectxytoperm LOCALID_VICTORY_ROAD_3F_BOULDER2
	setvar VAR_MAP_SCENE_CALLE_VICTORIA_3_F, 100
	releaseall
	end

.global Calle_Victoria_3F_EventScript_FloorSwitchAlreadyPressed
Calle_Victoria_3F_EventScript_FloorSwitchAlreadyPressed::
	releaseall
	end

.global Calle_Victoria_3F_EventScript_George
Calle_Victoria_3F_EventScript_George::
	trainerbattle_single TRAINER_COOLTRAINER_GEORGE, Calle_Victoria_3F_Text_GeorgeIntro, Calle_Victoria_3F_Text_GeorgeDefeat
	msgbox Calle_Victoria_3F_Text_GeorgePostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_3F_EventScript_Colby
Calle_Victoria_3F_EventScript_Colby::
	trainerbattle_single TRAINER_COOLTRAINER_COLBY, Calle_Victoria_3F_Text_ColbyIntro, Calle_Victoria_3F_Text_ColbyDefeat
	msgbox Calle_Victoria_3F_Text_ColbyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_3F_EventScript_Caroline
Calle_Victoria_3F_EventScript_Caroline::
	trainerbattle_single TRAINER_COOLTRAINER_CAROLINE, Calle_Victoria_3F_Text_CarolineIntro, Calle_Victoria_3F_Text_CarolineDefeat
	msgbox Calle_Victoria_3F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_3F_EventScript_Alexa
Calle_Victoria_3F_EventScript_Alexa::
	trainerbattle_single TRAINER_COOLTRAINER_ALEXA, Calle_Victoria_3F_Text_AlexaIntro, Calle_Victoria_3F_Text_AlexaDefeat
	msgbox Calle_Victoria_3F_Text_AlexaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_3F_EventScript_Ray
Calle_Victoria_3F_EventScript_Ray::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, Calle_Victoria_3F_Text_RayIntro, Calle_Victoria_3F_Text_RayDefeat, Calle_Victoria_3F_Text_RayNotEnoughMons
	msgbox Calle_Victoria_3F_Text_RayPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_3F_EventScript_Tyra
Calle_Victoria_3F_EventScript_Tyra::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, Calle_Victoria_3F_Text_TyraIntro, Calle_Victoria_3F_Text_TyraDefeat, Calle_Victoria_3F_Text_TyraNotEnoughMons
	msgbox Calle_Victoria_3F_Text_TyraPostBattle, MSGBOX_AUTOCLOSE
	end

.global Text_DoubleEdgeTeach
Text_DoubleEdgeTeach::
	.string "You should be proud of yourself,\n"
	.string "having battled your way through\l"
	.string "VICTORY ROAD so courageously.\p"
	.string "In recognition of your feat,\n"
	.string "I'll teach you DOUBLE-EDGE.\p"
	.string "Would you like me to teach that\n"
	.string "technique?$"

.global Text_DoubleEdgeDeclined
Text_DoubleEdgeDeclined::
	.string "I'll teach you the technique\n"
	.string "anytime.$"

.global Text_DoubleEdgeWhichMon
Text_DoubleEdgeWhichMon::
	.string "Which POKéMON should I teach\n"
	.string "DOUBLE-EDGE?$"

.global Text_DoubleEdgeTaught
Text_DoubleEdgeTaught::
	.string "Keep that drive going for the\n"
	.string "POKéMON LEAGUE!\p"
	.string "Take a run at them and knock 'em\n"
	.string "out!$"

.global Calle_Victoria_3F_Text_GeorgeIntro
Calle_Victoria_3F_Text_GeorgeIntro::
	.string "I heard rumors of a child prodigy.$"

.global Calle_Victoria_3F_Text_GeorgeDefeat
Calle_Victoria_3F_Text_GeorgeDefeat::
	.string "The rumors were true!$"

.global Calle_Victoria_3F_Text_GeorgePostBattle
Calle_Victoria_3F_Text_GeorgePostBattle::
	.string "So, it was you who beat GIOVANNI\n"
	.string "of TEAM ROCKET?$"

.global Calle_Victoria_3F_Text_AlexaIntro
Calle_Victoria_3F_Text_AlexaIntro::
	.string "TRAINERS live to seek stronger\n"
	.string "opponents.$"

.global Calle_Victoria_3F_Text_AlexaDefeat
Calle_Victoria_3F_Text_AlexaDefeat::
	.string "Oh!\n"
	.string "So strong!$"

.global Calle_Victoria_3F_Text_AlexaPostBattle
Calle_Victoria_3F_Text_AlexaPostBattle::
	.string "By fighting tough battles, you get\n"
	.string "stronger.$"

.global Calle_Victoria_3F_Text_CarolineIntro
Calle_Victoria_3F_Text_CarolineIntro::
	.string "I'll show you just how good you\n"
	.string "are. Not!$"

.global Calle_Victoria_3F_Text_CarolineDefeat
Calle_Victoria_3F_Text_CarolineDefeat::
	.string "I'm furious!$"

.global Calle_Victoria_3F_Text_CarolinePostBattle
Calle_Victoria_3F_Text_CarolinePostBattle::
	.string "You showed me just how good\n"
	.string "I was…$"

.global Calle_Victoria_3F_Text_ColbyIntro
Calle_Victoria_3F_Text_ColbyIntro::
	.string "Only the chosen can pass here!$"

.global Calle_Victoria_3F_Text_ColbyDefeat
Calle_Victoria_3F_Text_ColbyDefeat::
	.string "I don't believe it!$"

.global Calle_Victoria_3F_Text_ColbyPostBattle
Calle_Victoria_3F_Text_ColbyPostBattle::
	.string "All TRAINERS here are headed to\n"
	.string "the POKéMON LEAGUE.\p"
	.string "Don't let down your guard.$"

.global Calle_Victoria_3F_Text_RayIntro
Calle_Victoria_3F_Text_RayIntro::
	.string "RAY: Together, the two of us are\n"
	.string "destined for greatness!$"

.global Calle_Victoria_3F_Text_RayDefeat
Calle_Victoria_3F_Text_RayDefeat::
	.string "RAY: Ludicrous!\n"
	.string "This can't be!$"

.global Calle_Victoria_3F_Text_RayPostBattle
Calle_Victoria_3F_Text_RayPostBattle::
	.string "RAY: You've beaten us.\n"
	.string "Greatness remains elusive…$"

.global Calle_Victoria_3F_Text_RayNotEnoughMons
Calle_Victoria_3F_Text_RayNotEnoughMons::
	.string "RAY: Together, the two of us are\n"
	.string "striving for the pinnacle.\p"
	.string "We need you to bring two POKéMON\n"
	.string "into battle with us.$"

.global Calle_Victoria_3F_Text_TyraIntro
Calle_Victoria_3F_Text_TyraIntro::
	.string "TYRA: We're trying to become\n"
	.string "champions together.$"

.global Calle_Victoria_3F_Text_TyraDefeat
Calle_Victoria_3F_Text_TyraDefeat::
	.string "TYRA: Oh, but…$"

.global Calle_Victoria_3F_Text_TyraPostBattle
Calle_Victoria_3F_Text_TyraPostBattle::
	.string "TYRA: You've taught me that power\n"
	.string "can be infinite in shape and form.$"

.global Calle_Victoria_3F_Text_TyraNotEnoughMons
Calle_Victoria_3F_Text_TyraNotEnoughMons::
	.string "TYRA: You can't battle with us if\n"
	.string "you have only one POKéMON.$"


.global Kanto_Calle_Victoria3F_EventScript_Alexa
.global Kanto_Calle_Victoria3F_EventScript_Alexa
Kanto_Calle_Victoria3F_EventScript_Alexa::
goto Calle_Victoria_3F_EventScript_Alexa

.global Kanto_Calle_Victoria3F_EventScript_Caroline
.global Kanto_Calle_Victoria3F_EventScript_Caroline
Kanto_Calle_Victoria3F_EventScript_Caroline::
goto Calle_Victoria_3F_EventScript_Caroline

.global Kanto_Calle_Victoria3F_EventScript_Colby
.global Kanto_Calle_Victoria3F_EventScript_Colby
Kanto_Calle_Victoria3F_EventScript_Colby::
goto Calle_Victoria_3F_EventScript_Colby

.global Kanto_Calle_Victoria3F_EventScript_FloorSwitch
.global Kanto_Calle_Victoria3F_EventScript_FloorSwitch
Kanto_Calle_Victoria3F_EventScript_FloorSwitch::
goto Calle_Victoria_3F_EventScript_FloorSwitch

.global Kanto_Calle_Victoria3F_EventScript_George
.global Kanto_Calle_Victoria3F_EventScript_George
Kanto_Calle_Victoria3F_EventScript_George::
goto Calle_Victoria_3F_EventScript_George

.global Kanto_Calle_Victoria3F_EventScript_ItemMaxRevive
.global Kanto_Calle_Victoria3F_EventScript_ItemMaxRevive
Kanto_Calle_Victoria3F_EventScript_ItemMaxRevive::
goto Calle_Victoria_3F_EventScript_ItemMaxRevive

.global Kanto_Calle_Victoria3F_EventScript_ItemTM50
.global Kanto_Calle_Victoria3F_EventScript_ItemTM50
Kanto_Calle_Victoria3F_EventScript_ItemTM50::
goto Calle_Victoria_3F_EventScript_ItemTM50

.global Kanto_Calle_Victoria3F_EventScript_Ray
.global Kanto_Calle_Victoria3F_EventScript_Ray
Kanto_Calle_Victoria3F_EventScript_Ray::
goto Calle_Victoria_3F_EventScript_Ray

.global Kanto_Calle_Victoria3F_EventScript_Tyra
.global Kanto_Calle_Victoria3F_EventScript_Tyra
Kanto_Calle_Victoria3F_EventScript_Tyra::
goto Calle_Victoria_3F_EventScript_Tyra
