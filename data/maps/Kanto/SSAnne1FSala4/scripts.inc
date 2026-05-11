.global SSAnne1FSala4_MapScripts
SSAnne1FSala4_MapScripts::
	.byte 0

.global SSAnne_1F_Room4_EventScript_Woman
SSAnne_1F_Room4_EventScript_Woman::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, SSAnne_1F_Room4_EventScript_WomanPlayerMale
	msgbox SSAnne_1F_Room4_Text_WaitressCherryPiePlease
	release
	end

.global SSAnne_1F_Room4_EventScript_WomanPlayerMale
SSAnne_1F_Room4_EventScript_WomanPlayerMale::
	msgbox SSAnne_1F_Room4_Text_WaiterCherryPiePlease
	release
	end

.global SSAnne_1F_Room4_Text_WaiterCherryPiePlease
SSAnne_1F_Room4_Text_WaiterCherryPiePlease::
	.string "Waiter, I would like a cherry pie,\n"
	.string "please!$"

.global SSAnne_1F_Room4_Text_WaitressCherryPiePlease
SSAnne_1F_Room4_Text_WaitressCherryPiePlease::
	.string "Waitress, I would like a cherry\n"
	.string "pie, please!$"


.global SSAnne1FSala4_EventScript_Woman
.global SSAnne1FSala4_EventScript_Woman
SSAnne1FSala4_EventScript_Woman::
goto SSAnne_1F_Room4_EventScript_Woman
