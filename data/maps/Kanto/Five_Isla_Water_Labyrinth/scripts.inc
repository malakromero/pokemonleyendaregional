.global Five_Isla_Water_Labyrinth_MapScripts
Five_Isla_Water_Labyrinth_MapScripts::
	.byte 0

.global Five_Isla_WaterLabyrinth_EventScript_EggGentleman
Five_Isla_WaterLabyrinth_EventScript_EggGentleman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TOGEPI_EGG, Five_Isla_WaterLabyrinth_EventScript_PostEggComment
	goto_if_set FLAG_NO_ROOM_FOR_TOGEPI_EGG, Five_Isla_WaterLabyrinth_EventScript_ReturnForEgg
	msgbox Five_Isla_WaterLabyrinth_Text_LetMeTakeLookAtMons
	specialvar VAR_RESULT, GetLeadMonFriendship
	goto_if_eq VAR_RESULT, 6, Five_Isla_WaterLabyrinth_EventScript_LeadMonMaxFriendship
	msgbox Five_Isla_WaterLabyrinth_Text_HmmISeeIsee
	release
	end

.global Five_Isla_WaterLabyrinth_EventScript_MonDaisyComment
Five_Isla_WaterLabyrinth_EventScript_MonDaisyComment::
	famechecker FAMECHECKER_DAISY, 2
	msgbox Five_Isla_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy
	release
	end

.global Five_Isla_WaterLabyrinth_EventScript_LeadMonMaxFriendship
Five_Isla_WaterLabyrinth_EventScript_LeadMonMaxFriendship::
	msgbox Five_Isla_WaterLabyrinth_Text_TreatMonRightHaveThis
	goto Five_Isla_WaterLabyrinth_EventScript_TryGiveEgg
	end

.global Five_Isla_WaterLabyrinth_EventScript_TryGiveEgg
Five_Isla_WaterLabyrinth_EventScript_TryGiveEgg::
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, Five_Isla_WaterLabyrinth_EventScript_NoRoomForEgg
	setflag FLAG_GOT_TOGEPI_EGG
	giveegg SPECIES_TOGEPI
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message Five_Isla_WaterLabyrinth_Text_ReceivedEggFromMan
	waitfanfare
	waitmessage
	call EventScript_RestorePrevTextColor
	goto Five_Isla_WaterLabyrinth_EventScript_PostEggComment
	end

@ If the player has a Togepi/Togetic from this game (assumed to be the one the man gave you) then comment on it
@ Otherwise make normal comment
.global Five_Isla_WaterLabyrinth_EventScript_PostEggComment
Five_Isla_WaterLabyrinth_EventScript_PostEggComment::
	bufferspeciesname STR_VAR_2, SPECIES_TOGEPI
	setvar VAR_0x8004, SPECIES_TOGEPI
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, Five_Isla_WaterLabyrinth_EventScript_MonDaisyComment
	bufferspeciesname STR_VAR_2, SPECIES_TOGETIC
	setvar VAR_0x8004, SPECIES_TOGETIC
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, Five_Isla_WaterLabyrinth_EventScript_MonDaisyComment
	msgbox Five_Isla_WaterLabyrinth_Text_GladIMetSomeoneLikeYou
	release
	end

.global Five_Isla_WaterLabyrinth_EventScript_NoRoomForEgg
Five_Isla_WaterLabyrinth_EventScript_NoRoomForEgg::
	setflag FLAG_NO_ROOM_FOR_TOGEPI_EGG
	msgbox Five_Isla_WaterLabyrinth_Text_DontHaveSpaceInYourParty
	release
	end

.global Five_Isla_WaterLabyrinth_EventScript_ReturnForEgg
Five_Isla_WaterLabyrinth_EventScript_ReturnForEgg::
	goto Five_Isla_WaterLabyrinth_EventScript_TryGiveEgg
	end

.global Five_Isla_WaterLabyrinth_Text_LetMeTakeLookAtMons
Five_Isla_WaterLabyrinth_Text_LetMeTakeLookAtMons::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_WaterLabyrinth_Text_HmmISeeIsee
Five_Isla_WaterLabyrinth_Text_HmmISeeIsee::
	.string  "..."
	.string  "..."

.global Five_Isla_WaterLabyrinth_Text_TreatMonRightHaveThis
Five_Isla_WaterLabyrinth_Text_TreatMonRightHaveThis::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_WaterLabyrinth_Text_ReceivedEggFromMan
Five_Isla_WaterLabyrinth_Text_ReceivedEggFromMan::
	.string  "..."
	.string  "..."

.global Five_Isla_WaterLabyrinth_Text_DontHaveSpaceInYourParty
Five_Isla_WaterLabyrinth_Text_DontHaveSpaceInYourParty::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

@ Unused
.global Five_Isla_WaterLabyrinth_Text_YouveComeBackForTheEgg
Five_Isla_WaterLabyrinth_Text_YouveComeBackForTheEgg::
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_WaterLabyrinth_Text_GladIMetSomeoneLikeYou
Five_Isla_WaterLabyrinth_Text_GladIMetSomeoneLikeYou::
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy
Five_Isla_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_Water_Labyrinth_EventScript_EggGentleman
Five_Isla_Water_Labyrinth_EventScript_EggGentleman::
	lock
	faceplayer
	msgbox Five_Isla_WaterLabyrinth_Text_LetMeTakeLookAtMons
	release
	end

.global Five_Isla_Water_Labyrinth_EventScript_Alize
Five_Isla_Water_Labyrinth_EventScript_Alize::
	trainerbattle_single TRAINER_SWIMMER_F_ALIZE, Five_Isla_WaterLabyrinth_Text_AlizeIntro, Five_Isla_WaterLabyrinth_Text_AlizeDefeat
	msgbox Five_Isla_WaterLabyrinth_Text_AlizePostBattle, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_WaterLabyrinth_Text_AlizeIntro
Five_Isla_WaterLabyrinth_Text_AlizeIntro: .string "Alize Intro.$"
.global Five_Isla_WaterLabyrinth_Text_AlizeDefeat
Five_Isla_WaterLabyrinth_Text_AlizeDefeat: .string "Alize Defeat.$"
.global Five_Isla_WaterLabyrinth_Text_AlizePostBattle
Five_Isla_WaterLabyrinth_Text_AlizePostBattle: .string "Alize Post.$"

.global Five_Isla_WaterLabyrinth_Text_AlizeDefeat
Five_Isla_WaterLabyrinth_Text_AlizeDefeat::
	.string  "..."
	.string  "..."

.global Five_Isla_WaterLabyrinth_Text_AlizePostBattle
Five_Isla_WaterLabyrinth_Text_AlizePostBattle::
	.string  "..."
	.string  "..."
