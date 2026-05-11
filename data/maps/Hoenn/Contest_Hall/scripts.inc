Contest_Hall_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Contest_Hall_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Contest_Hall_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, Contest_Hall_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, Contest_Hall_OnResume
	map_script MAP_SCRIPT_ON_RETURN_TO_FIELD, Contest_Hall_OnReturn
	.byte 0

Contest_Hall_OnReturn:
	special LoadLinkContestPlayerPalettes
	end

Contest_Hall_OnTransition:
	call Contest_Hall_EventScript_ReadyContestMusic
	setvar VAR_TEMP_0, 1
	call Contest_Hall_EventScript_AddRandomAudienceMembers
	end

Contest_Hall_EventScript_ReadyContestMusic::
	call Contest_Hall_EventScript_TryWaitForLink
	special GetContestMultiplayerId
	call_if_eq VAR_RESULT, 0, Contest_Hall_EventScript_SaveContestMusicPlayer1
	call_if_eq VAR_RESULT, 1, Contest_Hall_EventScript_SaveContestMusicPlayer2
	call_if_eq VAR_RESULT, 2, Contest_Hall_EventScript_SaveContestMusicPlayer3
	call_if_eq VAR_RESULT, 3, Contest_Hall_EventScript_SaveContestMusicPlayer4
	call_if_eq VAR_RESULT, 4, Contest_Hall_EventScript_SaveContestMusic
	return

Contest_Hall_EventScript_SaveContestMusicPlayer1::
	savebgm MUS_LINK_CONTEST_P1
	return

Contest_Hall_EventScript_SaveContestMusicPlayer2::
	savebgm MUS_LINK_CONTEST_P2
	return

Contest_Hall_EventScript_SaveContestMusicPlayer3::
	savebgm MUS_LINK_CONTEST_P3
	return

Contest_Hall_EventScript_SaveContestMusicPlayer4::
	savebgm MUS_LINK_CONTEST_P4
	return

Contest_Hall_EventScript_SaveContestMusic::
	savebgm MUS_CONTEST
	return

Contest_Hall_OnResume:
	call_if_eq VAR_TEMP_9, 1, Contest_Hall_EventScript_ReShowAudience
	end

Contest_Hall_EventScript_ReShowAudience::
	call Contest_Hall_EventScript_CreateAudience
	return

Contest_Hall_OnFrame:
	map_script_2 VAR_CONTEST_HALL_STATE, 1, Contest_Hall_EventScript_Contest
	.2byte 0

Contest_Hall_OnWarp:
	map_script_2 VAR_CONTEST_HALL_STATE, 1, Contest_Hall_EventScript_SetContestObjects
	.2byte 0

Contest_Hall_EventScript_Contest::
	call Contest_Hall_EventScript_DoContest
	call Contest_Hall_EventScript_SetExitWarp
	end

Contest_Hall_EventScript_SetContestObjects::
	special LoadLinkContestPlayerPalettes
	hideobjectat LOCALID_PLAYER, MAP_HOENN_VILLA_RAIZ
	call Contest_Hall_EventScript_CreateAudience
	end

@ There are 8 audience member object events, 7 of which are given random gfx below (the 8th is the Artist)
@ The rest of the audience is created statically by Contest_Hall_EventScript_CreateAudience
Contest_Hall_EventScript_AddRandomAudienceMembers::
	call Contest_Hall_EventScript_GetRandomAudienceGfxId
	call Contest_Hall_EventScript_SetRandomAudienceGfx
	goto_if_lt VAR_TEMP_0, 8, Contest_Hall_EventScript_AddRandomAudienceMembers
	return

Contest_Hall_EventScript_SetRandomAudienceGfx::
	switch VAR_TEMP_0
	case 1, Contest_Hall_EventScript_SetRandomAudience1
	case 2, Contest_Hall_EventScript_SetRandomAudience2
	case 3, Contest_Hall_EventScript_SetRandomAudience3
	case 4, Contest_Hall_EventScript_SetRandomAudience4
	case 5, Contest_Hall_EventScript_SetRandomAudience5
	case 6, Contest_Hall_EventScript_SetRandomAudience6
	case 7, Contest_Hall_EventScript_SetRandomAudience7
	end

Contest_Hall_EventScript_SetRandomAudience1::
	copyvar VAR_OBJ_GFX_ID_4, VAR_TEMP_1
	addvar VAR_TEMP_0, 1
	return

Contest_Hall_EventScript_SetRandomAudience2::
	copyvar VAR_OBJ_GFX_ID_5, VAR_TEMP_1
	addvar VAR_TEMP_0, 1
	return

Contest_Hall_EventScript_SetRandomAudience3::
	copyvar VAR_OBJ_GFX_ID_6, VAR_TEMP_1
	addvar VAR_TEMP_0, 1
	return

Contest_Hall_EventScript_SetRandomAudience4::
	copyvar VAR_OBJ_GFX_ID_7, VAR_TEMP_1
	addvar VAR_TEMP_0, 1
	return

Contest_Hall_EventScript_SetRandomAudience5::
	copyvar VAR_OBJ_GFX_ID_8, VAR_TEMP_1
	addvar VAR_TEMP_0, 1
	return

Contest_Hall_EventScript_SetRandomAudience6::
	copyvar VAR_OBJ_GFX_ID_9, VAR_TEMP_1
	addvar VAR_TEMP_0, 1
	return

Contest_Hall_EventScript_SetRandomAudience7::
	copyvar VAR_OBJ_GFX_ID_A, VAR_TEMP_1
	addvar VAR_TEMP_0, 1
	return

Contest_Hall_EventScript_GetRandomAudienceGfxId::
	setvar VAR_RESULT, 32
	special GenerateContestRand
	addvar VAR_RESULT, 1
	switch VAR_RESULT
	case 1, Contest_Hall_EventScript_RandomAudienceNinjaBoy
	case 2, Contest_Hall_EventScript_RandomAudienceTwin
	case 3, Contest_Hall_EventScript_RandomAudienceBoy1
	case 4, Contest_Hall_EventScript_RandomAudienceGirl1
	case 5, Contest_Hall_EventScript_RandomAudienceGirl2
	case 6, Contest_Hall_EventScript_RandomAudienceLittleBoy
	case 7, Contest_Hall_EventScript_RandomAudienceGirl
	case 8, Contest_Hall_EventScript_RandomAudienceBoy3
	case 9, Contest_Hall_EventScript_RandomAudienceGirl3
	case 10, Contest_Hall_EventScript_RandomAudienceRichBoy
	case 11, Contest_Hall_EventScript_RandomAudienceFatMan
	case 12, Contest_Hall_EventScript_RandomAudiencePokefanF
	case 13, Contest_Hall_EventScript_RandomAudienceMan1
	case 14, Contest_Hall_EventScript_RandomAudienceWoman2
	case 15, Contest_Hall_EventScript_RandomAudienceExpertM
	case 16, Contest_Hall_EventScript_RandomAudienceExpertF
	case 17, Contest_Hall_EventScript_RandomAudiencePokefanM
	case 18, Contest_Hall_EventScript_RandomAudienceWoman4
	case 19, Contest_Hall_EventScript_RandomAudienceCook
	case 20, Contest_Hall_EventScript_RandomAudienceLass
	case 21, Contest_Hall_EventScript_RandomAudienceOldWoman
	case 22, Contest_Hall_EventScript_RandomAudienceCamper
	case 23, Contest_Hall_EventScript_RandomAudiencePicnicker
	case 24, Contest_Hall_EventScript_RandomAudienceMan3
	case 25, Contest_Hall_EventScript_RandomAudienceWoman5
	case 26, Contest_Hall_EventScript_RandomAudienceYoungster
	case 27, Contest_Hall_EventScript_RandomAudienceBugCatcher
	case 28, Contest_Hall_EventScript_RandomAudiencePsychicM
	case 29, Contest_Hall_EventScript_RandomAudienceSchoolKidM
	case 30, Contest_Hall_EventScript_RandomAudienceBlackBelt
	case 31, Contest_Hall_EventScript_RandomAudienceBeauty
	case 32, Contest_Hall_EventScript_RandomAudienceScientist1
	end

Contest_Hall_EventScript_RandomAudienceNinjaBoy::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_NINJA_BOY
	return

Contest_Hall_EventScript_RandomAudienceTwin::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_TWIN
	return

Contest_Hall_EventScript_RandomAudienceBoy1::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_BOY_1
	return

Contest_Hall_EventScript_RandomAudienceGirl1::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_GIRL_1
	return

Contest_Hall_EventScript_RandomAudienceGirl2::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_GIRL_2
	return

Contest_Hall_EventScript_RandomAudienceLittleBoy::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_LITTLE_BOY
	return

Contest_Hall_EventScript_RandomAudienceGirl::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_LITTLE_GIRL
	return

Contest_Hall_EventScript_RandomAudienceBoy3::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_BOY_3
	return

Contest_Hall_EventScript_RandomAudienceGirl3::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_GIRL_3
	return

Contest_Hall_EventScript_RandomAudienceRichBoy::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_RICH_BOY
	return

Contest_Hall_EventScript_RandomAudienceFatMan::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_FAT_MAN
	return

Contest_Hall_EventScript_RandomAudiencePokefanF::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_POKEFAN_F
	return

Contest_Hall_EventScript_RandomAudienceMan1::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_MAN_1
	return

Contest_Hall_EventScript_RandomAudienceWoman2::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_WOMAN_2
	return

Contest_Hall_EventScript_RandomAudienceExpertM::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_EXPERT_M
	return

Contest_Hall_EventScript_RandomAudienceExpertF::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_EXPERT_F
	return

Contest_Hall_EventScript_RandomAudiencePokefanM::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_POKEFAN_M
	return

Contest_Hall_EventScript_RandomAudienceWoman4::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_WOMAN_4
	return

Contest_Hall_EventScript_RandomAudienceCook::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_COOK
	return

Contest_Hall_EventScript_RandomAudienceLass::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_LASS
	return

Contest_Hall_EventScript_RandomAudienceOldWoman::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_OLD_WOMAN
	return

Contest_Hall_EventScript_RandomAudienceCamper::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_CAMPER
	return

Contest_Hall_EventScript_RandomAudiencePicnicker::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_PICNICKER
	return

Contest_Hall_EventScript_RandomAudienceMan3::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_MAN_3
	return

Contest_Hall_EventScript_RandomAudienceWoman5::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_WOMAN_5
	return

Contest_Hall_EventScript_RandomAudienceYoungster::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_YOUNGSTER
	return

Contest_Hall_EventScript_RandomAudienceBugCatcher::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_BUG_CATCHER
	return

Contest_Hall_EventScript_RandomAudiencePsychicM::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_PSYCHIC_M
	return

Contest_Hall_EventScript_RandomAudienceSchoolKidM::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_SCHOOL_KID_M
	return

Contest_Hall_EventScript_RandomAudienceBlackBelt::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_BLACK_BELT
	return

Contest_Hall_EventScript_RandomAudienceBeauty::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_BEAUTY
	return

Contest_Hall_EventScript_RandomAudienceScientist1::
	setvar VAR_TEMP_1, OBJ_EVENT_GFX_SCIENTIST_1
	return

Contest_Hall_EventScript_CreateAudience::
	specialvar VAR_RESULT, IsWirelessContest
	goto_if_eq VAR_RESULT, TRUE, Contest_Hall_EventScript_CreateWirelessContestAudience
	switch VAR_CONTEST_TYPE
	case CONTEST_TYPE_NPC_NORMAL, Contest_Hall_EventScript_CreateNormalContestAudience
	case CONTEST_TYPE_NPC_SUPER, Contest_Hall_EventScript_CreateSuperContestAudience
	case CONTEST_TYPE_NPC_HYPER, Contest_Hall_EventScript_CreateHyperContestAudience
	case CONTEST_TYPE_NPC_MASTER, Contest_Hall_EventScript_CreateMasterContestAudience
	case CONTEST_TYPE_LINK, Contest_Hall_EventScript_CreateMasterContestAudience
	return

Contest_Hall_EventScript_CreateNormalContestAudience::
	createvobject OBJ_EVENT_GFX_NINJA_BOY, 20, 3, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_SCIENTIST_1, 24, 11, 2, 3, DIR_SOUTH
	return

Contest_Hall_EventScript_CreateSuperContestAudience::
	createvobject OBJ_EVENT_GFX_BEAUTY, 0, 2, 3, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_MAN_5, 1, 2, 4, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_HIKER, 2, 2, 7, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_SCIENTIST_1, 3, 2, 8, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_NINJA_BOY, 10, 12, 3, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_2, 11, 12, 4, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_3, 12, 12, 7, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_LITTLE_GIRL, 13, 12, 8, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_LASS, 20, 3, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_SCIENTIST_1, 24, 11, 2, 3, DIR_SOUTH
	return

Contest_Hall_EventScript_CreateHyperContestAudience::
	createvobject OBJ_EVENT_GFX_BEAUTY, 0, 2, 3, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_MAN_5, 1, 2, 4, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_HIKER, 2, 2, 7, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_GENTLEMAN, 3, 2, 8, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_NINJA_BOY, 10, 12, 3, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_2, 11, 12, 4, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_3, 12, 12, 7, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_BEAUTY, 13, 12, 8, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_EXPERT_F, 20, 3, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_MAN_2, 20, 6, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_WOMAN_5, 20, 7, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_SCIENTIST_1, 24, 8, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_GENTLEMAN, 24, 11, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_LITTLE_BOY, 25, 3, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_YOUNGSTER, 26, 4, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_FAT_MAN, 27, 5, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_HEX_MANIAC, 28, 9, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_SCHOOL_KID_M, 29, 10, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_MART_EMPLOYEE, 30, 11, 9, 3, DIR_NORTH
	return

Contest_Hall_EventScript_CreateMasterContestAudience::
	createvobject OBJ_EVENT_GFX_BEAUTY, 0, 2, 3, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_MAN_5, 1, 2, 4, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_HIKER, 2, 2, 7, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_LITTLE_GIRL, 3, 2, 8, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_MANIAC, 4, 1, 3, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_WOMAN_5, 6, 1, 5, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_WOMAN_4, 7, 1, 6, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_GENTLEMAN, 9, 1, 8, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_NINJA_BOY, 10, 12, 3, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_2, 11, 12, 4, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_3, 12, 12, 7, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_BEAUTY, 13, 12, 8, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_FISHERMAN, 14, 13, 3, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_RUNNING_TRIATHLETE_F, 15, 13, 4, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_MAN_4, 17, 13, 6, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_MART_EMPLOYEE, 18, 13, 7, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_DEVON_EMPLOYEE, 19, 13, 8, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_POKEFAN_M, 20, 3, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_CAMPER, 21, 6, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_MAN_3, 22, 7, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_SCIENTIST_1, 24, 11, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_SAILOR, 25, 3, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_YOUNGSTER, 26, 4, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_GENTLEMAN, 27, 5, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_HEX_MANIAC, 28, 9, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_SCHOOL_KID_M, 29, 10, 9, 3, DIR_NORTH
	createvobject OBJ_EVENT_GFX_MART_EMPLOYEE, 30, 11, 9, 3, DIR_NORTH
	return

Contest_Hall_EventScript_CreateWirelessContestAudience::
	createvobject OBJ_EVENT_GFX_BEAUTY, 0, 2, 3, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_MAN_5, 1, 2, 4, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_HIKER, 2, 2, 7, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_LITTLE_GIRL, 3, 2, 8, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_MANIAC, 4, 1, 3, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_WOMAN_5, 6, 1, 5, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_WOMAN_4, 7, 1, 6, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_GENTLEMAN, 9, 1, 8, 3, DIR_EAST
	createvobject OBJ_EVENT_GFX_NINJA_BOY, 10, 12, 3, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_2, 11, 12, 4, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_WOMAN_3, 12, 12, 7, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_BEAUTY, 13, 12, 8, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_FISHERMAN, 14, 13, 3, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_RUNNING_TRIATHLETE_F, 15, 13, 4, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_MAN_4, 17, 13, 6, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_MART_EMPLOYEE, 18, 13, 7, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_DEVON_EMPLOYEE, 19, 13, 8, 3, DIR_WEST
	createvobject OBJ_EVENT_GFX_POKEFAN_M, 20, 3, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_CAMPER, 21, 6, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_MAN_3, 22, 7, 2, 3, DIR_SOUTH
	createvobject OBJ_EVENT_GFX_SCIENTIST_1, 24, 11, 2, 3, DIR_SOUTH
	return

Contest_Hall_EventScript_SetExitWarp::
	special ClearLinkContestFlags
	switch VAR_CONTEST_TYPE
	case CONTEST_TYPE_NPC_NORMAL, Contest_Hall_EventScript_SetExitWarpNormalContest
	case CONTEST_TYPE_NPC_SUPER, Contest_Hall_EventScript_SetExitWarpSuperContest
	case CONTEST_TYPE_NPC_HYPER, Contest_Hall_EventScript_SetExitWarpHyperContest
	case CONTEST_TYPE_NPC_MASTER, Contest_Hall_EventScript_SetExitWarpMasterContest
	case CONTEST_TYPE_LINK, Contest_Hall_EventScript_SetExitWarpLinkContest
	return

Contest_Hall_EventScript_SetExitWarpNormalContest::
	warp MAP_HOENN_CIUDAD_CALAGUA_CONTEST_LOBBY, 14, 4
	waitstate
	end

Contest_Hall_EventScript_SetExitWarpSuperContest::
	warp MAP_HOENN_CIUDAD_CALAGUA_CONTEST_LOBBY, 14, 4
	waitstate
	end

Contest_Hall_EventScript_SetExitWarpHyperContest::
	warp MAP_HOENN_CIUDAD_CALAGUA_CONTEST_LOBBY, 14, 4
	waitstate
	end

Contest_Hall_EventScript_SetExitWarpMasterContest::
	warp MAP_HOENN_CIUDAD_CALAGUA_CONTEST_LOBBY, 14, 4
	waitstate
	end

Contest_Hall_EventScript_SetExitWarpLinkContest::
	warp MAP_HOENN_CIUDAD_CALAGUA_CONTEST_LOBBY, 15, 4
	waitstate
	end

Ciudad_Calagua_ContestLobby_EventScript_SetPlayerGfx::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Ciudad_Calagua_ContestLobby_EventScript_SetPlayerGfxBrendan
	goto_if_eq VAR_RESULT, FEMALE, Ciudad_Calagua_ContestLobby_EventScript_SetPlayerGfxMay
	return

Ciudad_Calagua_ContestLobby_EventScript_SetPlayerGfxBrendan::
	setvar VAR_OBJ_GFX_ID_3, OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL
	return

Ciudad_Calagua_ContestLobby_EventScript_SetPlayerGfxMay::
	setvar VAR_OBJ_GFX_ID_3, OBJ_EVENT_GFX_RIVAL_MAY_NORMAL
	return

