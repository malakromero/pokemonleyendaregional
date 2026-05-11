@ LOCALID_BRIDGE_KECLEON_SHADOW is a second object which is identical to LOCALID_BRIDGE_KECLEON but has a reflection palette tag for the bridge shadow
Ruta_120_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ruta_120_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_120_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Ruta_120_OnLoad
	.byte 0

Ruta_120_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Ruta_120_EventScript_RemoveKecleonObject
	end

Ruta_120_EventScript_RemoveKecleonObject::
	call_if_eq VAR_0x8009, 0, Ruta_120_EventScript_RemoveBridgeKecleon
	call_if_eq VAR_0x8009, 1, Ruta_120_EventScript_RemoveKecleon
	call_if_eq VAR_0x8009, 2, Ruta_120_EventScript_RemoveKecleon
	call_if_eq VAR_0x8009, 3, Ruta_120_EventScript_RemoveKecleon
	call_if_eq VAR_0x8009, 4, Ruta_120_EventScript_RemoveKecleon
	call_if_eq VAR_0x8009, 5, Ruta_120_EventScript_RemoveKecleon
	return

Ruta_120_EventScript_RemoveBridgeKecleon::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject LOCALID_BRIDGE_KECLEON
	removeobject LOCALID_BRIDGE_KECLEON_SHADOW
	return

Ruta_120_EventScript_RemoveKecleon::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

Ruta_120_OnLoad:
	call_if_unset FLAG_REGI_DOORS_OPENED, Ruta_120_EventScript_CloseAncientTomb
	call_if_set FLAG_RECEIVED_DEVON_SCOPE, Ruta_120_EventScript_SetBridgeClearMetatiles
	call_if_unset FLAG_RECEIVED_DEVON_SCOPE, Ruta_120_EventScript_SetBridgeKecleonMovement
	end

Ruta_120_EventScript_CloseAncientTomb::
	setmetatile 7, 54, METATILE_General_RockWall_RockBase, TRUE
	setmetatile 7, 55, METATILE_General_RockWall_SandBase, TRUE
	return

Ruta_120_EventScript_SetBridgeClearMetatiles::
	setmetatile 13, 15, METATILE_Fortree_WoodBridge1_Top, FALSE
	setmetatile 12, 16, METATILE_Fortree_WoodBridge1_Bottom, FALSE
	setmetatile 12, 17, METATILE_General_ReflectiveWater, FALSE
	setmetatile 13, 17, METATILE_General_ReflectiveWater, FALSE
	return

Ruta_120_EventScript_SetBridgeKecleonMovement::
	setobjectmovementtype LOCALID_BRIDGE_KECLEON_SHADOW, MOVEMENT_TYPE_FACE_RIGHT
	return

Ruta_120_OnTransition:
	call GabbyAndTy_EventScript_UpdateLocation
	call Ruta_120_EventScript_SetWeather
	end

Ruta_120_EventScript_SetWeather::
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_le VAR_TEMP_1, 14, Ruta_120_EventScript_SetSunnyWeather
	goto_if_le VAR_TEMP_1, 60, Ruta_120_EventScript_TrySetRainyWeather
	goto_if_ge VAR_TEMP_1, 61, Ruta_120_EventScript_SetCloudyWeather
	return

Ruta_120_EventScript_SetCloudyWeather::
	setweather WEATHER_SUNNY_CLOUDS
	return

Ruta_120_EventScript_SetSunnyWeather::
	setweather WEATHER_SUNNY
	return

Ruta_120_EventScript_TrySetRainyWeather::
	goto_if_le VAR_TEMP_0, 7, Ruta_120_EventScript_SetRainyWeather
	goto_if_le VAR_TEMP_0, 19, Ruta_120_EventScript_SetSunnyWeather
	goto Ruta_120_EventScript_SetRainyWeather
	end

Ruta_120_EventScript_SetRainyWeather::
	setweather WEATHER_RAIN
	return

Ruta_120_EventScript_BerryBeauty::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_RUTA_120_RECEIVED_BERRY, Ruta_120_EventScript_ReceivedBerry
	msgbox Ruta_120_Text_BerriesExpressionOfLoveIsntIt, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Ruta_120_EventScript_BerryLove
	call_if_eq VAR_RESULT, NO, Ruta_120_EventScript_BerryNotLove
	specialvar VAR_RESULT, GetPlayerTrainerIdOnesDigit
	switch VAR_RESULT
	case 0, Ruta_120_EventScript_GiveFigyBerry
	case 5, Ruta_120_EventScript_GiveFigyBerry
	case 1, Ruta_120_EventScript_GiveWikiBerry
	case 6, Ruta_120_EventScript_GiveWikiBerry
	case 2, Ruta_120_EventScript_GiveMagoBerry
	case 7, Ruta_120_EventScript_GiveMagoBerry
	case 3, Ruta_120_EventScript_GiveAguavBerry
	case 8, Ruta_120_EventScript_GiveAguavBerry
	case 4, Ruta_120_EventScript_GiveIapapaBerry
	case 9, Ruta_120_EventScript_GiveIapapaBerry
	end

Ruta_120_EventScript_GiveFigyBerry::
	setvar VAR_0x8004, ITEM_FIGY_BERRY
	goto Ruta_120_EventScript_GiveBerry
	end

Ruta_120_EventScript_GiveWikiBerry::
	setvar VAR_0x8004, ITEM_WIKI_BERRY
	goto Ruta_120_EventScript_GiveBerry
	end

Ruta_120_EventScript_GiveMagoBerry::
	setvar VAR_0x8004, ITEM_MAGO_BERRY
	goto Ruta_120_EventScript_GiveBerry
	end

Ruta_120_EventScript_GiveAguavBerry::
	setvar VAR_0x8004, ITEM_AGUAV_BERRY
	goto Ruta_120_EventScript_GiveBerry
	end

Ruta_120_EventScript_GiveIapapaBerry::
	setvar VAR_0x8004, ITEM_IAPAPA_BERRY
	goto Ruta_120_EventScript_GiveBerry
	end

Ruta_120_EventScript_GiveBerry::
	giveitem VAR_0x8004
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_RUTA_120_RECEIVED_BERRY
	msgbox Ruta_120_Text_BerryIsRareRaiseItWithCare, MSGBOX_DEFAULT
	release
	end

Ruta_120_EventScript_ReceivedBerry::
	msgbox Ruta_120_Text_IllGetMoreBerriesFromBerryMaster, MSGBOX_DEFAULT
	release
	end

Ruta_120_EventScript_BerryLove::
	msgbox Ruta_120_Text_YesYouUnderstand, MSGBOX_DEFAULT
	return

Ruta_120_EventScript_BerryNotLove::
	msgbox Ruta_120_Text_MakeYourOwnImpressions, MSGBOX_DEFAULT
	return

Ruta_120_EventScript_Steven::
	lock
	faceplayer
	goto_if_set FLAG_NOT_READY_FOR_BATTLE_RUTA_120, Ruta_120_EventScript_StevenAskReadyForBattle
	msgbox Ruta_120_Text_StevenGreeting, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta_120_EventScript_StevenNotReady
	goto Ruta_120_EventScript_StevenBattleKecleon
	end

Ruta_120_EventScript_StevenNotReady::
	msgbox Ruta_120_Text_StevenIllWaitHere, MSGBOX_DEFAULT
	setflag FLAG_NOT_READY_FOR_BATTLE_RUTA_120
	release
	end

Ruta_120_EventScript_StevenAskReadyForBattle::
	msgbox Ruta_120_Text_StevenReadyForBattle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta_120_EventScript_StevenNotReady
	goto Ruta_120_EventScript_StevenBattleKecleon
	end

Ruta_120_EventScript_StevenBattleKecleon::
	msgbox Ruta_120_Text_StevenShowMeYourPower, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, Ruta_120_EventScript_PlayerApproachKecleonNorth
	call_if_eq VAR_FACING, DIR_WEST, Ruta_120_EventScript_PlayerApproachKecleonWest
	applymovement LOCALID_RUTA120_STEVEN, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	msgbox Ruta_120_Text_StevenUsedDevonScope, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BRIDGE_KECLEON, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_BRIDGE_KECLEON, Movement_KecleonAppears
	waitmovement 0
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_KECLEON, 30
	setvar VAR_0x8009, 0
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Ruta_120_EventScript_RemoveBridgeKecleonPostBattle
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Ruta_120_EventScript_RemoveBridgeKecleonPostBattle
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Ruta_120_EventScript_RemoveBridgeKecleonPostBattle
	goto Ruta_120_EventScript_StevenGiveDeconScope
	end

Ruta_120_EventScript_RemoveBridgeKecleonPostBattle::
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_BRIDGE_KECLEON
	removeobject LOCALID_BRIDGE_KECLEON_SHADOW
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Ruta_120_EventScript_StevenGiveDeconScope
	end

Ruta_120_EventScript_StevenGiveDeconScope::
	applymovement LOCALID_RUTA120_STEVEN, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox Ruta_120_Text_StevenGiveDevonScope, MSGBOX_DEFAULT
	giveitem ITEM_DEVON_SCOPE
	setflag FLAG_RECEIVED_DEVON_SCOPE
	msgbox Ruta_120_Text_StevenGoodbye, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RUTA120_STEVEN, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject LOCALID_RUTA120_STEVEN
	waitfieldeffect FLDEFF_NPCFLY_OUT
	setmetatile 13, 15, METATILE_Fortree_WoodBridge1_Top, FALSE
	setmetatile 12, 16, METATILE_Fortree_WoodBridge1_Bottom, FALSE
	setmetatile 12, 17, METATILE_General_ReflectiveWater, FALSE
	setmetatile 13, 17, METATILE_General_ReflectiveWater, FALSE
	special DrawWholeMapView
	release
	end

Ruta_120_EventScript_PlayerApproachKecleonNorth::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

Ruta_120_EventScript_PlayerApproachKecleonWest::
	applymovement LOCALID_PLAYER, Ruta_120_Movement_ApproachKecleonWest
	waitmovement 0
	return

Ruta_120_Movement_ApproachKecleonWest:
	walk_down
	walk_left
	step_end

Ruta_120_EventScript_BridgeKecleon::
	msgbox Kecleon_Text_SomethingUnseeable, MSGBOX_NPC
	end

Ruta_120_EventScript_RouteSignFortree::
	msgbox Ruta_120_Text_RouteSignFortree, MSGBOX_SIGN
	end

Ruta_120_EventScript_RouteSign121::
	msgbox Ruta_120_Text_RouteSign121, MSGBOX_SIGN
	end

Ruta_120_EventScript_Colin::
	trainerbattle_single TRAINER_COLIN, Ruta_120_Text_ColinIntro, Ruta_120_Text_ColinDefeat
	msgbox Ruta_120_Text_ColinPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Robert::
	trainerbattle_single TRAINER_ROBERT_1, Ruta_120_Text_RobertIntro, Ruta_120_Text_RobertDefeat, Ruta_120_EventScript_RegisterRobert
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_120_EventScript_RematchRobert
	msgbox Ruta_120_Text_RobertPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_120_EventScript_RegisterRobert::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_120_Text_RobertRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ROBERT_1
	release
	end

Ruta_120_EventScript_RematchRobert::
	trainerbattle_rematch TRAINER_ROBERT_1, Ruta_120_Text_RobertRematchIntro, Ruta_120_Text_RobertRematchDefeat
	msgbox Ruta_120_Text_RobertPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Lorenzo::
	trainerbattle_single TRAINER_LORENZO, Ruta_120_Text_LorenzoIntro, Ruta_120_Text_LorenzoDefeat
	msgbox Ruta_120_Text_LorenzoPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Jenna::
	trainerbattle_single TRAINER_JENNA, Ruta_120_Text_JennaIntro, Ruta_120_Text_JennaDefeat
	msgbox Ruta_120_Text_JennaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Jeffrey::
	trainerbattle_single TRAINER_JEFFREY_1, Ruta_120_Text_JeffreyIntro, Ruta_120_Text_JeffreyDefeat, Ruta_120_EventScript_RegisterJeffrey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_120_EventScript_RematchJeffrey
	msgbox Ruta_120_Text_JeffreyPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_120_EventScript_RegisterJeffrey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_120_Text_JeffreyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JEFFREY_1
	release
	end

Ruta_120_EventScript_RematchJeffrey::
	trainerbattle_rematch TRAINER_JEFFREY_1, Ruta_120_Text_JeffreyRematchIntro, Ruta_120_Text_JeffreyRematchDefeat
	msgbox Ruta_120_Text_JeffreyPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Jennifer::
	trainerbattle_single TRAINER_JENNIFER, Ruta_120_Text_JenniferIntro, Ruta_120_Text_JenniferDefeat
	msgbox Ruta_120_Text_JenniferPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Chip::
	trainerbattle_single TRAINER_CHIP, Ruta_120_Text_ChipIntro, Ruta_120_Text_ChipDefeat
	msgbox Ruta_120_Text_ChipPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Clarissa::
	trainerbattle_single TRAINER_CLARISSA, Ruta_120_Text_ClarissaIntro, Ruta_120_Text_ClarissaDefeat
	msgbox Ruta_120_Text_ClarissaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Angelica::
	trainerbattle_single TRAINER_ANGELICA, Ruta_120_Text_AngelicaIntro, Ruta_120_Text_AngelicaDefeat
	msgbox Ruta_120_Text_AngelicaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Keigo::
	trainerbattle_single TRAINER_KEIGO, Ruta_120_Text_KeigoIntro, Ruta_120_Text_KeigoDefeat
	msgbox Ruta_120_Text_KeigoPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Riley::
	trainerbattle_single TRAINER_RILEY, Ruta_120_Text_RileyIntro, Ruta_120_Text_RileyDefeat
	msgbox Ruta_120_Text_RileyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Leonel::
	trainerbattle_single TRAINER_LEONEL, Ruta_120_Text_LeonelIntro, Ruta_120_Text_LeonelDefeat
	msgbox Ruta_120_Text_LeonelPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_EventScript_Callie::
	trainerbattle_single TRAINER_CALLIE, Ruta_120_Text_CallieIntro, Ruta_120_Text_CallieDefeat
	msgbox Ruta_120_Text_CalliePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_120_Text_StevenGreeting:
	.string "STEVEN: Hm? {PLAYER}{KUN}, hi.\n"
	.string "It's been a while.\p"
	.string "There's something here that you can't\n"
	.string "see, right?\p"
	.string "Now, if I were to use this device on\n"
	.string "the invisible obstacle…\p"
	.string "No, no. Rather than describing it,\n"
	.string "I should just show you.\l"
	.string "That would be more fun.\p"
	.string "{PLAYER}{KUN}, are your POKéMON ready for\n"
	.string "battle?$"

Ruta_120_Text_StevenIllWaitHere:
	.string "STEVEN: No?\p"
	.string "I'll wait here, so you can get ready.$"

Ruta_120_Text_StevenReadyForBattle:
	.string "STEVEN: {PLAYER}{KUN}, are your POKéMON\n"
	.string "ready for battle?$"

Ruta_120_Text_StevenShowMeYourPower:
	.string "STEVEN: {PLAYER}{KUN}, show me your true\n"
	.string "power as a TRAINER!$"

Ruta_120_Text_StevenUsedDevonScope:
	.string "STEVEN used the DEVON SCOPE.\p"
	.string "An invisible POKéMON became completely\n"
	.string "visible!\p"
	.string "The startled POKéMON attacked!$"

Ruta_120_Text_StevenGiveDevonScope:
	.string "STEVEN: I see…\n"
	.string "Your battle style is intriguing.\p"
	.string "Your POKéMON have obviously grown\n"
	.string "since I first met you in DEWFORD.\p"
	.string "I'd like you to have this\n"
	.string "DEVON SCOPE.\p"
	.string "Who knows, there may be other\n"
	.string "concealed POKéMON.$"

Ruta_120_Text_StevenGoodbye:
	.string "STEVEN: {PLAYER}{KUN}.\p"
	.string "I enjoy seeing POKéMON and TRAINERS\n"
	.string "who strive together.\p"
	.string "I think you're doing great.\p"
	.string "Well, let's meet again somewhere.$"

Kecleon_Text_SomethingUnseeable:
	.string "Something unseeable is in the way.$"

Kecleon_Text_WantToUseDevonScope:
	.string "Something unseeable is in the way.\p"
	.string "Want to use the DEVON SCOPE?$"

Kecleon_Text_UseDevonScopeMonAttacked:
	.string "{PLAYER} used the DEVON SCOPE.\p"
	.string "An invisible POKéMON became completely\n"
	.string "visible!\p"
	.string "The startled POKéMON attacked!$"

Ruta_120_Text_RouteSignFortree:
	.string "ROUTE 120\n"
	.string "{LEFT_ARROW} FORTREE CITY$"

Ruta_120_Text_RouteSign121:
	.string "{RIGHT_ARROW} ROUTE 121\n"
	.string "{LEFT_ARROW} ROUTE 120$"
