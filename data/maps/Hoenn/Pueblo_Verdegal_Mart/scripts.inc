Pueblo_Verdegal_Mart_MapScripts::
	.byte 0

Pueblo_Verdegal_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pueblo_Verdegal_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pueblo_Verdegal_Mart_Pokemart:
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_REPEL
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_FLUFFY_TAIL
	pokemartlistend

Pueblo_Verdegal_Mart_EventScript_Boy::
	msgbox Pueblo_Verdegal_Mart_Text_XSpecialIsCrucial, MSGBOX_NPC
	end

Pueblo_Verdegal_Mart_EventScript_ExpertF::
	msgbox Pueblo_Verdegal_Mart_Text_NoStrategyGuidesForBattleTent, MSGBOX_NPC
	end

Pueblo_Verdegal_Mart_EventScript_Lass::
	msgbox Pueblo_Verdegal_Mart_Text_NestBallOnWeakenedPokemon, MSGBOX_NPC
	end

Pueblo_Verdegal_Mart_Text_XSpecialIsCrucial:
	.string "For any POKéMON match, X SPECIAL\n"
	.string "is crucial.\p"
	.string "It jacks up the power of some moves\n"
	.string "even though it's only for one battle.$"

Pueblo_Verdegal_Mart_Text_NoStrategyGuidesForBattleTent:
	.string "They don't seem to sell any winning\n"
	.string "strategy guides for the BATTLE TENT…\p"
	.string "It seems one must rely on one's\n"
	.string "own wits after all…$"

Pueblo_Verdegal_Mart_Text_NestBallOnWeakenedPokemon:
	.string "The NEST BALL works better on\n"
	.string "weakened POKéMON.\p"
	.string "VERDANTURF is the only place you can\n"
	.string "buy it.$"

