.global Sprout_Tower2F_MapScripts
Sprout_Tower2F_MapScripts::
	.byte 0

.global Sprout_Tower2F_EventScript_SageNico
Sprout_Tower2F_EventScript_SageNico::
	trainerbattle_single TRAINER_SAGE_NICO, Sprout_Tower2F_Text_NicoIntro, Sprout_Tower2F_Text_NicoDefeat
	msgbox Sprout_Tower2F_Text_NicoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Sprout_Tower2F_EventScript_SageEdmond
Sprout_Tower2F_EventScript_SageEdmond::
	trainerbattle_single TRAINER_SAGE_EDMOND, Sprout_Tower2F_Text_EdmondIntro, Sprout_Tower2F_Text_EdmondDefeat
	msgbox Sprout_Tower2F_Text_EdmondPostBattle, MSGBOX_AUTOCLOSE
	end

Sprout_Tower2F_Text_NicoIntro: .string "Nico Intro.$"
Sprout_Tower2F_Text_NicoDefeat: .string "Nico Defeat.$"
Sprout_Tower2F_Text_NicoPostBattle: .string "Nico Post.$"
Sprout_Tower2F_Text_EdmondIntro: .string "Edmond Intro.$"
Sprout_Tower2F_Text_EdmondDefeat: .string "Edmond Defeat.$"
Sprout_Tower2F_Text_EdmondPostBattle: .string "Edmond Post.$"

.global Sprout_Tower2F_EventScript_ItemXAccuracy
Sprout_Tower2F_EventScript_ItemXAccuracy::
	finditem ITEM_X_ACCURACY
	end
