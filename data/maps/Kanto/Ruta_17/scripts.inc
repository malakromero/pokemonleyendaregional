.global Ruta_17_MapScripts
Ruta_17_MapScripts::
	.byte 0

.global Ruta17_EventScript_ItemsNotice
Ruta17_EventScript_ItemsNotice::
	msgbox Ruta17_Text_WatchOutForDiscardedItems, MSGBOX_SIGN
	end

.global Ruta17_EventScript_TrainerTips1
Ruta17_EventScript_TrainerTips1::
	msgbox Ruta17_Text_SameSpeciesGrowDifferentRates, MSGBOX_SIGN
	end

.global Ruta17_EventScript_TrainerTips2
Ruta17_EventScript_TrainerTips2::
	msgbox Ruta17_Text_PressBToStayInPlace, MSGBOX_SIGN
	end

.global Ruta17_EventScript_RutaSign
Ruta17_EventScript_RutaSign::
	msgbox Ruta17_Text_RutaSign, MSGBOX_SIGN
	end

.global Ruta17_EventScript_BallsNotice
Ruta17_EventScript_BallsNotice::
	msgbox Ruta17_Text_DontThrowGameThrowBalls, MSGBOX_SIGN
	end

.global Ruta17_EventScript_CyclingRoadSign
Ruta17_EventScript_CyclingRoadSign::
	msgbox Ruta17_Text_CyclingRoadSign, MSGBOX_SIGN
	end

.global Ruta17_Text_RaulIntro
Ruta17_Text_RaulIntro::
	.string "There's no getting rich quick in\n"
	.string "battling kids.$"

.global Ruta17_Text_RaulDefeat
Ruta17_Text_RaulDefeat::
	.string "Burned out!$"

.global Ruta17_Text_RaulPostBattle
Ruta17_Text_RaulPostBattle::
	.string "You can find good stuff lying\n"
	.string "around on CYCLING ROAD.\p"
	.string "There's good money in picking them\n"
	.string "up and selling them.$"

.global Ruta17_Text_IsaiahIntro
Ruta17_Text_IsaiahIntro::
	.string "I'm mighty proud of my bod, kiddo.\n"
	.string "Come on!$"

.global Ruta17_Text_IsaiahDefeat
Ruta17_Text_IsaiahDefeat::
	.string "Whoo!$"

.global Ruta17_Text_IsaiahPostBattle
Ruta17_Text_IsaiahPostBattle::
	.string "I could belly-bump you outta\n"
	.string "here!$"

.global Ruta17_Text_VirgilIntro
Ruta17_Text_VirgilIntro::
	.string "You heading to FUCHSIA?$"

.global Ruta17_Text_VirgilDefeat
Ruta17_Text_VirgilDefeat::
	.string "Crash and burn!$"

.global Ruta17_Text_VirgilPostBattle
Ruta17_Text_VirgilPostBattle::
	.string "I love racing downhill!$"

.global Ruta17_Text_BillyIntro
Ruta17_Text_BillyIntro::
	.string "We're BIKERS!\n"
	.string "We rule the roads, man!$"

.global Ruta17_Text_BillyDefeat
Ruta17_Text_BillyDefeat::
	.string "Smoked!$"

.global Ruta17_Text_BillyPostBattle
Ruta17_Text_BillyPostBattle::
	.string "Are you looking for adventure?$"

.global Ruta17_Text_NikolasIntro
Ruta17_Text_NikolasIntro::
	.string "Let VOLTORB electrify you!$"

.global Ruta17_Text_NikolasDefeat
Ruta17_Text_NikolasDefeat::
	.string "Grounded out!$"

.global Ruta17_Text_NikolasPostBattle
Ruta17_Text_NikolasPostBattle::
	.string "I got my VOLTORB at the abandoned\n"
	.string "POWER PLANT.$"

.global Ruta17_Text_ZeekIntro
Ruta17_Text_ZeekIntro::
	.string "I leveled up my POKéMON, but it\n"
	.string "won't evolve. Why?$"

.global Ruta17_Text_ZeekDefeat
Ruta17_Text_ZeekDefeat::
	.string "Why, you!$"

.global Ruta17_Text_ZeekPostBattle
Ruta17_Text_ZeekPostBattle::
	.string "Maybe some POKéMON need element\n"
	.string "STONES to evolve.$"

.global Ruta17_Text_JamalIntro
Ruta17_Text_JamalIntro::
	.string "I need a little exercise!$"

.global Ruta17_Text_JamalDefeat
Ruta17_Text_JamalDefeat::
	.string "Whew!\n"
	.string "Good workout!$"

.global Ruta17_Text_JamalPostBattle
Ruta17_Text_JamalPostBattle::
	.string "I'm sure I lost weight there!$"

.global Ruta17_Text_CoreyIntro
Ruta17_Text_CoreyIntro::
	.string "Be a rebel!$"

.global Ruta17_Text_CoreyDefeat
Ruta17_Text_CoreyDefeat::
	.string "Aaaargh!$"

.global Ruta17_Text_CoreyPostBattle
Ruta17_Text_CoreyPostBattle::
	.string "Be ready to fight for your beliefs!$"

.global Ruta17_Text_JaxonIntro
Ruta17_Text_JaxonIntro::
	.string "Nice BIKE!\n"
	.string "How's it handle?$"

.global Ruta17_Text_JaxonDefeat
Ruta17_Text_JaxonDefeat::
	.string "Shoot!$"

.global Ruta17_Text_JaxonPostBattle
Ruta17_Text_JaxonPostBattle::
	.string "The slope makes it hard to steer.$"

.global Ruta17_Text_WilliamIntro
Ruta17_Text_WilliamIntro::
	.string "Get lost, kid!\n"
	.string "I'm bushed!$"

.global Ruta17_Text_WilliamDefeat
Ruta17_Text_WilliamDefeat::
	.string "Are you satisfied?$"

.global Ruta17_Text_WilliamPostBattle
Ruta17_Text_WilliamPostBattle::
	.string "I need to catch a few z's!$"

.global Ruta17_Text_WatchOutForDiscardedItems
Ruta17_Text_WatchOutForDiscardedItems::
	.string "It's a notice.\p"
	.string "Watch out for discarded items.$"

.global Ruta17_Text_SameSpeciesGrowDifferentRates
Ruta17_Text_SameSpeciesGrowDifferentRates::
	.string "TRAINER TIPS\p"
	.string "All POKéMON are unique.\p"
	.string "Even POKéMON of the same species\n"
	.string "and level grow at different rates.$"

.global Ruta17_Text_PressBToStayInPlace
Ruta17_Text_PressBToStayInPlace::
	.string "TRAINER TIPS\p"
	.string "Press the B Button to stay in place\n"
	.string "while on a slope.$"

.global Ruta17_Text_RutaSign
Ruta17_Text_RutaSign::
	.string "ROUTE 17\n"
	.string "CELADON CITY - FUCHSIA CITY$"

.global Ruta17_Text_DontThrowGameThrowBalls
Ruta17_Text_DontThrowGameThrowBalls::
	.string "It's a notice!\p"
	.string "Don't throw the game, throw POKé\n"
	.string "BALLS instead!$"

.global Ruta17_Text_CyclingRoadSign
Ruta17_Text_CyclingRoadSign::
	.string "CYCLING ROAD\n"
	.string "Slope ends here!$"


.global Ruta_17_EventScript_Virgil
Ruta_17_EventScript_Virgil::
	trainerbattle_single TRAINER_BIKER_VIRGIL, Ruta17_Text_VirgilIntro, Ruta17_Text_VirgilDefeat
	msgbox Ruta17_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Isaiah
Ruta_17_EventScript_Isaiah::
	trainerbattle_single TRAINER_BIKER_ISAIAH, Ruta17_Text_IsaiahIntro, Ruta17_Text_IsaiahDefeat
	msgbox Ruta17_Text_IsaiahPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Raul
Ruta_17_EventScript_Raul::
	trainerbattle_single TRAINER_BIKER_RAUL, Ruta17_Text_RaulIntro, Ruta17_Text_RaulDefeat
	msgbox Ruta17_Text_RaulPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Nikolas
Ruta_17_EventScript_Nikolas::
	trainerbattle_single TRAINER_BIKER_NIKOLAS, Ruta17_Text_NikolasIntro, Ruta17_Text_NikolasDefeat
	msgbox Ruta17_Text_NikolasPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Billy
Ruta_17_EventScript_Billy::
	trainerbattle_single TRAINER_BIKER_BILLY, Ruta17_Text_BillyIntro, Ruta17_Text_BillyDefeat
	msgbox Ruta17_Text_BillyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Jamal
Ruta_17_EventScript_Jamal::
	trainerbattle_single TRAINER_BIKER_JAMAL, Ruta17_Text_JamalIntro, Ruta17_Text_JamalDefeat
	msgbox Ruta17_Text_JamalPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Zeek
Ruta_17_EventScript_Zeek::
	trainerbattle_single TRAINER_BIKER_ZEEK, Ruta17_Text_ZeekIntro, Ruta17_Text_ZeekDefeat
	msgbox Ruta17_Text_ZeekPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Corey
Ruta_17_EventScript_Corey::
	trainerbattle_single TRAINER_BIKER_COREY, Ruta17_Text_CoreyIntro, Ruta17_Text_CoreyDefeat
	msgbox Ruta17_Text_CoreyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_William
Ruta_17_EventScript_William::
	trainerbattle_single TRAINER_BIKER_WILLIAM, Ruta17_Text_WilliamIntro, Ruta17_Text_WilliamDefeat
	msgbox Ruta17_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_Jaxon
Ruta_17_EventScript_Jaxon::
	trainerbattle_single TRAINER_BIKER_JAXON, Ruta17_Text_JaxonIntro, Ruta17_Text_JaxonDefeat
	msgbox Ruta17_Text_JaxonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_17_EventScript_ItemsNotice
.global Ruta_17_EventScript_ItemsNotice
Ruta_17_EventScript_ItemsNotice::
	goto Ruta17_EventScript_ItemsNotice

.global Ruta_17_EventScript_TrainerTips1
.global Ruta_17_EventScript_TrainerTips1
Ruta_17_EventScript_TrainerTips1::
	goto Ruta17_EventScript_TrainerTips1

.global Ruta_17_EventScript_TrainerTips2
.global Ruta_17_EventScript_TrainerTips2
Ruta_17_EventScript_TrainerTips2::
	goto Ruta17_EventScript_TrainerTips2

.global Ruta_17_EventScript_RouteSign
.global Ruta_17_EventScript_RouteSign
Ruta_17_EventScript_RouteSign::
	goto Ruta17_EventScript_RutaSign

.global Ruta_17_EventScript_BallsNotice
.global Ruta_17_EventScript_BallsNotice
Ruta_17_EventScript_BallsNotice::
	goto Ruta17_EventScript_BallsNotice

.global Ruta_17_EventScript_CyclingRoadSign
.global Ruta_17_EventScript_CyclingRoadSign
Ruta_17_EventScript_CyclingRoadSign::
	goto Ruta17_EventScript_CyclingRoadSign

.global Ruta_17_EventScript_Virgil
.global Ruta_17_EventScript_Isaiah
.global Ruta_17_EventScript_Raul
.global Ruta_17_EventScript_Nikolas
.global Ruta_17_EventScript_Billy
.global Ruta_17_EventScript_Jamal
.global Ruta_17_EventScript_Zeek
.global Ruta_17_EventScript_Corey
.global Ruta_17_EventScript_William
.global Ruta_17_EventScript_Jaxon
