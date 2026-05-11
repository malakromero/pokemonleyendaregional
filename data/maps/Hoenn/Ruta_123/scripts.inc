Ruta_123_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_123_OnTransition
	.byte 0

Ruta_123_OnTransition:
	special SetRoute123Weather
	end

Ruta_123_EventScript_GigaDrainGirl::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_GIGA_DRAIN, Ruta_123_EventScript_ReceivedGigaDrain
	msgbox Ruta_123_Text_LoveGrassMonsHaveAny, MSGBOX_DEFAULT
	special IsGrassTypeInParty
	goto_if_eq VAR_RESULT, FALSE, Ruta_123_EventScript_NoGrassMons
	msgbox Ruta_123_Text_YouLikeGrassMonsTooHaveThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_GIGA_DRAIN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_GIGA_DRAIN
	msgbox Ruta_123_Text_CheckTreesWithMyGrassMon, MSGBOX_DEFAULT
	release
	end

Ruta_123_EventScript_NoGrassMons::
	release
	end

Ruta_123_EventScript_ReceivedGigaDrain::
	msgbox Ruta_123_Text_CheckTreesWithMyGrassMon, MSGBOX_DEFAULT
	release
	end

Ruta_123_EventScript_RouteSign::
	msgbox Ruta_123_Text_RouteSign, MSGBOX_SIGN
	end

Ruta_123_EventScript_RouteSignMtPyre::
	msgbox Ruta_123_Text_RouteSignMtPyre, MSGBOX_SIGN
	end

Ruta_123_EventScript_BerryMastersHouseSign::
	msgbox Ruta_123_Text_BerryMastersHouse, MSGBOX_SIGN
	end

Ruta_123_EventScript_Wendy::
	trainerbattle_single TRAINER_WENDY, Ruta_123_Text_WendyIntro, Ruta_123_Text_WendyDefeat
	msgbox Ruta_123_Text_WendyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Braxton::
	trainerbattle_single TRAINER_BRAXTON, Ruta_123_Text_BraxtonIntro, Ruta_123_Text_BraxtonDefeat
	msgbox Ruta_123_Text_BraxtonPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Violet::
	trainerbattle_single TRAINER_VIOLET, Ruta_123_Text_VioletIntro, Ruta_123_Text_VioletDefeat
	msgbox Ruta_123_Text_VioletPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Cameron::
	trainerbattle_single TRAINER_CAMERON_1, Ruta_123_Text_CameronIntro, Ruta_123_Text_CameronDefeat, Ruta_123_EventScript_RegisterCameron
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_123_EventScript_RematchCameron
	msgbox Ruta_123_Text_CameronPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_123_EventScript_RegisterCameron::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_123_Text_CameronRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CAMERON_1
	release
	end

Ruta_123_EventScript_RematchCameron::
	trainerbattle_rematch TRAINER_CAMERON_1, Ruta_123_Text_CameronRematchIntro, Ruta_123_Text_CameronRematchDefeat
	msgbox Ruta_123_Text_CameronPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Jacki::
	trainerbattle_single TRAINER_JACKI_1, Ruta_123_Text_JackiIntro, Ruta_123_Text_JackiDefeat, Ruta_123_EventScript_RegisterJacki
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_123_EventScript_RematchJacki
	msgbox Ruta_123_Text_JackiPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_123_EventScript_RegisterJacki::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_123_Text_JackiRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JACKI_1
	release
	end

Ruta_123_EventScript_RematchJacki::
	trainerbattle_rematch TRAINER_JACKI_1, Ruta_123_Text_JackiRematchIntro, Ruta_123_Text_JackiRematchDefeat
	msgbox Ruta_123_Text_JackiPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Miu::
	trainerbattle_double TRAINER_MIU_AND_YUKI, Ruta_123_Text_MiuIntro, Ruta_123_Text_MiuDefeat, Ruta_123_Text_MiuNotEnoughMons
	msgbox Ruta_123_Text_MiuPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Yuki::
	trainerbattle_double TRAINER_MIU_AND_YUKI, Ruta_123_Text_YukiIntro, Ruta_123_Text_YukiDefeat, Ruta_123_Text_YukiNotEnoughMons
	msgbox Ruta_123_Text_YukiPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Kindra::
	trainerbattle_single TRAINER_KINDRA, Ruta_123_Text_KindraIntro, Ruta_123_Text_KindraDefeat
	msgbox Ruta_123_Text_KindraPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Frederick::
	trainerbattle_single TRAINER_FREDRICK, Ruta_123_Text_FrederickIntro, Ruta_123_Text_FrederickDefeat
	msgbox Ruta_123_Text_FrederickPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Alberto::
	trainerbattle_single TRAINER_ALBERTO, Ruta_123_Text_AlbertoIntro, Ruta_123_Text_AlbertoDefeat
	msgbox Ruta_123_Text_AlbertoPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Ed::
	trainerbattle_single TRAINER_ED, Ruta_123_Text_EdIntro, Ruta_123_Text_EdDefeat
	msgbox Ruta_123_Text_EdPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Kayley::
	trainerbattle_single TRAINER_KAYLEY, Ruta_123_Text_KayleyIntro, Ruta_123_Text_KayleyDefeat
	msgbox Ruta_123_Text_KayleyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Jonas::
	trainerbattle_single TRAINER_JONAS, Ruta_123_Text_JonasIntro, Ruta_123_Text_JonasDefeat
	msgbox Ruta_123_Text_JonasPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Jazmyn::
	trainerbattle_single TRAINER_JAZMYN, Ruta_123_Text_JazmynIntro, Ruta_123_Text_JazmynDefeat
	msgbox Ruta_123_Text_JazmynPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Davis::
	trainerbattle_single TRAINER_DAVIS, Ruta_123_Text_DavisIntro, Ruta_123_Text_DavisDefeat
	msgbox Ruta_123_Text_DavisPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_123_EventScript_Fernando::
	trainerbattle_single TRAINER_FERNANDO_1, Ruta_123_Text_FernandoIntro, Ruta_123_Text_FernandoDefeat, Ruta_123_EventScript_RegisterFernando
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_123_EventScript_RematchFernando
	msgbox Ruta_123_Text_FernandoPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_123_EventScript_RegisterFernando::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_123_Text_FernandoRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_FERNANDO_1
	release
	end

Ruta_123_EventScript_RematchFernando::
	trainerbattle_rematch TRAINER_FERNANDO_1, Ruta_123_Text_FernandoRematchIntro, Ruta_123_Text_FernandoRematchDefeat
	msgbox Ruta_123_Text_FernandoPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_123_Text_LoveGrassMonsHaveAny:
	.string "I love GRASS-type POKéMON!\p"
	.string "Do you have any GRASS-type POKéMON?$"

Ruta_123_Text_YouLikeGrassMonsTooHaveThis:
	.string "Oh?\p"
	.string "You like GRASS-type POKéMON, too,\n"
	.string "don't you?\p"
	.string "I'm so happy, you can have this!\n"
	.string "It's a token of our friendship.$"

Ruta_123_Text_CheckTreesWithMyGrassMon:
	.string "I check trees with my GRASS-type\n"
	.string "POKéMON. I'm like a tree doctor.$"

Ruta_123_Text_RouteSign:
	.string "{RIGHT_ARROW} ROUTE 123\n"
	.string "{LEFT_ARROW} ROUTE 118$"

Ruta_123_Text_RouteSignMtPyre:
	.string "{UP_ARROW} MT. PYRE\n"
	.string "“Forbidden to the faint of heart.”$"

Ruta_123_Text_BerryMastersHouse:
	.string "BERRY MASTER'S HOUSE$"

