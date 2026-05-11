.global Ciudad_Azulona_Department_Store_1_F_MapScripts
Ciudad_Azulona_Department_Store_1_F_MapScripts::
	.byte 0

.global Ciudad_Azulona_DepartmentStore_1F_EventScript_Receptionist
Ciudad_Azulona_DepartmentStore_1F_EventScript_Receptionist::
	msgbox Ciudad_Azulona_DepartmentStore_1F_Text_WelcomeToDeptStore, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_1F_EventScript_LayoutSign
Ciudad_Azulona_DepartmentStore_1F_EventScript_LayoutSign::
	msgbox Ciudad_Azulona_DepartmentStore_1F_Text_FloorDescriptions, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_1F_EventScript_FloorSign
Ciudad_Azulona_DepartmentStore_1F_EventScript_FloorSign::
	msgbox Ciudad_Azulona_DepartmentStore_1F_Text_ServiceCounter, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_1F_Text_WelcomeToDeptStore
Ciudad_Azulona_DepartmentStore_1F_Text_WelcomeToDeptStore::
	.string "Hello!\n"
	.string "Welcome to CELADON DEPT. STORE.\p"
	.string "The board on the right describes\n"
	.string "the store layout.$"

.global Ciudad_Azulona_DepartmentStore_1F_Text_FloorDescriptions
Ciudad_Azulona_DepartmentStore_1F_Text_FloorDescriptions::
	.string "1F: SERVICE COUNTER\p"
	.string "2F: TRAINER'S MARKET\p"
	.string "3F: TV GAME SHOP\p"
	.string "4F: WISE MAN GIFTS\p"
	.string "5F: DRUGSTORE\p"
	.string "ROOFTOP SQUARE: VENDING MACHINES$"

.global Ciudad_Azulona_DepartmentStore_1F_Text_ServiceCounter
Ciudad_Azulona_DepartmentStore_1F_Text_ServiceCounter::
	.string "1F: SERVICE COUNTER$"


.global Ciudad_Azulona_Department_Store_1_F_EventScript_Receptionist
.global Ciudad_Azulona_Department_Store_1_F_EventScript_Receptionist
Ciudad_Azulona_Department_Store_1_F_EventScript_Receptionist::
	goto Ciudad_Azulona_DepartmentStore_1F_EventScript_Receptionist

.global Ciudad_Azulona_Department_Store_1_F_EventScript_LayoutSign
.global Ciudad_Azulona_Department_Store_1_F_EventScript_LayoutSign
Ciudad_Azulona_Department_Store_1_F_EventScript_LayoutSign::
	goto Ciudad_Azulona_DepartmentStore_1F_EventScript_LayoutSign

.global Ciudad_Azulona_Department_Store_1_F_EventScript_FloorSign
.global Ciudad_Azulona_Department_Store_1_F_EventScript_FloorSign
Ciudad_Azulona_Department_Store_1_F_EventScript_FloorSign::
	goto Ciudad_Azulona_DepartmentStore_1F_EventScript_FloorSign
