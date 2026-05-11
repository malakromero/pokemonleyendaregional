.global Ciudad_Azulona_Condominiums1F_MapScripts
Ciudad_Azulona_Condominiums1F_MapScripts::
	.byte 0

.global Ciudad_Azulona_Condominiums_1F_EventScript_TeaWoman
Ciudad_Azulona_Condominiums_1F_EventScript_TeaWoman::
	lock
	faceplayer
	goto_if_set FLAG_TALKED_TO_TEA_LADY_AFTER_HOF, Ciudad_Azulona_Condominiums_1F_EventScript_TeaWomanAfterTea
	goto_if_set FLAG_SYS_GAME_CLEAR, Ciudad_Azulona_Condominiums_1F_EventScript_TeaWomanMentionDaisy
	goto_if_set FLAG_GOT_TEA, Ciudad_Azulona_Condominiums_1F_EventScript_TeaWomanAfterTea
	msgbox Ciudad_Azulona_Condominiums_1F_Text_TryThisDrinkInstead
	setflag FLAG_GOT_TEA
	giveitem ITEM_TEA
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	msgbox Ciudad_Azulona_Condominiums_1F_Text_NothingBeatsThirstLikeTea
	release
	end

.global Ciudad_Azulona_Condominiums_1F_EventScript_TeaWomanAfterTea
Ciudad_Azulona_Condominiums_1F_EventScript_TeaWomanAfterTea::
	msgbox Ciudad_Azulona_Condominiums_1F_Text_MyDearMonsKeepMeCompany
	release
	end

.global Ciudad_Azulona_Condominiums_1F_EventScript_TeaWomanMentionDaisy
Ciudad_Azulona_Condominiums_1F_EventScript_TeaWomanMentionDaisy::
	famechecker FAMECHECKER_DAISY, 4
	setflag FLAG_TALKED_TO_TEA_LADY_AFTER_HOF
	msgbox Ciudad_Azulona_Condominiums_1F_Text_DaisyComesToBuyTea
	release
	end

.global Ciudad_Azulona_Condominiums_1F_EventScript_Meowth
Ciudad_Azulona_Condominiums_1F_EventScript_Meowth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	msgbox Ciudad_Azulona_Condominiums_1F_Text_Meowth
	waitmoncry
	release
	end

.global Ciudad_Azulona_Condominiums_1F_EventScript_Clefairy
Ciudad_Azulona_Condominiums_1F_EventScript_Clefairy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox Ciudad_Azulona_Condominiums_1F_Text_Clefairy
	waitmoncry
	release
	end

.global Ciudad_Azulona_Condominiums_1F_EventScript_Nidoran
Ciudad_Azulona_Condominiums_1F_EventScript_Nidoran::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORAN_F, CRY_MODE_NORMAL
	msgbox Ciudad_Azulona_Condominiums_1F_Text_Nidoran
	waitmoncry
	release
	end

.global Ciudad_Azulona_Condominiums_1F_EventScript_SuiteSign
Ciudad_Azulona_Condominiums_1F_EventScript_SuiteSign::
	msgbox Ciudad_Azulona_Condominiums_1F_Text_ManagersSuite, MSGBOX_SIGN
	end

.global Ciudad_Azulona_Condominiums_1F_Text_Meowth
Ciudad_Azulona_Condominiums_1F_Text_Meowth::
	.string "MEOWTH: Meow!$"

.global Ciudad_Azulona_Condominiums_1F_Text_TryThisDrinkInstead
Ciudad_Azulona_Condominiums_1F_Text_TryThisDrinkInstead::
	.string "You shouldn't spend all your money\n"
	.string "on drinks.\p"
	.string "Try this instead.$"

.global Ciudad_Azulona_Condominiums_1F_Text_NothingBeatsThirstLikeTea
Ciudad_Azulona_Condominiums_1F_Text_NothingBeatsThirstLikeTea::
	.string "Nothing beats thirst like some hot\n"
	.string "TEA.\p"
	.string "It really is the best.$"

.global Ciudad_Azulona_Condominiums_1F_Text_MyDearMonsKeepMeCompany
Ciudad_Azulona_Condominiums_1F_Text_MyDearMonsKeepMeCompany::
	.string "My dear POKéMON keep me company.\n"
	.string "MEOWTH even brings money home!$"

.global Ciudad_Azulona_Condominiums_1F_Text_DaisyComesToBuyTea
Ciudad_Azulona_Condominiums_1F_Text_DaisyComesToBuyTea::
	.string "Oh, hello, dearie.\n"
	.string "Did you enjoy my TEA?\p"
	.string "By the way, dear. Are you, by any\n"
	.string "chance, from PALLET TOWN?\p"
	.string "A girl from PALLET TOWN, DAISY,\n"
	.string "she enjoys TEA every day.\p"
	.string "She visits the CELADON DEPT. STORE\n"
	.string "to buy some TEA.$"

.global Ciudad_Azulona_Condominiums_1F_Text_Clefairy
Ciudad_Azulona_Condominiums_1F_Text_Clefairy::
	.string "CLEFAIRY: Pi pippippi!$"

.global Ciudad_Azulona_Condominiums_1F_Text_Nidoran
Ciudad_Azulona_Condominiums_1F_Text_Nidoran::
	.string "NIDORAN♀: Kya kyaoo!$"

.global Ciudad_Azulona_Condominiums_1F_Text_ManagersSuite
Ciudad_Azulona_Condominiums_1F_Text_ManagersSuite::
	.string "CELADON MANSION\n"
	.string "Manager's Suite$"


.global Ciudad_Azulona_Condominiums1F_EventScript_Clefairy
.global Ciudad_Azulona_Condominiums1F_EventScript_Clefairy
Ciudad_Azulona_Condominiums1F_EventScript_Clefairy::
goto Ciudad_Azulona_Condominiums_1F_EventScript_Clefairy

.global Ciudad_Azulona_Condominiums1F_EventScript_Meowth
.global Ciudad_Azulona_Condominiums1F_EventScript_Meowth
Ciudad_Azulona_Condominiums1F_EventScript_Meowth::
goto Ciudad_Azulona_Condominiums_1F_EventScript_Meowth

.global Ciudad_Azulona_Condominiums1F_EventScript_Nidoran
.global Ciudad_Azulona_Condominiums1F_EventScript_Nidoran
Ciudad_Azulona_Condominiums1F_EventScript_Nidoran::
goto Ciudad_Azulona_Condominiums_1F_EventScript_Nidoran

.global Ciudad_Azulona_Condominiums1F_EventScript_SuiteSign
.global Ciudad_Azulona_Condominiums1F_EventScript_SuiteSign
Ciudad_Azulona_Condominiums1F_EventScript_SuiteSign::
goto Ciudad_Azulona_Condominiums_1F_EventScript_SuiteSign

.global Ciudad_Azulona_Condominiums1F_EventScript_TeaWoman
.global Ciudad_Azulona_Condominiums1F_EventScript_TeaWoman
Ciudad_Azulona_Condominiums1F_EventScript_TeaWoman::
goto Ciudad_Azulona_Condominiums_1F_EventScript_TeaWoman
