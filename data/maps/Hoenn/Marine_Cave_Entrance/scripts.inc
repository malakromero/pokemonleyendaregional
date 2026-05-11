Marine_Cave_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Marine_Cave_Entrance_OnResume
	.byte 0

Marine_Cave_Entrance_OnResume:
	setdivewarp MAP_HOENN_UNDERWATER_MARINE_CAVE, 9, 6
	end

