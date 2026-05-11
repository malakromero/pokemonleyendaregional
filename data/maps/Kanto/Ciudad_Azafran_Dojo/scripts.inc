.global Ciudad_Azafran_Dojo_MapScripts
Ciudad_Azafran_Dojo_MapScripts::
	.byte 0

.global Ciudad_Azafran_Dojo_EventScript_TriggerMasterBattleLeft
Ciudad_Azafran_Dojo_EventScript_TriggerMasterBattleLeft::
	lockall
	setvar VAR_MAP_SCENE_AZAFRAN_CIUDAD_DOJO, 1
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	releaseall
	end

.global Ciudad_Azafran_Dojo_EventScript_TriggerMasterBattleRight
Ciudad_Azafran_Dojo_EventScript_TriggerMasterBattleRight::
	lockall
	setvar VAR_MAP_SCENE_AZAFRAN_CIUDAD_DOJO, 1
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	releaseall
	end

.global Ciudad_Azafran_Dojo_EventScript_HitmonleeBall
Ciudad_Azafran_Dojo_EventScript_HitmonleeBall::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HITMON_FROM_DOJO, Ciudad_Azafran_Dojo_EventScript_AlreadyGotHitmon
	showmonpic SPECIES_HITMONLEE, 10, 3
	setvar VAR_TEMP_1, SPECIES_HITMONLEE
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Ciudad_Azafran_Dojo_Text_YouWantHitmonlee, MSGBOX_YESNO
	call EventScript_RestorePrevTextColor
	goto_if_eq VAR_RESULT, YES, Ciudad_Azafran_Dojo_EventScript_GiveHitmon
	hidemonpic
	release
	end

.global Ciudad_Azafran_Dojo_EventScript_AlreadyGotHitmon
Ciudad_Azafran_Dojo_EventScript_AlreadyGotHitmon::
	msgbox Ciudad_Azafran_Dojo_Text_BetterNotGetGreedy
	release
	end

.global Ciudad_Azafran_Dojo_EventScript_HitmonchanBall
Ciudad_Azafran_Dojo_EventScript_HitmonchanBall::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HITMON_FROM_DOJO, Ciudad_Azafran_Dojo_EventScript_AlreadyGotHitmon
	showmonpic SPECIES_HITMONCHAN, 10, 3
	setvar VAR_TEMP_1, SPECIES_HITMONCHAN
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Ciudad_Azafran_Dojo_Text_YouWantHitmonchan, MSGBOX_YESNO
	call EventScript_RestorePrevTextColor
	goto_if_eq VAR_RESULT, YES, Ciudad_Azafran_Dojo_EventScript_GiveHitmon
	hidemonpic
	release
	end

.global Ciudad_Azafran_Dojo_EventScript_GiveHitmon
Ciudad_Azafran_Dojo_EventScript_GiveHitmon::
	hidemonpic
	givemon VAR_TEMP_1, 25
	goto_if_eq VAR_RESULT, 0, Ciudad_Azafran_Dojo_EventScript_ReceivedHitmonParty
	goto_if_eq VAR_RESULT, 1, Ciudad_Azafran_Dojo_EventScript_ReceivedHitmonPC
	goto_if_eq VAR_RESULT, 2, Common_EventScript_NoMoreRoomForPokemon
	release
	end

.global Ciudad_Azafran_Dojo_EventScript_ReceivedHitmonParty
Ciudad_Azafran_Dojo_EventScript_ReceivedHitmonParty::
	removeobject VAR_LAST_TALKED
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	playfanfare MUS_LEVEL_UP
	message Ciudad_Azafran_Dojo_Text_ReceivedMonFromKarateMaster
	waitmessage
	waitfanfare
	setflag FLAG_GOT_HITMON_FROM_DOJO
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Azafran_Dojo_EventScript_EndGiveMon
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto Ciudad_Azafran_Dojo_EventScript_EndGiveMon
	end

.global Ciudad_Azafran_Dojo_EventScript_ReceivedHitmonPC
Ciudad_Azafran_Dojo_EventScript_ReceivedHitmonPC::
	removeobject VAR_LAST_TALKED
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	playfanfare MUS_LEVEL_UP
	message Ciudad_Azafran_Dojo_Text_ReceivedMonFromKarateMaster
	waitmessage
	waitfanfare
	setflag FLAG_GOT_HITMON_FROM_DOJO
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Azafran_Dojo_EventScript_TransferredHitmonToPC
	call Common_EventScript_NameReceivedBoxMon
	goto Ciudad_Azafran_Dojo_EventScript_TransferredHitmonToPC
	end

.global Ciudad_Azafran_Dojo_EventScript_TransferredHitmonToPC
Ciudad_Azafran_Dojo_EventScript_TransferredHitmonToPC::
	call Common_EventScript_TransferredToPC
	goto Ciudad_Azafran_Dojo_EventScript_EndGiveMon
	end

.global Ciudad_Azafran_Dojo_EventScript_EndGiveMon
Ciudad_Azafran_Dojo_EventScript_EndGiveMon::
	release
	end

.global Ciudad_Azafran_Dojo_EventScript_Statue
Ciudad_Azafran_Dojo_EventScript_Statue::
	msgbox Ciudad_Azafran_Dojo_Text_FightingDojo, MSGBOX_SIGN
	end

.global Ciudad_Azafran_Dojo_EventScript_LeftScroll
Ciudad_Azafran_Dojo_EventScript_LeftScroll::
	msgbox Ciudad_Azafran_Dojo_Text_EnemiesOnEverySide, MSGBOX_SIGN
	end

.global Ciudad_Azafran_Dojo_EventScript_RightScroll
Ciudad_Azafran_Dojo_EventScript_RightScroll::
	msgbox Ciudad_Azafran_Dojo_Text_GoesAroundComesAround, MSGBOX_SIGN
	end

.global Ciudad_Azafran_Dojo_EventScript_Hitoshi
Ciudad_Azafran_Dojo_EventScript_Hitoshi::
	trainerbattle_single TRAINER_BLACK_BELT_HITOSHI, Ciudad_Azafran_Dojo_Text_HitoshiIntro, Ciudad_Azafran_Dojo_Text_HitoshiDefeat
	msgbox Ciudad_Azafran_Dojo_Text_HitoshiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Dojo_EventScript_Hideki
Ciudad_Azafran_Dojo_EventScript_Hideki::
	trainerbattle_single TRAINER_BLACK_BELT_HIDEKI, Ciudad_Azafran_Dojo_Text_HidekiIntro, Ciudad_Azafran_Dojo_Text_HidekiDefeat
	msgbox Ciudad_Azafran_Dojo_Text_HidekiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Dojo_EventScript_Aaron
Ciudad_Azafran_Dojo_EventScript_Aaron::
	trainerbattle_single TRAINER_BLACK_BELT_AARON, Ciudad_Azafran_Dojo_Text_AaronIntro, Ciudad_Azafran_Dojo_Text_AaronDefeat
	msgbox Ciudad_Azafran_Dojo_Text_AaronPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Dojo_EventScript_Mike
Ciudad_Azafran_Dojo_EventScript_Mike::
	trainerbattle_single TRAINER_BLACK_BELT_MIKE, Ciudad_Azafran_Dojo_Text_MikeIntro, Ciudad_Azafran_Dojo_Text_MikeDefeat
	msgbox Ciudad_Azafran_Dojo_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Dojo_EventScript_MasterKoichi
Ciudad_Azafran_Dojo_EventScript_MasterKoichi::
	trainerbattle_single TRAINER_BLACK_BELT_KOICHI, Ciudad_Azafran_Dojo_Text_MasterKoichiIntro, Ciudad_Azafran_Dojo_Text_MasterKoichiDefeat, Ciudad_Azafran_Dojo_EventScript_DefeatedMasterKoichi
	goto_if_set FLAG_GOT_HITMON_FROM_DOJO, Ciudad_Azafran_Dojo_EventScript_MasterKoichiAlreadyGotHitmon
	msgbox Ciudad_Azafran_Dojo_Text_ChoosePrizedFightingMon, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Dojo_EventScript_MasterKoichiAlreadyGotHitmon
Ciudad_Azafran_Dojo_EventScript_MasterKoichiAlreadyGotHitmon::
	msgbox Ciudad_Azafran_Dojo_Text_StayAndTrainWithUs
	release
	end

.global Ciudad_Azafran_Dojo_EventScript_DefeatedMasterKoichi
Ciudad_Azafran_Dojo_EventScript_DefeatedMasterKoichi::
	setvar VAR_MAP_SCENE_AZAFRAN_CIUDAD_DOJO, 1
	release
	end

.global Ciudad_Azafran_Dojo_Text_MasterKoichiIntro
Ciudad_Azafran_Dojo_Text_MasterKoichiIntro::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_MasterKoichiDefeat
Ciudad_Azafran_Dojo_Text_MasterKoichiDefeat::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_ChoosePrizedFightingMon
Ciudad_Azafran_Dojo_Text_ChoosePrizedFightingMon::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_StayAndTrainWithUs
Ciudad_Azafran_Dojo_Text_StayAndTrainWithUs::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_MikeIntro
Ciudad_Azafran_Dojo_Text_MikeIntro::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_MikeDefeat
Ciudad_Azafran_Dojo_Text_MikeDefeat::
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_MikePostBattle
Ciudad_Azafran_Dojo_Text_MikePostBattle::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_HidekiIntro
Ciudad_Azafran_Dojo_Text_HidekiIntro::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_HidekiDefeat
Ciudad_Azafran_Dojo_Text_HidekiDefeat::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_HidekiPostBattle
Ciudad_Azafran_Dojo_Text_HidekiPostBattle::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_AaronIntro
Ciudad_Azafran_Dojo_Text_AaronIntro::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_AaronDefeat
Ciudad_Azafran_Dojo_Text_AaronDefeat::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_AaronPostBattle
Ciudad_Azafran_Dojo_Text_AaronPostBattle::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_HitoshiIntro
Ciudad_Azafran_Dojo_Text_HitoshiIntro::
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_HitoshiDefeat
Ciudad_Azafran_Dojo_Text_HitoshiDefeat::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_HitoshiPostBattle
Ciudad_Azafran_Dojo_Text_HitoshiPostBattle::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_YouWantHitmonlee
Ciudad_Azafran_Dojo_Text_YouWantHitmonlee::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_ReceivedMonFromKarateMaster
Ciudad_Azafran_Dojo_Text_ReceivedMonFromKarateMaster::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_YouWantHitmonchan
Ciudad_Azafran_Dojo_Text_YouWantHitmonchan::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_ReceivedMonFromKarateMaster2
Ciudad_Azafran_Dojo_Text_ReceivedMonFromKarateMaster2::
	.string  "..."
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_BetterNotGetGreedy
Ciudad_Azafran_Dojo_Text_BetterNotGetGreedy::
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_EnemiesOnEverySide
Ciudad_Azafran_Dojo_Text_EnemiesOnEverySide::
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_GoesAroundComesAround
Ciudad_Azafran_Dojo_Text_GoesAroundComesAround::
	.string  "..."

.global Ciudad_Azafran_Dojo_Text_FightingDojo
Ciudad_Azafran_Dojo_Text_FightingDojo::
	.string  "..."













