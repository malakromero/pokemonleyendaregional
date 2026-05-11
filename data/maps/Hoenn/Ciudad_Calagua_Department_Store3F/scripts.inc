Ciudad_Calagua_Department_Store3F_MapScripts::
	.byte 0

Ciudad_Calagua_Department_Store3F_EventScript_ClerkLeft::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Calagua_Department_Store3F_Pokemart_Vitamins
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Ciudad_Calagua_Department_Store3F_Pokemart_Vitamins:
	.2byte ITEM_PROTEIN
	.2byte ITEM_CALCIUM
	.2byte ITEM_IRON
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

Ciudad_Calagua_Department_Store3F_EventScript_ClerkRight::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Calagua_Department_Store3F_Pokemart_StatBoosters
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Ciudad_Calagua_Department_Store3F_Pokemart_StatBoosters:
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

Ciudad_Calagua_Department_Store3F_EventScript_TriathleteM::
	msgbox Ciudad_Calagua_Department_Store3F_Text_ItemsBestForTougheningPokemon, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store3F_EventScript_PokefanM::
	msgbox Ciudad_Calagua_Department_Store3F_Text_WantMoreEndurance, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store3F_EventScript_Woman::
	msgbox Ciudad_Calagua_Department_Store3F_Text_GaveCarbosToSpeedUpMon, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store3F_Text_ItemsBestForTougheningPokemon:
	.string "For quickly toughening up POKéMON,\n"
	.string "items are the best.\p"
	.string "PROTEIN boosts ATTACK,\n"
	.string "and CALCIUM raises SP. ATK.$"

Ciudad_Calagua_Department_Store3F_Text_WantMoreEndurance:
	.string "I want my POKéMON to have more\n"
	.string "endurance.\p"
	.string "I'm trying to decide whether to raise\n"
	.string "DEFENSE with IRON, or SP. DEF with ZINC.$"

Ciudad_Calagua_Department_Store3F_Text_GaveCarbosToSpeedUpMon:
	.string "I gave a CARBOS to my POKéMON,\n"
	.string "and its SPEED went up.$"

