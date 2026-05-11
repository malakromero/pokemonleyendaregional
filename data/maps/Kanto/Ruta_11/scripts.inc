.global Ruta_11_MapScripts
Ruta_11_MapScripts::
	.byte 0

.global Ruta11_EventScript_DiglettsCaveSign
Ruta11_EventScript_DiglettsCaveSign::
	msgbox Ruta11_Text_DiglettsCave, MSGBOX_SIGN
	end

.global Ruta11_Text_HugoIntro
Ruta11_Text_HugoIntro::
	.string "Win, lose, or draw!$"

.global Ruta11_Text_HugoDefeat
Ruta11_Text_HugoDefeat::
	.string "Atcha!\n"
	.string "Didn't go my way!$"

.global Ruta11_Text_HugoPostBattle
Ruta11_Text_HugoPostBattle::
	.string "POKéMON is life!\n"
	.string "And to live is to play games!$"

.global Ruta11_Text_JasperIntro
Ruta11_Text_JasperIntro::
	.string "Competition!\n"
	.string "I can't get enough!$"

.global Ruta11_Text_JasperDefeat
Ruta11_Text_JasperDefeat::
	.string "I had a chance!$"

.global Ruta11_Text_JasperPostBattle
Ruta11_Text_JasperPostBattle::
	.string "You can't be a coward in the world\n"
	.string "of POKéMON!$"

.global Ruta11_Text_EddieIntro
Ruta11_Text_EddieIntro::
	.string "Let's go, but don't cheat!$"

.global Ruta11_Text_EddieDefeat
Ruta11_Text_EddieDefeat::
	.string "Huh?\n"
	.string "That's not right!$"

.global Ruta11_Text_EddiePostBattle
Ruta11_Text_EddiePostBattle::
	.string "I did my best.\n"
	.string "I have no regrets.$"

.global Ruta11_Text_BraxtonIntro
Ruta11_Text_BraxtonIntro::
	.string "Careful!\n"
	.string "I'm laying down some cables!$"

.global Ruta11_Text_BraxtonDefeat
Ruta11_Text_BraxtonDefeat::
	.string "That was electric!$"

.global Ruta11_Text_BraxtonPostBattle
Ruta11_Text_BraxtonPostBattle::
	.string "Spread the word to save energy!$"

.global Ruta11_Text_DillonIntro
Ruta11_Text_DillonIntro::
	.string "I just became a TRAINER.\n"
	.string "But, I think I can win.$"

.global Ruta11_Text_DillonDefeat
Ruta11_Text_DillonDefeat::
	.string "My POKéMON couldn't win…\n"
	.string "Haven't they grown enough?$"

.global Ruta11_Text_DillonPostBattle
Ruta11_Text_DillonPostBattle::
	.string "What now?\n"
	.string "Leave me alone!$"

.global Ruta11_Text_DirkIntro
Ruta11_Text_DirkIntro::
	.string "Fwahaha!\n"
	.string "I have never lost!$"

.global Ruta11_Text_DirkDefeat
Ruta11_Text_DirkDefeat::
	.string "My first loss!$"

.global Ruta11_Text_DirkPostBattle
Ruta11_Text_DirkPostBattle::
	.string "You were just lucky, that's all.$"

.global Ruta11_Text_DarianIntro
Ruta11_Text_DarianIntro::
	.string "I have never won before…$"

.global Ruta11_Text_DarianDefeat
Ruta11_Text_DarianDefeat::
	.string "I saw this coming…$"

.global Ruta11_Text_DarianPostBattle
Ruta11_Text_DarianPostBattle::
	.string "I was unlucky, as always.$"

.global Ruta11_Text_YasuIntro
Ruta11_Text_YasuIntro::
	.string "I'm the best in my class.\n"
	.string "I train every morning.$"

.global Ruta11_Text_YasuDefeat
Ruta11_Text_YasuDefeat::
	.string "Darn!\n"
	.string "My POKéMON need to be stronger!$"

.global Ruta11_Text_YasuPostBattle
Ruta11_Text_YasuPostBattle::
	.string "There's a fat POKéMON that comes\n"
	.string "down from the mountains.\p"
	.string "I bet it'd be strong if you can\n"
	.string "catch it.$"

.global Ruta11_Text_BernieIntro
Ruta11_Text_BernieIntro::
	.string "Watch out for live wires!$"

.global Ruta11_Text_BernieDefeat
Ruta11_Text_BernieDefeat::
	.string "Whoa!\n"
	.string "You spark plug!$"

.global Ruta11_Text_BerniePostBattle
Ruta11_Text_BerniePostBattle::
	.string "Well, better get back to work.$"

.global Ruta11_Text_DaveIntro
Ruta11_Text_DaveIntro::
	.string "I raised my POKéMON carefully.\n"
	.string "They should be ready by now!$"

.global Ruta11_Text_DaveDefeat
Ruta11_Text_DaveDefeat::
	.string "Bye-bye!\n"
	.string "Thank you, and good-bye!$"

.global Ruta11_Text_DavePostBattle
Ruta11_Text_DavePostBattle::
	.string "Tch…\n"
	.string "I better go find stronger ones!$"

.global Ruta11_Text_DiglettsCave
Ruta11_Text_DiglettsCave::
	.string "DIGLETT'S CAVE$"


.global Ruta_11_EventScript_Eddie
Ruta_11_EventScript_Eddie::
	trainerbattle_single TRAINER_YOUNGSTER_EDDIE, Ruta11_Text_EddieIntro, Ruta11_Text_EddieDefeat
	msgbox Ruta11_Text_EddiePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Hugo
Ruta_11_EventScript_Hugo::
	trainerbattle_single TRAINER_GAMBLER_HUGO, Ruta11_Text_HugoIntro, Ruta11_Text_HugoDefeat
	msgbox Ruta11_Text_HugoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Dillon
Ruta_11_EventScript_Dillon::
	trainerbattle_single TRAINER_YOUNGSTER_DILLON, Ruta11_Text_DillonIntro, Ruta11_Text_DillonDefeat
	msgbox Ruta11_Text_DillonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Dave
Ruta_11_EventScript_Dave::
	trainerbattle_single TRAINER_YOUNGSTER_DAVE, Ruta11_Text_DaveIntro, Ruta11_Text_DaveDefeat
	msgbox Ruta11_Text_DavePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Jasper
Ruta_11_EventScript_Jasper::
	trainerbattle_single TRAINER_GAMBLER_JASPER, Ruta11_Text_JasperIntro, Ruta11_Text_JasperDefeat
	msgbox Ruta11_Text_JasperPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Darian
Ruta_11_EventScript_Darian::
	trainerbattle_single TRAINER_GAMBLER_DARIAN, Ruta11_Text_DarianIntro, Ruta11_Text_DarianDefeat
	msgbox Ruta11_Text_DarianPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Braxton
Ruta_11_EventScript_Braxton::
	trainerbattle_single TRAINER_ENGINEER_BRAXTON, Ruta11_Text_BraxtonIntro, Ruta11_Text_BraxtonDefeat
	msgbox Ruta11_Text_BraxtonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Yasu
Ruta_11_EventScript_Yasu::
	trainerbattle_single TRAINER_YOUNGSTER_YASU, Ruta11_Text_YasuIntro, Ruta11_Text_YasuDefeat
	msgbox Ruta11_Text_YasuPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Dirk
Ruta_11_EventScript_Dirk::
	trainerbattle_single TRAINER_GAMBLER_DIRK, Ruta11_Text_DirkIntro, Ruta11_Text_DirkDefeat
	msgbox Ruta11_Text_DirkPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_Bernie
Ruta_11_EventScript_Bernie::
	trainerbattle_single TRAINER_ENGINEER_BERNIE, Ruta11_Text_BernieIntro, Ruta11_Text_BernieDefeat
	msgbox Ruta11_Text_BerniePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_11_EventScript_ItemXDefend
Ruta_11_EventScript_ItemXDefend::
	finditem ITEM_X_DEFEND
	end

.global Ruta_11_EventScript_ItemGreatBall
Ruta_11_EventScript_ItemGreatBall::
	finditem ITEM_GREAT_BALL
	end

.global Ruta_11_EventScript_ItemAwakening
Ruta_11_EventScript_ItemAwakening::
	finditem ITEM_AWAKENING
	end

.global Ruta_11_EventScript_DiglettsCaveSign
.global Ruta_11_EventScript_DiglettsCaveSign
Ruta_11_EventScript_DiglettsCaveSign::
	goto Ruta11_EventScript_DiglettsCaveSign

.global Ruta_11_EventScript_Eddie
.global Ruta_11_EventScript_Hugo
.global Ruta_11_EventScript_Dillon
.global Ruta_11_EventScript_Dave
.global Ruta_11_EventScript_Jasper
.global Ruta_11_EventScript_Darian
.global Ruta_11_EventScript_Braxton
.global Ruta_11_EventScript_Yasu
.global Ruta_11_EventScript_Dirk
.global Ruta_11_EventScript_Bernie
.global Ruta_11_EventScript_ItemXDefend
.global Ruta_11_EventScript_ItemGreatBall
.global Ruta_11_EventScript_ItemAwakening
