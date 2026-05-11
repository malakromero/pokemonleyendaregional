.global Ruta_21South_MapScripts
Ruta_21South_MapScripts::
	.byte 0

.global Ruta21_South_Text_JackIntro
Ruta21_South_Text_JackIntro::
	.string "I caught my POKéMON at sea.$"

.global Ruta21_South_Text_JackDefeat
Ruta21_South_Text_JackDefeat::
	.string "Diver!!\n"
	.string "Down!!$"

.global Ruta21_South_Text_JackPostBattle
Ruta21_South_Text_JackPostBattle::
	.string "Where'd you catch your POKéMON?$"

.global Ruta21_South_Text_JeromeIntro
Ruta21_South_Text_JeromeIntro::
	.string "Right now, I'm in a triathlon meet.$"

.global Ruta21_South_Text_JeromeDefeat
Ruta21_South_Text_JeromeDefeat::
	.string "Pant…\n"
	.string "Pant… Pant…$"

.global Ruta21_South_Text_JeromePostBattle
Ruta21_South_Text_JeromePostBattle::
	.string "I'm beat! But, I still have the\n"
	.string "bike race and marathon left!$"

.global Ruta21_South_Text_RolandIntro
Ruta21_South_Text_RolandIntro::
	.string "Ahh!\n"
	.string "Feel the sun and the wind!$"

.global Ruta21_South_Text_RolandDefeat
Ruta21_South_Text_RolandDefeat::
	.string "Yow!\n"
	.string "I lost!$"

.global Ruta21_South_Text_RolandPostBattle
Ruta21_South_Text_RolandPostBattle::
	.string "I'm sunburnt to a crisp!$"

.global Ruta21_South_Text_ClaudeIntro
Ruta21_South_Text_ClaudeIntro::
	.string "Hey, don't scare away the fish!$"

.global Ruta21_South_Text_ClaudeDefeat
Ruta21_South_Text_ClaudeDefeat::
	.string "Sorry! I'm just so frustrated from\n"
	.string "not catching anything.$"

.global Ruta21_South_Text_ClaudePostBattle
Ruta21_South_Text_ClaudePostBattle::
	.string "Sheesh, I haven't caught a thing.\n"
	.string "Could this place actually be a\l"
	.string "giant pool or something?$"

.global Ruta21_South_Text_NolanIntro
Ruta21_South_Text_NolanIntro::
	.string "Keep me company till I get a hit.$"

.global Ruta21_South_Text_NolanDefeat
Ruta21_South_Text_NolanDefeat::
	.string "That burned some time.$"

.global Ruta21_South_Text_NolanPostBattle
Ruta21_South_Text_NolanPostBattle::
	.string "Oh wait!\n"
	.string "I got a bite! Yeah!$"

.global Ruta21_North_Text_LilIntro
Ruta21_North_Text_LilIntro::
	.string "LIL: Huh? A battle?\n"
	.string "IAN, can't you do it alone?$"

.global Ruta21_North_Text_LilDefeat
Ruta21_North_Text_LilDefeat::
	.string "LIL: Oh, see?\n"
	.string "We lost. Happy now?$"

.global Ruta21_North_Text_LilPostBattle
Ruta21_North_Text_LilPostBattle::
	.string "LIL: I'm tired.\n"
	.string "Can't we go home already?$"

.global Ruta21_North_Text_LilNotEnoughMons
Ruta21_North_Text_LilNotEnoughMons::
	.string "LIL: Huh? A battle?\n"
	.string "I can't be bothered to do it alone.\l"
	.string "Bring two POKéMON, won't you?$"

.global Ruta21_North_Text_IanIntro
Ruta21_North_Text_IanIntro::
	.string "IAN: My sis doesn't get enough\n"
	.string "exercise, so I made her come.$"

.global Ruta21_North_Text_IanDefeat
Ruta21_North_Text_IanDefeat::
	.string "IAN: Awww, Sis!\n"
	.string "Get it together!$"

.global Ruta21_North_Text_IanPostBattle
Ruta21_North_Text_IanPostBattle::
	.string "IAN: Come on, Sis!\p"
	.string "You're not going to lose weight\n"
	.string "like this!$"

.global Ruta21_North_Text_IanNotEnoughMons
Ruta21_North_Text_IanNotEnoughMons::
	.string "IAN: We want a two-on-two battle.\n"
	.string "So can you bring two POKéMON?$"

.global Ruta_21South_EventScript_Claude
Ruta_21South_EventScript_Claude::
	trainerbattle_single TRAINER_FISHER_CLAUDE, Ruta21_South_Text_ClaudeIntro, Ruta21_South_Text_ClaudeDefeat
	msgbox Ruta21_South_Text_ClaudePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21South_EventScript_Nolan
Ruta_21South_EventScript_Nolan::
	trainerbattle_single TRAINER_FISHER_NOLAN, Ruta21_South_Text_NolanIntro, Ruta21_South_Text_NolanDefeat
	msgbox Ruta21_South_Text_NolanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21South_EventScript_Jack
Ruta_21South_EventScript_Jack::
	trainerbattle_single TRAINER_SWIMMER_MALE_JACK, Ruta21_South_Text_JackIntro, Ruta21_South_Text_JackDefeat
	msgbox Ruta21_South_Text_JackPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21South_EventScript_Jerome
Ruta_21South_EventScript_Jerome::
	trainerbattle_single TRAINER_SWIMMER_MALE_JEROME, Ruta21_South_Text_JeromeIntro, Ruta21_South_Text_JeromeDefeat
	msgbox Ruta21_South_Text_JeromePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21South_EventScript_Roland
Ruta_21South_EventScript_Roland::
	trainerbattle_single TRAINER_SWIMMER_MALE_ROLAND, Ruta21_South_Text_RolandIntro, Ruta21_South_Text_RolandDefeat
	msgbox Ruta21_South_Text_RolandPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_21South_EventScript_Claude
.global Ruta_21South_EventScript_Nolan
.global Ruta_21South_EventScript_Jack
.global Ruta_21South_EventScript_Jerome
.global Ruta_21South_EventScript_Roland
