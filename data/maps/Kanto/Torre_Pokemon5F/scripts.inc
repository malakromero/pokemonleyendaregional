.global Torre_Pokemon5F_MapScripts
Torre_Pokemon5F_MapScripts::
	.byte 0

.global PokemonTower_5F_EventScript_Channeler
PokemonTower_5F_EventScript_Channeler::
	msgbox PokemonTower_5F_Text_RestHereInPurifiedSpace, MSGBOX_NPC
	end

.global PokemonTower_5F_EventScript_PurifiedZone
PokemonTower_5F_EventScript_PurifiedZone::
	lockall
	fadescreen FADE_TO_WHITE
	special HealPlayerParty
	fadescreen FADE_FROM_WHITE
	msgbox PokemonTower_5F_Text_PurifiedZoneMonsFullyHealed
	setvar VAR_TEMP_1, 1
	releaseall
	end

.global PokemonTower_5F_EventScript_ExitPurifiedZone
PokemonTower_5F_EventScript_ExitPurifiedZone::
	lockall
	setvar VAR_TEMP_1, 0
	releaseall
	end

.global PokemonTower_5F_EventScript_Tammy
PokemonTower_5F_EventScript_Tammy::
	trainerbattle_single TRAINER_CHANNELER_TAMMY, PokemonTower_5F_Text_TammyIntro, PokemonTower_5F_Text_TammyDefeat
	msgbox PokemonTower_5F_Text_TammyPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_5F_EventScript_Ruth
PokemonTower_5F_EventScript_Ruth::
	trainerbattle_single TRAINER_CHANNELER_RUTH, PokemonTower_5F_Text_RuthIntro, PokemonTower_5F_Text_RuthDefeat
	msgbox PokemonTower_5F_Text_RuthPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_5F_EventScript_Karina
PokemonTower_5F_EventScript_Karina::
	trainerbattle_single TRAINER_CHANNELER_KARINA, PokemonTower_5F_Text_KarinaIntro, PokemonTower_5F_Text_KarinaDefeat
	msgbox PokemonTower_5F_Text_KarinaPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_5F_EventScript_Janae
PokemonTower_5F_EventScript_Janae::
	trainerbattle_single TRAINER_CHANNELER_JANAE, PokemonTower_5F_Text_JanaeIntro, PokemonTower_5F_Text_JanaeDefeat
	msgbox PokemonTower_5F_Text_JanaePostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_5F_Text_RestHereInPurifiedSpace
PokemonTower_5F_Text_RestHereInPurifiedSpace::
	.string "Come, child!\n"
	.string "I have purified this space.\l"
	.string "You can rest here.$"

.global PokemonTower_5F_Text_TammyIntro
PokemonTower_5F_Text_TammyIntro::
	.string "Give…me…\n"
	.string "your…all…$"

.global PokemonTower_5F_Text_TammyDefeat
PokemonTower_5F_Text_TammyDefeat::
	.string "Gasp!$"

.global PokemonTower_5F_Text_TammyPostBattle
PokemonTower_5F_Text_TammyPostBattle::
	.string "I was under possession.$"

.global PokemonTower_5F_Text_RuthIntro
PokemonTower_5F_Text_RuthIntro::
	.string "You…shall…\n"
	.string "join…us…$"

.global PokemonTower_5F_Text_RuthDefeat
PokemonTower_5F_Text_RuthDefeat::
	.string "What a nightmare!$"

.global PokemonTower_5F_Text_RuthPostBattle
PokemonTower_5F_Text_RuthPostBattle::
	.string "I was possessed.$"

.global PokemonTower_5F_Text_KarinaIntro
PokemonTower_5F_Text_KarinaIntro::
	.string "Zombies!$"

.global PokemonTower_5F_Text_KarinaDefeat
PokemonTower_5F_Text_KarinaDefeat::
	.string "Ha?$"

.global PokemonTower_5F_Text_KarinaPostBattle
PokemonTower_5F_Text_KarinaPostBattle::
	.string "I regained my senses.$"

.global PokemonTower_5F_Text_JanaeIntro
PokemonTower_5F_Text_JanaeIntro::
	.string "Urgah…\n"
	.string "Urff…$"

.global PokemonTower_5F_Text_JanaeDefeat
PokemonTower_5F_Text_JanaeDefeat::
	.string "Whoo!$"

.global PokemonTower_5F_Text_JanaePostBattle
PokemonTower_5F_Text_JanaePostBattle::
	.string "I fell to evil spirits despite my\n"
	.string "training in the mountains…$"

.global PokemonTower_5F_Text_PurifiedZoneMonsFullyHealed
PokemonTower_5F_Text_PurifiedZoneMonsFullyHealed::
	.string "Entered the purified and protected\n"
	.string "zone.\p"
	.string "{PLAYER}'s POKéMON were fully\n"
	.string "healed.$"

	.global Torre_Pokemon5F_EventScript_Karina
.global Torre_Pokemon5F_EventScript_Karina
Torre_Pokemon5F_EventScript_Karina::
	goto PokemonTower_5F_EventScript_Karina

	.global Torre_Pokemon5F_EventScript_PurifiedZone
.global Torre_Pokemon5F_EventScript_PurifiedZone
Torre_Pokemon5F_EventScript_PurifiedZone::
	goto PokemonTower_5F_EventScript_PurifiedZone

	.global Torre_Pokemon5F_EventScript_ExitPurifiedZone
.global Torre_Pokemon5F_EventScript_ExitPurifiedZone
Torre_Pokemon5F_EventScript_ExitPurifiedZone::
	goto PokemonTower_5F_EventScript_ExitPurifiedZone

	.global Torre_Pokemon5F_EventScript_ItemNugget
.global Torre_Pokemon5F_EventScript_ItemNugget
Torre_Pokemon5F_EventScript_ItemNugget::
	finditem ITEM_NUGGET
	end

	.global Torre_Pokemon5F_EventScript_Ruth
.global Torre_Pokemon5F_EventScript_Ruth
Torre_Pokemon5F_EventScript_Ruth::
	goto PokemonTower_5F_EventScript_Ruth

	.global Torre_Pokemon5F_EventScript_Tammy
.global Torre_Pokemon5F_EventScript_Tammy
Torre_Pokemon5F_EventScript_Tammy::
	goto PokemonTower_5F_EventScript_Tammy

	.global Torre_Pokemon5F_EventScript_Janae
.global Torre_Pokemon5F_EventScript_Janae
Torre_Pokemon5F_EventScript_Janae::
	goto PokemonTower_5F_EventScript_Janae

	.global Torre_Pokemon5F_EventScript_Channeler
.global Torre_Pokemon5F_EventScript_Channeler
Torre_Pokemon5F_EventScript_Channeler::
	goto PokemonTower_5F_EventScript_Channeler

	.global Torre_Pokemon5F_EventScript_ItemCleanseTag
.global Torre_Pokemon5F_EventScript_ItemCleanseTag
Torre_Pokemon5F_EventScript_ItemCleanseTag::
	finditem ITEM_CLEANSE_TAG
	end



