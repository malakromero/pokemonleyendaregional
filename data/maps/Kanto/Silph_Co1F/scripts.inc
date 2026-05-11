.global Silph_Co1F_MapScripts
Silph_Co1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_1F_OnTransition
	.byte 0

.global SilphCo_1F_OnTransition
SilphCo_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_SILPH_CO_1_F
	end

.global SilphCo_1F_EventScript_Receptionist
SilphCo_1F_EventScript_Receptionist::
	msgbox SilphCo_1F_Text_WelcomePresidentInBoardroom, MSGBOX_NPC
	end

.global SilphCo_1F_EventScript_FloorSign
SilphCo_1F_EventScript_FloorSign::
	msgbox SilphCo_1F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_1F_Text_WelcomePresidentInBoardroom
SilphCo_1F_Text_WelcomePresidentInBoardroom::
	.string "Welcome.\p"
	.string "The PRESIDENT is in the boardroom\n"
	.string "on 11F.$"

.global SilphCo_1F_Text_FloorSign
SilphCo_1F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "1F$"


.global Silph_Co1F_EventScript_FloorSign
.global Silph_Co1F_EventScript_FloorSign
Silph_Co1F_EventScript_FloorSign::
goto SilphCo_1F_EventScript_FloorSign

.global Silph_Co1F_EventScript_Receptionist
.global Silph_Co1F_EventScript_Receptionist
Silph_Co1F_EventScript_Receptionist::
goto SilphCo_1F_EventScript_Receptionist
