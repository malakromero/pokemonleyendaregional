Underwater_Marine_Cave_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Underwater_Marine_Cave_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Underwater_Marine_Cave_OnTransition
	.byte 0

Underwater_Marine_Cave_OnTransition:
	setflag FLAG_ARRIVED_AT_MARINE_CAVE_EMERGE_SPOT
	end

Underwater_Marine_Cave_OnResume:
	setdivewarp MAP_HOENN_MARINE_CAVE_ENTRADA, 10, 17
	end

