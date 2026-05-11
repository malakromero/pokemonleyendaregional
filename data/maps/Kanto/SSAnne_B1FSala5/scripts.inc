.global SSAnne_B1FSala5_MapScripts
SSAnne_B1FSala5_MapScripts::
	.byte 0

.global SSAnne_B1F_Room5_EventScript_Boy
SSAnne_B1F_Room5_EventScript_Boy::
	msgbox SSAnne_B1F_Room5_Text_MachokeHasStrengthToMoveRocks, MSGBOX_NPC
	end

.global SSAnne_B1F_Room5_EventScript_Machoke
SSAnne_B1F_Room5_EventScript_Machoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	msgbox SSAnne_B1F_Room5_Text_Machoke
	waitmoncry
	release
	end

.global SSAnne_B1F_Room5_Text_MachokeHasStrengthToMoveRocks
SSAnne_B1F_Room5_Text_MachokeHasStrengthToMoveRocks::
	.string "My buddy MACHOKE is super strong!\p"
	.string "He has enough STRENGTH to move\n"
	.string "big rocks!$"

.global SSAnne_B1F_Room5_Text_Machoke
SSAnne_B1F_Room5_Text_Machoke::
	.string "MACHOKE: Gwoh! Goggoh!$"


.global SSAnne_B1FSala5_EventScript_Boy
.global SSAnne_B1FSala5_EventScript_Boy
SSAnne_B1FSala5_EventScript_Boy::
goto SSAnne_B1F_Room5_EventScript_Boy

.global SSAnne_B1FSala5_EventScript_ItemSuperPotion
.global SSAnne_B1FSala5_EventScript_ItemSuperPotion
SSAnne_B1FSala5_EventScript_ItemSuperPotion::
goto SSAnne_B1F_Room5_EventScript_ItemSuperPotion

.global SSAnne_B1FSala5_EventScript_Machoke
.global SSAnne_B1FSala5_EventScript_Machoke
SSAnne_B1FSala5_EventScript_Machoke::
goto SSAnne_B1F_Room5_EventScript_Machoke
