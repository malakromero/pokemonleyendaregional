Mt_Pyre_Exterior_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Mt_Pyre_Exterior_OnTransition
	.byte 0

Mt_Pyre_Exterior_OnTransition:
	call Mt_Pyre_Exterior_EventScript_CheckEnterFromSummit
	end

Mt_Pyre_Exterior_EventScript_CheckEnterFromSummit::
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_lt VAR_TEMP_1, 12, Mt_Pyre_Exterior_EventScript_EnterFromSummit
	return

Mt_Pyre_Exterior_EventScript_EnterFromSummit::
	setweather WEATHER_FOG_HORIZONTAL
	return

Mt_Pyre_Exterior_EventScript_FogTrigger::
	setweather WEATHER_FOG_HORIZONTAL
	doweather
	end

Mt_Pyre_Exterior_EventScript_SunTrigger::
	setweather WEATHER_SUNNY
	doweather
	end

