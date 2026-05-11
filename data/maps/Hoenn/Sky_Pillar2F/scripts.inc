Sky_Pillar2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, Sky_Pillar2F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, Sky_Pillar2F_SetHoleWarp
	.byte 0

Sky_Pillar2F_OnTransition:
	call_if_lt VAR_SKY_PILLAR_STATE, 2, Sky_Pillar2F_EventScript_CleanFloor
#ifdef UBFIX
	setvar VAR_ICE_STEP_COUNT, 1
#else
	copyvar VAR_ICE_STEP_COUNT, 1, warn=FALSE
#endif
	end

Sky_Pillar2F_EventScript_CleanFloor::
	setmaplayoutindex LAYOUT_SKY_PILLAR_2F_CLEAN
	return

Sky_Pillar2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_HOENN_SKY_PILLAR_1_F
	end

