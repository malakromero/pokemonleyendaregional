# 1 "data/event_scripts.s"
#include "config/general.h"
#include "config/battle.h"
#include "config/item.h"
#include "constants/global.h"
#include "constants/johto_scripts.h"
#include "constants/apprentice.h"
#include "constants/apricorn_tree.h"
#include "constants/battle.h"
#include "constants/battle_arena.h"
#include "constants/battle_dome.h"
#include "constants/battle_factory.h"
#include "constants/battle_frontier.h"
#include "constants/battle_palace.h"
#include "constants/battle_pike.h"
#include "constants/battle_pyramid.h"
#include "constants/battle_setup.h"
#include "constants/battle_special.h"
#include "constants/battle_tent.h"
#include "constants/battle_tower.h"
#include "constants/berry.h"
#include "constants/cable_club.h"
#include "constants/coins.h"
#include "constants/contest.h"
#include "constants/daycare.h"
#include "constants/decorations.h"
#include "constants/difficulty.h"
#include "constants/easy_chat.h"
#include "constants/event_objects.h"
#include "constants/event_object_movement.h"
#include "constants/fame_checker.h"
#include "constants/field_effects.h"
#include "constants/field_move.h"
#include "constants/field_poison.h"
#include "constants/field_specials.h"
#include "constants/field_tasks.h"
#include "constants/field_weather.h"
#include "constants/flags.h"
#include "constants/follower_npc.h"
#include "constants/frontier_util.h"
#include "constants/game_stat.h"
#include "constants/item.h"
#include "constants/items.h"
#include "constants/heal_locations.h"
#include "constants/layouts.h"
#include "constants/lilycove_lady.h"
#include "constants/map_scripts.h"
#include "constants/maps.h"
#include "constants/mauville_old_man.h"
#include "constants/metatile_labels.h"
#include "constants/move_relearner.h"
#include "constants/moves.h"
#include "constants/mystery_gift.h"
#include "constants/party_menu.h"
#include "constants/pokeball.h"
#include "constants/pokedex.h"
#include "constants/pokemon.h"
#include "constants/rtc.h"
#include "constants/roulette.h"
#include "constants/script_menu.h"
#include "constants/seagallop.h"
#include "constants/secret_bases.h"
#include "constants/siirtc.h"
#include "constants/songs.h"
#include "constants/sound.h"
#include "constants/species.h"
#include "constants/trade.h"
#include "constants/trainer_hill.h"
#include "constants/trainer_tower.h"
#include "constants/trainers.h"
#include "constants/trainer_card.h"
#include "constants/tv.h"
#include "constants/union_room.h"
#include "constants/vars.h"
#include "constants/weather.h"
#include "constants/speaker_names.h"
#include "asm/macros.inc"
#include "asm/macros/event.inc"
#include "asm/macros/johto.inc"
#include "constants/constants.inc"

	.section script_data, "aw", %progbits

	.set ALLOCATE_SCRIPT_CMD_TABLE, 1
	#include "data/script_cmd_table.inc"

.align 2
.global gSpecialVars
gSpecialVars:
	.4byte gSpecialVar_0x8000
	.4byte gSpecialVar_0x8001
	.4byte gSpecialVar_0x8002
	.4byte gSpecialVar_0x8003
	.4byte gSpecialVar_0x8004
	.4byte gSpecialVar_0x8005
	.4byte gSpecialVar_0x8006
	.4byte gSpecialVar_0x8007
	.4byte gSpecialVar_0x8008
	.4byte gSpecialVar_0x8009
	.4byte gSpecialVar_0x800A
	.4byte gSpecialVar_0x800B
	.4byte gSpecialVar_Facing
	.4byte gSpecialVar_Result
	.4byte gSpecialVar_ItemId
	.4byte gSpecialVar_LastTalked
	.4byte gSpecialVar_ContestRank
	.4byte gSpecialVar_ContestCategory
	.4byte gSpecialVar_MonBoxId
	.4byte gSpecialVar_MonBoxPos
	.4byte gSpecialVar_Unused_0x8014
	.4byte gTrainerBattleParameter + 2 // gTrainerBattleParameter.params.opponentA

# 1 "data/specials.inc"
                                                                      
                                                                 
                                    
.macro def_special ptr:req, requests_effects=0
.global SPECIAL_\ptr
.set SPECIAL_\ptr, __special__
.set __special__, __special__ + 1
	.if \requests_effects == 0
	.4byte \ptr
	.else
	.4byte \ptr + ROM_SIZE
	.endif
.endm

.set __special__, 0
		.align 2
.ifdef gSpecialVars ; .size gSpecialVars, . - gSpecialVars ; .endif ; .global gSpecials
gSpecials:
	def_special HealPlayerParty
	def_special SetCableClubWarp
	def_special DoCableClubWarp
	def_special ReturnFromLinkRoom
	def_special CleanupLinkRoomState
	def_special ExitLinkRoom
	def_special SetPlayerSecretBase
	def_special CheckPlayerHasSecretBase
	def_special EnterSecretBase
	def_special ClearAndLeaveSecretBase
	def_special MoveOutOfSecretBase
	def_special IsCurSecretBaseOwnedByAnotherPlayer
	def_special GetCurSecretBaseRegistrationValidity
	def_special ToggleCurSecretBaseRegistry
	def_special ShowSecretBaseDecorationMenu
	def_special ShowSecretBaseRegistryMenu
	def_special PrepSecretBaseBattleFlags
	def_special GetSecretBaseOwnerAndState
	def_special InitSecretBaseDecorationSprites
	def_special SetDecoration
	def_special GetObjectEventLocalIdByFlag
	def_special GetSecretBaseTypeInFrontOfPlayer
	def_special SetSecretBaseOwnerGfxId
	def_special PutAwayDecorationIteration
	def_special EnterNewlyCreatedSecretBase
	def_special SetBattledOwnerFromResult
	def_special DoSecretBasePCTurnOffEffect
	def_special RecordMixingPlayerSpotTriggered
	def_special TryBattleLinkup
	def_special TryTradeLinkup
	def_special TryRecordMixLinkup
	def_special ValidateMixingGameLanguage
	def_special CloseLink
	def_special ColosseumPlayerSpotTriggered
	def_special PlayerEnteredTradeSeat
	def_special Script_StartWiredTrade
	def_special CableClubSaveGame
	def_special TryBerryBlenderLinkup
	def_special GetLinkPartnerNames
	def_special SpawnLinkPartnerObjectEvent
	def_special SavePlayerParty
	def_special LoadPlayerParty
	def_special ChooseHalfPartyForBattle
	def_special Script_ShowLinkTrainerCard
	def_special ObjectEventInteractionGetBerryTreeData
	def_special ObjectEventInteractionGetBerryName
	def_special ObjectEventInteractionGetBerryCountString
	def_special Bag_ChooseBerry
	def_special ObjectEventInteractionPlantBerryTree
	def_special ObjectEventInteractionPickBerryTree
	def_special ObjectEventInteractionRemoveBerryTree
	def_special ObjectEventInteractionWaterBerryTree
	def_special PlayerHasBerries
	def_special IsEnigmaBerryValid
	def_special GetTrainerBattleMode
	def_special ShowTrainerIntroSpeech
	def_special ShowTrainerCantBattleSpeech
	def_special GetTrainerFlag
	def_special DoTrainerApproach
	def_special PlayTrainerEncounterMusic
	def_special ShouldTryRematchBattle
	def_special IsTrainerReadyForRematch
	def_special BattleSetup_StartRematchBattle
	def_special ShowPokemonStorageSystemPC
	def_special HasEnoughMonsForDoubleBattle
	def_special TurnOffTVScreen
	def_special DoTVShow
	def_special DoPokeNews
	def_special GetRandomActiveShowIdx
	def_special GetSelectedTVShow
	def_special InterviewBefore
	def_special InterviewAfter
	def_special IsLeadMonNicknamedOrNotEnglish
	def_special SetContestCategoryStringVarForInterview
	def_special GetNextActiveShowIfMassOutbreak
	def_special IsTVShowAlreadyInQueue
	def_special CheckForPlayersHouseNews
	def_special GetMomOrDadStringForTVMessage
	def_special ResetTVShowState
	def_special GetContestWinnerId
	def_special GetContestPlayerId
	def_special GetNpcContestantLocalId
	def_special BufferContestWinnerTrainerName
	def_special BufferContestWinnerMonName
	def_special BufferContestTrainerAndMonNames
	def_special GetContestMonConditionRanking
	def_special SetContestTrainerGfxIds
	def_special TryEnterContestMon
	def_special GetContestantNamesAtRank
	def_special SetLinkContestPlayerGfx
	def_special GetContestMonCondition
	def_special HasMonWonThisContestBefore
	def_special GiveMonContestRibbon
	def_special IsContestDebugActive
	def_special GiveMonArtistRibbon
	def_special TryContestGModeLinkup
	def_special SaveGame
	def_special DoWateringBerryTreeAnim
	def_special ShowEasyChatScreen
	def_special ShowEasyChatProfile
	def_special Script_GetCurrentMauvilleMan
	def_special HasBardSongBeenChanged
	def_special SaveBardSongLyrics
	def_special HasHipsterTaughtWord
	def_special SetHipsterTaughtWord
	def_special HipsterTryTeachWord
	def_special PlayBardSong
	def_special SetMauvilleOldManObjEventGfx
	def_special GenerateGiddyLine
	def_special GiddyShouldTellAnotherTale
	def_special StorytellerGetFreeStorySlot
	def_special Script_StorytellerDisplayStory
	def_special StorytellerStoryListMenu
	def_special StorytellerUpdateStat
	def_special Script_StorytellerInitializeRandomStat
	def_special HasStorytellerAlreadyRecorded
	def_special TraderMenuGetDecoration
	def_special GetTraderTradedFlag
	def_special DoesPlayerHaveNoDecorations
	def_special IsDecorationCategoryFull
	def_special TraderShowDecorationMenu
	def_special TraderDoDecorationTrade
	def_special GetSeedotSizeRecordInfo
	def_special CompareSeedotSize
	def_special GetLotadSizeRecordInfo
	def_special CompareLotadSize
	def_special TryPutNameRaterShowOnTheAir
	def_special BufferMonNickname
	def_special IsMonOTIDNotPlayers
	def_special BufferTrendyPhraseString
	def_special IsTrendyPhraseBoring
	def_special BufferDeepLinkPhrase
	def_special GetDewfordHallPaintingNameIndex
	def_special SwapRegisteredBike
	def_special CalculatePlayerPartyCount
	def_special CountPartyNonEggMons
	def_special CountPartyAliveNonEggMons_IgnoreVar0x8004Slot
	def_special ShouldReadyContestArtist
	def_special SaveMuseumContestPainting
	def_special DoesContestCategoryHaveMuseumPainting
	def_special CountPlayerMuseumPaintings
	def_special ShowContestPainting                                                      
	def_special MauvilleGymSetDefaultBarriers
	def_special MauvilleGymPressSwitch
	def_special ShowFieldMessageStringVar4
	def_special DrawWholeMapView
	def_special StorePlayerCoordsInVars
	def_special MauvilleGymDeactivatePuzzle
	def_special PetalburgGymSlideOpenRoomDoors
	def_special PetalburgGymUnlockRoomDoors
	def_special GetPlayerTrainerIdOnesDigit
	def_special GetPlayerBigGuyGirlString
	def_special GetRivalSonDaughterString
	def_special SetHiddenItemFlag
	def_special CableCarWarp
	def_special CableCar
	def_special Overworld_PlaySpecialMapMusic
	def_special StartWallClock
	def_special Special_ViewWallClock
	def_special ChooseStarter
	def_special StartWallyTutorialBattle
	def_special ChangePokemonNickname
	def_special ChoosePartyMon
	def_special GetFirstFreePokeblockSlot
	def_special DoBerryBlending
	def_special PlayRoulette
	def_special IsFanClubMemberFanOfPlayer
	def_special GetNumFansOfPlayerInTrainerFanClub
	def_special BufferFanClubTrainerName
	def_special TryLoseFansFromPlayTimeAfterLinkBattle
	def_special TryLoseFansFromPlayTime
	def_special SetPlayerGotFirstFans
	def_special UpdateTrainerFanClubGameClear
	def_special Script_TryGainNewFanFromCounter
	def_special RockSmashWildEncounter
	def_special GabbyAndTyGetBattleNum
	def_special GabbyAndTyAfterInterview
	def_special GabbyAndTyBeforeInterview
	def_special DoTVShowInSearchOfTrainers
	def_special IsGabbyAndTyShowOnTheAir
	def_special GabbyAndTyGetLastQuote
	def_special GabbyAndTyGetLastBattleTrivia
	def_special GetGabbyAndTyLocalIds
	def_special GetBattleOutcome
	def_special GetDaycareMonNicknames
	def_special GetDaycareState
	def_special RejectEggFromDayCare
	def_special GiveEggFromDaycare
	def_special SetDaycareCompatibilityString
	def_special GetSelectedMonNicknameAndSpecies
	def_special StoreSelectedPokemonInDaycare
	def_special ChooseSendDaycareMon
	def_special ShowDaycareLevelMenu
	def_special GetNumLevelsGainedFromDaycare
	def_special GetDaycareCost
	def_special TakePokemonFromDaycare
	def_special ScriptHatchMon
	def_special EggHatch
	def_special CheckDaycareMonReceivedMail
	def_special ShowLinkBattleRecords
	def_special IsEnoughForCostInVar0x8005
	def_special SubtractMoneyFromVar0x8005
	def_special TryFieldPoisonWhiteOut
	def_special SetCB2WhiteOut
	def_special RotatingGate_InitPuzzle
	def_special RotatingGate_InitPuzzleAndGraphics
	def_special SetSSTidalFlag
	def_special ResetSSTidalFlag
	def_special EnterSafariMode
	def_special ExitSafariMode
	def_special GetPokeblockFeederInFront
	def_special OpenPokeblockCaseOnFeeder
	def_special IsMirageIslandPresent
	def_special UpdateShoalTideFlag
	def_special InitBirchState
	def_special ScriptGetPokedexInfo
	def_special ShowPokedexRatingMessage
	def_special DoPCTurnOnEffect
	def_special DoPCTurnOffEffect
	def_special SetDeptStoreFloor
	def_special DoLotteryCornerComputerEffect
	def_special EndLotteryCornerComputerEffect
	def_special ChooseMonForMoveRelearner
	def_special MoveDeleterChooseMoveToForget
	def_special MoveDeleterForgetMove
	def_special BufferMoveDeleterNicknameAndMove
	def_special GetNumMovesSelectedMonHas
	def_special TeachMoveRelearnerMove
	def_special GetRecordedCyclingRoadResults
	def_special Special_BeginCyclingRoadChallenge
	def_special GetPlayerAvatarBike
	def_special FinishCyclingRoadChallenge
	def_special UpdateCyclingRoadState
	def_special GetLeadMonFriendshipScore
	def_special CallFrontierUtilFunc
	def_special CallBattleTowerFunc
	def_special CallBattleDomeFunction
	def_special CallBattlePalaceFunction
	def_special CopyEReaderTrainerGreeting
	def_special DoSpecialTrainerBattle
	def_special CallBattleArenaFunction
	def_special CallBattleFactoryFunction
	def_special CallBattlePikeFunction
	def_special CallBattlePyramidFunction
	def_special StopMapMusic
	def_special CallVerdanturfTentFunction
	def_special CallFallarborTentFunction
	def_special CallSlateportTentFunction
	def_special ChoosePartyForBattleFrontier
	def_special ValidateEReaderTrainer
	def_special GetBattleTowerSinglesStreak
	def_special ReducePlayerPartyToSelectedMons
	def_special BedroomPC
	def_special PlayerPC
	def_special FieldShowRegionMap
	def_special GetInGameTradeSpeciesInfo
	def_special CreateInGameTradePokemon
	def_special DoInGameTradeScene
	def_special GetTradeSpecies
	def_special GetWeekCount
	def_special RetrieveLotteryNumber
	def_special PickLotteryCornerTicket
	def_special ShowBerryBlenderRecordWindow
	def_special ResetTrickHouseNuggetFlag
	def_special SetTrickHouseNuggetFlag
	def_special ScriptMenu_CreatePCMultichoice
	def_special AccessHallOfFamePC
	def_special Special_ShowDiploma
	def_special CheckLeadMonCool
	def_special CheckLeadMonBeauty
	def_special CheckLeadMonCute
	def_special CheckLeadMonSmart
	def_special CheckLeadMonTough
	def_special LookThroughPorthole
	def_special DoSoftReset
	def_special GameClear
	def_special MoveElevator
	def_special ShowGlassWorkshopMenu
	def_special SpawnCameraObject
	def_special RemoveCameraObject
	def_special GetPokeblockNameByMonNature
	def_special GetSecretBaseNearbyMapName
	def_special CheckRelicanthWailord
	def_special ShouldDoBrailleRegirockEffectOld
	def_special DoOrbEffect
	def_special FadeOutOrbEffect
	def_special WaitWeather
	def_special BufferEReaderTrainerName
	def_special GetSlotMachineId
	def_special GetPlayerFacingDirection, requests_effects=TRUE
	def_special FoundAbandonedShipRoom1Key
	def_special FoundAbandonedShipRoom2Key
	def_special FoundAbandonedShipRoom4Key
	def_special FoundAbandonedShipRoom6Key
	def_special LeadMonHasEffortRibbon
	def_special GiveLeadMonEffortRibbon
	def_special Special_AreLeadMonEVsMaxedOut
	def_special Script_FacePlayer
	def_special Script_ClearHeldMovement
	def_special InitRoamer
	def_special TryUpdateRusturfTunnelState
	def_special IsGrassTypeInParty
	def_special DoContestHallWarp
	def_special LoadWallyZigzagoon
	def_special IsStarterInParty
	def_special CopyCurSecretBaseOwnerName_StrVar1
	def_special ScriptCheckFreePokemonStorageSpace
	def_special DoSealedChamberShakingEffect_Long
	def_special ShowDeptStoreElevatorFloorSelect
	def_special InteractWithShieldOrTVDecoration
	def_special IsPokerusInParty
	def_special SetSootopolisGymCrackedIceMetatiles
	def_special ShakeCamera
	def_special StartGroudonKyogreBattle
	def_special BattleSetup_StartLegendaryBattle
	def_special StartRegiBattle
	def_special SetTrainerFacingDirection
	def_special DoSealedChamberShakingEffect_Short
	def_special FoundBlackGlasses
	def_special StartDroughtWeatherBlend
	def_special DoDiveWarp
	def_special DoFallWarp
	def_special ShowContestEntryMonPic
	def_special HideContestEntryMonPic
	def_special SetEReaderTrainerGfxId
	def_special BattleSetup_StartLatiBattle
	def_special SetRoute119Weather
	def_special SetRoute123Weather
	def_special GetContestMultiplayerId
	def_special ScriptGetPartyMonSpecies
	def_special IsSelectedMonEgg
	def_special HasMovesToRelearn
	def_special TryInitBattleTowerAwardManObjectEvent
	def_special MoveOutOfSecretBaseFromOutside
	def_special LoadPlayerBag
	def_special Script_FadeOutMapMusic
	def_special SetPacifidlogTMReceivedDay
	def_special GetDaysUntilPacifidlogTMAvailable
	def_special HasAllHoennMons
	def_special MonOTNameNotPlayer
	def_special BufferLottoTicketNumber
	def_special TryHideBattleTowerReporter
	def_special DoesPartyHaveEnigmaBerry
	def_special GenerateContestRand
	def_special SetChampionSaveWarp
	def_special TryPutTreasureInvestigatorsOnAir
	def_special TryPutLotteryWinnerReportOnAir
	def_special TryPutTrainerFanClubOnAir
	def_special ShouldHideFanClubInterviewer
	def_special ShowGlassWorkshopMenu
	def_special PutFanClubSpecialOnTheAir
	def_special IncrementDailyPlantedBerries
	def_special IncrementDailyPickedBerries
	def_special InitSecretBaseVars
	def_special CheckInteractedWithFriendsSandOrnament
	def_special DeclinedSecretBaseBattle
	def_special DrewSecretBaseBattle
	def_special WonSecretBaseBattle
	def_special LostSecretBaseBattle
	def_special CheckInteractedWithFriendsDollDecor
	def_special CheckInteractedWithFriendsCushionDecor
	def_special CheckInteractedWithFriendsFurnitureBottom
	def_special CheckInteractedWithFriendsFurnitureMiddle
	def_special CheckInteractedWithFriendsFurnitureTop
	def_special CheckInteractedWithFriendsPosterDecor
	def_special SetLilycoveLadyGfx
	def_special Script_GetLilycoveLadyId
	def_special GetFavorLadyState
	def_special BufferFavorLadyRequest
	def_special HasAnotherPlayerGivenFavorLadyItem
	def_special BufferFavorLadyItemName
	def_special BufferFavorLadyPlayerName
	def_special DidFavorLadyLikeItem
	def_special Script_FavorLadyOpenBagMenu
	def_special Script_DoesFavorLadyLikeItem
	def_special IsFavorLadyThresholdMet
	def_special FavorLadyGetPrize
	def_special SetFavorLadyState_Complete
	def_special GetQuizLadyState
	def_special GetQuizAuthor
	def_special IsQuizLadyWaitingForChallenger
	def_special QuizLadyShowQuizQuestion
	def_special QuizLadyGetPlayerAnswer
	def_special IsQuizAnswerCorrect
	def_special BufferQuizPrizeItem
	def_special SetQuizLadyState_Complete
	def_special BufferQuizAuthorNameAndCheckIfLady
	def_special SetQuizLadyState_GivePrize
	def_special ClearQuizLadyPlayerAnswer
	def_special Script_QuizLadyOpenBagMenu
	def_special ClearQuizLadyQuestionAndAnswer
	def_special QuizLadySetCustomQuestion
	def_special QuizLadyTakePrizeForCustomQuiz
	def_special GetMysteryGiftCardStat
	def_special QuizLadyRecordCustomQuizData
	def_special QuizLadySetWaitingForChallenger
	def_special BufferQuizCorrectAnswer
	def_special BufferQuizPrizeName
	def_special QuizLadyPickNewQuestion
	def_special ShouldContestLadyShowGoOnAir
	def_special HasPlayerGivenContestLadyPokeblock
	def_special Script_BufferContestLadyCategoryAndMonName
	def_special OpenPokeblockCaseForContestLady
	def_special SetContestLadyGivenPokeblock
	def_special GetContestLadyMonSpecies
	def_special GetContestLadyCategory
	def_special PutLilycoveContestLadyShowOnTheAir
	def_special CloseBattlePikeCurtain
	def_special CallApprenticeFunction
	def_special ShouldTryGetTrainerScript
	def_special ShowMapNamePopup
	def_special ShowMapNamePopup
	def_special DoMirageTowerCeilingCrumble
	def_special SetMirageTowerVisibility
	def_special StartPlayerDescendMirageTower
	def_special BufferTMHMMoveName
	def_special IsWirelessAdapterConnected
	def_special TryBecomeLinkLeader
	def_special TryJoinLinkGroup
	def_special RunUnionRoom
	def_special ShowWirelessCommunicationScreen
	def_special InitUnionRoom
	def_special BufferUnionRoomPlayerName
	def_special WonderNews_GetRewardInfo
	def_special ChooseMonForWirelessMinigame
	def_special Script_ResetUnionRoomTrade
	def_special IsBadEggInParty
	def_special ValidateSavedWonderCard
	def_special HasAtLeastOneBerry
	def_special IsPokemonJumpSpeciesInParty
	def_special ShowPokemonJumpRecords
	def_special IsDodrioInParty
	def_special ShowDodrioBerryPickingRecords
	def_special OffsetCameraForBattle
	def_special GetDeptStoreDefaultFloorChoice
	def_special BufferVarsForIVRater
	def_special LinkContestWaitForConnection
	def_special GetWirelessCommType
	def_special LinkContestTryShowWirelessIndicator
	def_special LinkContestTryHideWirelessIndicator
	def_special IsWirelessContest
	def_special ShowRankingHallRecordsWindow
	def_special ScrollRankingHallRecordsWindow
	def_special ShowFrontierManiacMessage
	def_special IsContestWithRSPlayer
	def_special ClearLinkContestFlags
	def_special TryContestEModeLinkup
	def_special ShowScrollableMultichoice
	def_special ScrollableMultichoice_TryReturnToList
	def_special BufferBattleTowerElevatorFloors
	def_special TryStoreHeldItemsInPyramidBag
	def_special ChooseItemsToTossFromPyramidBag
	def_special DoBattlePyramidMonsHaveHeldItem
	def_special BattlePyramidChooseMonHeldItems
	def_special SetBattleTowerLinkPlayerGfx
	def_special ShowNatureGirlMessage
	def_special ShowBattlePointsWindow
	def_special UpdateBattlePointsWindow
	def_special CloseBattlePointsWindow
	def_special GiveFrontierBattlePoints
	def_special TakeFrontierBattlePoints
	def_special GetFrontierBattlePoints
	def_special ShowFrontierExchangeCornerItemIconWindow
	def_special CloseFrontierExchangeCornerItemIconWindow
	def_special DisplayBerryPowderVendorMenu
	def_special RemoveBerryPowderVendorMenu
	def_special HasEnoughBerryPowder
	def_special TakeBerryPowder
	def_special PrintPlayerBerryPowderAmount
	def_special ShowFrontierGamblerLookingMessage
	def_special ShowFrontierGamblerGoMessage
	def_special Script_DoRayquazaScene
	def_special OpenPokenavForTutorial
	def_special ScriptMenu_CreateStartMenuForPokenavTutorial
	def_special CountPlayerTrainerStars
	def_special BufferBattleFrontierTutorMoveName
	def_special CloseBattleFrontierTutorWindow
	def_special ScrollableMultichoice_RedrawPersistentMenu
	def_special ChooseMonForMoveTutor
	def_special ScrollableMultichoice_ClosePersistentMenu
	def_special DoDeoxysRockInteraction
	def_special SetDeoxysRockPalette
	def_special CreateEnemyEventMon
	def_special StartMirageTowerDisintegration
	def_special StartMirageTowerShake
	def_special StartMirageTowerFossilFallAndSink
	def_special GetPCBoxToSendMon
	def_special ShouldShowBoxWasFullMessage
	def_special SetMatchCallRegisteredFlag
	def_special DoDomeConfetti
	def_special CreateAbnormalWeatherEvent
	def_special GetAbnormalWeatherMapNameAndType
	def_special GetMartEmployeeObjectEventId
	def_special SaveForBattleTowerLink
	def_special Unused_SetWeatherSunny
	def_special SetUnlockedPokedexFlags
	def_special IsTrainerRegistered
	def_special ShouldDoBrailleRegicePuzzle
	def_special EnableNationalPokedex
	def_special ScriptMenu_CreateLilycoveSSTidalMultichoice
	def_special GetLilycoveSSTidalSelection
	def_special TurnOnTVScreen
	def_special SetMewAboveGrass
	def_special ShouldDistributeEonTicket
	def_special LinkRetireStatusWithBattleTowerPartner
	def_special BattleTowerReconnectLink
	def_special CallTrainerHillFunction
	def_special Script_DoRayquazaScene               
	def_special LoopWingFlapSE
	def_special DestroyMewEmergingGrassSprite
	def_special ShowBerryCrushRankings
	def_special TryBufferWaldaPhrase
	def_special DoWaldaNamingScreen
	def_special TryGetWallpaperWithWaldaPhrase
	def_special PlayerNotAtTrainerHillEntrance
	def_special GetBattlePyramidHint
	def_special LoadLinkContestPlayerPalettes
	def_special ShowTrainerHillRecords
	def_special PlayerFaceTrainerAfterBattle
	def_special ResetHealLocationFromDewford
	def_special IsLastMonThatKnowsSurf
	def_special CountPartyAliveNonEggMons
	def_special TryPrepareSecondApproachingTrainer
	def_special RemoveRecordsWindow
	def_special CloseDeptStoreElevatorWindow
	def_special TrySetBattleTowerLinkType
	def_special TrySpecialOverworldEvo
	def_special GetNumberSprayStrength
	def_special GetSprayId
	def_special GetLastUsedSprayType
	def_special TrySkyBattle
	def_special VsSeekerResetObjectMovementAfterChargeComplete
	def_special VsSeekerFreezeObjectsAfterChargeComplete
	def_special PlayerHasMulch
	def_special Bag_ChooseMulch
	def_special ObjectEventInteractionApplyMulch
	def_special ObjectEventInteractionPullBerryWeed
	def_special ObjectEventInteractionClearBerryPests
	def_special ObjectEventInteractionBerryHasWeed
	def_special ObjectEventInteractionBerryHasPests
	def_special CanWaterBerryPlot
	def_special Script_GetChosenMonOffensiveEVs
	def_special Script_GetChosenMonDefensiveEVs
	def_special Script_GetChosenMonOffensiveIVs
	def_special Script_GetChosenMonDefensiveIVs
	def_special UseBlankMessageToCancelPokemonPic
	def_special EnterCode
	def_special GetCodeFeedback
	def_special SetHiddenNature
	def_special SetAbility
	def_special CanTeachMoveBoxMon
	def_special ObjectEventInteractionGetApricornTreeData
	def_special ObjectEventInteractionPickApricornTree
	def_special GetFrlgPokedexCount
	def_special HasAllMons
	def_special GetProfOaksRatingMessage
	def_special UpdatePickStateFromSpecialVar8005
	def_special SetFlavorTextFlagFromSpecialVars
	def_special DisableMsgBoxWalkaway
	def_special SetWalkingIntoSignVars
	def_special StartOldManTutorialBattle
	def_special DaisyMassageServices
	def_special GetLeadMonFriendship
	def_special OpenMuseumFossilPic
	def_special CloseMuseumFossilPic
	def_special CapeBrinkGetMoveToTeachLeadPokemon
	def_special HasLearnedAllMovesFromCapeBrinkTutor
	def_special SetSeenMon
	def_special AnimateTeleporterHousing
	def_special AnimateTeleporterCable
	def_special IsThereMonInRoute5Daycare
	def_special PutMonInRoute5Daycare
	def_special GetNumLevelsGainedForRoute5DaycareMon
	def_special TakePokemonFromRoute5Daycare
	def_special GetCostToWithdrawRoute5DaycareMon
	def_special DrawSeagallopDestinationMenu
	def_special GetSelectedSeagallopDestination
	def_special GetSeagallopNumber
	def_special DoSeagallopFerryScene
	def_special IsPlayerLeftOfVermilionSailor
	def_special SetVermilionTrashCans
	def_special DoSSAnneDepartureCutscene
	def_special StartMarowakBattle
	def_special DoesPlayerPartyContainSpecies
	def_special GetMagikarpSizeRecordInfo
	def_special CompareMagikarpSize
	def_special GetHeracrossSizeRecordInfo
	def_special CompareHeracrossSize
	def_special GetRandomSlotMachineId
	def_special HasAllKantoMons
	def_special AnimateElevator
	def_special InitElevatorFloorSelectMenuPos
	def_special CloseElevatorCurrentFloorWindow
	def_special DrawElevatorCurrentFloorWindow
	def_special GetElevatorFloor
	def_special ForcePlayerOntoBike
	def_special Script_IsFanClubMemberFanOfPlayer
	def_special Script_GetNumFansOfPlayerInTrainerFanClub
	def_special Script_BufferFanClubTrainerName
	def_special Script_TryLoseFansFromPlayTimeAfterLinkBattle
	def_special Script_TryLoseFansFromPlayTime
	def_special Script_SetPlayerGotFirstFans
	def_special Script_UpdateTrainerFanClubGameClear
	def_special Script_TryGainNewFanFromCounterFrlg
	def_special IsNationalPokedexEnabled
	def_special SetPostgameFlags
	def_special IsPlayerNotInTrainerTowerLobby
	def_special BrailleCursorToggle
	def_special EnterHallOfFame
	def_special CB2_StartCreditsSequence
	def_special DoPokemonLeagueLightingEffect
	def_special GetStarterPokemon
	def_special SetIcefallCaveCrackedIceMetatiles
	def_special UpdateLoreleiDollCollection
	def_special SampleResortGorgeousMonAndReward
	def_special PlayerPartyContainsSpeciesWithPlayerID
	def_special ShakeScreen
	def_special CallTrainerTowerFunc
	def_special ForcePlayerToStartSurfing
	def_special SeafoamIslandsB4F_CurrentDumpsPlayerOnLand
	def_special UpdateTrainerCardPhotoIcons
	def_special StickerManGetBragFlags
	def_special CheckAddCoins
	def_special Special_SetDynamicWarpDesdeSeleccion
.ifdef gSpecials ; .size gSpecials, . - gSpecials ; .endif
# 112 "data/event_scripts.s"

.global gStdScripts
gStdScripts:
	.4byte Std_ObtainItem                               
	.4byte Std_FindItem                               
	.4byte Std_MsgboxNPC                           
	.4byte Std_MsgboxSign                           
	.4byte Std_MsgboxDefault                           
	.4byte Std_MsgboxYesNo                           
	.4byte Std_MsgboxAutoclose                           
	.4byte Std_ObtainDecoration                               
	.4byte Std_RegisteredInMatchCall                            
	.4byte Std_MsgboxGetPoints                           
	.4byte Std_MsgboxPokenav                           
	.4byte Std_PutItemAway                                
	.4byte Std_ReceivedItem                               
.ifdef gStdScripts ; .size gStdScripts, . - gStdScripts ; .endif ; .global gStdScripts_End
gStdScripts_End:


#include "data/maps/Hoenn/Ciudad_Petalia/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar/scripts.inc"
#include "data/maps/Hoenn/Ruta_101/scripts.inc"
#include "data/maps/Hoenn/Ruta_102/scripts.inc"
#include "data/maps/Hoenn/Ruta_103/scripts.inc"
#include "data/maps/Hoenn/Ruta_104/scripts.inc"
#include "data/maps/Hoenn/Ruta_105/scripts.inc"
#include "data/maps/Hoenn/Ruta_106/scripts.inc"
#include "data/maps/Hoenn/Ruta_107/scripts.inc"
#include "data/maps/Hoenn/Ruta_108/scripts.inc"
#include "data/maps/Hoenn/Ruta_109/scripts.inc"
#include "data/maps/Hoenn/Ruta_110/scripts.inc"
#include "data/maps/Hoenn/Ruta_111/scripts.inc"
#include "data/maps/Hoenn/Ruta_112/scripts.inc"
#include "data/maps/Hoenn/Ruta_113/scripts.inc"
#include "data/maps/Hoenn/Ruta_114/scripts.inc"
#include "data/maps/Hoenn/Ruta_115/scripts.inc"
#include "data/maps/Hoenn/Ruta_116/scripts.inc"
#include "data/maps/Hoenn/Ruta_117/scripts.inc"
#include "data/maps/Hoenn/Ruta_118/scripts.inc"
#include "data/maps/Hoenn/Ruta_119/scripts.inc"
#include "data/maps/Hoenn/Ruta_120/scripts.inc"
#include "data/maps/Hoenn/Ruta_121/scripts.inc"
#include "data/maps/Hoenn/Ruta_122/scripts.inc"
#include "data/maps/Hoenn/Ruta_123/scripts.inc"
#include "data/maps/Hoenn/Ruta_124/scripts.inc"
#include "data/maps/Hoenn/Ruta_125/scripts.inc"
#include "data/maps/Hoenn/Ruta_126/scripts.inc"
#include "data/maps/Hoenn/Ruta_127/scripts.inc"
#include "data/maps/Hoenn/Ruta_128/scripts.inc"
#include "data/maps/Hoenn/Ruta_129/scripts.inc"
#include "data/maps/Hoenn/Ruta_130/scripts.inc"
#include "data/maps/Hoenn/Ruta_131/scripts.inc"
#include "data/maps/Hoenn/Ruta_132/scripts.inc"
#include "data/maps/Hoenn/Ruta_133/scripts.inc"
#include "data/maps/Hoenn/Ruta_134/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_124/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_126/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_127/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_128/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_129/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_105/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_125/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Brendans_Casa1F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Brendans_Casa2F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Mays_Casa1F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Mays_Casa2F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Professor_Birchs_Lab/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Casa1/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Casa2/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Casa1/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Gym/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Hall/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Casa2/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Herb_Shop/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Gym1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Gym_B1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Battle_Tent_Lobby/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Battle_Tent_Corridor/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Battle_Tent_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Cozmos_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Move_Relearners_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Battle_Tent_Lobby/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Battle_Tent_Corridor/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Battle_Tent_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Wandas_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Friendship_Raters_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa1/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa2/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa3/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa4/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Wallys_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Sterns_Shipyard1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Sterns_Shipyard2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Battle_Tent_Lobby/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Battle_Tent_Corridor/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Battle_Tent_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Name_Raters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Pokemon_Fan_Club/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Oceanic_Museum1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Oceanic_Museum2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Harbor/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Bike_Shop/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Game_Corner/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Devon_Corp1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Devon_Corp2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Devon_Corp3F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Pokemon_School/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat11F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat12F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Cutters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat21F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat22F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat23F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Decoration_Shop/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Cove_Lily_Motel1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Cove_Lily_Motel2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Lilycove_Museum1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Lilycove_Museum2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Contest_Lobby/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Contest_Hall/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Unused_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Pokemon_Trainer_Fan_Club/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Harbor/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Move_Deleters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store3F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store4F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store5F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store_Rooftop/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store_Elevator/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Stevens_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Space_Center1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Space_Center2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Game_Corner1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Game_Corner_B1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Gym1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Gym_B1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa6/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa7/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Lotad_And_Seedot_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Mystery_Events_Casa1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Mystery_Events_Casa_B1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Sidneys_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Phoebes_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Glacias_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Drakes_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Champions_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Liga_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall_Of_Fame/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Liga_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Mr_Brineys_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Pretty_Petal_Flower_Shop/scripts.inc"
#include "data/maps/Hoenn/Ruta_111Winstrate_Familys_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_111Old_Ladys_Rest_Stop/scripts.inc"
#include "data/maps/Hoenn/Ruta_112Cable_Car_Station/scripts.inc"
#include "data/maps/Hoenn/Mt_Chimney_Cable_Car_Station/scripts.inc"
#include "data/maps/Hoenn/Ruta_114Fossil_Maniacs_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_114Fossil_Maniacs_Tunnel/scripts.inc"
#include "data/maps/Hoenn/Ruta_114Lanettes_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_116Tunnelers_Rest_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_117Pokemon_Day_Care/scripts.inc"
#include "data/maps/Hoenn/Ruta_121Zona_Safari_Entrance/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls1F1R/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls1F2R/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls_B1F1R/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls_B1F2R/scripts.inc"
#include "data/maps/Hoenn/Rusturf_Tunnel/scripts.inc"
#include "data/maps/Hoenn/Underwater_Sootopolis_City/scripts.inc"
#include "data/maps/Hoenn/Desert_Ruins/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave1F/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave_B1F/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave_B2F/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave_Stevens_Room/scripts.inc"
#include "data/maps/Hoenn/Petalburg_Woods/scripts.inc"
#include "data/maps/Hoenn/Mt_Chimney/scripts.inc"
#include "data/maps/Hoenn/Jagged_Pass/scripts.inc"
#include "data/maps/Hoenn/Fiery_Path/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre1F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre2F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre3F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre4F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre5F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre6F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre_Exterior/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre_Summit/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout1F/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_B1F/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_B2F/scripts.inc"
#include "data/maps/Hoenn/Underwater_Seafloor_Cavern/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Entrance/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room1/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room2/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room3/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room4/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room5/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room6/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room7/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room8/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room9/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Entrance/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin1F/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Unused_Ruby_Sapphire_Map1/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Unused_Ruby_Sapphire_Map2/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Unused_Ruby_Sapphire_Map3/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_B1F/scripts.inc"
#include "data/maps/Hoenn/Calle_Victoria1F/scripts.inc"
#include "data/maps/Hoenn/Calle_Victoria_B1F/scripts.inc"
#include "data/maps/Hoenn/Calle_Victoria_B2F/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Entrance_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Inner_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Stairs_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Lower_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_High_Tide_Entrance_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_High_Tide_Inner_Room/scripts.inc"
#include "data/maps/Hoenn/New_Mauville_Entrance/scripts.inc"
#include "data/maps/Hoenn/New_Mauville_Inside/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Deck/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Corridors1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Corridors_B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms_B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms2B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Underwater1/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Room_B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms21F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Captains_Office/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Underwater2/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Hidden_Floor_Corridors/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Hidden_Floor_Rooms/scripts.inc"
#include "data/maps/Hoenn/Isla_Cave/scripts.inc"
#include "data/maps/Hoenn/Ancient_Tomb/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_134/scripts.inc"
#include "data/maps/Hoenn/Underwater_Sealed_Chamber/scripts.inc"
#include "data/maps/Hoenn/Sealed_Chamber_Outer_Room/scripts.inc"
#include "data/maps/Hoenn/Sealed_Chamber_Inner_Room/scripts.inc"
#include "data/maps/Hoenn/Scorched_Slab/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_Unused_Ruby_Map1/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_Unused_Ruby_Map2/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_Unused_Ruby_Map3/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar_Entrance/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar_Outside/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar1F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar2F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar3F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar4F/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Ice_Room/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar5F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar_Top/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout1F/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout2F1R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout2F2R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout3F1R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout3F2R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout4F/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout3F3R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout2F3R/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower1F/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower2F/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower3F/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower4F/scripts.inc"
#include "data/maps/Hoenn/Desert_Underpass/scripts.inc"
#include "data/maps/Hoenn/Artisan_Cave_B1F/scripts.inc"
#include "data/maps/Hoenn/Artisan_Cave1F/scripts.inc"
#include "data/maps/Hoenn/Underwater_Marine_Cave/scripts.inc"
#include "data/maps/Hoenn/Marine_Cave_Entrance/scripts.inc"
#include "data/maps/Hoenn/Marine_Cave_End/scripts.inc"
#include "data/maps/Hoenn/Terra_Cave_Entrance/scripts.inc"
#include "data/maps/Hoenn/Terra_Cave_End/scripts.inc"
#include "data/maps/Hoenn/Altering_Cave/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls_Stevens_Cave/scripts.inc"
#include "data/scripts/shared_secret_base.inc"
#include "data/maps/Hoenn/Battle_Colosseum2P/scripts.inc"
#include "data/maps/Hoenn/Trade_Center/scripts.inc"
#include "data/maps/Hoenn/Record_Corner/scripts.inc"
#include "data/maps/Hoenn/Battle_Colosseum4P/scripts.inc"
#include "data/maps/Hoenn/Contest_Hall/scripts.inc"
#include "data/maps/Hoenn/Inside_Of_Truck/scripts.inc"
#include "data/maps/Hoenn/SSTidal_Corridor/scripts.inc"
#include "data/maps/Hoenn/SSTidal_Lower_Deck/scripts.inc"
#include "data/maps/Hoenn/SSTidal_Rooms/scripts.inc"
#include "data/maps/Hoenn/Battle_Pyramid_Square01/scripts.inc"
#include "data/maps/Hoenn/Union_Room/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Northwest/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_North/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Southwest/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_South/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Outside_West/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Tower_Lobby/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Tower_Elevator/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Tower_Corridor/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Tower_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Southern_Isla_Exterior/scripts.inc"
#include "data/maps/Hoenn/Southern_Isla_Interior/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Rest_Casa/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Northeast/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Southeast/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Outside_East/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Tower_Multi_Partner_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Tower_Multi_Corridor/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Tower_Multi_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Dome_Lobby/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Dome_Corridor/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Dome_Pre_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Dome_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Palace_Lobby/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Palace_Corridor/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Palace_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pyramid_Lobby/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pyramid_Floor/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pyramid_Top/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Arena_Lobby/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Arena_Corridor/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Arena_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Factory_Lobby/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Factory_Pre_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Factory_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pike_Lobby/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pike_Corridor/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pike_Three_Path_Room/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pike_Room_Normal/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pike_Room_Final/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Battle_Pike_Room_Wild_Mons/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Ranking_Hall/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge1/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Exchange_Service_Corner/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge2/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge3/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge4/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Scotts_Casa/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge5/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge6/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge7/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Reception_Gate/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge8/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Lounge9/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Mart/scripts.inc"
#include "data/maps/Hoenn/Faraway_Isla_Entrance/scripts.inc"
#include "data/maps/Hoenn/Faraway_Isla_Interior/scripts.inc"
#include "data/maps/Hoenn/Birth_Isla_Exterior/scripts.inc"
#include "data/maps/Hoenn/Birth_Isla_Harbor/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill_Entrance/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill1F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill2F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill3F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill4F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill_Roof/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Exterior/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Harbor/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Entrance/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_B1F/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Fork/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up1/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up2/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up3/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up4/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Top/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down01/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down02/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down03/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down04/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down05/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down06/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down07/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down08/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down09/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down10/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down11/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Bottom/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill_Elevator/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Prototype/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Prototype_Pretty_Petal_Flower_Shop/scripts.inc"
#include "data/maps/Hoenn/Ruta_109Seashore_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Entrance/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_End/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Corridor/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle1/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle2/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle3/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle4/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle5/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle6/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle7/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle8/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Seaside_Cycling_Road_South_Entrance/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Seaside_Cycling_Road_North_Entrance/scripts.inc"
#include "data/maps/Hoenn/Ruta_113Glass_Workshop/scripts.inc"
#include "data/maps/Hoenn/Ruta_123Berry_Masters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_119Weather_Institute1F/scripts.inc"
#include "data/maps/Hoenn/Ruta_119Weather_Institute2F/scripts.inc"
#include "data/maps/Hoenn/Ruta_119Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_124Diving_Treasure_Hunters_Casa/scripts.inc"


               
#include "data/maps/Johto/Ciudad_Cerezo/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Casa1/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Casa2/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Guide_Gents_Casa/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Mart/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Casa1/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Casa2/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Earls_Academy/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Gym/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Mart/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Bike_Shop/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Bills_Familys_Casa/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Casa1/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Casa2/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store3F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store4F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store5F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store6F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_StoreB1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store_Elevator/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store_Rooftop/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Flower_Shop/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Game_Corner/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Gym/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Magnet_Train_Station/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Name_Raters_Casa/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Pokecom_Center_Admin_Room/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Underground/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Underground_North_Entrance/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Underground_South_Entrance/scripts.inc"
#include "data/maps/Johto/Dark_Cave_B1F/scripts.inc"
#include "data/maps/Johto/Dark_Cave_South/scripts.inc"
#include "data/maps/Johto/Ilex_Forest/scripts.inc"
#include "data/maps/Johto/National_Park/scripts.inc"
#include "data/maps/Johto/National_Park_Bug_Catching_Contest/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Charcoal_Kiln/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Gym/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Kurts_Casa/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Mart/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Elms_Casa/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Neighbors_Casa/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Players_Casa1F/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Players_Casa2F/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Professor_Elms_Lab/scripts.inc"
#include "data/maps/Johto/Radio_Tower1F/scripts.inc"
#include "data/maps/Johto/Radio_Tower2F/scripts.inc"
#include "data/maps/Johto/Radio_Tower3F/scripts.inc"
#include "data/maps/Johto/Radio_Tower4F/scripts.inc"
#include "data/maps/Johto/Radio_Tower5F/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Aerodactyl_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Aerodactyl_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Ho_Oh_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Ho_Oh_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Inner_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Kabuto_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Kabuto_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Kabuto_Word_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Omanyte_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Omanyte_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Outside/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Research_Center/scripts.inc"
#include "data/maps/Johto/Ruta_29/scripts.inc"
#include "data/maps/Johto/Ruta_29Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_30/scripts.inc"
#include "data/maps/Johto/Ruta_30Berry_Mans_Casa/scripts.inc"
#include "data/maps/Johto/Ruta_30Mr_Pokemons_Casa/scripts.inc"
#include "data/maps/Johto/Ruta_31/scripts.inc"
#include "data/maps/Johto/Ruta_31Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_32/scripts.inc"
#include "data/maps/Johto/Ruta_32Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ruta_32Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ruta_32Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_33/scripts.inc"
#include "data/maps/Johto/Ruta_34/scripts.inc"
#include "data/maps/Johto/Ruta_34Day_Care/scripts.inc"
#include "data/maps/Johto/Ruta_34Ilex_East_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_34Ilex_North_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_35/scripts.inc"
#include "data/maps/Johto/Ruta_35Goldenrod_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_35National_Park_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_36/scripts.inc"
#include "data/maps/Johto/Ruta_36National_Park_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_36Ruins_Of_Alph_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_45/scripts.inc"
#include "data/maps/Johto/Ruta_46/scripts.inc"
#include "data/maps/Johto/Slowpoke_Well_B1F/scripts.inc"
#include "data/maps/Johto/Sprout_Tower1F/scripts.inc"
#include "data/maps/Johto/Sprout_Tower2F/scripts.inc"
#include "data/maps/Johto/Sprout_Tower3F/scripts.inc"
#include "data/maps/Johto/Union_Cave1F/scripts.inc"
#include "data/maps/Johto/Union_Cave_B1F/scripts.inc"
#include "data/maps/Johto/Union_Cave_B2F/scripts.inc"

              
#include "data/maps/Kanto/Kanto_Union_Sala/scripts.inc"
#include "data/maps/Kanto/Bosque_Verde/scripts.inc"
#include "data/maps/Kanto/Monte_Moon1F/scripts.inc"
#include "data/maps/Kanto/Monte_Moon_B1F/scripts.inc"
#include "data/maps/Kanto/Monte_Moon_B2F/scripts.inc"
#include "data/maps/Kanto/SSAnne_Exterior/scripts.inc"
#include "data/maps/Kanto/SSAnne1FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne2FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne3FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne_Deck/scripts.inc"
#include "data/maps/Kanto/SSAnne_Kitchen/scripts.inc"
#include "data/maps/Kanto/SSAnne_Captains_Office/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala1/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala2/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala3/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala4/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala5/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala7/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala1/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala2/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala3/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala4/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala5/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala6/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala1/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala2/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala3/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala4/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala5/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala6/scripts.inc"
#include "data/maps/Kanto/Underground_Path_North_Entrada/scripts.inc"
#include "data/maps/Kanto/Underground_Path_North_South_Tunnel/scripts.inc"
#include "data/maps/Kanto/Underground_Path_South_Entrada/scripts.inc"
#include "data/maps/Kanto/Underground_Path_West_Entrada/scripts.inc"
#include "data/maps/Kanto/Underground_Path_East_West_Tunnel/scripts.inc"
#include "data/maps/Kanto/Underground_Path_East_Entrada/scripts.inc"
#include "data/maps/Kanto/Cueva_Diglett_North_Entrance/scripts.inc"
#include "data/maps/Kanto/Cueva_Diglett_B1F/scripts.inc"
#include "data/maps/Kanto/Cueva_Diglett_South_Entrance/scripts.inc"
#include "data/maps/Kanto/Kanto_Calle_Victoria1F/scripts.inc"
#include "data/maps/Kanto/Kanto_Calle_Victoria2F/scripts.inc"
#include "data/maps/Kanto/Kanto_Calle_Victoria3F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B1F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B2F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B3F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B4F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_Elevator/scripts.inc"
#include "data/maps/Kanto/Silph_Co1F/scripts.inc"
#include "data/maps/Kanto/Silph_Co2F/scripts.inc"
#include "data/maps/Kanto/Silph_Co3F/scripts.inc"
#include "data/maps/Kanto/Silph_Co4F/scripts.inc"
#include "data/maps/Kanto/Silph_Co5F/scripts.inc"
#include "data/maps/Kanto/Silph_Co6F/scripts.inc"
#include "data/maps/Kanto/Silph_Co7F/scripts.inc"
#include "data/maps/Kanto/Silph_Co8F/scripts.inc"
#include "data/maps/Kanto/Silph_Co9F/scripts.inc"
#include "data/maps/Kanto/Silph_Co10F/scripts.inc"
#include "data/maps/Kanto/Silph_Co11F/scripts.inc"
#include "data/maps/Kanto/Silph_Co_Elevator/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon3F/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon_B1F/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_Center/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_East/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_North/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_West/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_Center_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_East_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_North_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_West_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_Secret_Casa/scripts.inc"
#include "data/maps/Kanto/Cueva_Celeste1F/scripts.inc"
#include "data/maps/Kanto/Cueva_Celeste2F/scripts.inc"
#include "data/maps/Kanto/Cueva_Celeste_B1F/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Loreleis_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Brunos_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Agathas_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Lances_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Champions_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Hall_Of_Fame/scripts.inc"
#include "data/maps/Kanto/Tunel_Roca1F/scripts.inc"
#include "data/maps/Kanto/Tunel_Roca_B1F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma1F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B1F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B2F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B3F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B4F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon3F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon4F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon5F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon6F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon7F/scripts.inc"
#include "data/maps/Kanto/Central_Energia/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B4F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Exterior/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit_Path1F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit_Path2F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit_Path3F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B5F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path1F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B1F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B2F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B3F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B1FStairs/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B2FStairs/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Berry_Forest/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave_Entrada/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave1F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave_B1F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave_Back/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Rocket_Warehouse/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole1F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B1F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B2F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B3F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B4F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_Sapphire_Sala/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Pattern_Bush/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Altering_Cave/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower1F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower2F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower3F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower4F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower5F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower6F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower7F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower8F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower_Roof/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower_Lobby/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower_Elevator/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Entrada/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala1/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala2/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala3/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala4/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala5/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala6/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala7/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala8/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala9/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala10/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala11/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala12/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala13/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala14/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Monean_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Liptoo_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Weepth_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Dilford_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Scufib_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Rixy_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Viapois_Chamber/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Dunsparce_Tunnel/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon_Tanoby_Key/scripts.inc"
#include "data/maps/Kanto/Navel_Rock1F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path2F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path3F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path4F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path5F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B1F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B2F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B3F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B4F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B5F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B6F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B7F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B8F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B9F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B10F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B11F/scripts.inc"
#include "data/maps/Kanto/Kanto_Birth_Isla_Exterior/scripts.inc"
#include "data/maps/Kanto/One_Isla_Kindle_Road_Ember_Spa/scripts.inc"
#include "data/maps/Kanto/Kanto_Birth_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia/scripts.inc"
#include "data/maps/Kanto/Isla_Canela/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Connection/scripts.inc"
#include "data/maps/Kanto/One_Isla/scripts.inc"
#include "data/maps/Kanto/Two_Isla/scripts.inc"
#include "data/maps/Kanto/Three_Isla/scripts.inc"
#include "data/maps/Kanto/Four_Isla/scripts.inc"
#include "data/maps/Kanto/Five_Isla/scripts.inc"
#include "data/maps/Kanto/Seven_Isla/scripts.inc"
#include "data/maps/Kanto/Six_Isla/scripts.inc"
#include "data/maps/Kanto/Ruta_1/scripts.inc"
#include "data/maps/Kanto/Ruta_2/scripts.inc"
#include "data/maps/Kanto/Ruta_3/scripts.inc"
#include "data/maps/Kanto/Ruta_4/scripts.inc"
#include "data/maps/Kanto/Ruta_5/scripts.inc"
#include "data/maps/Kanto/Ruta_6/scripts.inc"
#include "data/maps/Kanto/Ruta_7/scripts.inc"
#include "data/maps/Kanto/Ruta_8/scripts.inc"
#include "data/maps/Kanto/Ruta_9/scripts.inc"
#include "data/maps/Kanto/Ruta_10/scripts.inc"
#include "data/maps/Kanto/Ruta_11/scripts.inc"
#include "data/maps/Kanto/Ruta_12/scripts.inc"
#include "data/maps/Kanto/Ruta_13/scripts.inc"
#include "data/maps/Kanto/Ruta_14/scripts.inc"
#include "data/maps/Kanto/Ruta_15/scripts.inc"
#include "data/maps/Kanto/Ruta_16/scripts.inc"
#include "data/maps/Kanto/Ruta_17/scripts.inc"
#include "data/maps/Kanto/Ruta_18/scripts.inc"
#include "data/maps/Kanto/Ruta_19/scripts.inc"
#include "data/maps/Kanto/Ruta_20/scripts.inc"
#include "data/maps/Kanto/Ruta_21North/scripts.inc"
#include "data/maps/Kanto/Ruta_21South/scripts.inc"
#include "data/maps/Kanto/Ruta_22/scripts.inc"
#include "data/maps/Kanto/Ruta_23/scripts.inc"
#include "data/maps/Kanto/Ruta_24/scripts.inc"
#include "data/maps/Kanto/Ruta_25/scripts.inc"
#include "data/maps/Kanto/One_Isla_Kindle_Road/scripts.inc"
#include "data/maps/Kanto/One_Isla_Treasure_Beach/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Cape_Brink/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Bond_Bridge/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Port/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Resort_Gorgeous/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Water_Labyrinth/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Meadow/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Memorial_Pillar/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Outcast_Isla/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Green_Path/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Water_Path/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Ruin_Valley/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Trainer_Tower/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon_Entrada/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Players_Casa1F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Players_Casa2F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Rivals_Casa/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Professor_Oaks_Lab/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_School/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Museum1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Museum2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa3/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Bike_Shop/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa4/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa5/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Volunteer_Pokemon_Casa/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Casa1/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Casa2/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Pokemon_Fan_Club/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Casa3/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_1_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_2_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_3_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_4_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_5_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_Roof/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_Elevator/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums3F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums_Roof/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums_Roof_Sala/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Game_Corner/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Game_Corner_Prize_Sala/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Restaurant/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Hotel/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Zona_Safari_Entrada/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Zona_Safari_Office/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Wardens_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Casa3/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Entrada/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Lounge/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Research_Sala/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Experiment_Sala/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Copycats_Casa1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Copycats_Casa2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Dojo/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Mr_Psychics_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Pokemon_Trainer_Fan_Club/scripts.inc"
#include "data/maps/Kanto/Ruta_2Bosque_Verde_South_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_2Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_2East_Building/scripts.inc"
#include "data/maps/Kanto/Ruta_2Bosque_Verde_North_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_4Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ruta_4Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ruta_5Pokemon_Day_Care/scripts.inc"
#include "data/maps/Kanto/Ruta_5South_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_6North_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_6Unused_Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_7East_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_8West_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_10Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ruta_10Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ruta_11East_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_11East_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_12North_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_12North_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_12Fishing_Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_15West_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_15West_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_16Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_16North_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_16North_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_18East_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_18East_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_22North_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_25Sea_Cottage/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Casa_Sala1/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Casa_Sala2/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/One_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/One_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/One_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/One_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/One_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Joyful_Game_Corner/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Casa/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa3/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa4/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa5/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Pokemon_Day_Care/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Loreleis_Casa/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Casa/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Resort_Gorgeous_Casa/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Cape_Brink_Casa/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Water_Path_Casa1/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Water_Path_Casa2/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon_Casa/scripts.inc"

#include "data/scripts/trainer_tower.inc"
#include "data/scripts/fame_checker_frlg.inc"
#include "data/text/fame_checker_frlg.inc"
#include "data/scripts/item_ball_scripts_frlg.inc"
#include "data/scripts/silphco_doors.inc"
#include "data/scripts/move_tutors_frlg.inc"
#include "data/scripts/cable_club_frlg.inc"
#include "data/scripts/trainer_card_frlg.inc"
#include "data/text/trainer_card_frlg.inc"
#include "data/scripts/mystery_event_club.inc"
#include "data/scripts/day_care_frlg.inc"
#include "data/text/day_care_frlg.inc"
#include "data/scripts/seagallop.inc"
#include "data/scripts/static_pokemon.inc"
#include "data/scripts/aide.inc"
#include "data/scripts/pokemon_mansion.inc"
#include "data/scripts/pokemon_league.inc"
#include "data/scripts/route23.inc"
#include "data/text/new_game_intro_frlg.inc"
#include "data/scripts/trainers_frlg.inc"
#include "data/text/trainers_frlg.inc"
#include "data/text/ingame_trade_frlg.inc"
#include "data/scripts/flavor_text.inc"
#include "data/scripts/pkmn_center_nurse_frlg.inc"


#include "data/scripts/std_msgbox.inc"
#include "data/scripts/trainer_battle.inc"
#include "data/scripts/new_game.inc"
#include "data/scripts/hall_of_fame.inc"
#include "data/scripts/hall_of_fame_frlg.inc"

#include "data/scripts/config.inc"
#include "data/scripts/debug.inc"

.ifdef gStdScripts_End ; .size gStdScripts_End, . - gStdScripts_End ; .endif ; .global EventScript_WhiteOut
EventScript_WhiteOut:
	call EverGrandeCity_HallOfFame_EventScript_ResetEliteFour
	goto EventScript_ResetMrBriney
	end

.ifdef EventScript_WhiteOut ; .size EventScript_WhiteOut, . - EventScript_WhiteOut ; .endif ; .global EventScript_AfterWhiteOutHeal
EventScript_AfterWhiteOutHeal:
	lockall
	msgbox gText_FirstShouldRestoreMonsHealth
	call EventScript_PkmnCenterNurse_TakeAndHealPkmn
	call_if_unset FLAG_DEFEATED_RUSTBORO_GYM, EventScript_AfterWhiteOutHealMsgPreFirstBoss
	call_if_set FLAG_DEFEATED_RUSTBORO_GYM, EventScript_AfterWhiteOutHealMsg
	applymovement VAR_LAST_TALKED, Movement_PkmnCenterNurse_Bow
	waitmovement 0
	fadedefaultbgm
	releaseall
	end

.ifdef EventScript_AfterWhiteOutHeal ; .size EventScript_AfterWhiteOutHeal, . - EventScript_AfterWhiteOutHeal ; .endif ; .global EventScript_AfterWhiteOutHealMsgPreFirstBoss
EventScript_AfterWhiteOutHealMsgPreFirstBoss:
	msgbox gText_MonsHealedShouldBuyPotions
	return

.ifdef EventScript_AfterWhiteOutHealMsgPreFirstBoss ; .size EventScript_AfterWhiteOutHealMsgPreFirstBoss, . - EventScript_AfterWhiteOutHealMsgPreFirstBoss ; .endif ; .global EventScript_AfterWhiteOutHealMsg
EventScript_AfterWhiteOutHealMsg:
	msgbox gText_MonsHealed
	return

.ifdef EventScript_AfterWhiteOutHealMsg ; .size EventScript_AfterWhiteOutHealMsg, . - EventScript_AfterWhiteOutHealMsg ; .endif ; .global EventScript_AfterWhiteOutMomHeal
EventScript_AfterWhiteOutMomHeal:
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox gText_HadQuiteAnExperienceTakeRest
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox gText_MomExplainHPGetPotions
	fadedefaultbgm
	releaseall
	end

.ifdef EventScript_AfterWhiteOutMomHeal ; .size EventScript_AfterWhiteOutMomHeal, . - EventScript_AfterWhiteOutMomHeal ; .endif ; .global EventScript_ResetMrBriney
EventScript_ResetMrBriney:
	goto_if_eq VAR_BRINEY_LOCATION, 1, EventScript_MoveMrBrineyToHouse
	goto_if_eq VAR_BRINEY_LOCATION, 2, EventScript_MoveMrBrineyToDewford
	goto_if_eq VAR_BRINEY_LOCATION, 3, EventScript_MoveMrBrineyToRoute109
	end

.ifdef EventScript_ResetMrBriney ; .size EventScript_ResetMrBriney, . - EventScript_ResetMrBriney ; .endif ; .global EventScript_MoveMrBrineyToHouse
EventScript_MoveMrBrineyToHouse:
	setflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	clearflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	clearflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	clearflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	end

.ifdef EventScript_MoveMrBrineyToHouse ; .size EventScript_MoveMrBrineyToHouse, . - EventScript_MoveMrBrineyToHouse ; .endif ; .global EventScript_MoveMrBrineyToDewford
EventScript_MoveMrBrineyToDewford:
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	clearflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	clearflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	end

.ifdef EventScript_MoveMrBrineyToDewford ; .size EventScript_MoveMrBrineyToDewford, . - EventScript_MoveMrBrineyToDewford ; .endif ; .global EventScript_MoveMrBrineyToRoute109
EventScript_MoveMrBrineyToRoute109:
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	clearflag FLAG_HIDE_RUTA_109_MR_BRINEY
	clearflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	end

.ifdef EventScript_MoveMrBrineyToRoute109 ; .size EventScript_MoveMrBrineyToRoute109, . - EventScript_MoveMrBrineyToRoute109 ; .endif ; .global EverGrandeCity_HallOfFame_EventScript_ResetEliteFour
EverGrandeCity_HallOfFame_EventScript_ResetEliteFour:
	clearflag FLAG_DEFEATED_ELITE_4_SIDNEY
	clearflag FLAG_DEFEATED_ELITE_4_PHOEBE
	clearflag FLAG_DEFEATED_ELITE_4_GLACIA
	clearflag FLAG_DEFEATED_ELITE_4_DRAKE
	setvar VAR_ELITE_4_STATE, 0
	return

.ifdef EverGrandeCity_HallOfFame_EventScript_ResetEliteFour ; .size EverGrandeCity_HallOfFame_EventScript_ResetEliteFour, . - EverGrandeCity_HallOfFame_EventScript_ResetEliteFour ; .endif ; .global Common_EventScript_UpdateBrineyLocation
Common_EventScript_UpdateBrineyLocation:
	goto_if_unset FLAG_RECEIVED_POKENAV, Common_EventScript_NopReturn
	goto_if_set FLAG_DEFEATED_PETALBURG_GYM, Common_EventScript_NopReturn
	goto_if_unset FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT, EventScript_SetBrineyLocation_House
	goto_if_unset FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN, EventScript_SetBrineyLocation_Dewford
	goto_if_unset FLAG_HIDE_RUTA_109_MR_BRINEY, EventScript_SetBrineyLocation_Route109
	return

.ifdef Common_EventScript_UpdateBrineyLocation ; .size Common_EventScript_UpdateBrineyLocation, . - Common_EventScript_UpdateBrineyLocation ; .endif ; .global EventScript_SetBrineyLocation_House
EventScript_SetBrineyLocation_House:
	setvar VAR_BRINEY_LOCATION, 1
	return

.ifdef EventScript_SetBrineyLocation_House ; .size EventScript_SetBrineyLocation_House, . - EventScript_SetBrineyLocation_House ; .endif ; .global EventScript_SetBrineyLocation_Dewford
EventScript_SetBrineyLocation_Dewford:
	setvar VAR_BRINEY_LOCATION, 2
	return

.ifdef EventScript_SetBrineyLocation_Dewford ; .size EventScript_SetBrineyLocation_Dewford, . - EventScript_SetBrineyLocation_Dewford ; .endif ; .global EventScript_SetBrineyLocation_Route109
EventScript_SetBrineyLocation_Route109:
	setvar VAR_BRINEY_LOCATION, 3
	return

#include "data/scripts/pkmn_center_nurse.inc"
#include "data/scripts/obtain_item.inc"
#include "data/scripts/record_mix.inc"
#include "data/scripts/pc.inc"
#include "data/scripts/move_relearner.inc"

                                                                    
.ifdef EventScript_SetBrineyLocation_Route109 ; .size EventScript_SetBrineyLocation_Route109, . - EventScript_SetBrineyLocation_Route109 ; .endif ; .global Common_EventScript_ShowPokemartSign
Common_EventScript_ShowPokemartSign:
	msgbox gText_PokemartSign, MSGBOX_SIGN
	end

.ifdef Common_EventScript_ShowPokemartSign ; .size Common_EventScript_ShowPokemartSign, . - Common_EventScript_ShowPokemartSign ; .endif ; .global Common_EventScript_ShowPokemonCenterSign
Common_EventScript_ShowPokemonCenterSign:
	msgbox gText_PokemonCenterSign, MSGBOX_SIGN
	end

.ifdef Common_EventScript_ShowPokemonCenterSign ; .size Common_EventScript_ShowPokemonCenterSign, . - Common_EventScript_ShowPokemonCenterSign ; .endif ; .global Common_ShowEasyChatScreen
Common_ShowEasyChatScreen:
	fadescreen FADE_TO_BLACK
	special ShowEasyChatScreen
	fadescreen FADE_FROM_BLACK
	return

.ifdef Common_ShowEasyChatScreen ; .size Common_ShowEasyChatScreen, . - Common_ShowEasyChatScreen ; .endif ; .global Common_EventScript_ReadyPetalburgGymForBattle
Common_EventScript_ReadyPetalburgGymForBattle:
	clearflag FLAG_HIDE_PETALBURG_GYM_GREETER
	setflag FLAG_PETALBURG_MART_EXPANDED_ITEMS
	return

.ifdef Common_EventScript_ReadyPetalburgGymForBattle ; .size Common_EventScript_ReadyPetalburgGymForBattle, . - Common_EventScript_ReadyPetalburgGymForBattle ; .endif ; .global Common_EventScript_BufferTrendyPhrase
Common_EventScript_BufferTrendyPhrase:
	dotimebasedevents
	setvar VAR_0x8004, 0
	special BufferTrendyPhraseString
	return

.ifdef Common_EventScript_BufferTrendyPhrase ; .size Common_EventScript_BufferTrendyPhrase, . - Common_EventScript_BufferTrendyPhrase ; .endif ; .global EventScript_BackupMrBrineyLocation
EventScript_BackupMrBrineyLocation:
	copyvar VAR_0x8008, VAR_BRINEY_LOCATION
	setvar VAR_BRINEY_LOCATION, 0
	return

#include "data/scripts/surf.inc"
#include "data/scripts/rival_graphics.inc"
#include "data/scripts/set_gym_trainers.inc"

.ifdef EventScript_BackupMrBrineyLocation ; .size EventScript_BackupMrBrineyLocation, . - EventScript_BackupMrBrineyLocation ; .endif ; .global EventScript_CancelMessageBox
EventScript_CancelMessageBox:
	special UseBlankMessageToCancelPokemonPic
	release
	end

.ifdef EventScript_CancelMessageBox ; .size EventScript_CancelMessageBox, . - EventScript_CancelMessageBox ; .endif ; .global Common_EventScript_ShowBagIsFull
Common_EventScript_ShowBagIsFull:
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end

.ifdef Common_EventScript_ShowBagIsFull ; .size Common_EventScript_ShowBagIsFull, . - Common_EventScript_ShowBagIsFull ; .endif ; .global Common_EventScript_BagIsFull
Common_EventScript_BagIsFull:
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	return

.ifdef Common_EventScript_BagIsFull ; .size Common_EventScript_BagIsFull, . - Common_EventScript_BagIsFull ; .endif ; .global EventScript_BagIsFull
EventScript_BagIsFull:
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox gText_TooBadBagIsFull
	release
	end

.ifdef EventScript_BagIsFull ; .size EventScript_BagIsFull, . - EventScript_BagIsFull ; .endif ; .global Common_EventScript_ShowNoRoomForDecor
Common_EventScript_ShowNoRoomForDecor:
	msgbox gText_NoRoomLeftForAnother, MSGBOX_DEFAULT
	release
	end

.ifdef Common_EventScript_ShowNoRoomForDecor ; .size Common_EventScript_ShowNoRoomForDecor, . - Common_EventScript_ShowNoRoomForDecor ; .endif ; .global Common_EventScript_NoRoomForDecor
Common_EventScript_NoRoomForDecor:
	msgbox gText_NoRoomLeftForAnother, MSGBOX_DEFAULT
	return

.ifdef Common_EventScript_NoRoomForDecor ; .size Common_EventScript_NoRoomForDecor, . - Common_EventScript_NoRoomForDecor ; .endif ; .global Common_EventScript_SetAbnormalWeather
Common_EventScript_SetAbnormalWeather:
	setweather WEATHER_ABNORMAL
	return

.ifdef Common_EventScript_SetAbnormalWeather ; .size Common_EventScript_SetAbnormalWeather, . - Common_EventScript_SetAbnormalWeather ; .endif ; .global Common_EventScript_PlayGymBadgeFanfare
Common_EventScript_PlayGymBadgeFanfare:
	playfanfare MUS_OBTAIN_BADGE
	waitfanfare
	return

.ifdef Common_EventScript_PlayGymBadgeFanfare ; .size Common_EventScript_PlayGymBadgeFanfare, . - Common_EventScript_PlayGymBadgeFanfare ; .endif ; .global Common_EventScript_OutOfCenterPartyHeal
Common_EventScript_OutOfCenterPartyHeal:
	fadescreenswapbuffers FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	fadescreenswapbuffers FADE_FROM_BLACK
	return

.ifdef Common_EventScript_OutOfCenterPartyHeal ; .size Common_EventScript_OutOfCenterPartyHeal, . - Common_EventScript_OutOfCenterPartyHeal ; .endif ; .global EventScript_RegionMap
EventScript_RegionMap:
	lockall
	msgbox Common_Text_LookCloserAtMap, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	special FieldShowRegionMap
	waitstate
	releaseall
	end

.ifdef EventScript_RegionMap ; .size EventScript_RegionMap, . - EventScript_RegionMap ; .endif ; .global Common_EventScript_PlayBrineysBoatMusic
Common_EventScript_PlayBrineysBoatMusic:
	setflag FLAG_DONT_TRANSITION_MUSIC
	playbgm MUS_SAILING, FALSE
	return

.ifdef Common_EventScript_PlayBrineysBoatMusic ; .size Common_EventScript_PlayBrineysBoatMusic, . - Common_EventScript_PlayBrineysBoatMusic ; .endif ; .global Common_EventScript_StopBrineysBoatMusic
Common_EventScript_StopBrineysBoatMusic:
	clearflag FLAG_DONT_TRANSITION_MUSIC
	fadedefaultbgm
	return

#include "data/scripts/prof_birch.inc"

                                                                        
.ifdef Common_EventScript_StopBrineysBoatMusic ; .size Common_EventScript_StopBrineysBoatMusic, . - Common_EventScript_StopBrineysBoatMusic ; .endif ; .global Common_EventScript_FerryDepart
Common_EventScript_FerryDepart:
	delay 60
	applymovement VAR_0x8004, Movement_FerryDepart
	waitmovement 0
	return

.ifdef Common_EventScript_FerryDepart ; .size Common_EventScript_FerryDepart, . - Common_EventScript_FerryDepart ; .endif ; Movement_FerryDepart:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

.ifdef Movement_FerryDepart ; .size Movement_FerryDepart, . - Movement_FerryDepart ; .endif ; .global EventScript_HideMrBriney
EventScript_HideMrBriney:
	setflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setvar VAR_BRINEY_LOCATION, 0
	return

.ifdef EventScript_HideMrBriney ; .size EventScript_HideMrBriney, . - EventScript_HideMrBriney ; .endif ; .global RusturfTunnel_EventScript_SetRusturfTunnelOpen
RusturfTunnel_EventScript_SetRusturfTunnelOpen:
	removeobject LOCALID_RUSTURF_TUNNEL_WANDAS_BF
	removeobject LOCALID_RUSTURF_TUNNEL_WANDA
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDAS_BOYFRIEND
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDA
	setvar VAR_RUSTURF_TUNNEL_STATE, 6
	setflag FLAG_RUSTURF_TUNNEL_OPENED
	return

.ifdef RusturfTunnel_EventScript_SetRusturfTunnelOpen ; .size RusturfTunnel_EventScript_SetRusturfTunnelOpen, . - RusturfTunnel_EventScript_SetRusturfTunnelOpen ; .endif ; .global EventScript_UnusedBoardFerry
EventScript_UnusedBoardFerry:
	delay 30
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	showplayer
	delay 30
	applymovement LOCALID_PLAYER, Movement_UnusedBoardFerry
	waitmovement 0
	delay 30
	return

.ifdef EventScript_UnusedBoardFerry ; .size EventScript_UnusedBoardFerry, . - EventScript_UnusedBoardFerry ; .endif ; Movement_UnusedBoardFerry:
	walk_up
	step_end

.ifdef Movement_UnusedBoardFerry ; .size Movement_UnusedBoardFerry, . - Movement_UnusedBoardFerry ; .endif ; .global Common_EventScript_FerryDepartIsland
Common_EventScript_FerryDepartIsland:
	call_if_eq VAR_FACING, DIR_SOUTH, Ferry_EventScript_DepartIslandSouth
	call_if_eq VAR_FACING, DIR_WEST, Ferry_EventScript_DepartIslandWest
	delay 30
	hideplayer
	call Common_EventScript_FerryDepart
	return

#include "data/scripts/cave_of_origin.inc"
#include "data/scripts/kecleon.inc"

.ifdef Common_EventScript_FerryDepartIsland ; .size Common_EventScript_FerryDepartIsland, . - Common_EventScript_FerryDepartIsland ; .endif ; .global Common_EventScript_NameReceivedPartyMon
Common_EventScript_NameReceivedPartyMon:
	fadescreen FADE_TO_BLACK
	special ChangePokemonNickname
	waitstate
	return

.ifdef Common_EventScript_NameReceivedPartyMon ; .size Common_EventScript_NameReceivedPartyMon, . - Common_EventScript_NameReceivedPartyMon ; .endif ; .global Common_EventScript_PlayerHandedOverTheItem
Common_EventScript_PlayerHandedOverTheItem:
	bufferitemname STR_VAR_1, VAR_0x8004
	playfanfare MUS_OBTAIN_TMHM
	message gText_PlayerHandedOverTheItem
	waitmessage
	waitfanfare
	removeitem VAR_0x8004
	return

#include "data/scripts/elite_four.inc"
#include "data/scripts/movement.inc"
#include "data/scripts/check_furniture.inc"
#include "data/text/record_mix.inc"
#include "data/text/pc.inc"
#include "data/text/pkmn_center_nurse.inc"
#include "data/text/mart_clerk.inc"
#include "data/text/obtain_item.inc"
#include "data/text/move_relearner.inc"

                                                                  
.ifdef Common_EventScript_PlayerHandedOverTheItem ; .size Common_EventScript_PlayerHandedOverTheItem, . - Common_EventScript_PlayerHandedOverTheItem ; .endif ; .global gText_PokemartSign
gText_PokemartSign:
	.byte 0xB1, 0xCD, 0xD9, 0xE0, 0xD9, 0xD7, 0xE8, 0xD9, 0xD8, 0x00, 0xDD, 0xE8, 0xD9, 0xE1, 0xE7, 0x00, 0xDA, 0xE3, 0xE6, 0x00, 0xED, 0xE3, 0xE9, 0xE6, 0x00, 0xD7, 0xE3, 0xE2, 0xEA, 0xD9, 0xE2, 0xDD, 0xD9, 0xE2, 0xD7, 0xD9, 0xAB, 0xB2, 0xFE
	.byte 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xC7, 0xBB, 0xCC, 0xCE, 0xFF

.ifdef gText_PokemartSign ; .size gText_PokemartSign, . - gText_PokemartSign ; .endif ; .global gText_PokemonCenterSign
gText_PokemonCenterSign:
	.byte 0xB1, 0xCC, 0xD9, 0xDE, 0xE9, 0xEA, 0xD9, 0xE2, 0xD5, 0xE8, 0xD9, 0x00, 0xED, 0xE3, 0xE9, 0xE6, 0x00, 0xE8, 0xDD, 0xE6, 0xD9, 0xD8, 0x00, 0xE4, 0xD5, 0xE6, 0xE8, 0xE2, 0xD9, 0xE6, 0xE7, 0xAB, 0xB2, 0xFE
	.byte 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xBD, 0xBF, 0xC8, 0xCE, 0xBF, 0xCC, 0xFF

.ifdef gText_PokemonCenterSign ; .size gText_PokemonCenterSign, . - gText_PokemonCenterSign ; .endif ; .global gText_MomOrDadMightLikeThisProgram
gText_MomOrDadMightLikeThisProgram:
	.byte 0xFD, 0x02, 0x00, 0xE1, 0xDD, 0xDB, 0xDC, 0xE8, 0x00, 0xE0, 0xDD, 0xDF, 0xD9, 0x00, 0xE8, 0xDC, 0xDD, 0xE7, 0x00, 0xE4, 0xE6, 0xE3, 0xDB, 0xE6, 0xD5, 0xE1, 0xAD, 0xFE
	.byte 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0xFB
	.byte 0xBC, 0xD9, 0xE8, 0xE8, 0xD9, 0xE6, 0x00, 0xDB, 0xD9, 0xE8, 0x00, 0xDB, 0xE3, 0xDD, 0xE2, 0xDB, 0xAB, 0xFF

.ifdef gText_MomOrDadMightLikeThisProgram ; .size gText_MomOrDadMightLikeThisProgram, . - gText_MomOrDadMightLikeThisProgram ; .endif ; .global gText_WhichFloorWouldYouLike
gText_WhichFloorWouldYouLike:
	.byte 0xD1, 0xD9, 0xE0, 0xD7, 0xE3, 0xE1, 0xD9, 0x00, 0xE8, 0xE3, 0x00, 0xC6, 0xC3, 0xC6, 0xD3, 0xBD, 0xC9, 0xD0, 0xBF, 0x00, 0xBE, 0xBF, 0xCA, 0xBB, 0xCC, 0xCE, 0xC7, 0xBF, 0xC8, 0xCE, 0x00, 0xCD, 0xCE, 0xC9, 0xCC, 0xBF, 0xAD, 0xFB
	.byte 0xD1, 0xDC, 0xDD, 0xD7, 0xDC, 0x00, 0xDA, 0xE0, 0xE3, 0xE3, 0xE6, 0x00, 0xEB, 0xE3, 0xE9, 0xE0, 0xD8, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xE0, 0xDD, 0xDF, 0xD9, 0xAC, 0xFF

.ifdef gText_WhichFloorWouldYouLike ; .size gText_WhichFloorWouldYouLike, . - gText_WhichFloorWouldYouLike ; .endif ; .global gText_SandstormIsVicious
gText_SandstormIsVicious:
	.byte 0xCE, 0xDC, 0xD9, 0x00, 0xE7, 0xD5, 0xE2, 0xD8, 0xE7, 0xE8, 0xE3, 0xE6, 0xE1, 0x00, 0xDD, 0xE7, 0x00, 0xEA, 0xDD, 0xD7, 0xDD, 0xE3, 0xE9, 0xE7, 0xAD, 0xFE
	.byte 0xC3, 0xE8, 0xB4, 0xE7, 0x00, 0xDD, 0xE1, 0xE4, 0xE3, 0xE7, 0xE7, 0xDD, 0xD6, 0xE0, 0xD9, 0x00, 0xE8, 0xE3, 0x00, 0xDF, 0xD9, 0xD9, 0xE4, 0x00, 0xDB, 0xE3, 0xDD, 0xE2, 0xDB, 0xAD, 0xFF

.ifdef gText_SandstormIsVicious ; .size gText_SandstormIsVicious, . - gText_SandstormIsVicious ; .endif ; .global gText_SelectWithoutRegisteredItem
gText_SelectWithoutRegisteredItem:
	.byte 0xBB, 0xE2, 0x00, 0xDD, 0xE8, 0xD9, 0xE1, 0x00, 0xDD, 0xE2, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xBC, 0xBB, 0xC1, 0x00, 0xD7, 0xD5, 0xE2, 0x00, 0xD6, 0xD9, 0xFE
	.byte 0xE6, 0xD9, 0xDB, 0xDD, 0xE7, 0xE8, 0xD9, 0xE6, 0xD9, 0xD8, 0x00, 0xE8, 0xE3, 0x00, 0xCD, 0xBF, 0xC6, 0xBF, 0xBD, 0xCE, 0x00, 0xDA, 0xE3, 0xE6, 0x00, 0xD9, 0xD5, 0xE7, 0xED, 0x00, 0xE9, 0xE7, 0xD9, 0xAD, 0xFF

.ifdef gText_SelectWithoutRegisteredItem ; .size gText_SelectWithoutRegisteredItem, . - gText_SelectWithoutRegisteredItem ; .endif ; .global gText_PokemonTrainerSchoolEmail
gText_PokemonTrainerSchoolEmail:
	.byte 0xCE, 0xDC, 0xD9, 0xE6, 0xD9, 0xB4, 0xE7, 0x00, 0xD5, 0xE2, 0x00, 0xD9, 0xAE, 0xE1, 0xD5, 0xDD, 0xE0, 0x00, 0xDA, 0xE6, 0xE3, 0xE1, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xCE, 0xCC, 0xBB, 0xC3, 0xC8, 0xBF, 0xCC, 0xFE
	.byte 0xCD, 0xBD, 0xC2, 0xC9, 0xC9, 0xC6, 0xAD, 0xFB
	.byte 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0xFB
	.byte 0xBB, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xE1, 0xD5, 0xED, 0x00, 0xE0, 0xD9, 0xD5, 0xE6, 0xE2, 0x00, 0xE9, 0xE4, 0x00, 0xE8, 0xE3, 0x00, 0xDA, 0xE3, 0xE9, 0xE6, 0x00, 0xE1, 0xE3, 0xEA, 0xD9, 0xE7, 0xAD, 0xFB
	.byte 0xBB, 0x00, 0xCE, 0xCC, 0xBB, 0xC3, 0xC8, 0xBF, 0xCC, 0xB4, 0xE7, 0x00, 0xD9, 0xEC, 0xE4, 0xD9, 0xE6, 0xE8, 0xDD, 0xE7, 0xD9, 0x00, 0xDD, 0xE7, 0x00, 0xE8, 0xD9, 0xE7, 0xE8, 0xD9, 0xD8, 0x00, 0xE3, 0xE2, 0x00, 0xE8, 0xDC, 0xD9, 0xFE
	.byte 0xE1, 0xE3, 0xEA, 0xD9, 0x00, 0xE7, 0xD9, 0xE8, 0xE7, 0x00, 0xD7, 0xDC, 0xE3, 0xE7, 0xD9, 0xE2, 0x00, 0xDA, 0xE3, 0xE6, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0xAD, 0xFB
	.byte 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0x00, 0xB0, 0xFF

.ifdef gText_PokemonTrainerSchoolEmail ; .size gText_PokemonTrainerSchoolEmail, . - gText_PokemonTrainerSchoolEmail ; .endif ; .global gText_PlayerHouseBootPC
gText_PlayerHouseBootPC:
	.byte 0xFD, 0x01, 0x00, 0xD6, 0xE3, 0xE3, 0xE8, 0xD9, 0xD8, 0x00, 0xE9, 0xE4, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xCA, 0xBD, 0xAD, 0xFF

.ifdef gText_PlayerHouseBootPC ; .size gText_PlayerHouseBootPC, . - gText_PlayerHouseBootPC ; .endif ; .global gText_PokeblockLinkCanceled
gText_PokeblockLinkCanceled:
	.byte 0xCE, 0xDC, 0xD9, 0x00, 0xE0, 0xDD, 0xE2, 0xDF, 0x00, 0xEB, 0xD5, 0xE7, 0x00, 0xD7, 0xD5, 0xE2, 0xD7, 0xD9, 0xE0, 0xD9, 0xD8, 0xAD, 0xFF

.ifdef gText_PokeblockLinkCanceled ; .size gText_PokeblockLinkCanceled, . - gText_PokeblockLinkCanceled ; .endif ; .global gText_UnusedNicknameReceivedPokemon
gText_UnusedNicknameReceivedPokemon:
	.byte 0xD1, 0xD5, 0xE2, 0xE8, 0x00, 0xE8, 0xE3, 0x00, 0xDB, 0xDD, 0xEA, 0xD9, 0x00, 0xD5, 0x00, 0xE2, 0xDD, 0xD7, 0xDF, 0xE2, 0xD5, 0xE1, 0xD9, 0x00, 0xE8, 0xE3, 0xFE
	.byte 0xE8, 0xDC, 0xD9, 0x00, 0xFD, 0x03, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xE6, 0xD9, 0xD7, 0xD9, 0xDD, 0xEA, 0xD9, 0xD8, 0xAC, 0xFF

.ifdef gText_UnusedNicknameReceivedPokemon ; .size gText_UnusedNicknameReceivedPokemon, . - gText_UnusedNicknameReceivedPokemon ; .endif ; .global gText_PlayerWhitedOut
gText_PlayerWhitedOut:
	.byte 0xFD, 0x01, 0x00, 0xDD, 0xE7, 0x00, 0xE3, 0xE9, 0xE8, 0x00, 0xE3, 0xDA, 0x00, 0xE9, 0xE7, 0xD5, 0xD6, 0xE0, 0xD9, 0xFE
	.byte 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0xAB, 0xFB, 0xFD, 0x01, 0x00, 0xEB, 0xDC, 0xDD, 0xE8, 0xD9, 0xD8, 0x00, 0xE3, 0xE9, 0xE8, 0xAB, 0xFF

.ifdef gText_PlayerWhitedOut ; .size gText_PlayerWhitedOut, . - gText_PlayerWhitedOut ; .endif ; .global gText_FirstShouldRestoreMonsHealth
gText_FirstShouldRestoreMonsHealth:
	.byte 0xC0, 0xDD, 0xE6, 0xE7, 0xE8, 0xB8, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xE7, 0xDC, 0xE3, 0xE9, 0xE0, 0xD8, 0x00, 0xE6, 0xD9, 0xE7, 0xE8, 0xE3, 0xE6, 0xD9, 0x00, 0xED, 0xE3, 0xE9, 0xE6, 0xFE
	.byte 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xE8, 0xE3, 0x00, 0xDA, 0xE9, 0xE0, 0xE0, 0x00, 0xDC, 0xD9, 0xD5, 0xE0, 0xE8, 0xDC, 0xAD, 0xFF

.ifdef gText_FirstShouldRestoreMonsHealth ; .size gText_FirstShouldRestoreMonsHealth, . - gText_FirstShouldRestoreMonsHealth ; .endif ; .global gText_MonsHealedShouldBuyPotions
gText_MonsHealedShouldBuyPotions:
	.byte 0xD3, 0xE3, 0xE9, 0xE6, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xDC, 0xD5, 0xEA, 0xD9, 0x00, 0xD6, 0xD9, 0xD9, 0xE2, 0x00, 0xDC, 0xD9, 0xD5, 0xE0, 0xD9, 0xD8, 0xFE
	.byte 0xE8, 0xE3, 0x00, 0xE4, 0xD9, 0xE6, 0xDA, 0xD9, 0xD7, 0xE8, 0x00, 0xDC, 0xD9, 0xD5, 0xE0, 0xE8, 0xDC, 0xAD, 0xFB
	.byte 0xC3, 0xDA, 0x00, 0xED, 0xE3, 0xE9, 0xE6, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0xB4, 0xE7, 0x00, 0xD9, 0xE2, 0xD9, 0xE6, 0xDB, 0xED, 0xB8, 0x00, 0xC2, 0xCA, 0xB8, 0xFE
	.byte 0xDD, 0xE7, 0x00, 0xD8, 0xE3, 0xEB, 0xE2, 0xB8, 0x00, 0xE4, 0xE0, 0xD9, 0xD5, 0xE7, 0xD9, 0x00, 0xD7, 0xE3, 0xE1, 0xD9, 0x00, 0xE7, 0xD9, 0xD9, 0x00, 0xE9, 0xE7, 0xAD, 0xFB
	.byte 0xC3, 0xDA, 0x00, 0xED, 0xE3, 0xE9, 0xB4, 0xE6, 0xD9, 0x00, 0xE4, 0xE0, 0xD5, 0xE2, 0xE2, 0xDD, 0xE2, 0xDB, 0x00, 0xE8, 0xE3, 0x00, 0xDB, 0xE3, 0x00, 0xDA, 0xD5, 0xE6, 0x00, 0xDD, 0xE2, 0x00, 0xE8, 0xDC, 0xD9, 0xFE
	.byte 0xDA, 0xDD, 0xD9, 0xE0, 0xD8, 0xB8, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xE7, 0xDC, 0xE3, 0xE9, 0xE0, 0xD8, 0x00, 0xD6, 0xE9, 0xED, 0x00, 0xE7, 0xE3, 0xE1, 0xD9, 0x00, 0xCA, 0xC9, 0xCE, 0xC3, 0xC9, 0xC8, 0xCD, 0xFA
	.byte 0xD5, 0xE8, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xC7, 0xBB, 0xCC, 0xCE, 0xAD, 0xFB
	.byte 0xD1, 0xD9, 0x00, 0xDC, 0xE3, 0xE4, 0xD9, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xD9, 0xEC, 0xD7, 0xD9, 0xE0, 0xAB, 0xFF

.ifdef gText_MonsHealedShouldBuyPotions ; .size gText_MonsHealedShouldBuyPotions, . - gText_MonsHealedShouldBuyPotions ; .endif ; .global gText_MonsHealed
gText_MonsHealed:
	.byte 0xD3, 0xE3, 0xE9, 0xE6, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xDC, 0xD5, 0xEA, 0xD9, 0x00, 0xD6, 0xD9, 0xD9, 0xE2, 0x00, 0xDC, 0xD9, 0xD5, 0xE0, 0xD9, 0xD8, 0xFE
	.byte 0xE8, 0xE3, 0x00, 0xE4, 0xD9, 0xE6, 0xDA, 0xD9, 0xD7, 0xE8, 0x00, 0xDC, 0xD9, 0xD5, 0xE0, 0xE8, 0xDC, 0xAD, 0xFB
	.byte 0xD1, 0xD9, 0x00, 0xDC, 0xE3, 0xE4, 0xD9, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xD9, 0xEC, 0xD7, 0xD9, 0xE0, 0xAB, 0xFF

.ifdef gText_MonsHealed ; .size gText_MonsHealed, . - gText_MonsHealed ; .endif ; .global gText_HadQuiteAnExperienceTakeRest
gText_HadQuiteAnExperienceTakeRest:
	.byte 0xC7, 0xC9, 0xC7, 0xF0, 0x00, 0xFD, 0x01, 0xAB, 0xFE
	.byte 0xD1, 0xD9, 0xE0, 0xD7, 0xE3, 0xE1, 0xD9, 0x00, 0xDC, 0xE3, 0xE1, 0xD9, 0xAD, 0xFB
	.byte 0xC3, 0xE8, 0x00, 0xE7, 0xE3, 0xE9, 0xE2, 0xD8, 0xE7, 0x00, 0xE0, 0xDD, 0xDF, 0xD9, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xDC, 0xD5, 0xD8, 0x00, 0xE5, 0xE9, 0xDD, 0xE8, 0xD9, 0xFE
	.byte 0xD5, 0xE2, 0x00, 0xD9, 0xEC, 0xE4, 0xD9, 0xE6, 0xDD, 0xD9, 0xE2, 0xD7, 0xD9, 0xAD, 0xFB
	.byte 0xC7, 0xD5, 0xED, 0xD6, 0xD9, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xE7, 0xDC, 0xE3, 0xE9, 0xE0, 0xD8, 0x00, 0xE8, 0xD5, 0xDF, 0xD9, 0x00, 0xD5, 0x00, 0xE5, 0xE9, 0xDD, 0xD7, 0xDF, 0xFE
	.byte 0xE6, 0xD9, 0xE7, 0xE8, 0xAD, 0xFF

.ifdef gText_HadQuiteAnExperienceTakeRest ; .size gText_HadQuiteAnExperienceTakeRest, . - gText_HadQuiteAnExperienceTakeRest ; .endif ; .global gText_MomExplainHPGetPotions
gText_MomExplainHPGetPotions:
	.byte 0xC7, 0xC9, 0xC7, 0xF0, 0x00, 0xC9, 0xDC, 0xB8, 0x00, 0xDB, 0xE3, 0xE3, 0xD8, 0xAB, 0x00, 0xD3, 0xE3, 0xE9, 0x00, 0xD5, 0xE2, 0xD8, 0x00, 0xED, 0xE3, 0xE9, 0xE6, 0xFE
	.byte 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xD5, 0xE6, 0xD9, 0x00, 0xE0, 0xE3, 0xE3, 0xDF, 0xDD, 0xE2, 0xDB, 0x00, 0xDB, 0xE6, 0xD9, 0xD5, 0xE8, 0xAD, 0xFB
	.byte 0xC3, 0x00, 0xDE, 0xE9, 0xE7, 0xE8, 0x00, 0xDC, 0xD9, 0xD5, 0xE6, 0xD8, 0x00, 0xDA, 0xE6, 0xE3, 0xE1, 0x00, 0xFD, 0x02, 0xAD, 0xFB
	.byte 0xC2, 0xD9, 0x00, 0xE7, 0xD5, 0xDD, 0xD8, 0x00, 0xE8, 0xDC, 0xD5, 0xE8, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0xB4, 0xE7, 0x00, 0xD9, 0xE2, 0xD9, 0xE6, 0xDB, 0xED, 0x00, 0xDD, 0xE7, 0xFE
	.byte 0xE1, 0xD9, 0xD5, 0xE7, 0xE9, 0xE6, 0xD9, 0xD8, 0x00, 0xDD, 0xE2, 0x00, 0xC2, 0xCA, 0xAD, 0xFB
	.byte 0xC3, 0xDA, 0x00, 0xED, 0xE3, 0xE9, 0xE6, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xE0, 0xE3, 0xE7, 0xD9, 0x00, 0xE8, 0xDC, 0xD9, 0xDD, 0xE6, 0x00, 0xC2, 0xCA, 0xB8, 0xFE
	.byte 0xED, 0xE3, 0xE9, 0x00, 0xD7, 0xD5, 0xE2, 0x00, 0xE6, 0xD9, 0xE7, 0xE8, 0xE3, 0xE6, 0xD9, 0x00, 0xE8, 0xDC, 0xD9, 0xE1, 0x00, 0xD5, 0xE8, 0x00, 0xD5, 0xE2, 0xED, 0xFA
	.byte 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xBD, 0xBF, 0xC8, 0xCE, 0xBF, 0xCC, 0xAD, 0xFB
	.byte 0xC3, 0xDA, 0x00, 0xED, 0xE3, 0xE9, 0xB4, 0xE6, 0xD9, 0x00, 0xDB, 0xE3, 0xDD, 0xE2, 0xDB, 0x00, 0xE8, 0xE3, 0x00, 0xE8, 0xE6, 0xD5, 0xEA, 0xD9, 0xE0, 0x00, 0xDA, 0xD5, 0xE6, 0x00, 0xD5, 0xEB, 0xD5, 0xED, 0xB8, 0xFE
	.byte 0xE8, 0xDC, 0xD9, 0x00, 0xE7, 0xE1, 0xD5, 0xE6, 0xE8, 0x00, 0xCE, 0xCC, 0xBB, 0xC3, 0xC8, 0xBF, 0xCC, 0x00, 0xE7, 0xE8, 0xE3, 0xD7, 0xDF, 0xE7, 0x00, 0xE9, 0xE4, 0x00, 0xE3, 0xE2, 0xFA
	.byte 0xCA, 0xC9, 0xCE, 0xC3, 0xC9, 0xC8, 0xCD, 0x00, 0xD5, 0xE8, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xC7, 0xBB, 0xCC, 0xCE, 0xAD, 0xFB
	.byte 0xC7, 0xD5, 0xDF, 0xD9, 0x00, 0xE1, 0xD9, 0x00, 0xE4, 0xE6, 0xE3, 0xE9, 0xD8, 0xB8, 0x00, 0xDC, 0xE3, 0xE2, 0xD9, 0xED, 0xAB, 0xFB
	.byte 0xCE, 0xD5, 0xDF, 0xD9, 0x00, 0xD7, 0xD5, 0xE6, 0xD9, 0xAB, 0xFF

.ifdef gText_MomExplainHPGetPotions ; .size gText_MomExplainHPGetPotions, . - gText_MomExplainHPGetPotions ; .endif ; .global gText_RegisteredTrainerinPokeNav
gText_RegisteredTrainerinPokeNav:
	.byte 0xCC, 0xD9, 0xDB, 0xDD, 0xE7, 0xE8, 0xD9, 0xE6, 0xD9, 0xD8, 0x00, 0xFD, 0x02, 0x00, 0xFD, 0x03, 0xFE
	.byte 0xDD, 0xE2, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC8, 0xBB, 0xD0, 0xAD, 0xFF

.ifdef gText_RegisteredTrainerinPokeNav ; .size gText_RegisteredTrainerinPokeNav, . - gText_RegisteredTrainerinPokeNav ; .endif ; .global gText_ComeBackWithSecretPower
gText_ComeBackWithSecretPower:
	.byte 0xBE, 0xE3, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xDF, 0xE2, 0xE3, 0xEB, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xCE, 0xC7, 0x00, 0xCD, 0xBF, 0xBD, 0xCC, 0xBF, 0xCE, 0x00, 0xCA, 0xC9, 0xD1, 0xBF, 0xCC, 0xAC, 0xFB
	.byte 0xC9, 0xE9, 0xE6, 0x00, 0xDB, 0xE6, 0xE3, 0xE9, 0xE4, 0xB8, 0x00, 0xEB, 0xD9, 0x00, 0xE0, 0xE3, 0xEA, 0xD9, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xCE, 0xC7, 0x00, 0xCD, 0xBF, 0xBD, 0xCC, 0xBF, 0xCE, 0xFE
	.byte 0xCA, 0xC9, 0xD1, 0xBF, 0xCC, 0xAD, 0xFB
	.byte 0xC9, 0xE2, 0xD9, 0x00, 0xE3, 0xDA, 0x00, 0xE3, 0xE9, 0xE6, 0x00, 0xE1, 0xD9, 0xE1, 0xD6, 0xD9, 0xE6, 0xE7, 0x00, 0xEB, 0xDD, 0xE0, 0xE0, 0x00, 0xDB, 0xDD, 0xEA, 0xD9, 0x00, 0xDD, 0xE8, 0x00, 0xE8, 0xE3, 0x00, 0xED, 0xE3, 0xE9, 0xAD, 0xFE
	.byte 0xBD, 0xE3, 0xE1, 0xD9, 0x00, 0xD6, 0xD5, 0xD7, 0xDF, 0x00, 0xD5, 0xE2, 0xD8, 0x00, 0xE7, 0xDC, 0xE3, 0xEB, 0x00, 0xE1, 0xD9, 0x00, 0xDD, 0xDA, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xDB, 0xD9, 0xE8, 0x00, 0xDD, 0xE8, 0xAD, 0xFB
	.byte 0xD1, 0xD9, 0xB4, 0xE0, 0xE0, 0x00, 0xD5, 0xD7, 0xD7, 0xD9, 0xE4, 0xE8, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xD5, 0xE7, 0x00, 0xD5, 0x00, 0xE1, 0xD9, 0xE1, 0xD6, 0xD9, 0xE6, 0x00, 0xD5, 0xE2, 0xD8, 0x00, 0xE7, 0xD9, 0xE0, 0xE0, 0xFE
	.byte 0xED, 0xE3, 0xE9, 0x00, 0xDB, 0xE3, 0xE3, 0xD8, 0x00, 0xE7, 0xE8, 0xE9, 0xDA, 0xDA, 0x00, 0xDD, 0xE2, 0x00, 0xE7, 0xD9, 0xD7, 0xE6, 0xD9, 0xD7, 0xED, 0xAD, 0xFF

.ifdef gText_ComeBackWithSecretPower ; .size gText_ComeBackWithSecretPower, . - gText_ComeBackWithSecretPower ; .endif ; .global gText_PokerusExplanation
gText_PokerusExplanation:
	.byte 0xD3, 0xE3, 0xE9, 0xE6, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xE1, 0xD5, 0xED, 0x00, 0xD6, 0xD9, 0x00, 0xDD, 0xE2, 0xDA, 0xD9, 0xD7, 0xE8, 0xD9, 0xD8, 0x00, 0xEB, 0xDD, 0xE8, 0xDC, 0xFE
	.byte 0xCA, 0xC9, 0xC5, 0x1B, 0xCC, 0xCF, 0xCD, 0xAD, 0xFB
	.byte 0xC6, 0xDD, 0xE8, 0xE8, 0xE0, 0xD9, 0x00, 0xDD, 0xE7, 0x00, 0xDF, 0xE2, 0xE3, 0xEB, 0xE2, 0x00, 0xD5, 0xD6, 0xE3, 0xE9, 0xE8, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xCC, 0xCF, 0xCD, 0xFE
	.byte 0xD9, 0xEC, 0xD7, 0xD9, 0xE4, 0xE8, 0x00, 0xE8, 0xDC, 0xD5, 0xE8, 0x00, 0xE8, 0xDC, 0xD9, 0xED, 0x00, 0xD5, 0xE6, 0xD9, 0x00, 0xE1, 0xDD, 0xD7, 0xE6, 0xE3, 0xE7, 0xD7, 0xE3, 0xE4, 0xDD, 0xD7, 0x00, 0xE0, 0xDD, 0xDA, 0xD9, 0xAE, 0xFA
	.byte 0xDA, 0xE3, 0xE6, 0xE1, 0xE7, 0x00, 0xE8, 0xDC, 0xD5, 0xE8, 0x00, 0xD5, 0xE8, 0xE8, 0xD5, 0xD7, 0xDC, 0x00, 0xE8, 0xE3, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0xAD, 0xFB
	.byte 0xD1, 0xDC, 0xDD, 0xE0, 0xD9, 0x00, 0xDD, 0xE2, 0xDA, 0xD9, 0xD7, 0xE8, 0xD9, 0xD8, 0xB8, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xD5, 0xE6, 0xD9, 0x00, 0xE7, 0xD5, 0xDD, 0xD8, 0x00, 0xE8, 0xE3, 0xFE
	.byte 0xDB, 0xE6, 0xE3, 0xEB, 0x00, 0xD9, 0xEC, 0xD7, 0xD9, 0xE4, 0xE8, 0xDD, 0xE3, 0xE2, 0xD5, 0xE0, 0xE0, 0xED, 0x00, 0xEB, 0xD9, 0xE0, 0xE0, 0xAD, 0xFF

#include "data/text/surf.inc"

.ifdef gText_PokerusExplanation ; .size gText_PokerusExplanation, . - gText_PokerusExplanation ; .endif ; .global gText_DoorOpenedFarAway
gText_DoorOpenedFarAway:
	.byte 0xC3, 0xE8, 0x00, 0xE7, 0xE3, 0xE9, 0xE2, 0xD8, 0xD9, 0xD8, 0x00, 0xD5, 0xE7, 0x00, 0xDD, 0xDA, 0x00, 0xD5, 0x00, 0xD8, 0xE3, 0xE3, 0xE6, 0x00, 0xE3, 0xE4, 0xD9, 0xE2, 0xD9, 0xD8, 0xFE
	.byte 0xE7, 0xE3, 0xE1, 0xD9, 0xEB, 0xDC, 0xD9, 0xE6, 0xD9, 0x00, 0xDA, 0xD5, 0xE6, 0x00, 0xD5, 0xEB, 0xD5, 0xED, 0xAD, 0xFF

.ifdef gText_DoorOpenedFarAway ; .size gText_DoorOpenedFarAway, . - gText_DoorOpenedFarAway ; .endif ; .global gText_BigHoleInTheWall
gText_BigHoleInTheWall:
	.byte 0xCE, 0xDC, 0xD9, 0xE6, 0xD9, 0x00, 0xDD, 0xE7, 0x00, 0xD5, 0x00, 0xD6, 0xDD, 0xDB, 0x00, 0xDC, 0xE3, 0xE0, 0xD9, 0x00, 0xDD, 0xE2, 0x00, 0xE8, 0xDC, 0xD9, 0x00, 0xEB, 0xD5, 0xE0, 0xE0, 0xAD, 0xFF

.ifdef gText_BigHoleInTheWall ; .size gText_BigHoleInTheWall, . - gText_BigHoleInTheWall ; .endif ; .global gText_SorryWirelessClubAdjustments
gText_SorryWirelessClubAdjustments:
	.byte 0xC3, 0xB4, 0xE1, 0x00, 0xE8, 0xD9, 0xE6, 0xE6, 0xDD, 0xD6, 0xE0, 0xED, 0x00, 0xE7, 0xE3, 0xE6, 0xE6, 0xED, 0xAD, 0xFE
	.byte 0xCE, 0xDC, 0xD9, 0x00, 0xCA, 0xC9, 0xC5, 0x1B, 0xC7, 0xC9, 0xC8, 0x00, 0xD1, 0xC3, 0xCC, 0xBF, 0xC6, 0xBF, 0xCD, 0xCD, 0x00, 0xBD, 0xC6, 0xCF, 0xBC, 0x00, 0xDD, 0xE7, 0xFA
	.byte 0xE9, 0xE2, 0xD8, 0xD9, 0xE6, 0xDB, 0xE3, 0xDD, 0xE2, 0xDB, 0x00, 0xD5, 0xD8, 0xDE, 0xE9, 0xE7, 0xE8, 0xE1, 0xD9, 0xE2, 0xE8, 0xE7, 0x00, 0xE2, 0xE3, 0xEB, 0xAD, 0xFF

.ifdef gText_SorryWirelessClubAdjustments ; .size gText_SorryWirelessClubAdjustments, . - gText_SorryWirelessClubAdjustments ; .endif ; .global gText_UndergoingAdjustments
gText_UndergoingAdjustments:
	.byte 0xC3, 0xE8, 0x00, 0xD5, 0xE4, 0xE4, 0xD9, 0xD5, 0xE6, 0xE7, 0x00, 0xE8, 0xE3, 0x00, 0xD6, 0xD9, 0x00, 0xE9, 0xE2, 0xD8, 0xD9, 0xE6, 0xDB, 0xE3, 0xDD, 0xE2, 0xDB, 0xFE
	.byte 0xD5, 0xD8, 0xDE, 0xE9, 0xE7, 0xE8, 0xE1, 0xD9, 0xE2, 0xE8, 0xE7, 0xB0, 0xFF

        
.ifdef gText_UndergoingAdjustments ; .size gText_UndergoingAdjustments, . - gText_UndergoingAdjustments ; .endif ; .global gText_SorryTradeCenterInspections
gText_SorryTradeCenterInspections:
	.byte 0xC3, 0xB4, 0xE1, 0x00, 0xE8, 0xD9, 0xE6, 0xE6, 0xDD, 0xD6, 0xE0, 0xED, 0x00, 0xE7, 0xE3, 0xE6, 0xE6, 0xED, 0xAD, 0x00, 0xCE, 0xDC, 0xD9, 0x00, 0xCE, 0xCC, 0xBB, 0xBE, 0xBF, 0x00, 0xBD, 0xBF, 0xC8, 0xCE, 0xBF, 0xCC, 0xFE
	.byte 0xDD, 0xE7, 0x00, 0xE9, 0xE2, 0xD8, 0xD9, 0xE6, 0xDB, 0xE3, 0xDD, 0xE2, 0xDB, 0x00, 0xDD, 0xE2, 0xE7, 0xE4, 0xD9, 0xD7, 0xE8, 0xDD, 0xE3, 0xE2, 0xE7, 0xAD, 0xFF

        
.ifdef gText_SorryTradeCenterInspections ; .size gText_SorryTradeCenterInspections, . - gText_SorryTradeCenterInspections ; .endif ; .global gText_SorryRecordCornerPreparation
gText_SorryRecordCornerPreparation:
	.byte 0xC3, 0xB4, 0xE1, 0x00, 0xE8, 0xD9, 0xE6, 0xE6, 0xDD, 0xD6, 0xE0, 0xED, 0x00, 0xE7, 0xE3, 0xE6, 0xE6, 0xED, 0xAD, 0x00, 0xCE, 0xDC, 0xD9, 0x00, 0xCC, 0xBF, 0xBD, 0xC9, 0xCC, 0xBE, 0x00, 0xBD, 0xC9, 0xCC, 0xC8, 0xBF, 0xCC, 0xFE
	.byte 0xDD, 0xE7, 0x00, 0xE9, 0xE2, 0xD8, 0xD9, 0xE6, 0x00, 0xE4, 0xE6, 0xD9, 0xE4, 0xD5, 0xE6, 0xD5, 0xE8, 0xDD, 0xE3, 0xE2, 0xAD, 0xFF

.ifdef gText_SorryRecordCornerPreparation ; .size gText_SorryRecordCornerPreparation, . - gText_SorryRecordCornerPreparation ; .endif ; .global gText_PlayerHandedOverTheItem
gText_PlayerHandedOverTheItem:
	.byte 0xFD, 0x01, 0x00, 0xDC, 0xD5, 0xE2, 0xD8, 0xD9, 0xD8, 0x00, 0xE3, 0xEA, 0xD9, 0xE6, 0x00, 0xE8, 0xDC, 0xD9, 0xFE
	.byte 0xFD, 0x02, 0xAD, 0xFF

.ifdef gText_PlayerHandedOverTheItem ; .size gText_PlayerHandedOverTheItem, . - gText_PlayerHandedOverTheItem ; .endif ; .global gText_ThankYouForAccessingMysteryGift
gText_ThankYouForAccessingMysteryGift:
	.byte 0xCE, 0xDC, 0xD5, 0xE2, 0xDF, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xDA, 0xE3, 0xE6, 0x00, 0xD5, 0xD7, 0xD7, 0xD9, 0xE7, 0xE7, 0xDD, 0xE2, 0xDB, 0x00, 0xE8, 0xDC, 0xD9, 0xFE
	.byte 0xC7, 0xD3, 0xCD, 0xCE, 0xBF, 0xCC, 0xD3, 0x00, 0xC1, 0xC3, 0xC0, 0xCE, 0x00, 0xCD, 0xED, 0xE7, 0xE8, 0xD9, 0xE1, 0xAD, 0xFF

.ifdef gText_ThankYouForAccessingMysteryGift ; .size gText_ThankYouForAccessingMysteryGift, . - gText_ThankYouForAccessingMysteryGift ; .endif ; .global gText_PlayerFoundOneTMHM
gText_PlayerFoundOneTMHM:
	.byte 0xFD, 0x01, 0x00, 0xDA, 0xE3, 0xE9, 0xE2, 0xD8, 0x00, 0xE3, 0xE2, 0xD9, 0x00, 0xFD, 0x02, 0xFE
	.byte 0xFD, 0x03, 0xAB, 0xFF

.ifdef gText_PlayerFoundOneTMHM ; .size gText_PlayerFoundOneTMHM, . - gText_PlayerFoundOneTMHM ; .endif ; .global gText_PlayerFoundTMHMs
gText_PlayerFoundTMHMs:
	.byte 0xFD, 0x01, 0x00, 0xDA, 0xE3, 0xE9, 0xE2, 0xD8, 0x00, 0xFD, 0x04, 0x00, 0xFD, 0x02, 0xFE
	.byte 0xFD, 0x03, 0xAB, 0xFF

.ifdef gText_PlayerFoundTMHMs ; .size gText_PlayerFoundTMHMs, . - gText_PlayerFoundTMHMs ; .endif ; .global gText_Sudowoodo_Attacked
gText_Sudowoodo_Attacked:
	.byte 0xCE, 0xDC, 0xD9, 0x00, 0xEB, 0xD9, 0xDD, 0xE6, 0xD8, 0x00, 0xE8, 0xE6, 0xD9, 0xD9, 0x00, 0xD8, 0xE3, 0xD9, 0xE7, 0xE2, 0xB4, 0xE8, 0x00, 0xE0, 0xDD, 0xDF, 0xD9, 0x00, 0xE8, 0xDC, 0xD9, 0xFE
	.byte 0xD1, 0xBB, 0xC3, 0xC6, 0xC7, 0xBF, 0xCC, 0x00, 0xCA, 0xBB, 0xC3, 0xC6, 0xAB, 0xFB
	.byte 0xCE, 0xDC, 0xD9, 0x00, 0xEB, 0xD9, 0xDD, 0xE6, 0xD8, 0x00, 0xE8, 0xE6, 0xD9, 0xD9, 0x00, 0xD5, 0xE8, 0xE8, 0xD5, 0xD7, 0xDF, 0xD9, 0xD8, 0xAB, 0xFF

.ifdef gText_Sudowoodo_Attacked ; .size gText_Sudowoodo_Attacked, . - gText_Sudowoodo_Attacked ; .endif ; .global gText_LegendaryFlewAway
gText_LegendaryFlewAway:
	.byte 0xCE, 0xDC, 0xD9, 0x00, 0xFD, 0x02, 0x00, 0xDA, 0xE0, 0xD9, 0xEB, 0x00, 0xD5, 0xEB, 0xD5, 0xED, 0xAB, 0xFF

.ifdef gText_LegendaryFlewAway ; .size gText_LegendaryFlewAway, . - gText_LegendaryFlewAway ; .endif ; .global gText_WantWhichFloor
gText_WantWhichFloor:
	.byte 0xD1, 0xDC, 0xDD, 0xD7, 0xDC, 0x00, 0xDA, 0xE0, 0xE3, 0xE3, 0xE6, 0x00, 0xD8, 0xE3, 0x00, 0xED, 0xE3, 0xE9, 0x00, 0xEB, 0xD5, 0xE2, 0xE8, 0xAC, 0xFF

#include "data/text/pc_transfer.inc"
#include "data/text/questionnaire.inc"
#include "data/text/abnormal_weather.inc"

.ifdef gText_WantWhichFloor ; .size gText_WantWhichFloor, . - gText_WantWhichFloor ; .endif ; .global EventScript_GetInGameTradeSpeciesInfo
EventScript_GetInGameTradeSpeciesInfo:
	copyvar VAR_0x8005, VAR_0x8008
	specialvar VAR_0x8009, GetInGameTradeSpeciesInfo
	return

.ifdef EventScript_GetInGameTradeSpeciesInfo ; .size EventScript_GetInGameTradeSpeciesInfo, . - EventScript_GetInGameTradeSpeciesInfo ; .endif ; .global EventScript_ChooseMonForInGameTrade
EventScript_ChooseMonForInGameTrade:
	special ChoosePartyMon
	waitstate
	lock
	faceplayer
	return

.ifdef EventScript_ChooseMonForInGameTrade ; .size EventScript_ChooseMonForInGameTrade, . - EventScript_ChooseMonForInGameTrade ; .endif ; .global EventScript_GetInGameTradeSpecies
EventScript_GetInGameTradeSpecies:
	specialvar VAR_RESULT, GetTradeSpecies
	return

.ifdef EventScript_GetInGameTradeSpecies ; .size EventScript_GetInGameTradeSpecies, . - EventScript_GetInGameTradeSpecies ; .endif ; .global EventScript_DoInGameTrade
EventScript_DoInGameTrade:
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	waitstate
	lock
	faceplayer
	return

.ifdef EventScript_DoInGameTrade ; .size EventScript_DoInGameTrade, . - EventScript_DoInGameTrade ; .endif ; .global EventScript_SelectWithoutRegisteredItem
EventScript_SelectWithoutRegisteredItem:
	msgbox gText_SelectWithoutRegisteredItem, MSGBOX_SIGN
	end

#include "data/scripts/field_poison.inc"

.ifdef EventScript_SelectWithoutRegisteredItem ; .size EventScript_SelectWithoutRegisteredItem, . - EventScript_SelectWithoutRegisteredItem ; .endif ; .global Common_EventScript_NopReturn
Common_EventScript_NopReturn:
	return

.ifdef Common_EventScript_NopReturn ; .size Common_EventScript_NopReturn, . - Common_EventScript_NopReturn ; .endif ; .global EventScript_SetResultTrue
EventScript_SetResultTrue:
	setvar VAR_RESULT, TRUE
	return

.ifdef EventScript_SetResultTrue ; .size EventScript_SetResultTrue, . - EventScript_SetResultTrue ; .endif ; .global EventScript_SetResultFalse
EventScript_SetResultFalse:
	setvar VAR_RESULT, FALSE
	return

.ifdef EventScript_SetResultFalse ; .size EventScript_SetResultFalse, . - EventScript_SetResultFalse ; .endif ; .global EventScript_GetElevatorFloor
EventScript_GetElevatorFloor:
	special GetElevatorFloor
	return

        
.ifdef EventScript_GetElevatorFloor ; .size EventScript_GetElevatorFloor, . - EventScript_GetElevatorFloor ; .endif ; .global EventScript_CableClub_SetVarResult1
EventScript_CableClub_SetVarResult1:
	setvar VAR_RESULT, 1
	return

.ifdef EventScript_CableClub_SetVarResult1 ; .size EventScript_CableClub_SetVarResult1, . - EventScript_CableClub_SetVarResult1 ; .endif ; .global EventScript_CableClub_SetVarResult0
EventScript_CableClub_SetVarResult0:
	setvar VAR_RESULT, 0
	return

.ifdef EventScript_CableClub_SetVarResult0 ; .size EventScript_CableClub_SetVarResult0, . - EventScript_CableClub_SetVarResult0 ; .endif ; .global Common_EventScript_UnionRoomAttendant
Common_EventScript_UnionRoomAttendant:
#if IS_FRLG
	call CableClub_EventScript_UnionRoomAttendant_Frlg
#else
	call CableClub_EventScript_UnionRoomAttendant
#endif
	end

.ifdef Common_EventScript_UnionRoomAttendant ; .size Common_EventScript_UnionRoomAttendant, . - Common_EventScript_UnionRoomAttendant ; .endif ; .global Common_EventScript_WirelessClubAttendant
Common_EventScript_WirelessClubAttendant:
#if IS_FRLG
	call CableClub_EventScript_WirelessClubAttendant_Frlg
#else
	call CableClub_EventScript_WirelessClubAttendant
#endif
	end

.ifdef Common_EventScript_WirelessClubAttendant ; .size Common_EventScript_WirelessClubAttendant, . - Common_EventScript_WirelessClubAttendant ; .endif ; .global Common_EventScript_DirectCornerAttendant
Common_EventScript_DirectCornerAttendant:
#if IS_FRLG
	call CableClub_EventScript_DirectCornerAttendant_Frlg
#else
	call CableClub_EventScript_DirectCornerAttendant
#endif
	end

.ifdef Common_EventScript_DirectCornerAttendant ; .size Common_EventScript_DirectCornerAttendant, . - Common_EventScript_DirectCornerAttendant ; .endif ; .global Common_EventScript_RemoveStaticPokemon
Common_EventScript_RemoveStaticPokemon:
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

.ifdef Common_EventScript_RemoveStaticPokemon ; .size Common_EventScript_RemoveStaticPokemon, . - Common_EventScript_RemoveStaticPokemon ; .endif ; .global Common_EventScript_LegendaryFlewAway
Common_EventScript_LegendaryFlewAway:
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreenswapbuffers FADE_FROM_BLACK
	bufferspeciesname STR_VAR_1, VAR_0x8004
	msgbox gText_LegendaryFlewAway, MSGBOX_DEFAULT
	release
	end

.ifdef Common_EventScript_LegendaryFlewAway ; .size Common_EventScript_LegendaryFlewAway, . - Common_EventScript_LegendaryFlewAway ; .endif ; .global EventScript_VsSeekerChargingDone
EventScript_VsSeekerChargingDone:
	special VsSeekerFreezeObjectsAfterChargeComplete
	waitstate
	special VsSeekerResetObjectMovementAfterChargeComplete
	releaseall
	end

              

.ifdef EventScript_VsSeekerChargingDone ; .size EventScript_VsSeekerChargingDone, . - EventScript_VsSeekerChargingDone ; .endif ; .global EventScript_SetExitingCyclingRoad
EventScript_SetExitingCyclingRoad:
	lockall
	clearflag FLAG_SYS_ON_CYCLING_ROAD
	setvar VAR_MAP_SCENE_RUTA_16, 0
	releaseall
	end

.ifdef EventScript_SetExitingCyclingRoad ; .size EventScript_SetExitingCyclingRoad, . - EventScript_SetExitingCyclingRoad ; .endif ; .global EventScript_SetEnteringCyclingRoad
EventScript_SetEnteringCyclingRoad:
	lockall
	setvar VAR_MAP_SCENE_RUTA_16, 1
	releaseall
	end

.ifdef EventScript_SetEnteringCyclingRoad ; .size EventScript_SetEnteringCyclingRoad, . - EventScript_SetEnteringCyclingRoad ; .endif ; .global EventScript_TryDarkenRuins
EventScript_TryDarkenRuins:
	goto_if_set FLAG_SYS_UNLOCKED_TANOBY_RUINS, Common_EventScript_NopReturn
	setweather WEATHER_SHADE
	doweather
	return

.ifdef EventScript_TryDarkenRuins ; .size EventScript_TryDarkenRuins, . - EventScript_TryDarkenRuins ; .endif ; .global Text_MonFlewAway
Text_MonFlewAway:
	.byte 0xCE, 0xDC, 0xD9, 0x00, 0xFD, 0x02, 0x00, 0xDA, 0xE0, 0xD9, 0xEB, 0x00, 0xD5, 0xEB, 0xD5, 0xED, 0xAB, 0xFF

                              
.ifdef Text_MonFlewAway ; .size Text_MonFlewAway, . - Text_MonFlewAway ; .endif ; .global Text_Gyaoo
Text_Gyaoo:
	.byte 0xC1, 0xED, 0xD5, 0xE3, 0xE3, 0xAB, 0xFF

.ifdef Text_Gyaoo ; .size Text_Gyaoo, . - Text_Gyaoo ; .endif ; .global EventScript_BrailleCursorWaitButton
EventScript_BrailleCursorWaitButton:
	special BrailleCursorToggle
	waitbuttonpress
	closebraillemessage
	playse SE_SELECT
	setvar VAR_0x8006, 1
	special BrailleCursorToggle
	return

.ifdef EventScript_BrailleCursorWaitButton ; .size EventScript_BrailleCursorWaitButton, . - EventScript_BrailleCursorWaitButton ; .endif ; .global EventScript_PalletTown_PlayersHouse_2F_ShutDownPC
EventScript_PalletTown_PlayersHouse_2F_ShutDownPC:
	setvar VAR_0x8004, PC_LOCATION_PLAYER_HOUSE_FRLG
	playse SE_PC_OFF
	special DoPCTurnOffEffect
	releaseall
	end

.ifdef EventScript_PalletTown_PlayersHouse_2F_ShutDownPC ; .size EventScript_PalletTown_PlayersHouse_2F_ShutDownPC, . - EventScript_PalletTown_PlayersHouse_2F_ShutDownPC ; .endif ; .global EventScript_PalletTown_PlayersHouse_2F_TurnOnPC
EventScript_PalletTown_PlayersHouse_2F_TurnOnPC:
	lockall
	setvar VAR_0x8004, PC_LOCATION_PLAYER_HOUSE_FRLG
	special DoPCTurnOnEffect
	playse SE_PC_ON
	msgbox gText_PlayerHouseBootPC
	special BedroomPC
	waitstate
	releaseall
	end


#include "data/scripts/pc_transfer.inc"
#include "data/scripts/questionnaire.inc"
	#include "data/scripts/abnormal_weather.inc"
#include "data/scripts/trainer_script.inc"
	#include "data/scripts/berry_tree.inc"
#include "data/scripts/secret_base.inc"
#include "data/scripts/cable_club.inc"
#include "data/text/cable_club.inc"
#include "data/scripts/contest_hall.inc"
#include "data/scripts/tv.inc"
#include "data/text/tv.inc"
#include "data/scripts/interview.inc"
#include "data/scripts/gabby_and_ty.inc"
#include "data/text/pokemon_news.inc"
#include "data/scripts/mauville_man.inc"
#include "data/scripts/field_move_scripts.inc"
#include "data/scripts/item_ball_scripts.inc"
#include "data/scripts/profile_man.inc"
#include "data/scripts/day_care.inc"
#include "data/scripts/flash.inc"
#include "data/scripts/players_house.inc"
#include "data/scripts/berry_blender.inc"
#include "data/text/mauville_man.inc"
#include "data/text/trainers.inc"
#include "data/scripts/repel.inc"
#include "data/scripts/safari_zone.inc"
#include "data/scripts/roulette.inc"
#include "data/scripts/pokedex_rating.inc"
#include "data/text/pokedex_rating.inc"
#include "data/text/lottery_corner.inc"
#include "data/text/event_ticket_1.inc"
#include "data/text/braille.inc"
#include "data/text/berries.inc"
#include "data/text/shoal_cave.inc"
#include "data/text/check_furniture.inc"
#include "data/scripts/cave_hole.inc"
#include "data/scripts/lilycove_lady.inc"
#include "data/text/match_call.inc"
#include "data/scripts/apprentice.inc"
#include "data/text/apprentice.inc"
#include "data/scripts/battle_pike.inc"
#include "data/text/blend_master.inc"
#include "data/text/battle_tent.inc"
#include "data/text/event_ticket_2.inc"
#include "data/text/move_tutors.inc"
#include "data/scripts/move_tutors.inc"
#include "data/scripts/trainer_hill.inc"
#include "data/scripts/test_signpost.inc"
#include "data/scripts/follower.inc"
#include "data/text/save.inc"
#include "data/text/birch_speech.inc"
#include "data/scripts/dexnav.inc"
#include "data/scripts/battle_frontier.inc"
#include "data/scripts/apricorn_tree.inc"

#include "data/maps/Johto/Ciudad_Trigal_Pokemon_School/scripts.inc"
#include "data/maps/Kanto/Ruta_19Unused_Casa/scripts.inc"
#include "data/maps/Kanto/Meseta_Anil_Exterior/scripts.inc"
#include "data/maps/Kanto/Meseta_Anil_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Meseta_Anil_Centro_Pokemon2F/scripts.inc"
.ifdef EventScript_PalletTown_PlayersHouse_2F_TurnOnPC ; .size EventScript_PalletTown_PlayersHouse_2F_TurnOnPC, . - EventScript_PalletTown_PlayersHouse_2F_TurnOnPC ; .endif
