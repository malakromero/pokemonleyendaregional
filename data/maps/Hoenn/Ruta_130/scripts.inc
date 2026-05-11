Ruta_130_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_130_OnTransition
	.byte 0

Ruta_130_OnTransition:
	call_if_ge VAR_SOOTOPOLIS_CITY_STATE, 4, Ruta_130_EventScript_CheckSetAbnormalWeather
	specialvar VAR_RESULT, IsMirageIslandPresent
	goto_if_eq VAR_RESULT, TRUE, Ruta_130_EventScript_SetMirageIslandLayout
@ Mirage Island isn't currently visible, hide any objects on the island. Only the first flag is actually associated with anything.
	setflag FLAG_TEMP_HIDE_MIRAGE_ISLAND_BERRY_TREE
	setflag FLAG_TEMP_12
	setflag FLAG_TEMP_13
	setflag FLAG_TEMP_14
	setflag FLAG_TEMP_15
	setflag FLAG_TEMP_16
	setflag FLAG_TEMP_17
	setflag FLAG_TEMP_18
	setflag FLAG_TEMP_19
	setflag FLAG_TEMP_1A
	setflag FLAG_TEMP_1B
	setflag FLAG_TEMP_1C
	setflag FLAG_TEMP_1D
	setflag FLAG_TEMP_1E
	setflag FLAG_TEMP_1F
	setmaplayoutindex LAYOUT_RUTA130
	end

Ruta_130_EventScript_SetMirageIslandLayout::
	setmaplayoutindex LAYOUT_ROUTE130_MIRAGE_ISLAND
	end

Ruta_130_EventScript_CheckSetAbnormalWeather::
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	return

Ruta_130_EventScript_Rodney::
	trainerbattle_single TRAINER_RODNEY, Ruta_130_Text_RodneyIntro, Ruta_130_Text_RodneyDefeat
	msgbox Ruta_130_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_130_EventScript_Katie::
	trainerbattle_single TRAINER_KATIE, Ruta_130_Text_KatieIntro, Ruta_130_Text_KatieDefeat
	msgbox Ruta_130_Text_KatiePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_130_EventScript_Santiago::
	trainerbattle_single TRAINER_SANTIAGO, Ruta_130_Text_SantiagoIntro, Ruta_130_Text_SantiagoDefeat
	msgbox Ruta_130_Text_SantiagoPostBattle, MSGBOX_AUTOCLOSE
	end

