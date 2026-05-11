.global Five_Isla_Centro_Pokemon1F_MapScripts
Five_Isla_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Five_Isla_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Five_Isla_Centro_Pokemon1F_OnTransition
Five_Isla_Centro_Pokemon1F_OnTransition::
	setrespawn HEAL_LOCATION_FIVE_ISLA
	end

.global Five_Isla_Centro_Pokemon1F_EventScript_Nurse
Five_Isla_Centro_Pokemon1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Five_Isla_Centro_Pokemon1F_EventScript_Chef
Five_Isla_Centro_Pokemon1F_EventScript_Chef::
	msgbox Five_Isla_Centro_Pokemon1F_Text_OnMyWayToPrepareMeal, MSGBOX_NPC
	end

.global Five_Isla_Centro_Pokemon1F_EventScript_CooltrainerF
Five_Isla_Centro_Pokemon1F_EventScript_CooltrainerF::
	msgbox Five_Isla_Centro_Pokemon1F_Text_YoureOnQuestToCatchEveryMon, MSGBOX_NPC
	end

.global Five_Isla_Centro_Pokemon1F_Text_OnMyWayToPrepareMeal
Five_Isla_Centro_Pokemon1F_Text_OnMyWayToPrepareMeal::
	.string "I'm on my way to prepare a meal\n"
	.string "for a certain high-society person.$"

.global Five_Isla_Centro_Pokemon1F_Text_YoureOnQuestToCatchEveryMon
Five_Isla_Centro_Pokemon1F_Text_YoureOnQuestToCatchEveryMon::
	.string "You're on a quest to catch every\n"
	.string "single kind of POKéMON?\p"
	.string "…How incredible. Please tell me if\n"
	.string "you catch a strong one!$"


.global Five_Isla_Centro_Pokemon1F_EventScript_PokemonJournal
Five_Isla_Centro_Pokemon1F_EventScript_PokemonJournal::
msgbox Five_Isla_Centro_Pokemon1F_Text_PokemonJournal, MSGBOX_SIGN
end
Five_Isla_Centro_Pokemon1F_Text_PokemonJournal: .string "Es un POKéMON JOURNAL."
