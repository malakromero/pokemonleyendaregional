Ciudad_Algaria_Casa4_MapScripts::
	.byte 0

Ciudad_Algaria_Casa4_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, Ciudad_Algaria_Casa4_EventScript_CanBattleAtSecretBases
	msgbox Ciudad_Algaria_Casa4_Text_BrotherLikesToFindBases, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Casa4_EventScript_CanBattleAtSecretBases::
	msgbox Ciudad_Algaria_Casa4_Text_BrotherLikesToVisitBasesAndBattle, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Casa4_EventScript_NinjaBoy::
	lock
	faceplayer
	special CheckPlayerHasSecretBase
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Algaria_Casa4_EventScript_NoSecretBase
	special GetSecretBaseNearbyMapName
	msgbox Ciudad_Algaria_Casa4_Text_YouMadeSecretBaseNearX, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Casa4_EventScript_NoSecretBase::
	msgbox Ciudad_Algaria_Casa4_Text_MakeSecretBase, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Casa4_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox Ciudad_Algaria_Casa4_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ciudad_Algaria_Casa4_Text_BrotherLikesToFindBases:
	.string "My little brother says he likes to go\n"
	.string "find people's SECRET BASES.$"

Ciudad_Algaria_Casa4_Text_BrotherLikesToVisitBasesAndBattle:
	.string "My little brother says he likes to\n"
	.string "visit people's SECRET BASES and have\l"
	.string "POKéMON battles.$"

Ciudad_Algaria_Casa4_Text_YouMadeSecretBaseNearX:
	.string "Was it you who made a SECRET BASE\n"
	.string "near {STR_VAR_1}?$"

Ciudad_Algaria_Casa4_Text_MakeSecretBase:
	.string "You should make a SECRET BASE\n"
	.string "somewhere. I'll go find it!$"

Ciudad_Algaria_Casa4_Text_Skitty:
	.string "SKITTY: Miyaan?$"

