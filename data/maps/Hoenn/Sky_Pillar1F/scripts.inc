Sky_Pillar1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Sky_Pillar1F_OnTransition
	.byte 0

Sky_Pillar1F_OnTransition:
	call_if_lt VAR_SKY_PILLAR_STATE, 2, Sky_Pillar1F_EventScript_CleanFloor
	end

Sky_Pillar1F_EventScript_CleanFloor::
	setmaplayoutindex LAYOUT_SKY_PILLAR_1F_CLEAN
	return

