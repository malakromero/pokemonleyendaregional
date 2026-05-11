@ NOTE: Route 109's sail to Dewford script references local IDs from Dewford's map.
@  These are labeled in DewfordTown/scripts.inc

Ruta_109_MapScripts::
	.byte 0

Ruta_109_EventScript_StartDepartForDewford::
	call EventScript_BackupMrBrineyLocation
	setobjectsubpriority LOCALID_RUTA109_BRINEY, MAP_HOENN_RUTA_109, 0
	setobjectsubpriority LOCALID_PLAYER, MAP_HOENN_RUTA_109, 0
	applymovement LOCALID_RUTA109_BRINEY, Ruta_109_Movement_BrineyEnterBoat
	waitmovement 0
	removeobject LOCALID_RUTA109_BRINEY
	switch VAR_FACING
	case DIR_SOUTH, Ruta_109_EventScript_EnterBoatSouth
	case DIR_WEST, Ruta_109_EventScript_EnterBoatWest
	case DIR_EAST, Ruta_109_EventScript_EnterBoatEast
	end

Ruta_109_EventScript_EnterBoatSouth::
	applymovement LOCALID_PLAYER, Ruta_109_Movement_PlayerEnterBoatSouth
	waitmovement 0
	goto Ruta_109_EventScript_DoSailToDewford
	end

Ruta_109_EventScript_EnterBoatEast::
	applymovement LOCALID_PLAYER, Ruta_109_Movement_PlayerEnterBoatEast
	waitmovement 0
	goto Ruta_109_EventScript_DoSailToDewford
	end

Ruta_109_EventScript_EnterBoatWest::
	applymovement LOCALID_PLAYER, Ruta_109_Movement_PlayerEnterBoatWest
	waitmovement 0
	goto Ruta_109_EventScript_DoSailToDewford
	end

Ruta_109_EventScript_DoSailToDewford::
	hideobjectat LOCALID_PLAYER, MAP_HOENN_RUTA_109
	call Common_EventScript_PlayBrineysBoatMusic
	applymovement LOCALID_RUTA109_BOAT, Ruta_109_Movement_SailToDewford
	applymovement LOCALID_PLAYER, Ruta_109_Movement_SailToDewford
	waitmovement 0
	delay 50
	call Common_EventScript_StopBrineysBoatMusic
	showobjectat LOCALID_PLAYER, MAP_HOENN_PUEBLO_AZULIZA
	applymovement LOCALID_PLAYER, Ruta_109_Movement_PlayerExitBoat
	waitmovement 0
	addobject LOCALID_DEWFORD_BOAT
	clearflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	setobjectxyperm LOCALID_DEWFORD_BRINEY, 12, 8
	addobject LOCALID_DEWFORD_BRINEY
	setobjectsubpriority LOCALID_DEWFORD_BRINEY, MAP_HOENN_PUEBLO_AZULIZA, 0
	applymovement LOCALID_DEWFORD_BRINEY, Ruta_109_Movement_BrineyExitBoat
	waitmovement 0
	clearflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	hideobjectat LOCALID_RUTA109_BOAT, MAP_HOENN_RUTA_109
	msgbox Pueblo_Azuliza_Text_BrineyLandedInDewford, MSGBOX_DEFAULT
	closemessage
	copyvar VAR_BRINEY_LOCATION, VAR_0x8008
	resetobjectsubpriority LOCALID_PLAYER, MAP_HOENN_RUTA_109
	resetobjectsubpriority LOCALID_DEWFORD_BRINEY, MAP_HOENN_PUEBLO_AZULIZA
	copyobjectxytoperm LOCALID_DEWFORD_BRINEY
	release
	end

Ruta_109_Movement_SailToDewford:
	walk_in_place_faster_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

Ruta_109_Movement_PlayerEnterBoatSouth:
	walk_down
	walk_down
	step_end

Ruta_109_Movement_PlayerExitBoat:
	walk_down
	walk_down
	walk_left
	walk_in_place_faster_right
	step_end

Ruta_109_Movement_PlayerEnterBoatEast:
	walk_right
	walk_down
	step_end

Ruta_109_Movement_PlayerEnterBoatWest:
	walk_left
	walk_down
	step_end

Ruta_109_Movement_BrineyEnterBoat:
	walk_down
	step_end

Ruta_109_Movement_BrineyExitBoat:
	walk_down
	walk_in_place_faster_left
	step_end

Ruta_109_EventScript_MrBriney::
	lock
	faceplayer
	goto_if_unset FLAG_DELIVERED_DEVON_GOODS, Ruta_109_EventScript_HaveNotDeliveredDevonGood
	goto Ruta_109_EventScript_DeliveredDevonGoods
	end

Ruta_109_EventScript_HaveNotDeliveredDevonGood::
	message Ruta_109_Text_BrineySailToDewfordQuestion
	msgbox Ruta_109_Text_BrineySailToDewfordQuestion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta_109_EventScript_StayHere
	goto Ruta_109_EventScript_SailToDewford
	end

Ruta_109_EventScript_DeliveredDevonGoods::
	message Ruta_109_Text_BrineyWhereAreWeBound
	waitmessage
	multichoicedefault 21, 8, MULTI_BRINEY_OFF_DEWFORD, 1, FALSE
	switch VAR_RESULT
	case 0, Ruta_109_EventScript_SailToDewford
	case 1, Ruta_109_EventScript_ChoseNotToSail
	case MULTI_B_PRESSED, Ruta_109_EventScript_ChoseNotToSail
	end

Ruta_109_EventScript_SailToDewford::
	msgbox Ruta_109_Text_BrineyDewfordItIs, MSGBOX_DEFAULT
	closemessage
	goto Ruta_109_EventScript_StartDepartForDewford
	end

Ruta_109_EventScript_StayHere::
	msgbox Ruta_109_Text_BrineyDeliverDevonGoods, MSGBOX_DEFAULT
	release
	end

Ruta_109_EventScript_ChoseNotToSail::
	msgbox Ruta_109_Text_BrineyTellMeWhenYouNeedToSail, MSGBOX_DEFAULT
	release
	end

Ruta_109_EventScript_SeashoreHouseGirl::
	msgbox Ruta_109_Text_ChillAtMyPapasSpot, MSGBOX_NPC
	end

Ruta_109_EventScript_SandCastleBoy::
	lock
	faceplayer
	msgbox Ruta_109_Text_SandCastleTakingLongTime, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_109_EventScript_SoftSandGirl::
	lock
	faceplayer
	special GetPlayerBigGuyGirlString
	goto_if_set FLAG_RECEIVED_SOFT_SAND, Ruta_109_EventScript_AlreadyReceivedSoftSand
	msgbox Ruta_109_Text_YouCanHaveThis, MSGBOX_DEFAULT
	giveitem ITEM_SOFT_SAND
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_RECEIVED_SOFT_SAND
	release
	end

Ruta_109_EventScript_AlreadyReceivedSoftSand::
	msgbox Ruta_109_Text_WereGoingToMakeBigCastle, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_109_EventScript_Woman::
	msgbox Ruta_109_Text_LittleKidsDartAround, MSGBOX_NPC
	end

Ruta_109_EventScript_OldMan::
	msgbox Ruta_109_Text_ZigzagoonPicksUpLitter, MSGBOX_NPC
	end

Ruta_109_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox Ruta_109_Text_ZigzagoonCry, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ruta_109_EventScript_SeashoreHouseSign::
	msgbox Ruta_109_Text_SeashoreHouseSign, MSGBOX_SIGN
	end

Ruta_109_EventScript_TrainerTipsSign::
	msgbox Ruta_109_Text_TrainerTipsSign, MSGBOX_SIGN
	end

Ruta_109_EventScript_David::
	trainerbattle_single TRAINER_DAVID, Ruta_109_Text_DavidIntro, Ruta_109_Text_DavidDefeated
	msgbox Ruta_109_Text_DavidPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Alice::
	trainerbattle_single TRAINER_ALICE, Ruta_109_Text_AliceIntro, Ruta_109_Text_AliceDefeated
	msgbox Ruta_109_Text_AlicePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Huey::
	trainerbattle_single TRAINER_HUEY, Ruta_109_Text_HueyIntro, Ruta_109_Text_HueyDefeated
	msgbox Ruta_109_Text_HueyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Edmond::
	trainerbattle_single TRAINER_EDMOND, Ruta_109_Text_EdmondIntro, Ruta_109_Text_EdmondDefeated
	msgbox Ruta_109_Text_EdmondPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Ricky::
	trainerbattle_single TRAINER_RICKY_1, Ruta_109_Text_RickyIntro, Ruta_109_Text_RickyDefeated, Ruta_109_EventScript_RickyRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_109_EventScript_RickyRematch
	msgbox Ruta_109_Text_RickyPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_109_EventScript_RickyRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_109_Text_RickyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_RICKY_1
	release
	end

Ruta_109_EventScript_RickyRematch::
	trainerbattle_rematch TRAINER_RICKY_1, Ruta_109_Text_RickyRematchIntro, Ruta_109_Text_RickyRematchDefeated
	msgbox Ruta_109_Text_RickyRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Lola::
	trainerbattle_single TRAINER_LOLA_1, Ruta_109_Text_LolaIntro, Ruta_109_Text_LolaDefeated, Ruta_109_EventScript_LolaRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_109_EventScript_LolaRematch
	msgbox Ruta_109_Text_LolaPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_109_EventScript_LolaRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_109_Text_LolaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_LOLA_1
	release
	end

Ruta_109_EventScript_LolaRematch::
	trainerbattle_rematch TRAINER_LOLA_1, Ruta_109_Text_LolaRematchIntro, Ruta_109_Text_LolaRematchDefeated
	msgbox Ruta_109_Text_LolaRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Austina::
	trainerbattle_single TRAINER_AUSTINA, Ruta_109_Text_AustinaIntro, Ruta_109_Text_AustinaDefeated
	msgbox Ruta_109_Text_AustinaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Gwen::
	trainerbattle_single TRAINER_GWEN, Ruta_109_Text_GwenIntro, Ruta_109_Text_GwenDefeated
	msgbox Ruta_109_Text_GwenPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Carter::
	trainerbattle_single TRAINER_CARTER, Ruta_109_Text_CarterIntro, Ruta_109_Text_CarterDefeated
	msgbox Ruta_109_Text_CarterPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Paul::
	trainerbattle_double TRAINER_MEL_AND_PAUL, Ruta_109_Text_PaulIntro, Ruta_109_Text_PaulDefeated, Ruta_109_Text_PaulNotEnoughPokemon
	msgbox Ruta_109_Text_PaulPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Mel::
	trainerbattle_double TRAINER_MEL_AND_PAUL, Ruta_109_Text_MelIntro, Ruta_109_Text_MelDefeated, Ruta_109_Text_MelNotEnoughPokemon
	msgbox Ruta_109_Text_MelPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Chandler::
	trainerbattle_single TRAINER_CHANDLER, Ruta_109_Text_ChandlerIntro, Ruta_109_Text_ChandlerDefeated
	msgbox Ruta_109_Text_ChandlerPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Hailey::
	trainerbattle_single TRAINER_HAILEY, Ruta_109_Text_HaileyIntro, Ruta_109_Text_HaileyDefeated
	msgbox Ruta_109_Text_HaileyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109_EventScript_Elijah::
	trainerbattle_single TRAINER_ELIJAH, Ruta_109_Text_ElijahIntro, Ruta_109_Text_ElijahDefeated
	msgbox Ruta_109_Text_ElijahPostBattle, MSGBOX_AUTOCLOSE
	end

Pueblo_Azuliza_Text_BrineyLandedInSlateportDeliverGoods:
	.string "MR. BRINEY: Ahoy!\n"
	.string "We've made land in SLATEPORT!\p"
	.string "I suppose you're going to visit CAPT.\n"
	.string "STERN and deliver the DEVON GOODS?$"

Ruta_109_Text_BrineySailToDewfordQuestion:
	.string "MR. BRINEY: I thought you're supposed\n"
	.string "to deliver the DEVON GOODS.\p"
	.string "Would you like to sail back to\n"
	.string "DEWFORD, then?$"

Ruta_109_Text_BrineyDewfordItIs:
	.string "MR. BRINEY: DEWFORD it is, then!\p"
	.string "Anchors aweigh!\n"
	.string "PEEKO, we're setting sail, my darling!$"

Ruta_109_Text_BrineyDeliverDevonGoods:
	.string "MR. BRINEY: Then you go on and deliver\n"
	.string "the DEVON GOODS. I'll be waiting.$"

Pueblo_Azuliza_Text_BrineyLandedInSlateport:
	.string "MR. BRINEY: Ahoy! We've made land in\n"
	.string "SLATEPORT!\p"
	.string "You just go on and tell me whenever\n"
	.string "you want to set sail again!$"

Ruta_109_Text_BrineyWhereAreWeBound:
	.string "MR. BRINEY: Ahoy!\n"
	.string "For you, I'll go out to sea anytime!\p"
	.string "Now, my friend, where are we bound?$"

Ruta_109_Text_BrineyTellMeWhenYouNeedToSail:
	.string "MR. BRINEY: You just tell me whenever\n"
	.string "you need to set sail again!$"

Ruta_109_Text_ChillAtMyPapasSpot:
	.string "Yo, TRAINERS!\n"
	.string "Whether you're hot to trot,\l"
	.string "or cool cat not,\l"
	.string "chill at my papa's spot!$"

Ruta_109_Text_LittleKidsDartAround:
	.string "Little kids can dart around so quickly…\p"
	.string "You don't dare take your eyes off them\n"
	.string "for an instant. It's very taxing.\p"
	.string "Mine are with my POKéMON, so they\n"
	.string "should be okay, but…$"

Ruta_109_Text_SandCastleTakingLongTime:
	.string "Our sand castle's taking a long time\n"
	.string "to make.$"

Ruta_109_Text_YouCanHaveThis:
	.string "You can have this!$"

Ruta_109_Text_WereGoingToMakeBigCastle:
	.string "We're going to get all the sand from\n"
	.string "the beach and make a big castle!\p"
	.string "And then we're going to be a king and\n"
	.string "queen.\p"
	.string "We'll let you be a servant.$"

Ruta_109_Text_ZigzagoonPicksUpLitter:
	.string "The water around these parts is clean.\p"
	.string "But, I get my ZIGZAGOON to pick up\n"
	.string "litter from the shoreline at times.\p"
	.string "Dirty water becomes rain and joins our\n"
	.string "rivers, which we drink from…\p"
	.string "If we pollute the sea, it all comes\n"
	.string "back to haunt us eventually.$"

Ruta_109_Text_ZigzagoonCry:
	.string "ZIGZAGOON: Guguu?$"

Ruta_109_Text_SeashoreHouseSign:
	.string "SEASHORE HOUSE\p"
	.string "“May hot battles rage on hot sands!\n"
	.string "The place for hot TRAINERS!”$"

Ruta_109_Text_TrainerTipsSign:
	.string "TRAINER TIPS\p"
	.string "POKéMON at the same level may not\n"
	.string "always have identical stats.\p"
	.string "POKéMON raised by TRAINERS are said\n"
	.string "to grow stronger than wild POKéMON.$"
