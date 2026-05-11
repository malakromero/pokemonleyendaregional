Ruta_121_MapScripts::
	.byte 0

Ruta_121_EventScript_Woman::
	msgbox Ruta_121_Text_AheadLoomsMtPyre, MSGBOX_NPC
	end

Ruta_121_EventScript_MtPyrePierSign::
	msgbox Ruta_121_Text_MtPyrePierSign, MSGBOX_SIGN
	end

Ruta_121_EventScript_SafariZoneSign::
	msgbox Ruta_121_Text_SafariZoneSign, MSGBOX_SIGN
	end

Ruta_121_EventScript_AquaGruntsMoveOut::
	lockall
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_RUTA121_GRUNT_2, Common_Movement_WalkInPlaceRight
	waitmovement 0
	msgbox Ruta_121_Text_OkayMoveOutToMtPyre, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RUTA121_GRUNT_1, Ruta_121_Movement_Grunt1Exit
	applymovement LOCALID_RUTA121_GRUNT_2, Ruta_121_Movement_Grunt2Exit
	applymovement LOCALID_RUTA121_GRUNT_3, Ruta_121_Movement_Grunt3Exit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_RUTA121_GRUNT_1
	removeobject LOCALID_RUTA121_GRUNT_2
	removeobject LOCALID_RUTA121_GRUNT_3
	setvar VAR_RUTA121_STATE, 1
	releaseall
	end

Ruta_121_Movement_Grunt1Exit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Ruta_121_Movement_Grunt2Exit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Ruta_121_Movement_Grunt3Exit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Ruta_121_EventScript_Vanessa::
	trainerbattle_single TRAINER_VANESSA, Ruta_121_Text_VanessaIntro, Ruta_121_Text_VanessaDefeat
	msgbox Ruta_121_Text_VanessaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Walter::
	trainerbattle_single TRAINER_WALTER_1, Ruta_121_Text_WalterIntro, Ruta_121_Text_WalterDefeat, Ruta_121_EventScript_RegisterWalter
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_121_EventScript_RematchWalter
	msgbox Ruta_121_Text_WalterPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_121_EventScript_RegisterWalter::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_121_Text_WalterRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_WALTER_1
	release
	end

Ruta_121_EventScript_RematchWalter::
	trainerbattle_rematch TRAINER_WALTER_1, Ruta_121_Text_WalterRematchIntro, Ruta_121_Text_WalterRematchDefeat
	msgbox Ruta_121_Text_WalterPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Tammy::
	trainerbattle_single TRAINER_TAMMY, Ruta_121_Text_TammyIntro, Ruta_121_Text_TammyDefeat
	msgbox Ruta_121_Text_TammyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Kate::
	trainerbattle_double TRAINER_KATE_AND_JOY, Ruta_121_Text_KateIntro, Ruta_121_Text_KateDefeat, Ruta_121_Text_KateNotEnoughMons
	msgbox Ruta_121_Text_KatePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Joy::
	trainerbattle_double TRAINER_KATE_AND_JOY, Ruta_121_Text_JoyIntro, Ruta_121_Text_JoyDefeat, Ruta_121_Text_JoyNotEnoughMons
	msgbox Ruta_121_Text_JoyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Jessica::
	trainerbattle_single TRAINER_JESSICA_1, Ruta_121_Text_JessicaIntro, Ruta_121_Text_JessicaDefeat, Ruta_121_EventScript_RegisterJessica
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_121_EventScript_RematchJessica
	msgbox Ruta_121_Text_JessicaPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_121_EventScript_RegisterJessica::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_121_Text_JessicaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JESSICA_1
	release
	end

Ruta_121_EventScript_RematchJessica::
	trainerbattle_rematch TRAINER_JESSICA_1, Ruta_121_Text_JessicaRematchIntro, Ruta_121_Text_JessicaRematchDefeat
	msgbox Ruta_121_Text_JessicaPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Cale::
	trainerbattle_single TRAINER_CALE, Ruta_121_Text_CaleIntro, Ruta_121_Text_CaleDefeat
	msgbox Ruta_121_Text_CalePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Myles::
	trainerbattle_single TRAINER_MYLES, Ruta_121_Text_MylesIntro, Ruta_121_Text_MylesDefeat
	msgbox Ruta_121_Text_MylesPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Pat::
	trainerbattle_single TRAINER_PAT, Ruta_121_Text_PatIntro, Ruta_121_Text_PatDefeat
	msgbox Ruta_121_Text_PatPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Marcel::
	trainerbattle_single TRAINER_MARCEL, Ruta_121_Text_MarcelIntro, Ruta_121_Text_MarcelDefeat
	msgbox Ruta_121_Text_MarcelPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_121_EventScript_Cristin::
	trainerbattle_single TRAINER_CRISTIN_1, Ruta_121_Text_CristinIntro, Ruta_121_Text_CristinDefeat, Ruta_121_EventScript_RegisterCristin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_121_EventScript_RematchCristin
	msgbox Ruta_121_Text_CristinPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_121_EventScript_RegisterCristin::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_121_Text_CristinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CRISTIN_1
	release
	end

Ruta_121_EventScript_RematchCristin::
	trainerbattle_rematch TRAINER_CRISTIN_1, Ruta_121_Text_CristinRematchIntro, Ruta_121_Text_CristinRematchDefeat
	msgbox Ruta_121_Text_CristinPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_121_Text_OkayMoveOutToMtPyre:
	.string "Okay!\n"
	.string "We're to move out to MT. PYRE!$"

Ruta_121_Text_AheadLoomsMtPyre:
	.string "Ahead looms MT. PYRE…\p"
	.string "It is a natural monument to the spirits \n"
	.string "of departed POKéMON…$"

Ruta_121_Text_MtPyrePierSign:
	.string "MT. PYRE PIER\p"
	.string "…The sign is old and worn out.\n"
	.string "The words are barely legible…$"

Ruta_121_Text_SafariZoneSign:
	.string "“Filled with rare POKéMON!”\n"
	.string "SAFARI ZONE$"

