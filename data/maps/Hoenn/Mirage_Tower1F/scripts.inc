Mirage_Tower1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Mirage_Tower1F_OnTransition
	.byte 0

Mirage_Tower1F_OnTransition:
	setflag FLAG_ENTERED_MIRAGE_TOWER
	setflag FLAG_FORCE_MIRAGE_TOWER_VISIBLE
	setflag FLAG_LANDMARK_MIRAGE_TOWER
	end

