Ciudad_Arrecipolis_Casa2_MapScripts::
	.byte 0

Ciudad_Arrecipolis_Casa2_EventScript_ExpertF::
	lock
	faceplayer
	msgbox Ciudad_Arrecipolis_Casa2_Text_DidYouKnowAboutMtPyreOrbs, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Ciudad_Arrecipolis_Casa2_EventScript_KnowAboutOrbs
	call_if_eq VAR_RESULT, NO, Ciudad_Arrecipolis_Casa2_EventScript_DontKnowAboutOrbs
	release
	end

Ciudad_Arrecipolis_Casa2_EventScript_KnowAboutOrbs::
	msgbox Ciudad_Arrecipolis_Casa2_Text_YesTwoOrbsSideBySide, MSGBOX_DEFAULT
	return

Ciudad_Arrecipolis_Casa2_EventScript_DontKnowAboutOrbs::
	msgbox Ciudad_Arrecipolis_Casa2_Text_OughtToVisitAndSee, MSGBOX_DEFAULT
	return

Ciudad_Arrecipolis_Casa2_Text_DidYouKnowAboutMtPyreOrbs:
	.string "MT. PYRE…\p"
	.string "At its peak are two orbs placed side\n"
	.string "by side. Did you know?$"

Ciudad_Arrecipolis_Casa2_Text_YesTwoOrbsSideBySide:
	.string "Yes, two orbs side by side…\p"
	.string "The sight of them together…\n"
	.string "It is somehow soothing…$"

Ciudad_Arrecipolis_Casa2_Text_OughtToVisitAndSee:
	.string "Is that so?\n"
	.string "Perhaps you ought to visit and see…$"

