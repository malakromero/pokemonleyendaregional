.global Ruta_8_MapScripts
Ruta_8_MapScripts::
	.byte 0

.global Ruta_8_EventScript_Julia
Ruta_8_EventScript_Julia::
	trainerbattle_single TRAINER_LASS_JULIA, Ruta_8_Text_Julia_Intro, Ruta_8_Text_Julia_Defeat
	msgbox Ruta_8_Text_Julia_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Rich
Ruta_8_EventScript_Rich::
	trainerbattle_single TRAINER_SUPER_NERD_RICH, Ruta_8_Text_Rich_Intro, Ruta_8_Text_Rich_Defeat
	msgbox Ruta_8_Text_Rich_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Glenn
Ruta_8_EventScript_Glenn::
	trainerbattle_single TRAINER_SUPER_NERD_GLENN, Ruta_8_Text_Glenn_Intro, Ruta_8_Text_Glenn_Defeat
	msgbox Ruta_8_Text_Glenn_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Paige
Ruta_8_EventScript_Paige::
	trainerbattle_single TRAINER_LASS_PAIGE, Ruta_8_Text_Paige_Intro, Ruta_8_Text_Paige_Defeat
	msgbox Ruta_8_Text_Paige_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Leslie
Ruta_8_EventScript_Leslie::
	trainerbattle_single TRAINER_SUPER_NERD_LESLIE, Ruta_8_Text_Leslie_Intro, Ruta_8_Text_Leslie_Defeat
	msgbox Ruta_8_Text_Leslie_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Andrea
Ruta_8_EventScript_Andrea::
	trainerbattle_single TRAINER_LASS_ANDREA, Ruta_8_Text_Andrea_Intro, Ruta_8_Text_Andrea_Defeat
	msgbox Ruta_8_Text_Andrea_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Megan
Ruta_8_EventScript_Megan::
	trainerbattle_single TRAINER_LASS_MEGAN, Ruta_8_Text_Megan_Intro, Ruta_8_Text_Megan_Defeat
	msgbox Ruta_8_Text_Megan_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Stan
Ruta_8_EventScript_Stan::
	trainerbattle_single TRAINER_SUPER_NERD_STAN, Ruta_8_Text_Stan_Intro, Ruta_8_Text_Stan_Defeat
	msgbox Ruta_8_Text_Stan_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Aidan
Ruta_8_EventScript_Aidan::
	trainerbattle_single TRAINER_SUPER_NERD_AIDAN, Ruta_8_Text_Aidan_Intro, Ruta_8_Text_Aidan_Defeat
	msgbox Ruta_8_Text_Aidan_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Eli
Ruta_8_EventScript_Eli::
	trainerbattle_double TRAINER_TWINS_ELI_AND_ANNE, Ruta_8_Text_Eli_Intro, Ruta_8_Text_Eli_Defeat, Ruta_8_Text_Eli_NotEnoughMons
	msgbox Ruta_8_Text_Eli_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Anne
Ruta_8_EventScript_Anne::
	trainerbattle_double TRAINER_TWINS_ELI_AND_ANNE, Ruta_8_Text_Anne_Intro, Ruta_8_Text_Anne_Defeat, Ruta_8_Text_Anne_NotEnoughMons
	msgbox Ruta_8_Text_Anne_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Ricardo
Ruta_8_EventScript_Ricardo::
	trainerbattle_single TRAINER_LASS_RICARDO, Ruta_8_Text_Ricardo_Intro, Ruta_8_Text_Ricardo_Defeat
	msgbox Ruta_8_Text_Ricardo_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_Jaren
Ruta_8_EventScript_Jaren::
	trainerbattle_single TRAINER_SUPER_NERD_JAREN, Ruta_8_Text_Jaren_Intro, Ruta_8_Text_Jaren_Defeat
	msgbox Ruta_8_Text_Jaren_PostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_8_EventScript_UndergroundPathSign
Ruta_8_EventScript_UndergroundPathSign::
	msgbox Ruta_8_Text_UndergroundPathSign, MSGBOX_SIGN
	end

Ruta_8_Text_Stan_Intro: .string "Stan Intro.$"
Ruta_8_Text_Stan_Defeat: .string "Stan Defeat.$"
Ruta_8_Text_Stan_PostBattle: .string "Stan Post.$"
Ruta_8_Text_Aidan_Intro: .string "Aidan Intro.$"
Ruta_8_Text_Aidan_Defeat: .string "Aidan Defeat.$"
Ruta_8_Text_Aidan_PostBattle: .string "Aidan Post.$"
Ruta_8_Text_Eli_Intro: .string "Eli Intro.$"
Ruta_8_Text_Eli_Defeat: .string "Eli Defeat.$"
Ruta_8_Text_Eli_NotEnoughMons: .string "Eli Need 2 Mons.$"
Ruta_8_Text_Eli_PostBattle: .string "Eli Post.$"
Ruta_8_Text_Anne_Intro: .string "Anne Intro.$"
Ruta_8_Text_Anne_Defeat: .string "Anne Defeat.$"
Ruta_8_Text_Anne_NotEnoughMons: .string "Anne Need 2 Mons.$"
Ruta_8_Text_Anne_PostBattle: .string "Anne Post.$"
Ruta_8_Text_Ricardo_Intro: .string "Ricardo Intro.$"
Ruta_8_Text_Ricardo_Defeat: .string "Ricardo Defeat.$"
Ruta_8_Text_Ricardo_PostBattle: .string "Ricardo Post.$"
Ruta_8_Text_Jaren_Intro: .string "Jaren Intro.$"
Ruta_8_Text_Jaren_Defeat: .string "Jaren Defeat.$"
Ruta_8_Text_Jaren_PostBattle: .string "Jaren Post.$"
Ruta_8_Text_UndergroundPathSign: .string "Underground Path.$"
