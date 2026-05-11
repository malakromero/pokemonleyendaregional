.global Ciudad_Plateada_Casa2_MapScripts
Ciudad_Plateada_Casa2_MapScripts::
	.byte 0

.global Ciudad_Plateada_Casa2_EventScript_OldMan
Ciudad_Plateada_Casa2_EventScript_OldMan::
	msgbox Ciudad_Plateada_Casa2_Text_MonsLearnTechniquesAsTheyGrow, MSGBOX_NPC
	end

.global Ciudad_Plateada_Casa2_EventScript_LittleBoy
Ciudad_Plateada_Casa2_EventScript_LittleBoy::
	msgbox Ciudad_Plateada_Casa2_Text_MonsEasierCatchIfStatused, MSGBOX_NPC
	end

.global Ciudad_Plateada_Casa2_Text_MonsLearnTechniquesAsTheyGrow
Ciudad_Plateada_Casa2_Text_MonsLearnTechniquesAsTheyGrow::
	.string "POKéMON learn new techniques as\n"
	.string "they grow.\p"
	.string "But some moves must be taught to\n"
	.string "them by people.$"

.global Ciudad_Plateada_Casa2_Text_MonsEasierCatchIfStatused
Ciudad_Plateada_Casa2_Text_MonsEasierCatchIfStatused::
	.string "A POKéMON becomes easier to \n"
	.string "catch if it has a status problem.\p"
	.string "Sleep, poison, burn, or paralysis…\n"
	.string "Those are all effective.\p"
	.string "But catching POKéMON is never\n"
	.string "a sure thing!$"



