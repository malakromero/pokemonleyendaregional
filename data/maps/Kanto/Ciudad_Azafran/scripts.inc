.global Ciudad_Azafran_MapScripts
Ciudad_Azafran_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Azafran_OnTransition
	.byte 0

.global Ciudad_Azafran_OnTransition
Ciudad_Azafran_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_CIUDAD_AZAFRAN
	call_if_unset FLAG_RESCUED_MR_FUJI, Ciudad_Azafran_EventScript_MoveDoorGuardGrunt
	end

.global Ciudad_Azafran_EventScript_MoveDoorGuardGrunt
Ciudad_Azafran_EventScript_MoveDoorGuardGrunt::
	setobjectxyperm LOCALID_SAFFRON_DOOR_GUARD_GRUNT, 33, 31
	return

.global Ciudad_Azafran_EventScript_RocketGrunt1
Ciudad_Azafran_EventScript_RocketGrunt1::
	msgbox Ciudad_Azafran_Text_WhatDoYouWantGetLost, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_RocketGrunt2
Ciudad_Azafran_EventScript_RocketGrunt2::
	msgbox Ciudad_Azafran_Text_BossTakeTownForTeamRocket, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_RocketGrunt3
Ciudad_Azafran_EventScript_RocketGrunt3::
	msgbox Ciudad_Azafran_Text_DontGetDefiantOrIllHurtYou, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_RocketGrunt4
Ciudad_Azafran_EventScript_RocketGrunt4::
	msgbox Ciudad_Azafran_Text_SaffronBelongsToTeamRocket, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_RocketGrunt5
Ciudad_Azafran_EventScript_RocketGrunt5::
	msgbox Ciudad_Azafran_Text_CriminalLifeMakesMeFeelAlive, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_RocketGrunt6
Ciudad_Azafran_EventScript_RocketGrunt6::
	msgbox Ciudad_Azafran_Text_WatchWhereYoureWalking, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_RocketGrunt7
Ciudad_Azafran_EventScript_RocketGrunt7::
	msgbox Ciudad_Azafran_Text_WeCanExploitMonsAroundWorld, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_DoorGuardGrunt
Ciudad_Azafran_EventScript_DoorGuardGrunt::
	lock
	goto_if_set FLAG_RESCUED_MR_FUJI, Ciudad_Azafran_EventScript_DoorGuardAsleep
	applymovement LOCALID_SAFFRON_DOOR_GUARD_GRUNT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Azafran_Text_ImASecurityGuard
	release
	end

.global Ciudad_Azafran_EventScript_DoorGuardAsleep
Ciudad_Azafran_EventScript_DoorGuardAsleep::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox Ciudad_Azafran_Text_HesTakingASnooze
	release
	end

.global Ciudad_Azafran_EventScript_WorkerM
Ciudad_Azafran_EventScript_WorkerM::
	msgbox Ciudad_Azafran_Text_YouBeatTeamRocket, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_Youngster
Ciudad_Azafran_EventScript_Youngster::
	msgbox Ciudad_Azafran_Text_SafeToGoOutAgain, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_Lass
Ciudad_Azafran_EventScript_Lass::
	msgbox Ciudad_Azafran_Text_PeopleComingBackToSaffron, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_Boy
Ciudad_Azafran_EventScript_Boy::
	msgbox Ciudad_Azafran_Text_FlewHereOnPidgeot, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_Pidgeot
Ciudad_Azafran_EventScript_Pidgeot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	msgbox Ciudad_Azafran_Text_Pidgeot
	waitmoncry
	release
	end

.global Ciudad_Azafran_EventScript_Man
Ciudad_Azafran_EventScript_Man::
	msgbox Ciudad_Azafran_Text_SawRocketBossEscaping, MSGBOX_NPC
	end

.global Ciudad_Azafran_EventScript_CitySign
Ciudad_Azafran_EventScript_CitySign::
	msgbox Ciudad_Azafran_Text_CitySign, MSGBOX_SIGN
	end

.global Ciudad_Azafran_EventScript_DojoSign
Ciudad_Azafran_EventScript_DojoSign::
	msgbox Ciudad_Azafran_Text_FightingDojo, MSGBOX_SIGN
	end

.global Ciudad_Azafran_EventScript_GymSign
Ciudad_Azafran_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_SABRINA, 0
	msgbox Ciudad_Azafran_Text_GimnasioSign
	releaseall
	end

.global Ciudad_Azafran_EventScript_TrainerTips1
Ciudad_Azafran_EventScript_TrainerTips1::
	msgbox Ciudad_Azafran_Text_FullHealCuresStatus, MSGBOX_SIGN
	end

.global Ciudad_Azafran_EventScript_TrainerTips2
Ciudad_Azafran_EventScript_TrainerTips2::
	msgbox Ciudad_Azafran_Text_GreatBallImprovedCatchRate, MSGBOX_SIGN
	end

.global Ciudad_Azafran_EventScript_SilphCoSign
Ciudad_Azafran_EventScript_SilphCoSign::
	msgbox Ciudad_Azafran_Text_SilphCoSign, MSGBOX_SIGN
	end

.global Ciudad_Azafran_EventScript_MrPsychicsHouseSign
Ciudad_Azafran_EventScript_MrPsychicsHouseSign::
	msgbox Ciudad_Azafran_Text_MrPsychicsCasa, MSGBOX_SIGN
	end

.global Ciudad_Azafran_EventScript_SilphProductSign
Ciudad_Azafran_EventScript_SilphProductSign::
	msgbox Ciudad_Azafran_Text_SilphsLatestProduct, MSGBOX_SIGN
	end

.global Ciudad_Azafran_EventScript_TrainerFanClubSign
Ciudad_Azafran_EventScript_TrainerFanClubSign::
	msgbox Ciudad_Azafran_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

.global Ciudad_Azafran_Text_WhatDoYouWantGetLost
Ciudad_Azafran_Text_WhatDoYouWantGetLost::
	.string "What do you want?\n"
	.string "Get lost!$"

.global Ciudad_Azafran_Text_BossTakeTownForTeamRocket
Ciudad_Azafran_Text_BossTakeTownForTeamRocket::
	.string "BOSS said he'll take this town\n"
	.string "in the name of TEAM ROCKET!$"

.global Ciudad_Azafran_Text_DontGetDefiantOrIllHurtYou
Ciudad_Azafran_Text_DontGetDefiantOrIllHurtYou::
	.string "Don't get defiant!\n"
	.string "Or I'll have to hurt you!$"

.global Ciudad_Azafran_Text_SaffronBelongsToTeamRocket
Ciudad_Azafran_Text_SaffronBelongsToTeamRocket::
	.string "SAFFRON belongs to TEAM ROCKET!$"

.global Ciudad_Azafran_Text_CriminalLifeMakesMeFeelAlive
Ciudad_Azafran_Text_CriminalLifeMakesMeFeelAlive::
	.string "My life as a criminal makes me feel\n"
	.string "so alive!$"

.global Ciudad_Azafran_Text_WatchWhereYoureWalking
Ciudad_Azafran_Text_WatchWhereYoureWalking::
	.string "Ow!\n"
	.string "Watch where you're walking!$"

.global Ciudad_Azafran_Text_WeCanExploitMonsAroundWorld
Ciudad_Azafran_Text_WeCanExploitMonsAroundWorld::
	.string "With SILPH under control, we can\n"
	.string "exploit POKéMON around the world!\p"
	.string "We'll get stinking rich, yeahah!$"

.global Ciudad_Azafran_Text_YouBeatTeamRocket
Ciudad_Azafran_Text_YouBeatTeamRocket::
	.string "You beat TEAM ROCKET all alone?\n"
	.string "That's amazing!$"

.global Ciudad_Azafran_Text_SafeToGoOutAgain
Ciudad_Azafran_Text_SafeToGoOutAgain::
	.string "Yeah! TEAM ROCKET is gone!\n"
	.string "It's safe to go out again!$"

.global Ciudad_Azafran_Text_PeopleComingBackToSaffron
Ciudad_Azafran_Text_PeopleComingBackToSaffron::
	.string "People fled from here in droves\n"
	.string "when those ROCKETS came.\p"
	.string "They should be flocking back to\n"
	.string "SAFFRON now.$"

.global Ciudad_Azafran_Text_FlewHereOnPidgeot
Ciudad_Azafran_Text_FlewHereOnPidgeot::
	.string "I flew here on my PIDGEOT when\n"
	.string "I read about SILPH.\p"
	.string "It's already over?\n"
	.string "I missed the media action…$"

.global Ciudad_Azafran_Text_Pidgeot
Ciudad_Azafran_Text_Pidgeot::
	.string "PIDGEOT: Bi bibii!$"

.global Ciudad_Azafran_Text_SawRocketBossEscaping
Ciudad_Azafran_Text_SawRocketBossEscaping::
	.string "I saw the ROCKET BOSS escaping\n"
	.string "SILPH's building.$"

.global Ciudad_Azafran_Text_ImASecurityGuard
Ciudad_Azafran_Text_ImASecurityGuard::
	.string "I'm a security guard.\p"
	.string "Suspicious kids I don't allow in!$"

.global Ciudad_Azafran_Text_HesTakingASnooze
Ciudad_Azafran_Text_HesTakingASnooze::
	.string "…\n"
	.string "Snore…\p"
	.string "Hah! He's taking a snooze!$"

.global Ciudad_Azafran_Text_CitySign
Ciudad_Azafran_Text_CitySign::
	.string "SAFFRON CITY\n"
	.string "Shining, Golden Land of Commerce$"

.global Ciudad_Azafran_Text_FightingDojo
Ciudad_Azafran_Text_FightingDojo::
	.string "FIGHTING DOJO$"

.global Ciudad_Azafran_Text_GimnasioSign
Ciudad_Azafran_Text_GimnasioSign::
	.string "SAFFRON CITY POKéMON GYM\n"
	.string "LEADER: SABRINA\l"
	.string "The Master of PSYCHIC POKéMON!$"

.global Ciudad_Azafran_Text_FullHealCuresStatus
Ciudad_Azafran_Text_FullHealCuresStatus::
	.string "TRAINER TIPS\p"
	.string "FULL HEAL cures all ailments like\n"
	.string "burns, paralysis, poisoning,\l"
	.string "freezing, and sleep.\p"
	.string "It costs a bit more, but it's more\n"
	.string "convenient than buying other items.$"

.global Ciudad_Azafran_Text_GreatBallImprovedCatchRate
Ciudad_Azafran_Text_GreatBallImprovedCatchRate::
	.string "TRAINER TIPS\p"
	.string "The new GREAT BALL offers improved\n"
	.string "catching rates.\p"
	.string "Try it on those hard-to-catch\n"
	.string "POKéMON.$"

.global Ciudad_Azafran_Text_SilphCoSign
Ciudad_Azafran_Text_SilphCoSign::
	.string "SILPH CO. OFFICE BUILDING$"

.global Ciudad_Azafran_Text_MrPsychicsCasa
Ciudad_Azafran_Text_MrPsychicsCasa::
	.string "MR. PSYCHIC'S HOUSE$"

.global Ciudad_Azafran_Text_SilphsLatestProduct
Ciudad_Azafran_Text_SilphsLatestProduct::
	.string "SILPH's latest product!\n"
	.string "Release to be determined…$"

.global Ciudad_Azafran_Text_TrainerFanClubSign
Ciudad_Azafran_Text_TrainerFanClubSign::
	.string "POKéMON TRAINER FAN CLUB\p"
	.string "Many TRAINERS have scribbled their\n"
	.string "names on this sign.$"

.global Ciudad_Azafran_Text_HowCanClubNotRecognizeLance
Ciudad_Azafran_Text_HowCanClubNotRecognizeLance::
	.string "This FAN CLUB…\n"
	.string "No one here has a clue!\p"
	.string "How could they not recognize\n"
	.string "the brilliance that is LANCE?\p"
	.string "He stands for justice!\n"
	.string "He's cool, and yet passionate!\l"
	.string "He's the greatest, LANCE!$"

























