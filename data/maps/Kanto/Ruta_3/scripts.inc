.global Ruta_3_MapScripts
Ruta_3_MapScripts::
	.byte 0

.global Ruta3_EventScript_Youngster
Ruta3_EventScript_Youngster::
	msgbox Ruta3_Text_TunnelFromCeruleanTiring, MSGBOX_NPC
	end

.global Ruta3_EventScript_RutaSign
Ruta3_EventScript_RutaSign::
	msgbox Ruta3_Text_RutaSign, MSGBOX_SIGN
	end

.global Ruta3_Text_TunnelFromCeruleanTiring
Ruta3_Text_TunnelFromCeruleanTiring::
	.string "Whew… I better take a rest…\n"
	.string "Groan…\p"
	.string "That tunnel from CERULEAN takes a\n"
	.string "lot out of you!$"

.global Ruta3_Text_ColtonIntro
Ruta3_Text_ColtonIntro::
	.string "Hey!\n"
	.string "I saw you in VIRIDIAN FOREST!$"

.global Ruta3_Text_ColtonDefeat
Ruta3_Text_ColtonDefeat::
	.string "You beat me again!$"

.global Ruta3_Text_ColtonPostBattle
Ruta3_Text_ColtonPostBattle::
	.string "There are other kinds of POKéMON\n"
	.string "than the ones you find in forests.$"

.global Ruta3_Text_BenIntro
Ruta3_Text_BenIntro::
	.string "Hi!\n"
	.string "I like shorts!\p"
	.string "They're delightfully comfy and\n"
	.string "easy to wear!$"

.global Ruta3_Text_BenDefeat
Ruta3_Text_BenDefeat::
	.string "I don't believe it!$"

.global Ruta3_Text_BenPostBattle
Ruta3_Text_BenPostBattle::
	.string "Are you using a POKéMON CENTER's\n"
	.string "PC for storing your POKéMON?\p"
	.string "Each BOX can hold up to\n"
	.string "30 POKéMON.$"

.global Ruta3_Text_JaniceIntro
Ruta3_Text_JaniceIntro::
	.string "Excuse me!\n"
	.string "You looked at me, didn't you?$"

.global Ruta3_Text_JaniceDefeat
Ruta3_Text_JaniceDefeat::
	.string "You're mean!$"

.global Ruta3_Text_JanicePostBattle
Ruta3_Text_JanicePostBattle::
	.string "You shouldn't be staring if you\n"
	.string "don't want to battle!$"

.global Ruta3_Text_GregIntro
Ruta3_Text_GregIntro::
	.string "Are you a TRAINER?\n"
	.string "Let's get with it right away!$"

.global Ruta3_Text_GregDefeat
Ruta3_Text_GregDefeat::
	.string "If I had new POKéMON, I would've\n"
	.string "won!$"

.global Ruta3_Text_GregPostBattle
Ruta3_Text_GregPostBattle::
	.string "If a POKéMON BOX on the PC gets\n"
	.string "full, just switch to another BOX.$"

.global Ruta3_Text_SallyIntro
Ruta3_Text_SallyIntro::
	.string "That look you gave me…\n"
	.string "It's so intriguing!$"

.global Ruta3_Text_SallyDefeat
Ruta3_Text_SallyDefeat::
	.string "Be nice!$"

.global Ruta3_Text_SallyPostBattle
Ruta3_Text_SallyPostBattle::
	.string "You can avoid battles by not\n"
	.string "letting TRAINERS see you.$"

.global Ruta3_Text_CalvinIntro
Ruta3_Text_CalvinIntro::
	.string "Hey! You're not wearing shorts!\n"
	.string "What's wrong with you?$"

.global Ruta3_Text_CalvinDefeat
Ruta3_Text_CalvinDefeat::
	.string "Lost!\n"
	.string "Lost! Lost!$"

.global Ruta3_Text_CalvinPostBattle
Ruta3_Text_CalvinPostBattle::
	.string "I always wear shorts, even in\n"
	.string "winter. That's my policy.$"

.global Ruta3_Text_JamesIntro
Ruta3_Text_JamesIntro::
	.string "I'll battle you with the POKéMON\n"
	.string "I just caught.$"

.global Ruta3_Text_JamesDefeat
Ruta3_Text_JamesDefeat::
	.string "Done like dinner!$"

.global Ruta3_Text_JamesPostBattle
Ruta3_Text_JamesPostBattle::
	.string "Trained POKéMON are stronger than\n"
	.string "the wild ones.$"

.global Ruta3_Text_RobinIntro
Ruta3_Text_RobinIntro::
	.string "Eek!\n"
	.string "Did you touch me?$"

.global Ruta3_Text_RobinDefeat
Ruta3_Text_RobinDefeat::
	.string "That's it?$"

.global Ruta3_Text_RobinPostBattle
Ruta3_Text_RobinPostBattle::
	.string "ROUTE 4 is at the foot of\n"
	.string "MT. MOON.$"

.global Ruta3_Text_RutaSign
Ruta3_Text_RutaSign::
	.string "ROUTE 3\n"
	.string "MT. MOON AHEAD$"


.global Ruta_3_EventScript_Robin
Ruta_3_EventScript_Robin::
	trainerbattle_single TRAINER_LASS_ROBIN, Ruta3_Text_RobinIntro, Ruta3_Text_RobinDefeat
	msgbox Ruta3_Text_RobinPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_James
Ruta_3_EventScript_James::
	trainerbattle_single TRAINER_BUG_CATCHER_JAMES, Ruta3_Text_JamesIntro, Ruta3_Text_JamesDefeat
	msgbox Ruta3_Text_JamesPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_Sally
Ruta_3_EventScript_Sally::
	trainerbattle_single TRAINER_LASS_SALLY, Ruta3_Text_SallyIntro, Ruta3_Text_SallyDefeat
	msgbox Ruta3_Text_SallyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_Greg
Ruta_3_EventScript_Greg::
	trainerbattle_single TRAINER_BUG_CATCHER_GREG, Ruta3_Text_GregIntro, Ruta3_Text_GregDefeat
	msgbox Ruta3_Text_GregPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_Calvin
Ruta_3_EventScript_Calvin::
	trainerbattle_single TRAINER_YOUNGSTER_CALVIN, Ruta3_Text_CalvinIntro, Ruta3_Text_CalvinDefeat
	msgbox Ruta3_Text_CalvinPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_Janice
Ruta_3_EventScript_Janice::
	trainerbattle_single TRAINER_LASS_JANICE, Ruta3_Text_JaniceIntro, Ruta3_Text_JaniceDefeat
	msgbox Ruta3_Text_JanicePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_Colton
Ruta_3_EventScript_Colton::
	trainerbattle_single TRAINER_BUG_CATCHER_COLTON, Ruta3_Text_ColtonIntro, Ruta3_Text_ColtonDefeat
	msgbox Ruta3_Text_ColtonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_Ben
Ruta_3_EventScript_Ben::
	trainerbattle_single TRAINER_YOUNGSTER_BEN, Ruta3_Text_BenIntro, Ruta3_Text_BenDefeat
	msgbox Ruta3_Text_BenPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_3_EventScript_Youngster
.global Ruta_3_EventScript_Youngster
Ruta_3_EventScript_Youngster::
	goto Ruta3_EventScript_Youngster

.global Ruta_3_EventScript_RouteSign
.global Ruta_3_EventScript_RouteSign
Ruta_3_EventScript_RouteSign::
	goto Ruta3_EventScript_RutaSign

.global Ruta_3_EventScript_Robin
.global Ruta_3_EventScript_James
.global Ruta_3_EventScript_Sally
.global Ruta_3_EventScript_Greg
.global Ruta_3_EventScript_Calvin
.global Ruta_3_EventScript_Janice
.global Ruta_3_EventScript_Colton
.global Ruta_3_EventScript_Ben
