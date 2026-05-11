.global Four_Isla_Casa1_MapScripts
Four_Isla_Casa1_MapScripts::
	.byte 0

.global Four_Isla_Casa1_EventScript_FatMan
Four_Isla_Casa1_EventScript_FatMan::
	msgbox Four_Isla_Casa1_Text_YoureAwfullyHeavy, MSGBOX_NPC
	end

.global Four_Isla_Casa1_Text_YoureAwfullyHeavy
Four_Isla_Casa1_Text_YoureAwfullyHeavy::
	.string "There! Boing!\n"
	.string "You're awfully heavy!$"

