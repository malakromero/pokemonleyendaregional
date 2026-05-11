.global Pueblo_Paleta_Players_Casa2F_MapScripts
Pueblo_Paleta_Players_Casa2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Paleta_PlayersCasa_2F_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Pueblo_Paleta_PlayersCasa_2F_OnWarp
	.byte 0

.global Pueblo_Paleta_PlayersCasa_2F_OnTransition
Pueblo_Paleta_PlayersCasa_2F_OnTransition::
	call_if_eq VAR_MAP_SCENE_PALETA_PUEBLO_JUGADOR_CASA_2_F, 0, Pueblo_Paleta_PlayersCasa_2F_EventScript_SetRespawn
	end

.global Pueblo_Paleta_PlayersCasa_2F_EventScript_SetRespawn
Pueblo_Paleta_PlayersCasa_2F_EventScript_SetRespawn::
	setrespawn HEAL_LOCATION_PALETA_PUEBLO
	return

.global Pueblo_Paleta_PlayersCasa_2F_OnWarp
Pueblo_Paleta_PlayersCasa_2F_OnWarp::
	map_script_2 VAR_MAP_SCENE_PALETA_PUEBLO_JUGADOR_CASA_2_F, 0, Pueblo_Paleta_PlayersCasa_2F_FirstWarpIn
	.2byte 0

.global Pueblo_Paleta_PlayersCasa_2F_FirstWarpIn
Pueblo_Paleta_PlayersCasa_2F_FirstWarpIn::
	turnobject LOCALID_PLAYER, DIR_NORTH
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_JUGADOR_CASA_2_F, 1
	end

.global Pueblo_Paleta_PlayersCasa_2F_EventScript_NES
Pueblo_Paleta_PlayersCasa_2F_EventScript_NES::
	msgbox Pueblo_Paleta_PlayersCasa_2F_Text_PlayedWithNES, MSGBOX_SIGN
	end

.global Pueblo_Paleta_PlayersCasa_2F_EventScript_Sign
Pueblo_Paleta_PlayersCasa_2F_EventScript_Sign::
	msgbox Pueblo_Paleta_PlayersCasa_2F_Text_PressLRForHelp, MSGBOX_SIGN
	end

.global Pueblo_Paleta_PlayersCasa_2F_Text_PlayedWithNES
Pueblo_Paleta_PlayersCasa_2F_Text_PlayedWithNES::
	.string "{PLAYER} played with the NES.\p"
	.string "…Okay!\n"
	.string "It's time to go!$"

.global Pueblo_Paleta_PlayersCasa_2F_Text_PressLRForHelp
Pueblo_Paleta_PlayersCasa_2F_Text_PressLRForHelp::
	.string "It's a posted notice…\p"
	.string "If you're confused, ask for HELP!\n"
	.string "Press the L or R Button!$"


.global Pueblo_Paleta_Players_Casa2F_EventScript_NES
.global Pueblo_Paleta_Players_Casa2F_EventScript_NES
Pueblo_Paleta_Players_Casa2F_EventScript_NES::
	goto Pueblo_Paleta_PlayersCasa_2F_EventScript_NES

.global Pueblo_Paleta_Players_Casa2F_EventScript_Sign
.global Pueblo_Paleta_Players_Casa2F_EventScript_Sign
Pueblo_Paleta_Players_Casa2F_EventScript_Sign::
	goto Pueblo_Paleta_PlayersCasa_2F_EventScript_Sign
