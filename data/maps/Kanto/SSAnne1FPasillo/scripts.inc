.global SSAnne1FPasillo_MapScripts
SSAnne1FPasillo_MapScripts::
	.byte 0

.global SSAnne_1F_Corridor_EventScript_WorkerM
SSAnne_1F_Corridor_EventScript_WorkerM::
	msgbox SSAnne_1F_Corridor_Text_LeStrongSilentType, MSGBOX_NPC
	end

.global SSAnne_1F_Corridor_EventScript_Sailor
SSAnne_1F_Corridor_EventScript_Sailor::
	msgbox SSAnne_1F_Corridor_Text_PassengersAreRestless, MSGBOX_NPC
	end

.global SSAnne_1F_Corridor_Text_LeStrongSilentType
SSAnne_1F_Corridor_Text_LeStrongSilentType::
	.string "Bonjour!\n"
	.string "I am le waiter on this ship!\p"
	.string "I will be happy to serve you\n"
	.string "anything you please!\p"
	.string "… … …\n"
	.string "Ah! Le strong silent type!$"

.global SSAnne_1F_Corridor_Text_PassengersAreRestless
SSAnne_1F_Corridor_Text_PassengersAreRestless::
	.string "The passengers are restless from\n"
	.string "this long voyage.\p"
	.string "You might be challenged by the\n"
	.string "more bored ones!$"


.global SSAnne1FPasillo_EventScript_Sailor
.global SSAnne1FPasillo_EventScript_Sailor
SSAnne1FPasillo_EventScript_Sailor::
goto SSAnne_1F_Corridor_EventScript_Sailor

.global SSAnne1FPasillo_EventScript_WorkerM
.global SSAnne1FPasillo_EventScript_WorkerM
SSAnne1FPasillo_EventScript_WorkerM::
goto SSAnne_1F_Corridor_EventScript_WorkerM
