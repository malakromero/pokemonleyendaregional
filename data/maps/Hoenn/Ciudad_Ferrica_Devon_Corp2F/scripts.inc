Ciudad_Ferrica_Devon_Corp2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Ferrica_Devon_Corp2F_OnTransition
	.byte 0

Ciudad_Ferrica_Devon_Corp2F_OnTransition:
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_SetFossilReady
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_SetFossilReady::
	setvar VAR_FOSSIL_RESURRECTION_STATE, 2
	return

Ciudad_Ferrica_Devon_Corp2F_EventScript_TalkToPokemonScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_SetFossilReady
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_DeviceForTalkingToPokemon, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_BallScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_SetFossilReady
	goto_if_set FLAG_MET_DEVON_EMPLOYEE, Ciudad_Ferrica_Devon_Corp2F_EventScript_DevelopedBalls
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_DevelopingNewBalls, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_DevelopedBalls::
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_WeFinallyMadeNewBalls, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_PokenavScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_SetFossilReady
	goto_if_set FLAG_RECEIVED_POKENAV, Ciudad_Ferrica_Devon_Corp2F_EventScript_HasPokenav
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_IMadePokenav, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_HasPokenav::
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_WowThatsAPokenav, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_PokemonDreamsScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_SetFossilReady
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_DeviceToVisualizePokemonDreams, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_FossilScientist::
	lock
	faceplayer
	goto_if_eq VAR_FOSSIL_RESURRECTION_STATE, 2, Ciudad_Ferrica_Devon_Corp2F_EventScript_FossilMonReady
	goto_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_StillRegenerating
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_DevelopDeviceToResurrectFossils, MSGBOX_DEFAULT
	checkitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Ferrica_Devon_Corp2F_EventScript_NoticeRootFossil
	checkitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Ferrica_Devon_Corp2F_EventScript_NoticeClawFossil
	release
	end

@ This whole section has needless duplication and could be condensed considerably
Ciudad_Ferrica_Devon_Corp2F_EventScript_NoticeRootFossil::
	closemessage
	playse SE_PIN
	applymovement LOCALID_FOSSIL_SCIENTIST, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FOSSIL_SCIENTIST, Common_Movement_Delay48
	waitmovement 0
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_WantToBringFossilBackToLife, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Ferrica_Devon_Corp2F_EventScript_DeclineGiveFossil
	checkitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Ferrica_Devon_Corp2F_EventScript_ChooseFossil
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_GiveRootFossil
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_GiveRootFossil::
	bufferitemname STR_VAR_1, ITEM_ROOT_FOSSIL
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_HandedFossilToResearcher, MSGBOX_DEFAULT
	removeitem ITEM_ROOT_FOSSIL
	setvar VAR_FOSSIL_RESURRECTION_STATE, 1
	setvar VAR_WHICH_FOSSIL_REVIVED, 1
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_NoticeClawFossil::
	closemessage
	playse SE_PIN
	applymovement LOCALID_FOSSIL_SCIENTIST, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FOSSIL_SCIENTIST, Common_Movement_Delay48
	waitmovement 0
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_WantToBringFossilBackToLife, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Ferrica_Devon_Corp2F_EventScript_DeclineGiveFossil
	checkitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Ferrica_Devon_Corp2F_EventScript_ChooseFossil
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_GiveClawFossil
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_GiveClawFossil::
	bufferitemname STR_VAR_1, ITEM_CLAW_FOSSIL
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_HandedFossilToResearcher, MSGBOX_DEFAULT
	removeitem ITEM_CLAW_FOSSIL
	setvar VAR_FOSSIL_RESURRECTION_STATE, 1
	setvar VAR_WHICH_FOSSIL_REVIVED, 2
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_DeclineGiveFossil::
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_OhIsThatSo, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_StillRegenerating::
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_FossilRegeneratorTakesTime, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_FossilMonReady::
	goto_if_eq VAR_WHICH_FOSSIL_REVIVED, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_LileepReady
	goto_if_eq VAR_WHICH_FOSSIL_REVIVED, 2, Ciudad_Ferrica_Devon_Corp2F_EventScript_AnorithReady
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_LileepReady::
	bufferspeciesname STR_VAR_2, SPECIES_LILEEP
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_FossilizedMonBroughtBackToLife, MSGBOX_DEFAULT
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveLileep
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_AnorithReady::
	bufferspeciesname STR_VAR_2, SPECIES_ANORITH
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_FossilizedMonBroughtBackToLife, MSGBOX_DEFAULT
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveAnorith
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveLileep::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_LILEEP
	givemon SPECIES_LILEEP, 20
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveLileepParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveLileepPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveLileepParty::
	call Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceivedLileepFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingLileep
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingLileep
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveLileepPC::
	call Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceivedLileepFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Ferrica_Devon_Corp2F_EventScript_TransferLileepToPC
	call Common_EventScript_NameReceivedBoxMon
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_TransferLileepToPC
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_TransferLileepToPC::
	call Common_EventScript_TransferredToPC
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingLileep
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceivedLileepFanfare::
	bufferspeciesname STR_VAR_2, SPECIES_LILEEP
	playfanfare MUS_OBTAIN_ITEM
	message Ciudad_Ferrica_Devon_Corp2F_Text_ReceivedMonFromResearcher
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LILEEP
	return

Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingLileep::
	setvar VAR_FOSSIL_RESURRECTION_STATE, 0
	setflag FLAG_RECEIVED_REVIVED_FOSSIL_MON
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveAnorith::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ANORITH
	givemon SPECIES_ANORITH, 20
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveAnorithParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveAnorithPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveAnorithParty::
	call Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceivedAnorithFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingAnorith
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingAnorith
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceiveAnorithPC::
	call Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceivedAnorithFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Ferrica_Devon_Corp2F_EventScript_TransferAnorithToPC
	call Common_EventScript_NameReceivedBoxMon
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_TransferAnorithToPC
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_TransferAnorithToPC::
	call Common_EventScript_TransferredToPC
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingAnorith
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ReceivedAnorithFanfare::
	bufferspeciesname STR_VAR_2, SPECIES_ANORITH
	playfanfare MUS_OBTAIN_ITEM
	message Ciudad_Ferrica_Devon_Corp2F_Text_ReceivedMonFromResearcher
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_ANORITH
	return

Ciudad_Ferrica_Devon_Corp2F_EventScript_FinishReceivingAnorith::
	setvar VAR_FOSSIL_RESURRECTION_STATE, 0
	setflag FLAG_RECEIVED_REVIVED_FOSSIL_MON
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ChooseFossil::
	message Ciudad_Ferrica_Devon_Corp2F_Text_TwoFossilsPickOne
	waitmessage
	multichoice 17, 6, MULTI_FOSSIL, FALSE
	switch VAR_RESULT
	case 0, Ciudad_Ferrica_Devon_Corp2F_EventScript_ChooseClawFossil
	case 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_ChooseRootFossil
	case 2, Ciudad_Ferrica_Devon_Corp2F_EventScript_CancelFossilSelect
	case MULTI_B_PRESSED, Ciudad_Ferrica_Devon_Corp2F_EventScript_CancelFossilSelect
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ChooseClawFossil::
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_GiveClawFossil
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_ChooseRootFossil::
	goto Ciudad_Ferrica_Devon_Corp2F_EventScript_GiveRootFossil
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_CancelFossilSelect::
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_MatchCallScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, Ciudad_Ferrica_Devon_Corp2F_EventScript_SetFossilReady
	goto_if_ge VAR_RUSTBORO_CITY_STATE, 6, Ciudad_Ferrica_Devon_Corp2F_EventScript_WorkOnNext
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_DevelopNewPokenavFeature, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_EventScript_WorkOnNext::
	msgbox Ciudad_Ferrica_Devon_Corp2F_Text_WhatToWorkOnNext, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Devon_Corp2F_Text_DeviceForTalkingToPokemon:
	.string "We're developing a device for talking\n"
	.string "with POKéMON.\p"
	.string "But we haven't had much success…$"

Ciudad_Ferrica_Devon_Corp2F_Text_DevelopingNewBalls:
	.string "I'm developing new kinds of\n"
	.string "POKé BALLS…\p"
	.string "But I haven't made much headway…$"

Ciudad_Ferrica_Devon_Corp2F_Text_WeFinallyMadeNewBalls:
	.string "We finally made new kinds of\n"
	.string "POKé BALLS!\p"
	.string "The REPEAT BALL makes it easier to\n"
	.string "catch POKéMON you've caught before.\p"
	.string "The TIMER BALL gets better at catching\n"
	.string "POKéMON the longer a battle runs.\p"
	.string "Both are proudly developed by\n"
	.string "the DEVON CORPORATION.\p"
	.string "Please give them a try!$"

Ciudad_Ferrica_Devon_Corp2F_Text_IMadePokenav:
	.string "I made the POKéNAV!\p"
	.string "As an engineer, I feel blessed to have\n"
	.string "made something so great!$"

Ciudad_Ferrica_Devon_Corp2F_Text_WowThatsAPokenav:
	.string "Oh, wow!\n"
	.string "That's a POKéNAV!\p"
	.string "It came about as a result of our\n"
	.string "PRESIDENT's desire to learn about\l"
	.string "the feelings of POKéMON.\p"
	.string "Would you like me to describe its\n"
	.string "features in detail?\p"
	.string "No, no. I think you'll find out just by\n"
	.string "trying the POKéNAV out.$"

Ciudad_Ferrica_Devon_Corp2F_Text_DeviceToVisualizePokemonDreams:
	.string "I'm trying to develop a device that\n"
	.string "visually reproduces the dreams of\l"
	.string "POKéMON…\p"
	.string "But it's not going well.$"

Ciudad_Ferrica_Devon_Corp2F_Text_DevelopDeviceToResurrectFossils:
	.string "I've been trying to develop a device\n"
	.string "that resurrects POKéMON from fossils…\p"
	.string "And, it's working!$"

Ciudad_Ferrica_Devon_Corp2F_Text_WantToBringFossilBackToLife:
	.string "Wait! That thing you have there…\n"
	.string "Is that a POKéMON fossil?\p"
	.string "Would you like to bring that POKéMON\n"
	.string "back to life?\p"
	.string "I can with my newly developed\n"
	.string "FOSSIL REGENERATOR.$"

Ciudad_Ferrica_Devon_Corp2F_Text_OhIsThatSo:
	.string "Oh, is that so?\p"
	.string "DEVON's technological expertise\n"
	.string "is outstanding, I tell you.$"

Ciudad_Ferrica_Devon_Corp2F_Text_TwoFossilsPickOne:
	.string "Oh, now that's a surprise!\n"
	.string "You have not one, but two, fossils?\p"
	.string "Unfortunately, my machine can only\n"
	.string "regenerate one POKéMON at a time.\p"
	.string "Would you like to pick one of your\n"
	.string "fossils for regeneration?$"

Ciudad_Ferrica_Devon_Corp2F_Text_HandedFossilToResearcher:
	.string "Excellent!\n"
	.string "Let's do this right away.\p"
	.string "{PLAYER} handed the {STR_VAR_1} to\n"
	.string "the DEVON RESEARCHER.$"

Ciudad_Ferrica_Devon_Corp2F_Text_FossilRegeneratorTakesTime:
	.string "The FOSSIL REGENERATOR, which I made,\n"
	.string "is incredible.\p"
	.string "But it has one drawback--it takes\n"
	.string "a long time to work.\p"
	.string "So, uh… How about you go for a stroll\n"
	.string "and look around for a while?$"

Ciudad_Ferrica_Devon_Corp2F_Text_FossilizedMonBroughtBackToLife:
	.string "Thanks for waiting!\p"
	.string "Your fossilized POKéMON has been\n"
	.string "brought back to life!\p"
	.string "The fossil was an ancient POKéMON.\n"
	.string "{STR_VAR_2}, it was!$"

Ciudad_Ferrica_Devon_Corp2F_Text_ReceivedMonFromResearcher:
	.string "{PLAYER} received {STR_VAR_2} from\n"
	.string "the DEVON RESEARCHER.$"

@ Unused
Ciudad_Ferrica_Devon_Corp2F_Text_TooManyPokemon:
	.string "Uh-oh, you've got too many POKéMON.\n"
	.string "You have no room for this one.$"

Ciudad_Ferrica_Devon_Corp2F_Text_DevelopNewPokenavFeature:
	.string "I'm trying to develop a new feature\n"
	.string "for the POKéNAV…\p"
	.string "But it's not going well.$"

Ciudad_Ferrica_Devon_Corp2F_Text_WhatToWorkOnNext:
	.string "Well, now what shall I work on\n"
	.string "developing next?\p"
	.string "Our company allows us to make our\n"
	.string "inspirations into reality.\p"
	.string "One couldn't ask for a better\n"
	.string "environment as an engineer.$"

