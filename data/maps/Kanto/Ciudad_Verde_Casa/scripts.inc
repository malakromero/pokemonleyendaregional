.global Ciudad_Verde_Casa_MapScripts
Ciudad_Verde_Casa_MapScripts::
	.byte 0

.global Ciudad_Verde_Casa_EventScript_BaldingMan
Ciudad_Verde_Casa_EventScript_BaldingMan::
	msgbox Ciudad_Verde_Casa_Text_NicknamingIsFun, MSGBOX_NPC
	end

.global Ciudad_Verde_Casa_EventScript_LittleGirl
Ciudad_Verde_Casa_EventScript_LittleGirl::
	msgbox Ciudad_Verde_Casa_Text_MyDaddyLovesMonsToo, MSGBOX_NPC
	end

.global Ciudad_Verde_Casa_EventScript_Speary
Ciudad_Verde_Casa_EventScript_Speary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPEAROW, CRY_MODE_NORMAL
	msgbox Ciudad_Verde_Casa_Text_Speary
	waitmoncry
	release
	end

.global Ciudad_Verde_Casa_EventScript_NicknameSign
Ciudad_Verde_Casa_EventScript_NicknameSign::
	msgbox Ciudad_Verde_Casa_Text_SpearowNameSpeary, MSGBOX_SIGN
	end

.global Ciudad_Verde_Casa_Text_NicknamingIsFun
Ciudad_Verde_Casa_Text_NicknamingIsFun::
	.string "Coming up with nicknames is fun,\n"
	.string "but it's not so easy to do.\p"
	.string "Clever names are nice, but simple\n"
	.string "names are easier to remember.$"

.global Ciudad_Verde_Casa_Text_MyDaddyLovesMonsToo
Ciudad_Verde_Casa_Text_MyDaddyLovesMonsToo::
	.string "My daddy loves POKéMON, too.$"

.global Ciudad_Verde_Casa_Text_Speary
Ciudad_Verde_Casa_Text_Speary::
	.string "SPEARY: Tetweet!$"

.global Ciudad_Verde_Casa_Text_SpearowNameSpeary
Ciudad_Verde_Casa_Text_SpearowNameSpeary::
	.string "SPEAROW\n"
	.string "Name: SPEARY$"





