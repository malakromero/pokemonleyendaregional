.global Ilex_Forest_MapScripts
Ilex_Forest_MapScripts::
	.byte 0

.global Ilex_Forest_EventScript_Farfetchd
Ilex_Forest_EventScript_Farfetchd::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FARFETCHD, CRY_MODE_NORMAL
	msgbox Ilex_Forest_Text_Farfetchd
	waitmoncry
	release
	end

.global Ilex_Forest_EventScript_HeadbuttTutor
Ilex_Forest_EventScript_HeadbuttTutor::
	msgbox Ilex_Forest_Text_HeadbuttTutor, MSGBOX_NPC
	end

.global Ilex_Forest_EventScript_Kurt
Ilex_Forest_EventScript_Kurt::
	msgbox Ilex_Forest_Text_Kurt, MSGBOX_NPC
	end

.global Ilex_Forest_EventScript_ItemRevive
Ilex_Forest_EventScript_ItemRevive::
	finditem ITEM_REVIVE
	end

.global Ilex_Forest_EventScript_ItemXAttack
Ilex_Forest_EventScript_ItemXAttack::
	finditem ITEM_X_ATTACK
	end

.global Ilex_Forest_EventScript_ItemAntidote
Ilex_Forest_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end

.global Ilex_Forest_EventScript_ItemEther
Ilex_Forest_EventScript_ItemEther::
	finditem ITEM_ETHER
	end

Ilex_Forest_Text_Farfetchd: .string "Farfetch'd!$"
Ilex_Forest_Text_HeadbuttTutor: .string "Headbutt Tutor.$"
.global Ilex_Forest_EventScript_Apprentice
Ilex_Forest_EventScript_Apprentice::
	msgbox Ilex_Forest_Text_Apprentice, MSGBOX_NPC
	end

.global Ilex_Forest_EventScript_Master
Ilex_Forest_EventScript_Master::
	msgbox Ilex_Forest_Text_Master, MSGBOX_NPC
	end

.global Ilex_Forest_EventScript_Lass
Ilex_Forest_EventScript_Lass::
	msgbox Ilex_Forest_Text_Lass, MSGBOX_NPC
	end

.global Ilex_Forest_EventScript_Wayne
Ilex_Forest_EventScript_Wayne::
	trainerbattle_single TRAINER_BUG_CATCHER_WAYNE, Ilex_Forest_Text_WayneIntro, Ilex_Forest_Text_WayneDefeat
	msgbox Ilex_Forest_Text_WaynePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ilex_Forest_EventScript_DroppedItemsSign
Ilex_Forest_EventScript_DroppedItemsSign::
	msgbox Ilex_Forest_Text_DroppedItemsSign, MSGBOX_SIGN
	end

.global Ilex_Forest_EventScript_Shrine
Ilex_Forest_EventScript_Shrine::
	msgbox Ilex_Forest_Text_Shrine, MSGBOX_SIGN
	end

Ilex_Forest_Text_Apprentice: .string "Apprentice.$"
Ilex_Forest_Text_Master: .string "Master.$"
Ilex_Forest_Text_Lass: .string "Lass.$"
Ilex_Forest_Text_WayneIntro: .string "Wayne Intro.$"
Ilex_Forest_Text_WayneDefeat: .string "Wayne Defeat.$"
Ilex_Forest_Text_WaynePostBattle: .string "Wayne Post.$"
Ilex_Forest_Text_DroppedItemsSign: .string "Dropped items sign.$"
Ilex_Forest_Text_Shrine: .string "A mysterious shrine.$"
