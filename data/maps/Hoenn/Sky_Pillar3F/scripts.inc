Sky_Pillar3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Sky_Pillar3F_OnTransition
	.byte 0

Sky_Pillar3F_OnTransition:
	call_if_lt VAR_SKY_PILLAR_STATE, 2, Sky_Pillar3F_EventScript_CleanFloor
	end

Sky_Pillar3F_EventScript_CleanFloor::
	setmaplayoutindex LAYOUT_SKY_PILLAR_3F_CLEAN
	return

