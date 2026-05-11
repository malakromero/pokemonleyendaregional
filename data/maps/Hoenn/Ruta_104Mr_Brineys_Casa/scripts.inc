Ruta_104Mr_Brineys_Casa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_104Mr_Brineys_Casa_OnTransition
	.byte 0

Ruta_104Mr_Brineys_Casa_OnTransition:
	setflag FLAG_LANDMARK_MR_BRINEY_HOUSE
	call_if_eq VAR_BRINEY_HOUSE_STATE, 1, Ruta_104Mr_Brineys_Casa_EventScript_SetBrineyPeekoPos
	call_if_set FLAG_RECEIVED_POKENAV, Ruta_104Mr_Brineys_Casa_EventScript_HideRustboroRival
	end

Ruta_104Mr_Brineys_Casa_EventScript_HideRustboroRival::
	setflag FLAG_HIDE_RUSTBORO_CITY_RIVAL
	return

Ruta_104Mr_Brineys_Casa_EventScript_SetBrineyPeekoPos::
	setobjectxyperm LOCALID_BRINEYS_HOUSE_BRINEY, 9, 3
	setobjectmovementtype LOCALID_BRINEYS_HOUSE_BRINEY, MOVEMENT_TYPE_WALK_SEQUENCE_DOWN_LEFT_UP_RIGHT
	setobjectxyperm LOCALID_BRINEYS_HOUSE_PEEKO, 9, 6
	setobjectmovementtype LOCALID_BRINEYS_HOUSE_PEEKO, MOVEMENT_TYPE_WALK_SEQUENCE_LEFT_UP_RIGHT_DOWN
	return

Ruta_104Mr_Brineys_Casa_EventScript_Briney::
	lock
	faceplayer
	call_if_unset FLAG_MR_BRINEY_SAILING_INTRO, Ruta_104Mr_Brineys_Casa_EventScript_SailingIntro
	goto_if_unset FLAG_DELIVERED_STEVEN_LETTER, Ruta_104Mr_Brineys_Casa_EventScript_SailBothDeliveries
	goto_if_unset FLAG_DELIVERED_DEVON_GOODS, Ruta_104Mr_Brineys_Casa_EventScript_SailDeliverPackage
	goto Ruta_104Mr_Brineys_Casa_EventScript_WhereAreWeBound
	end

Ruta_104Mr_Brineys_Casa_EventScript_SailingIntro::
	setflag FLAG_MR_BRINEY_SAILING_INTRO
	msgbox Ruta_104Mr_Brineys_Casa_Text_WaitUpPeeko, MSGBOX_DEFAULT
	msgbox Ruta_104Mr_Brineys_Casa_Text_ItsYouLetsSailToDewford, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta_104Mr_Brineys_Casa_EventScript_DeclineDeliverySailing
	goto Ruta_104Mr_Brineys_Casa_EventScript_SailToDewford
	end

Ruta_104Mr_Brineys_Casa_EventScript_WhereAreWeBound::
	message Ruta_104Mr_Brineys_Casa_Text_WhereAreWeBound
	waitmessage
	multichoicedefault 20, 8, MULTI_BRINEY_OFF_DEWFORD, 1, FALSE
	switch VAR_RESULT
	case 0, Ruta_104Mr_Brineys_Casa_EventScript_SailToDewford
	case 1, Ruta_104Mr_Brineys_Casa_EventScript_DeclineSailing
	case MULTI_B_PRESSED, Ruta_104Mr_Brineys_Casa_EventScript_DeclineSailing
	end

Ruta_104Mr_Brineys_Casa_EventScript_SailBothDeliveries::
	msgbox Ruta_104Mr_Brineys_Casa_Text_NeedToMakeDeliveriesSailToDewford, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta_104Mr_Brineys_Casa_EventScript_DeclineDeliverySailing
	goto Ruta_104Mr_Brineys_Casa_EventScript_SailToDewford
	end

Ruta_104Mr_Brineys_Casa_EventScript_SailDeliverPackage::
	msgbox Ruta_104Mr_Brineys_Casa_Text_NeedToDeliverPackageSailToDewford, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta_104Mr_Brineys_Casa_EventScript_DeclineDeliverySailing
	goto Ruta_104Mr_Brineys_Casa_EventScript_SailToDewford
	end

Ruta_104Mr_Brineys_Casa_EventScript_DeclineDeliverySailing::
	msgbox Ruta_104Mr_Brineys_Casa_Text_DeclineDeliverySail, MSGBOX_DEFAULT
	release
	end

Ruta_104Mr_Brineys_Casa_EventScript_DeclineSailing::
	msgbox Ruta_104Mr_Brineys_Casa_Text_TellMeWheneverYouWantToSail, MSGBOX_DEFAULT
	release
	end

Ruta_104Mr_Brineys_Casa_EventScript_SailToDewford::
	msgbox Ruta_104Mr_Brineys_Casa_Text_SetSailForDewford, MSGBOX_DEFAULT
	call EventScript_BackupMrBrineyLocation
	setvar VAR_BOARD_BRINEY_BOAT_STATE, 1
	clearflag FLAG_HIDE_RUTA_104_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setvar VAR_RUSTBORO_CITY_STATE, 8
	setvar VAR_RUTA104_STATE, 2
	setflag FLAG_HIDE_RUSTBORO_CITY_RIVAL
	setflag FLAG_HIDE_RUTA_104_RIVAL
	warp MAP_HOENN_RUTA_104, 13, 51
	waitstate
	releaseall
	end

Ruta_104Mr_Brineys_Casa_EventScript_Peeko::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Ruta_104Mr_Brineys_Casa_Text_Peeko, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ruta_104Mr_Brineys_Casa_Text_WaitUpPeeko:
	.string "MR. BRINEY: Hold on, lass!\n"
	.string "Wait up, PEEKO!$"

Ruta_104Mr_Brineys_Casa_Text_ItsYouLetsSailToDewford:
	.string "Hm? You're {PLAYER}{KUN}!\n"
	.string "You saved my darling PEEKO!\l"
	.string "We owe so much to you!\p"
	.string "What's that?\n"
	.string "You want to sail with me?\p"
	.string "Hmhm…\p"
	.string "You have a LETTER bound for DEWFORD\n"
	.string "and a package for SLATEPORT, then?\p"
	.string "Quite the busy life you must lead!\p"
	.string "But, certainly, what you're asking is\n"
	.string "no problem at all.\p"
	.string "You've come to the right man!\n"
	.string "We'll set sail for DEWFORD.$"

Ruta_104Mr_Brineys_Casa_Text_SetSailForDewford:
	.string "MR. BRINEY: DEWFORD it is, then!\p"
	.string "Anchors aweigh!\n"
	.string "PEEKO, we're setting sail, my darling!$"

Ruta_104Mr_Brineys_Casa_Text_DeclineDeliverySail:
	.string "MR. BRINEY: Is that so?\n"
	.string "Your deliveries can wait?\p"
	.string "You just go on and tell me whenever\n"
	.string "you want to set sail!$"

Ruta_104Mr_Brineys_Casa_Text_NeedToMakeDeliveriesSailToDewford:
	.string "MR. BRINEY: Ahoy!\n"
	.string "I know exactly what you want to say!\p"
	.string "You're to deliver a LETTER to DEWFORD\n"
	.string "and a package to SLATEPORT.\p"
	.string "What you need me to do is no problem\n"
	.string "at all--I'm the man for the job!\p"
	.string "First, we'll set sail for DEWFORD.$"

Ruta_104Mr_Brineys_Casa_Text_NeedToDeliverPackageSailToDewford:
	.string "MR. BRINEY: Ahoy!\n"
	.string "I know exactly what you want to say!\p"
	.string "You're to deliver a package to\n"
	.string "CAPT. STERN in SLATEPORT.\p"
	.string "What you need me to do is no problem\n"
	.string "at all--I'm the man for the job!\p"
	.string "First, we'll set sail for DEWFORD.$"

Ruta_104Mr_Brineys_Casa_Text_WhereAreWeBound:
	.string "MR. BRINEY: Ahoy!\n"
	.string "For you, I'll go out to sea anytime!\p"
	.string "Now, my friend, where are we bound?$"

Ruta_104Mr_Brineys_Casa_Text_TellMeWheneverYouWantToSail:
	.string "MR. BRINEY: Is that so?\n"
	.string "Well, PEEKO owes her life to you.\p"
	.string "You just go on and tell me whenever\n"
	.string "you want to set sail!$"

Ruta_104Mr_Brineys_Casa_Text_Peeko:
	.string "PEEKO: Pii piihyoro!$"

