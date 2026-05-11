Ruta_30Berry_Mans_Casa_MapScripts::
	.byte 0

Ruta_30Berry_Mans_Casa_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_RUTA_30_RECEIVED_BERRY_MAN, Ruta_30Berry_Mans_Casa_EventScript_Man_AlreadyGot
	msgbox Ruta_30Berry_Mans_Casa_Text_PokemonEatBerries, MSGBOX_DEFAULT
	giveitem ITEM_ORAN_BERRY
	compare VAR_RESULT, 0
	goto_if_eq Common_EventScript_ShowBagIsFull
	setflag FLAG_RUTA_30_RECEIVED_BERRY_MAN
Ruta_30Berry_Mans_Casa_EventScript_Man_AlreadyGot::
	msgbox Ruta_30Berry_Mans_Casa_Text_CheckTrees, MSGBOX_DEFAULT
	release
	end

Ruta_30Berry_Mans_Casa_Text_PokemonEatBerries:
	.string "You know, POKéMON eat BERRIES.\p"
	.string "Well, my POKéMON got healthier by\n"
	.string "eating a BERRY.\p"
	.string "Here, I'll share one with you!$"

Ruta_30Berry_Mans_Casa_Text_CheckTrees:
	.string "Check trees for BERRIES.\n"
	.string "They just drop right off.$"
