.global Ciudad_Plateada_Museum1F_MapScripts
Ciudad_Plateada_Museum1F_MapScripts::
	.byte 0

.global Ciudad_Plateada_Museum_1F_EventScript_Scientist1
Ciudad_Plateada_Museum_1F_EventScript_Scientist1::
	lock
	faceplayer
	goto_if_eq VAR_FACING, DIR_WEST, Ciudad_Plateada_Museum_1F_EventScript_Scientist1BehindCounter
	goto_if_eq VAR_FACING, DIR_SOUTH, Ciudad_Plateada_Museum_1F_EventScript_Scientist1BehindCounter
	goto_if_eq VAR_FACING, DIR_NORTH, Ciudad_Plateada_Museum_1F_EventScript_Scientist1BehindCounter
	msgbox Ciudad_Plateada_Museum_1F_Text_PleaseEnjoyYourself
	release
	end

.global Ciudad_Plateada_Museum_1F_EventScript_Scientist1BehindCounter
Ciudad_Plateada_Museum_1F_EventScript_Scientist1BehindCounter::
	msgbox Ciudad_Plateada_Museum_1F_Text_DoYouKnowWhatAmberIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Plateada_Museum_1F_EventScript_AmberHasGeneticMatter
	goto_if_eq VAR_RESULT, NO, Ciudad_Plateada_Museum_1F_EventScript_ExplainAmber
	end

.global Ciudad_Plateada_Museum_1F_EventScript_AmberHasGeneticMatter
Ciudad_Plateada_Museum_1F_EventScript_AmberHasGeneticMatter::
	msgbox Ciudad_Plateada_Museum_1F_Text_AmberContainsGeneticMatter
	applymovement LOCALID_MUSEUM_SCIENTIST1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global Ciudad_Plateada_Museum_1F_EventScript_ExplainAmber
Ciudad_Plateada_Museum_1F_EventScript_ExplainAmber::
	msgbox Ciudad_Plateada_Museum_1F_Text_AmberIsFossilizedSap
	applymovement LOCALID_MUSEUM_SCIENTIST1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerLeft
Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto Ciudad_Plateada_Museum_1F_EventScript_EntranceTrigger
	end

.global Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerMid
Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto Ciudad_Plateada_Museum_1F_EventScript_EntranceTrigger
	end

.global Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerRight
Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerRight::
	lockall
	setvar VAR_TEMP_1, 2
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto Ciudad_Plateada_Museum_1F_EventScript_EntranceTrigger
	end

.global Ciudad_Plateada_Museum_1F_EventScript_EntranceTrigger
Ciudad_Plateada_Museum_1F_EventScript_EntranceTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	showmoneybox 0, 0
	msgbox Ciudad_Plateada_Museum_1F_Text_Its50YForChildsTicket, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Plateada_Museum_1F_EventScript_TryPayForTicket
	msgbox Ciudad_Plateada_Museum_1F_Text_ComeAgain
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Museum_1F_Movement_ForcePlayerExit
	waitmovement 0
	releaseall
	end

.global Ciudad_Plateada_Museum_1F_EventScript_TryPayForTicket
Ciudad_Plateada_Museum_1F_EventScript_TryPayForTicket::
	checkmoney 50
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Plateada_Museum_1F_EventScript_NotEnoughMoney
	closemessage
	call_if_eq VAR_TEMP_1, 0, Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterLeft
	call_if_eq VAR_TEMP_1, 1, Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterMid
	call_if_eq VAR_TEMP_1, 2, Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterRight
	playse SE_SHOP
	removemoney 50
	updatemoneybox
	waitse
	msgbox Ciudad_Plateada_Museum_1F_Text_Right50YThankYou
	setvar VAR_MAP_SCENE_PLATEADA_CIUDAD_MUSEO_1_F, 1
	hidemoneybox
	releaseall
	end

.global Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterLeft
Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterLeft::
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Museum_1F_Movement_ApproachCounterLeft
	waitmovement 0
	return

.global Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterMid
Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterMid::
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Museum_1F_Movement_ApproachCounterMid
	waitmovement 0
	return

.global Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterRight
Ciudad_Plateada_Museum_1F_EventScript_PlayerApproachCounterRight::
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Museum_1F_Movement_ApproachCounterRight
	waitmovement 0
	return

.global Ciudad_Plateada_Museum_1F_EventScript_NotEnoughMoney
Ciudad_Plateada_Museum_1F_EventScript_NotEnoughMoney::
	msgbox Ciudad_Plateada_Museum_1F_Text_DontHaveEnoughMoney
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Museum_1F_Movement_ForcePlayerExit
	waitmovement 0
	releaseall
	end

.global Ciudad_Plateada_Museum_1F_Movement_ForcePlayerExit
Ciudad_Plateada_Museum_1F_Movement_ForcePlayerExit::
	walk_down
	step_end

.global Ciudad_Plateada_Museum_1F_Movement_ApproachCounterLeft
Ciudad_Plateada_Museum_1F_Movement_ApproachCounterLeft::
	walk_right
	walk_right
	delay_8
	walk_in_place_right
	step_end

.global Ciudad_Plateada_Museum_1F_Movement_ApproachCounterMid
Ciudad_Plateada_Museum_1F_Movement_ApproachCounterMid::
	walk_right
	delay_8
	walk_in_place_right
	step_end

.global Ciudad_Plateada_Museum_1F_Movement_ApproachCounterRight
Ciudad_Plateada_Museum_1F_Movement_ApproachCounterRight::
	delay_8
	walk_in_place_right
	step_end

.global Ciudad_Plateada_Museum_1F_EventScript_Scientist2
Ciudad_Plateada_Museum_1F_EventScript_Scientist2::
	msgbox Ciudad_Plateada_Museum_1F_Text_WeHaveTwoFossilsOnExhibit, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_1F_EventScript_OldMan
Ciudad_Plateada_Museum_1F_EventScript_OldMan::
	msgbox Ciudad_Plateada_Museum_1F_Text_ShouldBeGratefulForLongLife, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_1F_EventScript_OldAmberScientist
Ciudad_Plateada_Museum_1F_EventScript_OldAmberScientist::
	lock
	faceplayer
	goto_if_set FLAG_GOT_OLD_AMBER, Ciudad_Plateada_Museum_1F_EventScript_AlreadyGotOldAmber
	msgbox Ciudad_Plateada_Museum_1F_Text_WantYouToGetAmberExamined
	checkitemspace ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Plateada_Museum_1F_EventScript_NoRoomForOldAmber
	setflag FLAG_GOT_OLD_AMBER
	removeobject LOCALID_OLD_AMBER
	giveitem_msg Ciudad_Plateada_Museum_1F_Text_ReceivedOldAmberFromMan, ITEM_OLD_AMBER, 1, MUS_RG_OBTAIN_KEY_ITEM
	release
	end

.global Ciudad_Plateada_Museum_1F_EventScript_NoRoomForOldAmber
Ciudad_Plateada_Museum_1F_EventScript_NoRoomForOldAmber::
	msgbox Ciudad_Plateada_Museum_1F_Text_DontHaveSpaceForThis
	release
	end

.global Ciudad_Plateada_Museum_1F_EventScript_AlreadyGotOldAmber
Ciudad_Plateada_Museum_1F_EventScript_AlreadyGotOldAmber::
	msgbox Ciudad_Plateada_Museum_1F_Text_GetOldAmberChecked
	release
	end

.global Ciudad_Plateada_Museum_1F_EventScript_OldAmber
Ciudad_Plateada_Museum_1F_EventScript_OldAmber::
	msgbox Ciudad_Plateada_Museum_1F_Text_BeautifulPieceOfAmber, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_1F_EventScript_AerodactylFossil
Ciudad_Plateada_Museum_1F_EventScript_AerodactylFossil::
	lockall
	setvar VAR_0x8004, SPECIES_AERODACTYL
	setvar VAR_0x8005, 10
	setvar VAR_0x8006, 3
	special OpenMuseumFossilPic
	msgbox Ciudad_Plateada_Museum_1F_Text_AerodactylFossil
	special CloseMuseumFossilPic
	releaseall
	end

.global Ciudad_Plateada_Museum_1F_EventScript_KabutopsFossil
Ciudad_Plateada_Museum_1F_EventScript_KabutopsFossil::
	lockall
	setvar VAR_0x8004, SPECIES_KABUTOPS
	setvar VAR_0x8005, 10
	setvar VAR_0x8006, 3
	special OpenMuseumFossilPic
	msgbox Ciudad_Plateada_Museum_1F_Text_KabutopsFossil
	special CloseMuseumFossilPic
	releaseall
	end

.global Ciudad_Plateada_Museum_1F_Text_Its50YForChildsTicket
Ciudad_Plateada_Museum_1F_Text_Its50YForChildsTicket::
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_ComeAgain
Ciudad_Plateada_Museum_1F_Text_ComeAgain::
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_Right50YThankYou
Ciudad_Plateada_Museum_1F_Text_Right50YThankYou::
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_DontHaveEnoughMoney
Ciudad_Plateada_Museum_1F_Text_DontHaveEnoughMoney::
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_PleaseEnjoyYourself
Ciudad_Plateada_Museum_1F_Text_PleaseEnjoyYourself::
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_DoYouKnowWhatAmberIs
Ciudad_Plateada_Museum_1F_Text_DoYouKnowWhatAmberIs::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_AmberContainsGeneticMatter
Ciudad_Plateada_Museum_1F_Text_AmberContainsGeneticMatter::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_AmberIsFossilizedSap
Ciudad_Plateada_Museum_1F_Text_AmberIsFossilizedSap::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

@ Unused
.global Ciudad_Plateada_Museum_1F_Text_PleaseGoAround
Ciudad_Plateada_Museum_1F_Text_PleaseGoAround::
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_ShouldBeGratefulForLongLife
Ciudad_Plateada_Museum_1F_Text_ShouldBeGratefulForLongLife::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_WantYouToGetAmberExamined
Ciudad_Plateada_Museum_1F_Text_WantYouToGetAmberExamined::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_ReceivedOldAmberFromMan
Ciudad_Plateada_Museum_1F_Text_ReceivedOldAmberFromMan::
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_GetOldAmberChecked
Ciudad_Plateada_Museum_1F_Text_GetOldAmberChecked::
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_DontHaveSpaceForThis
Ciudad_Plateada_Museum_1F_Text_DontHaveSpaceForThis::
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_WeHaveTwoFossilsOnExhibit
Ciudad_Plateada_Museum_1F_Text_WeHaveTwoFossilsOnExhibit::
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_BeautifulPieceOfAmber
Ciudad_Plateada_Museum_1F_Text_BeautifulPieceOfAmber::
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_AerodactylFossil
Ciudad_Plateada_Museum_1F_Text_AerodactylFossil::
	.string  "..."
	.string  "..."

.global Ciudad_Plateada_Museum_1F_Text_KabutopsFossil
Ciudad_Plateada_Museum_1F_Text_KabutopsFossil::
	.string  "..."
	.string  "..."


.global Ciudad_Plateada_Museum1F_EventScript_Scientist1
.global Ciudad_Plateada_Museum1F_EventScript_Scientist1
Ciudad_Plateada_Museum1F_EventScript_Scientist1::
	goto Ciudad_Plateada_Museum_1F_EventScript_Scientist1

.global Ciudad_Plateada_Museum1F_EventScript_OldMan
.global Ciudad_Plateada_Museum1F_EventScript_OldMan
Ciudad_Plateada_Museum1F_EventScript_OldMan::
	goto Ciudad_Plateada_Museum_1F_EventScript_OldMan

.global Ciudad_Plateada_Museum1F_EventScript_OldAmberScientist
.global Ciudad_Plateada_Museum1F_EventScript_OldAmberScientist
Ciudad_Plateada_Museum1F_EventScript_OldAmberScientist::
	goto Ciudad_Plateada_Museum_1F_EventScript_OldAmberScientist

.global Ciudad_Plateada_Museum1F_EventScript_OldAmber
.global Ciudad_Plateada_Museum1F_EventScript_OldAmber
Ciudad_Plateada_Museum1F_EventScript_OldAmber::
	goto Ciudad_Plateada_Museum_1F_EventScript_OldAmber

.global Ciudad_Plateada_Museum1F_EventScript_Scientist2
.global Ciudad_Plateada_Museum1F_EventScript_Scientist2
Ciudad_Plateada_Museum1F_EventScript_Scientist2::
	goto Ciudad_Plateada_Museum_1F_EventScript_Scientist2

.global Ciudad_Plateada_Museum1F_EventScript_SeismicTossTutor
.global Ciudad_Plateada_Museum1F_EventScript_SeismicTossTutor
Ciudad_Plateada_Museum1F_EventScript_SeismicTossTutor::
	goto Ciudad_Plateada_Museum_1F_EventScript_SeismicTossTutor

.global Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerLeft
.global Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerLeft
Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerLeft::
	goto Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerLeft

.global Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerMid
.global Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerMid
Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerMid::
	goto Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerMid

.global Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerRight
.global Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerRight
Ciudad_Plateada_Museum1F_EventScript_EntranceTriggerRight::
	goto Ciudad_Plateada_Museum_1F_EventScript_EntranceTriggerRight

.global Ciudad_Plateada_Museum1F_EventScript_AerodactylFossil
.global Ciudad_Plateada_Museum1F_EventScript_AerodactylFossil
Ciudad_Plateada_Museum1F_EventScript_AerodactylFossil::
	goto Ciudad_Plateada_Museum_1F_EventScript_AerodactylFossil

.global Ciudad_Plateada_Museum1F_EventScript_KabutopsFossil
.global Ciudad_Plateada_Museum1F_EventScript_KabutopsFossil
Ciudad_Plateada_Museum1F_EventScript_KabutopsFossil::
	goto Ciudad_Plateada_Museum_1F_EventScript_KabutopsFossil

.global Ciudad_Plateada_Museum1F_EventScript_PokemonJournalBrock
.global Ciudad_Plateada_Museum1F_EventScript_PokemonJournalBrock
Ciudad_Plateada_Museum1F_EventScript_PokemonJournalBrock::
	goto Ciudad_Plateada_Museum_1F_EventScript_PokemonJournalBrock
