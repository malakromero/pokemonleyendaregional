.set LOCALID_DAYCARE_MAN_45_45, 3

Ruta_45_MapScripts:: @ 81F397D
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_45_OnTransition
	.byte 0

Ruta_45_OnTransition: @ 81F3983
	call Ruta_45_EventScript_TryMoveDayCareMan
	end

Ruta_45_EventScript_TryMoveDayCareMan:: @ 81F3989
	goto_if_unset FLAG_PENDING_DAYCARE_EGG, Ruta_45_EventScript_StopMoveDayCareMan
	setobjectxyperm LOCALID_DAYCARE_MAN_45, 47, 6
Ruta_45_EventScript_StopMoveDayCareMan:: @ 81F3999
	return

Ruta_45_EventScript_Woman:: @ 81F399A
	msgbox Ruta_45_Text_ArentTheseFlowersPretty, MSGBOX_NPC
	end

Ruta_45_EventScript_LittleBoy:: @ 81F39A3
	msgbox Ruta_45_Text_AirIsTastyHere, MSGBOX_NPC
	end

Ruta_45_EventScript_Girl:: @ 81F39AC
	msgbox Ruta_45_Text_DayCarePokemonHadNewMove, MSGBOX_NPC
	end

Ruta_45_EventScript_RouteSignVerdanturf:: @ 81F39B5
	msgbox Ruta_45_Text_RouteSignVerdanturf, MSGBOX_SIGN
	end

Ruta_45_EventScript_RouteSignMauville:: @ 81F39BE
	msgbox Ruta_45_Text_RouteSignMauville, MSGBOX_SIGN
	end

Ruta_45_EventScript_DayCareSign:: @ 81F39C7
	msgbox Ruta_45_Text_DayCareSign, MSGBOX_SIGN
	end

Ruta_45_EventScript_Isaac:: @ 81F39D0
	trainerbattle_single TRAINER_ISAAC_1, Ruta_45_Text_IsaacIntro, Ruta_45_Text_IsaacDefeat, Ruta_45_EventScript_RegisterIsaac
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, 1
	goto_if_eq Ruta_45_EventScript_RematchIsaac
	msgbox Ruta_45_Text_IsaacPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_45_EventScript_RegisterIsaac:: @ 81F39FC
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_45_Text_IsaacRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ISAAC_1
	release
	end

Ruta_45_EventScript_RematchIsaac:: @ 81F3A1B
	trainerbattle_rematch TRAINER_ISAAC_1, Ruta_45_Text_IsaacRematchIntro, Ruta_45_Text_IsaacRematchDefeat
	msgbox Ruta_45_Text_IsaacPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Lydia:: @ 81F3A32
	trainerbattle_single TRAINER_LYDIA_1, Ruta_45_Text_LydiaIntro, Ruta_45_Text_LydiaDefeat, Ruta_45_EventScript_RegisterLydia
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, 1
	goto_if_eq Ruta_45_EventScript_RematchLydia
	msgbox Ruta_45_Text_LydiaPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_45_EventScript_RegisterLydia:: @ 81F3A5E
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_45_Text_LydiaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_LYDIA_1
	release
	end

Ruta_45_EventScript_RematchLydia:: @ 81F3A7D
	trainerbattle_rematch TRAINER_LYDIA_1, Ruta_45_Text_LydiaRematchIntro, Ruta_45_Text_LydiaRematchDefeat
	msgbox Ruta_45_Text_LydiaPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Dylan:: @ 81F3A94
	trainerbattle_single TRAINER_DYLAN_1, Ruta_45_Text_DylanIntro, Ruta_45_Text_DylanDefeat, Ruta_45_EventScript_RegisterDylan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, 1
	goto_if_eq Ruta_45_EventScript_RematchDylan
	msgbox Ruta_45_Text_DylanPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_45_EventScript_RegisterDylan:: @ 81F3AC0
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_45_Text_DylanRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DYLAN_1
	release
	end

Ruta_45_EventScript_RematchDylan:: @ 81F3ADF
	trainerbattle_rematch TRAINER_DYLAN_1, Ruta_45_Text_DylanRematchIntro, Ruta_45_Text_DylanRematchDefeat
	msgbox Ruta_45_Text_DylanPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Maria:: @ 81F3AF6
	trainerbattle_single TRAINER_MARIA_1, Ruta_45_Text_MariaIntro, Ruta_45_Text_MariaDefeat, Ruta_45_EventScript_RegisterMaria
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, 1
	goto_if_eq Ruta_45_EventScript_RematchMaria
	msgbox Ruta_45_Text_MariaPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_45_EventScript_RegisterMaria:: @ 81F3B22
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_45_Text_MariaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_MARIA_1
	release
	end

Ruta_45_EventScript_RematchMaria:: @ 81F3B41
	trainerbattle_rematch TRAINER_MARIA_1, Ruta_45_Text_MariaRematchIntro, Ruta_45_Text_MariaRematchDefeat
	msgbox Ruta_45_Text_MariaPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Derek:: @ 81F3B58
	trainerbattle_single TRAINER_DEREK, Ruta_45_Text_DerekIntro, Ruta_45_Text_DerekDefeat
	msgbox Ruta_45_Text_DerekPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Anna:: @ 81F3B6F
	trainerbattle_double TRAINER_ANNA_AND_MEG_1, Ruta_45_Text_AnnaIntro, Ruta_45_Text_AnnaDefeat, Ruta_45_Text_AnnaNotEnoughMons, Ruta_45_EventScript_RegisterAnna
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, 1
	goto_if_eq Ruta_45_EventScript_RematchAnna
	msgbox Ruta_45_Text_AnnaPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_45_EventScript_RegisterAnna:: @ 81F3B9F
	msgbox Ruta_45_Text_AnnaAndMegRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ANNA_AND_MEG_1
	release
	end

Ruta_45_EventScript_RematchAnna:: @ 81F3BB8
	trainerbattle_rematch_double TRAINER_ANNA_AND_MEG_1, Ruta_45_Text_AnnaRematchIntro, Ruta_45_Text_AnnaRematchDefeat, Ruta_45_Text_AnnaRematchNotEnoughMons
	msgbox Ruta_45_Text_AnnaPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Meg:: @ 81F3BD3
	trainerbattle_double TRAINER_ANNA_AND_MEG_1, Ruta_45_Text_MegIntro, Ruta_45_Text_MegDefeat, Ruta_45_Text_MegNotEnoughMons, Ruta_45_EventScript_RegisterMeg
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, 1
	goto_if_eq Ruta_45_EventScript_RematchMeg
	msgbox Ruta_45_Text_MegPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_45_EventScript_RegisterMeg:: @ 81F3C03
	msgbox Ruta_45_Text_AnnaAndMegRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ANNA_AND_MEG_1
	release
	end

Ruta_45_EventScript_RematchMeg:: @ 81F3C1C
	trainerbattle_rematch_double TRAINER_ANNA_AND_MEG_1, Ruta_45_Text_MegRematchIntro, Ruta_45_Text_MegRematchDefeat, Ruta_45_Text_MegRematchNotEnoughMons
	msgbox Ruta_45_Text_MegPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Melina:: @ 81F3C37
	trainerbattle_single TRAINER_MELINA, Ruta_45_Text_MelinaIntro, Ruta_45_Text_MelinaDefeat
	msgbox Ruta_45_Text_MelinaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Brandi:: @ 81F3C4E
	trainerbattle_single TRAINER_BRANDI, Ruta_45_Text_BrandiIntro, Ruta_45_Text_BrandiDefeat
	msgbox Ruta_45_Text_BrandiPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_45_EventScript_Aisha:: @ 81F3C65
	trainerbattle_single TRAINER_AISHA, Ruta_45_Text_AishaIntro, Ruta_45_Text_AishaDefeat
	msgbox Ruta_45_Text_AishaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_45_Text_DayCarePokemonHadNewMove: @ 81F3C7C
	.string "I left my POKéMON at the DAY CARE.\p"
	.string "When I got it back, it had a new move\n"
	.string "that I didn't teach it.\l"
	.string "I was really, really surprised.$"

Ruta_45_Text_ArentTheseFlowersPretty: @ 81F3CFD
	.string "What do you think?\n"
	.string "Aren't these flowers pretty?\p"
	.string "I planted them all!$"

Ruta_45_Text_AirIsTastyHere: @ 81F3D41
	.string "The air is tasty here!$"

Ruta_45_Text_RouteSignVerdanturf: @ 81F3D58
	.string "ROUTE 117\n"
	.string "{LEFT_ARROW} VERDANTURF TOWN$"

Ruta_45_Text_RouteSignMauville: @ 81F3D74
	.string "ROUTE 117\n"
	.string "{RIGHT_ARROW} MAUVILLE CITY$"

Ruta_45_Text_DayCareSign: @ 81F3D8E
	.string "POKéMON DAY CARE\n"
	.string "“Let us raise your POKéMON.”$"

