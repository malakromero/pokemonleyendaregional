Sky_Pillar5F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Sky_Pillar5F_OnTransition
	.byte 0

Sky_Pillar5F_OnTransition:
	call_if_lt VAR_SKY_PILLAR_STATE, 2, Sky_Pillar5F_EventScript_CleanFloor
	return

Sky_Pillar5F_EventScript_CleanFloor::
	setmaplayoutindex LAYOUT_SKY_PILLAR_5F_CLEAN
	return

