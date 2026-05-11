Ciudad_Colosalia_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Colosalia_OnTransition
	.byte 0

Ciudad_Colosalia_OnTransition:
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	end

Ciudad_Colosalia_EventScript_VictoryRoadSign::
	msgbox Ciudad_Colosalia_Text_EnteringVictoryRoad, MSGBOX_SIGN
	end

Ciudad_Colosalia_EventScript_CitySign::
	msgbox Ciudad_Colosalia_Text_CitySign, MSGBOX_SIGN
	end

Ciudad_Colosalia_EventScript_PokemonLeagueSign::
	msgbox Ciudad_Colosalia_Text_EnteringPokemonLeague, MSGBOX_SIGN
	end

Ciudad_Colosalia_EventScript_SetVisitedEverGrande::
	setflag FLAG_VISITED_EVER_GRANDE_CITY
	setvar VAR_TEMP_1, 1
	end

Ciudad_Colosalia_Text_EnteringVictoryRoad:
	.string "ENTERING VICTORY ROAD$"

Ciudad_Colosalia_Text_EnteringPokemonLeague:
	.string "ENTERING POKéMON LEAGUE\n"
	.string "CENTER GATE$"

Ciudad_Colosalia_Text_CitySign:
	.string "EVER GRANDE CITY\p"
	.string "“The paradise of flowers, the sea,\n"
	.string "and POKéMON.”$"

