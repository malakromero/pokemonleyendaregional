.global Ruta_10_MapScripts
Ruta_10_MapScripts::
	.byte 0

.global Ruta_10_EventScript_Carol
Ruta_10_EventScript_Carol::
	trainerbattle_single TRAINER_PICNICKER_CAROL, Ruta_10_Text_CarolIntro, Ruta_10_Text_CarolDefeat
	msgbox Ruta_10_Text_CarolPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_10_EventScript_Clark
Ruta_10_EventScript_Clark::
	trainerbattle_single TRAINER_HIKER_CLARK, Ruta_10_Text_ClarkIntro, Ruta_10_Text_ClarkDefeat
	msgbox Ruta_10_Text_ClarkPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_10_EventScript_Herman
Ruta_10_EventScript_Herman::
	trainerbattle_single TRAINER_HIKER_HERMAN, Ruta_10_Text_HermanIntro, Ruta_10_Text_HermanDefeat
	msgbox Ruta_10_Text_HermanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_10_EventScript_Trent
Ruta_10_EventScript_Trent::
	trainerbattle_single TRAINER_POKEMANIAC_TRENT, Ruta_10_Text_TrentIntro, Ruta_10_Text_TrentDefeat
	msgbox Ruta_10_Text_TrentPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_10_EventScript_Mark
Ruta_10_EventScript_Mark::
	trainerbattle_single TRAINER_POKEMANIAC_MARK, Ruta_10_Text_MarkIntro, Ruta_10_Text_MarkDefeat
	msgbox Ruta_10_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_10_EventScript_Heidi
Ruta_10_EventScript_Heidi::
	trainerbattle_single TRAINER_PICNICKER_HEIDI, Ruta_10_Text_HeidiIntro, Ruta_10_Text_HeidiDefeat
	msgbox Ruta_10_Text_HeidiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_10_EventScript_SouthRockTunnelSign
Ruta_10_EventScript_SouthRockTunnelSign::
	msgbox Ruta_10_Text_SouthRockTunnelSign, MSGBOX_SIGN
	end

.global Ruta_10_EventScript_PowerPlantSign
Ruta_10_EventScript_PowerPlantSign::
	msgbox Ruta_10_Text_PowerPlantSign, MSGBOX_SIGN
	end

.global Ruta_10_EventScript_NorthRockTunnelSign
Ruta_10_EventScript_NorthRockTunnelSign::
	msgbox Ruta_10_Text_NorthRockTunnelSign, MSGBOX_SIGN
	end

Ruta_10_Text_CarolIntro: .string "Carol Intro.$"
Ruta_10_Text_CarolDefeat: .string "Carol Defeat.$"
Ruta_10_Text_CarolPostBattle: .string "Carol Post.$"
Ruta_10_Text_ClarkIntro: .string "Clark Intro.$"
Ruta_10_Text_ClarkDefeat: .string "Clark Defeat.$"
Ruta_10_Text_ClarkPostBattle: .string "Clark Post.$"
Ruta_10_Text_HermanIntro: .string "Herman Intro.$"
Ruta_10_Text_HermanDefeat: .string "Herman Defeat.$"
Ruta_10_Text_HermanPostBattle: .string "Herman Post.$"
Ruta_10_Text_TrentIntro: .string "Trent Intro.$"
Ruta_10_Text_TrentDefeat: .string "Trent Defeat.$"
Ruta_10_Text_TrentPostBattle: .string "Trent Post.$"
Ruta_10_Text_MarkIntro: .string "Mark Intro.$"
Ruta_10_Text_MarkDefeat: .string "Mark Defeat.$"
Ruta_10_Text_MarkPostBattle: .string "Mark Post.$"
Ruta_10_Text_HeidiIntro: .string "Heidi Intro.$"
Ruta_10_Text_HeidiDefeat: .string "Heidi Defeat.$"
Ruta_10_Text_HeidiPostBattle: .string "Heidi Post.$"
Ruta_10_Text_SouthRockTunnelSign: .string "South Rock Tunnel.$"
Ruta_10_Text_PowerPlantSign: .string "Power Plant.$"
Ruta_10_Text_NorthRockTunnelSign: .string "North Rock Tunnel.$"
