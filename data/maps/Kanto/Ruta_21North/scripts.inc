.global Ruta_21North_MapScripts
Ruta_21North_MapScripts::
	.byte 0

.global Ruta21_North_Text_RonaldIntro
Ruta21_North_Text_RonaldIntro::
	.string  "..."
	.string  "..."

.global Ruta21_North_Text_RonaldDefeat
Ruta21_North_Text_RonaldDefeat::
	.string  "..."

.global Ruta21_North_Text_RonaldPostBattle
Ruta21_North_Text_RonaldPostBattle::
	.string  "..."
	.string  "..."

.global Ruta21_North_Text_WadeIntro
Ruta21_North_Text_WadeIntro::
	.string  "..."
	.string  "..."

.global Ruta21_North_Text_WadeDefeat
Ruta21_North_Text_WadeDefeat::
	.string  "..."
	.string  "..."

.global Ruta21_North_Text_WadePostBattle
Ruta21_North_Text_WadePostBattle::
	.string  "..."

.global Ruta21_North_Text_SpencerIntro
Ruta21_North_Text_SpencerIntro::
	.string  "..."

.global Ruta21_North_Text_SpencerDefeat
Ruta21_North_Text_SpencerDefeat::
	.string  "..."

.global Ruta21_North_Text_SpencerPostBattle
Ruta21_North_Text_SpencerPostBattle::
	.string  "..."
	.string  "..."

@ Below is the battle text for the Cue Ball that was on Ruta 21 in Gen 1.
@ This trainer wasnt used in Gen 3 so their text goes unused/untranslated
@ Interestingly they did add a rematch intro text for this trainer
@ English translations from RB are listed

@ "What's wrong with me swimming?"
.global Ruta21_North_Text_CueBallIntro
Ruta21_North_Text_CueBallIntro::
	.string  "..."
	.string  "..."

@ "Cheap shot!"
.global Ruta21_North_Text_CueBallDefeat
Ruta21_North_Text_CueBallDefeat::
	.string  "..."

@ "I look like what? A studded inner tube? Get lost!"
.global Ruta21_North_Text_CueBallPostBattle
Ruta21_North_Text_CueBallPostBattle::
	.string  "..."
	.string  "..."

.global Ruta_21North_EventScript_Ronald
Ruta_21North_EventScript_Ronald::
	trainerbattle_single TRAINER_FISHER_RONALD, Ruta21_North_Text_RonaldIntro, Ruta21_North_Text_RonaldDefeat
	msgbox Ruta21_North_Text_RonaldPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21North_EventScript_Wade
Ruta_21North_EventScript_Wade::
	trainerbattle_single TRAINER_FISHER_WADE, Ruta21_North_Text_WadeIntro, Ruta21_North_Text_WadeDefeat
	msgbox Ruta21_North_Text_WadePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21North_EventScript_Spencer
Ruta_21North_EventScript_Spencer::
	trainerbattle_single TRAINER_SWIMMER_MALE_SPENCER, Ruta21_North_Text_SpencerIntro, Ruta21_North_Text_SpencerDefeat
	msgbox Ruta21_North_Text_SpencerPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21North_EventScript_Lil
Ruta_21North_EventScript_Lil::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIL_AND_IAN, Ruta21_North_Text_LilIntro, Ruta21_North_Text_LilDefeat, Ruta21_North_Text_LilNotEnoughMons
	msgbox Ruta21_North_Text_LilPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21North_EventScript_Ian
Ruta_21North_EventScript_Ian::
	trainerbattle_double TRAINER_SIS_AND_BRO_LIL_AND_IAN, Ruta21_North_Text_IanIntro, Ruta21_North_Text_IanDefeat, Ruta21_North_Text_IanNotEnoughMons
	msgbox Ruta21_North_Text_IanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21North_EventScript_Ronald
.global Ruta_21North_EventScript_Wade
.global Ruta_21North_EventScript_Spencer
.global Ruta_21North_EventScript_Lil
.global Ruta_21North_EventScript_Ian
