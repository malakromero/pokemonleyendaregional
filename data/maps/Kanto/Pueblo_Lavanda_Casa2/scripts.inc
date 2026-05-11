.global Pueblo_Lavanda_Casa2_MapScripts
Pueblo_Lavanda_Casa2_MapScripts::
	.byte 0

.global Pueblo_Lavanda_Casa2_EventScript_NameRater
Pueblo_Lavanda_Casa2_EventScript_NameRater::
	lock
	faceplayer
	msgbox Pueblo_Lavanda_Casa2_Text_WantMeToRateNicknames, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Pueblo_Lavanda_Casa2_EventScript_ChooseMon
	goto_if_eq VAR_RESULT, NO, Pueblo_Lavanda_Casa2_EventScript_DontRateNickname
	end

.global Pueblo_Lavanda_Casa2_EventScript_ChooseMon
Pueblo_Lavanda_Casa2_EventScript_ChooseMon::
	msgbox Pueblo_Lavanda_Casa2_Text_CritiqueWhichMonsNickname
	special ChoosePartyMon
	waitstate
	goto_if_lt VAR_0x8004, PARTY_SIZE, Pueblo_Lavanda_Casa2_EventScript_CheckCanRateMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Pueblo_Lavanda_Casa2_EventScript_DontRateNickname
	end

.global Pueblo_Lavanda_Casa2_EventScript_DontRateNickname
Pueblo_Lavanda_Casa2_EventScript_DontRateNickname::
	msgbox Pueblo_Lavanda_Casa2_Text_ISeeComeVisitAgain
	release
	end

.global Pueblo_Lavanda_Casa2_EventScript_CheckCanRateMon
Pueblo_Lavanda_Casa2_EventScript_CheckCanRateMon::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, Pueblo_Lavanda_Casa2_EventScript_CantNicknameEgg
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, TRUE, Pueblo_Lavanda_Casa2_EventScript_CantNicknameTradeMon
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, Pueblo_Lavanda_Casa2_EventScript_CantNicknameTradeMon
	msgbox Pueblo_Lavanda_Casa2_Text_GiveItANicerName, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Pueblo_Lavanda_Casa2_EventScript_ChooseNewNickname
	goto_if_eq VAR_RESULT, NO, Pueblo_Lavanda_Casa2_EventScript_DontRateNickname
	end

.global Pueblo_Lavanda_Casa2_EventScript_CantNicknameEgg
Pueblo_Lavanda_Casa2_EventScript_CantNicknameEgg::
	msgbox Pueblo_Lavanda_Casa2_Text_ThatIsMerelyAnEgg
	release
	end

.global Pueblo_Lavanda_Casa2_EventScript_CantNicknameTradeMon
Pueblo_Lavanda_Casa2_EventScript_CantNicknameTradeMon::
	msgbox Pueblo_Lavanda_Casa2_Text_TrulyImpeccableName
	release
	end

.global Pueblo_Lavanda_Casa2_EventScript_ChooseNewNickname
Pueblo_Lavanda_Casa2_EventScript_ChooseNewNickname::
	msgbox Pueblo_Lavanda_Casa2_Text_WhatShallNewNicknameBe
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, Pueblo_Lavanda_Casa2_EventScript_ChoseNewNickname
	msgbox Pueblo_Lavanda_Casa2_Text_FromNowOnShallBeKnownAsSameName
	release
	end

.global Pueblo_Lavanda_Casa2_EventScript_ChoseNewNickname
Pueblo_Lavanda_Casa2_EventScript_ChoseNewNickname::
	msgbox Pueblo_Lavanda_Casa2_Text_FromNowOnShallBeKnownAsName
	release
	end

.global Pueblo_Lavanda_Casa2_Text_WantMeToRateNicknames
Pueblo_Lavanda_Casa2_Text_WantMeToRateNicknames::
	.string "Hello, hello!\n"
	.string "I am the official NAME RATER!\p"
	.string "Want me to rate the nicknames of\n"
	.string "your POKEMON?$"

.global Pueblo_Lavanda_Casa2_Text_CritiqueWhichMonsNickname
Pueblo_Lavanda_Casa2_Text_CritiqueWhichMonsNickname::
	.string "Which POKEMON's nickname should\n"
	.string "I critique?$"

.global Pueblo_Lavanda_Casa2_Text_GiveItANicerName
Pueblo_Lavanda_Casa2_Text_GiveItANicerName::
	.string "{STR_VAR_1}, is it?\n"
	.string "That is a decent nickname!\p"
	.string "But, would you like me to give it\n"
	.string "a nicer name?\p"
	.string "How about it?$"

.global Pueblo_Lavanda_Casa2_Text_WhatShallNewNicknameBe
Pueblo_Lavanda_Casa2_Text_WhatShallNewNicknameBe::
	.string "Ah, good. Then, what shall the new\n"
	.string "nickname be?$"

.global Pueblo_Lavanda_Casa2_Text_FromNowOnShallBeKnownAsName
Pueblo_Lavanda_Casa2_Text_FromNowOnShallBeKnownAsName::
	.string "Done! From now on, this POKEMON\n"
	.string "shall be known as {STR_VAR_1}!\p"
	.string "It is a better name than before!\n"
	.string "How fortunate for you!$"

.global Pueblo_Lavanda_Casa2_Text_ISeeComeVisitAgain
Pueblo_Lavanda_Casa2_Text_ISeeComeVisitAgain::
	.string "I see.\n"
	.string "Do come visit again.$"

.global Pueblo_Lavanda_Casa2_Text_FromNowOnShallBeKnownAsSameName
Pueblo_Lavanda_Casa2_Text_FromNowOnShallBeKnownAsSameName::
	.string "Done! From now on, this POKEMON\n"
	.string "shall be known as {STR_VAR_1}!\p"
	.string "It looks no different from before,\n"
	.string "and yet, this is vastly superior!\p"
	.string "How fortunate for you!$"

.global Pueblo_Lavanda_Casa2_Text_TrulyImpeccableName
Pueblo_Lavanda_Casa2_Text_TrulyImpeccableName::
	.string "{STR_VAR_1}, is it?\n"
	.string "That is a truly impeccable name!\p"
	.string "Take good care of {STR_VAR_1}!$"

.global Pueblo_Lavanda_Casa2_Text_ThatIsMerelyAnEgg
Pueblo_Lavanda_Casa2_Text_ThatIsMerelyAnEgg::
	.string "Now, now.\n"
	.string "That is merely an EGG!$"


