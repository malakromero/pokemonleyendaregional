.global Ciudad_Azulona_Condominiums_Roof_Sala_MapScripts
Ciudad_Azulona_Condominiums_Roof_Sala_MapScripts::
	.byte 0

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_BlackBelt
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_BlackBelt::
	msgbox Ciudad_Azulona_Condominiums_RoofRoom_Text_TheresNothingIDontKnow, MSGBOX_NPC
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_EeveeBall
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_EeveeBall::
	lock
	faceplayer
	setvar VAR_TEMP_1, SPECIES_EEVEE
	givemon SPECIES_EEVEE, 25
	goto_if_eq VAR_RESULT, 0, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_GetEeveeParty
	goto_if_eq VAR_RESULT, 1, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_GetEeveePC
	goto_if_eq VAR_RESULT, 2, Common_EventScript_NoMoreRoomForPokemon
	release
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_GetEeveeParty
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_GetEeveeParty::
	removeobject LOCALID_EEVEE_POKEBALL
	playfanfare MUS_LEVEL_UP
	message Ciudad_Azulona_Condominiums_RoofRoom_Text_ObtainedAnEevee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_EEVEE
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_SetGotEevee
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_SetGotEevee
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_GetEeveePC
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_GetEeveePC::
	removeobject LOCALID_EEVEE_POKEBALL
	playfanfare MUS_LEVEL_UP
	message Ciudad_Azulona_Condominiums_RoofRoom_Text_ObtainedAnEevee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_EEVEE
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_TransferEeveeToPC
	call Common_EventScript_NameReceivedBoxMon
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_TransferEeveeToPC
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_TransferEeveeToPC
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_TransferEeveeToPC::
	call Common_EventScript_TransferredToPC
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_SetGotEevee
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_SetGotEevee
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_SetGotEevee::
	setflag FLAG_GOT_EEVEE
	release
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_TMsPamphlet
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_TMsPamphlet::
	msgbox Ciudad_Azulona_Condominiums_RoofRoom_Text_PamphletOnTMs, MSGBOX_SIGN
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_Blackboard
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_Blackboard::
	lockall
	msgbox Ciudad_Azulona_Condominiums_RoofRoom_Text_WirelessAdapterLecture
	message Ciudad_Azulona_Condominiums_RoofRoom_Text_ReadWhichHeading
	waitmessage
	setvar VAR_0x8004, 4
	multichoice 0, 0, MULTI_LINKED_DIRECT_UNION, FALSE
	switch VAR_RESULT
	case 0, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_WirelessClub
	case 1, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_DirectCorner
	case 2, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_UnionRoom
	case 3, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ExitBlackboard
	case 127, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ExitBlackboard
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ReadAnotherHeading
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ReadAnotherHeading::
	message Ciudad_Azulona_Condominiums_RoofRoom_Text_ReadWhichHeading
	waitmessage
	multichoice 0, 0, MULTI_LINKED_DIRECT_UNION, FALSE
	switch VAR_RESULT
	case 0, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_WirelessClub
	case 1, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_DirectCorner
	case 2, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_UnionRoom
	case 3, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ExitBlackboard
	case 127, Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ExitBlackboard
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_WirelessClub
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_WirelessClub::
	msgbox Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainWirelessClub
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ReadAnotherHeading
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_DirectCorner
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_DirectCorner::
	msgbox Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainDirectCorner
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ReadAnotherHeading
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_UnionRoom
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_UnionRoom::
	msgbox Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainUnionRoom
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ReadAnotherHeading
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ExitBlackboard
Ciudad_Azulona_Condominiums_RoofRoom_EventScript_ExitBlackboard::
	releaseall
	end

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_TheresNothingIDontKnow
Ciudad_Azulona_Condominiums_RoofRoom_Text_TheresNothingIDontKnow::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_ObtainedAnEevee
Ciudad_Azulona_Condominiums_RoofRoom_Text_ObtainedAnEevee::
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_BoxIsFull
Ciudad_Azulona_Condominiums_RoofRoom_Text_BoxIsFull::
	.string  "..."
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_WirelessAdapterLecture
Ciudad_Azulona_Condominiums_RoofRoom_Text_WirelessAdapterLecture::
	.string  "..."
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_ReadWhichHeading
Ciudad_Azulona_Condominiums_RoofRoom_Text_ReadWhichHeading::
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainWirelessClub
Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainWirelessClub::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainDirectCorner
Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainDirectCorner::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainUnionRoom
Ciudad_Azulona_Condominiums_RoofRoom_Text_ExplainUnionRoom::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azulona_Condominiums_RoofRoom_Text_PamphletOnTMs
Ciudad_Azulona_Condominiums_RoofRoom_Text_PamphletOnTMs::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."


.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_BlackBelt
.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_BlackBelt
Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_BlackBelt::
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_BlackBelt

.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_EeveeBall
.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_EeveeBall
Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_EeveeBall::
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_EeveeBall

.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_Blackboard
.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_Blackboard
Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_Blackboard::
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_Blackboard

.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_TMsPamphlet
.global Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_TMsPamphlet
Ciudad_Azulona_Condominiums_Roof_Sala_EventScript_TMsPamphlet::
	goto Ciudad_Azulona_Condominiums_RoofRoom_EventScript_TMsPamphlet
