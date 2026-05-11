Underwater_Ruta_127_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Underwater_Ruta_127_OnResume
	.byte 0

Underwater_Ruta_127_OnResume:
	call AbnormalWeather_Underwater_SetupEscapeWarp
	end

