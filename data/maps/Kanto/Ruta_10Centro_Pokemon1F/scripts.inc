.global Ruta_10Centro_Pokemon1F_MapScripts
Ruta_10Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_10Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Ruta_10Centro_Pokemon1F_OnTransition
Ruta_10Centro_Pokemon1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_RUTA_10_CENTRO_POKEMON_1F
	end

.global Ruta_10Centro_Pokemon1F_EventScript_Nurse
Ruta_10Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

.global Ruta_10Centro_Pokemon1F_EventScript_Gentleman
Ruta_10Centro_Pokemon1F_EventScript_Gentleman::
	msgbox Ruta_10Centro_Pokemon1F_Text_Gentleman, MSGBOX_NPC
	end

.global Ruta_10Centro_Pokemon1F_EventScript_FatMan
Ruta_10Centro_Pokemon1F_EventScript_FatMan::
	msgbox Ruta_10Centro_Pokemon1F_Text_FatMan, MSGBOX_NPC
	end

.global Ruta_10Centro_Pokemon1F_EventScript_Youngster
Ruta_10Centro_Pokemon1F_EventScript_Youngster::
	msgbox Ruta_10Centro_Pokemon1F_Text_Youngster, MSGBOX_NPC
	end

.global Ruta_10Centro_Pokemon1F_EventScript_Aide
Ruta_10Centro_Pokemon1F_EventScript_Aide::
	msgbox Ruta_10Centro_Pokemon1F_Text_Aide, MSGBOX_NPC
	end

Ruta_10Centro_Pokemon1F_Text_Gentleman: .string "Gentleman.$"
Ruta_10Centro_Pokemon1F_Text_FatMan: .string "Fat Man.$"
Ruta_10Centro_Pokemon1F_Text_Youngster: .string "Youngster.$"
Ruta_10Centro_Pokemon1F_Text_Aide: .string "Aide.$"
