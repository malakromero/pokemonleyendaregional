Ciudad_Algaria_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Algaria_Gym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Ciudad_Algaria_Gym_OnLoad
	.byte 0

@ NOTE: Mossdeep Gym was redesigned between R/S and E. Leftover (and now functionally unused) scripts are commented below

Ciudad_Algaria_Gym_OnTransition:
	setflag FLAG_TEMP_HIDE_FOLLOWER @ Hide follower since it can collide with moving statues
	end

@ All the below checks are leftover from RS. FLAG_MOSSDEEP_GYM_SWITCH_X is never set
Ciudad_Algaria_Gym_OnLoad:
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, Ciudad_Algaria_Gym_EventScript_SetSwitch1Metatiles
	goto Ciudad_Algaria_Gym_EventScript_CheckSwitch2
	end

Ciudad_Algaria_Gym_EventScript_CheckSwitch2::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, Ciudad_Algaria_Gym_EventScript_SetSwitch2Metatiles
	goto Ciudad_Algaria_Gym_EventScript_CheckSwitch3
	end

Ciudad_Algaria_Gym_EventScript_CheckSwitch3::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, Ciudad_Algaria_Gym_EventScript_SetSwitch3Metatiles
	goto Ciudad_Algaria_Gym_EventScript_CheckSwitch4
	end

Ciudad_Algaria_Gym_EventScript_CheckSwitch4::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, Ciudad_Algaria_Gym_EventScript_SetSwitch4Metatiles
	end

@ All the below set metatile scripts are leftover from RS and are functionally unused
Ciudad_Algaria_Gym_EventScript_SetSwitch1Metatiles::
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto Ciudad_Algaria_Gym_EventScript_CheckSwitch2
	end

Ciudad_Algaria_Gym_EventScript_SetSwitch2Metatiles::
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto Ciudad_Algaria_Gym_EventScript_CheckSwitch3
	end

Ciudad_Algaria_Gym_EventScript_SetSwitch3Metatiles::
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto Ciudad_Algaria_Gym_EventScript_CheckSwitch4
	end

Ciudad_Algaria_Gym_EventScript_SetSwitch4Metatiles::
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	end

Ciudad_Algaria_Gym_EventScript_TateAndLiza::
	trainerbattle_double TRAINER_TATE_AND_LIZA_1, Ciudad_Algaria_Gym_Text_TateAndLizaIntro, Ciudad_Algaria_Gym_Text_TateAndLizaDefeat, Ciudad_Algaria_Gym_Text_TateAndLizaNeedTwoMons, Ciudad_Algaria_Gym_EventScript_TateAndLizaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Algaria_Gym_EventScript_TateAndLizaRematch
	goto_if_unset FLAG_RECEIVED_TM_CALM_MIND, Ciudad_Algaria_Gym_EventScript_GiveCalmMind2
	msgbox Ciudad_Algaria_Gym_Text_TateAndLizaPostBattle, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Gym_EventScript_TateAndLizaDefeated::
	message Ciudad_Algaria_Gym_Text_ReceivedMindBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox Ciudad_Algaria_Gym_Text_ExplainMindBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_MOSSDEEP_GYM
	setflag FLAG_BADGE07_GET
	setflag FLAG_HIDE_AQUA_HIDEOUT_GRUNTS
	clearflag FLAG_HIDE_SLATEPORT_CITY_STERNS_SHIPYARD_MR_BRINEY
	clearflag FLAG_UNKNOWN_0x393
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS
	clearflag FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_STEVEN
	setvar VAR_MOSSDEEP_CITY_STATE, 1
	setflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_STEVEN
	setvar VAR_MOSSDEEP_SPACE_CENTER_STATE, 1
	call Ciudad_Algaria_Gym_EventScript_GiveCalmMind
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox Ciudad_Algaria_Gym_Text_RegisteredTateAndLiza, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_TATE_AND_LIZA_MATCH_CALL
	release
	end

Ciudad_Algaria_Gym_EventScript_GiveCalmMind2::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Ciudad_Algaria_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	release
	end

Ciudad_Algaria_Gym_EventScript_GiveCalmMind::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox Ciudad_Algaria_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	return

Ciudad_Algaria_Gym_EventScript_TateAndLizaRematch::
	trainerbattle_rematch_double TRAINER_TATE_AND_LIZA_1, Ciudad_Algaria_Gym_Text_TateAndLizaPreRematch, Ciudad_Algaria_Gym_Text_TateAndLizaRematchDefeat, Ciudad_Algaria_Gym_Text_TateAndLizaRematchNeedTwoMons
	msgbox Ciudad_Algaria_Gym_Text_TateAndLizaPostRematch, MSGBOX_AUTOCLOSE
	end

@ All the below switch scripts are leftover from RS and are functionally unused
Ciudad_Algaria_Gym_EventScript_Switch1::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, Ciudad_Algaria_Gym_EventScript_ClearSwitch1
	setflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed::
	special DrawWholeMapView
	playse SE_CLICK
	releaseall
	end

Ciudad_Algaria_Gym_EventScript_ClearSwitch1::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_Switch2::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, Ciudad_Algaria_Gym_EventScript_ClearSwitch2
	setflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_ClearSwitch2::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Down, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_Switch3::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, Ciudad_Algaria_Gym_EventScript_ClearSwitch3
	setflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_ClearSwitch3::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_Switch4::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, Ciudad_Algaria_Gym_EventScript_ClearSwitch4
	setflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_ClearSwitch4::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto Ciudad_Algaria_Gym_EventScript_DrawMapAfterSwitchUsed
	end

Ciudad_Algaria_Gym_EventScript_WarpToEntrance::
	lockall
	warpmossdeepgym MAP_HOENN_CIUDAD_ALGARIA_GIMNASIO, 7, 30
	waitstate
	releaseall
	end

Ciudad_Algaria_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PRESTON, Ciudad_Algaria_Gym_Text_PrestonIntro, Ciudad_Algaria_Gym_Text_PrestonDefeat
	msgbox Ciudad_Algaria_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Virgil::
	trainerbattle_single TRAINER_VIRGIL, Ciudad_Algaria_Gym_Text_VirgilIntro, Ciudad_Algaria_Gym_Text_VirgilDefeat
	msgbox Ciudad_Algaria_Gym_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE, Ciudad_Algaria_Gym_Text_BlakeIntro, Ciudad_Algaria_Gym_Text_BlakeDefeat
	msgbox Ciudad_Algaria_Gym_Text_BlakePostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Hannah::
	trainerbattle_single TRAINER_HANNAH, Ciudad_Algaria_Gym_Text_HannahIntro, Ciudad_Algaria_Gym_Text_HannahDefeat
	msgbox Ciudad_Algaria_Gym_Text_HannahPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA, Ciudad_Algaria_Gym_Text_SamanthaIntro, Ciudad_Algaria_Gym_Text_SamanthaDefeat
	msgbox Ciudad_Algaria_Gym_Text_SamanthaPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Maura::
	trainerbattle_single TRAINER_MAURA, Ciudad_Algaria_Gym_Text_MauraIntro, Ciudad_Algaria_Gym_Text_MauraDefeat
	msgbox Ciudad_Algaria_Gym_Text_MauraPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Sylvia::
	trainerbattle_single TRAINER_SYLVIA, Ciudad_Algaria_Gym_Text_SylviaIntro, Ciudad_Algaria_Gym_Text_SylviaDefeat
	msgbox Ciudad_Algaria_Gym_Text_SylviaPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_NATE, Ciudad_Algaria_Gym_Text_NateIntro, Ciudad_Algaria_Gym_Text_NateDefeat
	msgbox Ciudad_Algaria_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Macey::
	trainerbattle_single TRAINER_MACEY, Ciudad_Algaria_Gym_Text_MaceyIntro, Ciudad_Algaria_Gym_Text_MaceyDefeat
	msgbox Ciudad_Algaria_Gym_Text_MaceyPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Clifford::
	trainerbattle_single TRAINER_CLIFFORD, Ciudad_Algaria_Gym_Text_CliffordIntro, Ciudad_Algaria_Gym_Text_CliffordDefeat
	msgbox Ciudad_Algaria_Gym_Text_CliffordPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Nicholas::
	trainerbattle_single TRAINER_NICHOLAS, Ciudad_Algaria_Gym_Text_NicholasIntro, Ciudad_Algaria_Gym_Text_NicholasDefeat
	msgbox Ciudad_Algaria_Gym_Text_NicholasPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_Kathleen::
	trainerbattle_single TRAINER_KATHLEEN, Ciudad_Algaria_Gym_Text_KathleenIntro, Ciudad_Algaria_Gym_Text_KathleenDefeat
	msgbox Ciudad_Algaria_Gym_Text_KathleenPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Algaria_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MOSSDEEP_GYM, Ciudad_Algaria_Gym_EventScript_GymGuidePostVictory
	msgbox Ciudad_Algaria_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Gym_EventScript_GymGuidePostVictory::
	msgbox Ciudad_Algaria_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

@ Leftover from RS, functionally unused
Ciudad_Algaria_Gym_Movement_WaitAfterSwitchUse:
	delay_16
	delay_16
	step_end

Ciudad_Algaria_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, Ciudad_Algaria_Gym_EventScript_GymStatueCertified
	goto Ciudad_Algaria_Gym_EventScript_GymStatue
	end

Ciudad_Algaria_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, Ciudad_Algaria_Gym_EventScript_GymStatueCertified
	goto Ciudad_Algaria_Gym_EventScript_GymStatue
	end

Ciudad_Algaria_Gym_EventScript_GymStatueCertified::
	msgbox Ciudad_Algaria_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Algaria_Gym_EventScript_GymStatue::
	msgbox Ciudad_Algaria_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Algaria_Gym_EventScript_YellowFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 0
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

Ciudad_Algaria_Gym_EventScript_BlueFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 1
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

Ciudad_Algaria_Gym_EventScript_GreenFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 2
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

Ciudad_Algaria_Gym_EventScript_PurpleFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 3
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

Ciudad_Algaria_Gym_EventScript_RedFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 4
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

Ciudad_Algaria_Gym_Text_GymGuideAdvice:
	.string "Yo, how's it going, CHAMPION-bound\n"
	.string "{PLAYER}?\p"
	.string "The GYM LEADERS here use\n"
	.string "PSYCHIC-type POKéMON.\p"
	.string "If you go up against them with\n"
	.string "FIGHTING- or POISON-type POKéMON,\l"
	.string "they'll inflict horrible damage!\p"
	.string "Plus, they'll come at you with\n"
	.string "outstanding combination attacks.\p"
	.string "If you want to win, you'll need to show\n"
	.string "them how tight you are with your\l"
	.string "POKéMON. Go for it!$"

Ciudad_Algaria_Gym_Text_GymGuidePostVictory:
	.string "Wow, you're astounding!\n"
	.string "You're one great TRAINER!$"

Ciudad_Algaria_Gym_Text_PrestonIntro:
	.string "Battles hinge on the strength of your\n"
	.string "spirit! The weak-spirited will never win!$"

Ciudad_Algaria_Gym_Text_PrestonDefeat:
	.string "I lost!\n"
	.string "I must temper my spirit again!$"

Ciudad_Algaria_Gym_Text_PrestonPostBattle:
	.string "The indecisive lose.\n"
	.string "That's my warning to you.$"

Ciudad_Algaria_Gym_Text_VirgilIntro:
	.string "Let me see your talent!$"

Ciudad_Algaria_Gym_Text_VirgilDefeat:
	.string "You possess spectacular talent!$"

Ciudad_Algaria_Gym_Text_VirgilPostBattle:
	.string "If there are prodigies in the world,\n"
	.string "then our GYM LEADERS are them!\p"
	.string "However, you may be even more talented\n"
	.string "than them…$"

Ciudad_Algaria_Gym_Text_BlakeIntro:
	.string "Fufufufu… Watch me levitate a POKé\n"
	.string "BALL telekinetically!\p"
	.string "Wrooooooooaaaar!\n"
	.string "… … … … … … …\p"
	.string "Sometimes, I'm out of sync…$"

Ciudad_Algaria_Gym_Text_BlakeDefeat:
	.string "My POKéMON battling skills are out\n"
	.string "of sync, too!$"

Ciudad_Algaria_Gym_Text_BlakePostBattle:
	.string "A POKé BALL was too heavy to lift\n"
	.string "psychically. But this dust bunny…\p"
	.string "Whoooooooooooooooh!\n"
	.string "… … … … … …\p"
	.string "No, I'm not cheating!\n"
	.string "I didn't blow on it! Honestly!$"

Ciudad_Algaria_Gym_Text_HannahIntro:
	.string "When you lose to me, don't be too hard\n"
	.string "on yourself.\p"
	.string "It's not that you're weak--I'm just\n"
	.string "too strong!$"

Ciudad_Algaria_Gym_Text_HannahDefeat:
	.string "You're just too strong!$"

Ciudad_Algaria_Gym_Text_HannahPostBattle:
	.string "I'm not going to get down on myself for\n"
	.string "losing. I just need to train harder.\p"
	.string "Positive thinking--that's my strong\n"
	.string "point!$"

Ciudad_Algaria_Gym_Text_SamanthaIntro:
	.string "I see it…\n"
	.string "I see your future…\p"
	.string "If you can beat me, I will tell you\n"
	.string "your future!$"

Ciudad_Algaria_Gym_Text_SamanthaDefeat:
	.string "I surrender!$"

Ciudad_Algaria_Gym_Text_SamanthaPostBattle:
	.string "You will wage a terrifically intense\n"
	.string "battle with our GYM LEADERS…\p"
	.string "The result…\n"
	.string "You won't hear it from me!$"

Ciudad_Algaria_Gym_Text_MauraIntro:
	.string "The roads you have traveled…\n"
	.string "What you have experienced…\p"
	.string "Come at me with everything you've\n"
	.string "learned!$"

Ciudad_Algaria_Gym_Text_MauraDefeat:
	.string "You've traveled a path of greatness!$"

Ciudad_Algaria_Gym_Text_MauraPostBattle:
	.string "A bright future awaits those who have\n"
	.string "worked diligently.\p"
	.string "For those who lazed idly, there is\n"
	.string "only despair at the end.\p"
	.string "What goes around comes around…$"

Ciudad_Algaria_Gym_Text_SylviaIntro:
	.string "Even at the risk of life, I will win\n"
	.string "this battle!$"

Ciudad_Algaria_Gym_Text_SylviaDefeat:
	.string "What you do…\n"
	.string "It horrifies me…$"

Ciudad_Algaria_Gym_Text_SylviaPostBattle:
	.string "How dare you beat me…\p"
	.string "It won't be my fault if something\n"
	.string "horrible befalls you…$"

Ciudad_Algaria_Gym_Text_NateIntro:
	.string "Hohoho.\p"
	.string "You need me to show you how tenacious\n"
	.string "the PSYCHIC type can be.$"

Ciudad_Algaria_Gym_Text_NateDefeat:
	.string "Oh! My, my!\n"
	.string "Your battle style is fantastic!$"

Ciudad_Algaria_Gym_Text_NatePostBattle:
	.string "I… I don't let defeat rattle m-me,\n"
	.string "however b-badly.$"

Ciudad_Algaria_Gym_Text_KathleenIntro:
	.string "Let me show you a perfectly awful,\n"
	.string "horrifying time!$"

Ciudad_Algaria_Gym_Text_KathleenDefeat:
	.string "N-nooooo!$"

Ciudad_Algaria_Gym_Text_KathleenPostBattle:
	.string "Your vitality is contagious!\n"
	.string "Get away from me quickly!$"

Ciudad_Algaria_Gym_Text_CliffordIntro:
	.string "I may be past my prime, but I suggest\n"
	.string "you not patronize me.$"

Ciudad_Algaria_Gym_Text_CliffordDefeat:
	.string "Ah, you overflow with the power\n"
	.string "of youth!$"

Ciudad_Algaria_Gym_Text_CliffordPostBattle:
	.string "It seems that I could not overcome\n"
	.string "your youthful energy.$"

Ciudad_Algaria_Gym_Text_MaceyIntro:
	.string "You're not getting through to the end!\n"
	.string "Not if I can help it!$"

Ciudad_Algaria_Gym_Text_MaceyDefeat:
	.string "How could you be so ludicrously\n"
	.string "strong?$"

Ciudad_Algaria_Gym_Text_MaceyPostBattle:
	.string "Humph! You may be strong, but you're\n"
	.string "not suitable for the PSYCHIC type!\p"
	.string "The way you battle is somehow brutal!$"

Ciudad_Algaria_Gym_Text_NicholasIntro:
	.string "Wroooar! Have a taste of my super\n"
	.string "POKéMON hard-battling power!$"

Ciudad_Algaria_Gym_Text_NicholasDefeat:
	.string "Oh!\n"
	.string "Done in!$"

Ciudad_Algaria_Gym_Text_NicholasPostBattle:
	.string "All right! I think I'll develop a special\n"
	.string "invincible POKéMON power next.$"

Ciudad_Algaria_Gym_Text_TateAndLizaIntro:
	.string "TATE: Hehehe… Were you surprised?\p"
	.string "LIZA: Fufufu… Were you surprised?\p"
	.string "TATE: That there are two GYM LEADERS?\n"
	.string "LIZA: That there are two GYM LEADERS?\p"
	.string "TATE: We're twins!\n"
	.string "LIZA: We're twins!\p"
	.string "TATE: We don't need to talk because…\n"
	.string "LIZA: We can each determine what…\p"
	.string "TATE: The other is thinking…\n"
	.string "LIZA: All in our minds!\p"
	.string "TATE: This combination of ours…\n"
	.string "LIZA: Can you beat it?$"

Ciudad_Algaria_Gym_Text_TateAndLizaDefeat:
	.string "TATE: What?! Our combination…\n"
	.string "LIZA: Was shattered!\p"
	.string "TATE: It can't be helped. You've won…\n"
	.string "LIZA: So, in recognition, take this.$"

Ciudad_Algaria_Gym_Text_ReceivedMindBadge:
	.string "{PLAYER} received the MIND BADGE\n"
	.string "from TATE and LIZA.$"

Ciudad_Algaria_Gym_Text_ExplainMindBadgeTakeThis:
	.string "TATE: The MIND BADGE enhances the\n"
	.string "SP. ATK and SP. DEF of POKéMON.\p"
	.string "LIZA: It also lets you use the HM move\n"
	.string "DIVE outside of battle.\p"
	.string "TATE: You should also take this, too.$"

Ciudad_Algaria_Gym_Text_ExplainCalmMind:
	.string "TATE: That TM04 contains…\n"
	.string "LIZA: CALM MIND!\p"
	.string "TATE: It raises SP. ATK and…\n"
	.string "LIZA: It raises SP. DEF!\p"
	.string "TATE: It's a move that's perfect…\n"
	.string "LIZA: For PSYCHIC POKéMON!\p"
	.string "… … … … … …$"

Ciudad_Algaria_Gym_Text_RegisteredTateAndLiza:
	.string "Registered GYM LEADERS TATE & LIZA\n"
	.string "in the POKéNAV.$"

Ciudad_Algaria_Gym_Text_TateAndLizaPostBattle:
	.string "TATE: Looks like the bond between you\n"
	.string "and your POKéMON is far stronger than\l"
	.string "the bond that we share as twins.\p"
	.string "LIZA: You will become even stronger!\n"
	.string "We've battled you, so we know.$"

Ciudad_Algaria_Gym_Text_TateAndLizaNeedTwoMons:
	.string "TATE: Hehehe… Were you surprised?\p"
	.string "LIZA: That there are two GYM LEADERS?\p"
	.string "TATE: Oops, you have only one…\n"
	.string "LIZA: POKéMON that can battle.\p"
	.string "TATE: We can't battle that way!\p"
	.string "LIZA: If you want to challenge us,\n"
	.string "bring some more POKéMON.$"

Ciudad_Algaria_Gym_Text_GymStatue:
	.string "MOSSDEEP CITY POKéMON GYM$"

Ciudad_Algaria_Gym_Text_GymStatueCertified:
	.string "MOSSDEEP CITY POKéMON GYM\p"
	.string "LIZA AND TATE'S CERTIFIED TRAINERS:\n"
	.string "{PLAYER}$"

Ciudad_Algaria_Gym_Text_TateAndLizaPreRematch:
	.string "TATE: POKéMON…\n"
	.string "LIZA: POKéMON…\p"
	.string "TATE: By changing the party's mix…\n"
	.string "LIZA: The battle style changes.\p"
	.string "TATE: But me…\n"
	.string "LIZA: But me…\p"
	.string "TATE: I'll always be with LIZA!\n"
	.string "LIZA: I'll always be with TATE!\p"
	.string "TATE: Our combination…\n"
	.string "LIZA: We'll show you again and again!$"

Ciudad_Algaria_Gym_Text_TateAndLizaRematchDefeat:
	.string "TATE: You and your POKéMON…\n"
	.string "LIZA: It's as if you were siblings!$"

Ciudad_Algaria_Gym_Text_TateAndLizaPostRematch:
	.string "TATE: You can knock us down,\n"
	.string "but we'll never stay down!\p"
	.string "LIZA: Because the two of us,\n"
	.string "we always support each other!$"

Ciudad_Algaria_Gym_Text_TateAndLizaRematchNeedTwoMons:
	.string "TATE: You're back again…\n"
	.string "LIZA: You're back again…\p"
	.string "TATE: To give us a rematch.\n"
	.string "LIZA: To give us a rematch.\p"
	.string "TATE: But…\n"
	.string "LIZA: For our match…\p"
	.string "TATE: You brought just one POKéMON!\n"
	.string "LIZA: You brought just one POKéMON!\p"
	.string "TATE: We need you to bring at least…\n"
	.string "LIZA: Two POKéMON when you come back.$"
