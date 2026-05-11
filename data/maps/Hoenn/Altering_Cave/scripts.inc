Altering_Cave_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Altering_Cave_OnTransition
	.byte 0

Altering_Cave_OnTransition:
	setflag FLAG_LANDMARK_ALTERING_CAVE
	end

