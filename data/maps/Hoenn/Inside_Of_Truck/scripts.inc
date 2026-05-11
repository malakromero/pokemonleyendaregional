Inside_Of_Truck_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Inside_Of_Truck_OnLoad
	map_script MAP_SCRIPT_ON_RESUME, Inside_Of_Truck_OnResume
	.byte 0

Inside_Of_Truck_OnLoad:
	setmetatile 4, 1, METATILE_Inside_Of_Truck_ExitLight_Top, FALSE
	setmetatile 4, 2, METATILE_Inside_Of_Truck_ExitLight_Mid, FALSE
	setmetatile 4, 3, METATILE_Inside_Of_Truck_ExitLight_Bottom, FALSE
	end

Inside_Of_Truck_OnResume:
	setstepcallback STEP_CB_TRUCK
	end

Inside_Of_Truck_EventScript_SetIntroFlags::
	lockall
	setflag FLAG_HIDE_MAP_NAME_POPUP
	compare VAR_REGION_SELECCIONADA, 2
	goto_if_eq Inside_Of_Truck_EventScript_SetIntroFlags_Hoenn
	compare VAR_REGION_SELECCIONADA, 1
	goto_if_eq Inside_Of_Truck_EventScript_SetIntroFlags_Johto
	special Special_SetDynamicWarpDesdeSeleccion
	releaseall
	end

Inside_Of_Truck_EventScript_SetIntroFlags_Johto::
	setrespawn HEAL_LOCATION_NEW_BARK_PUEBLO
	special Special_SetDynamicWarpDesdeSeleccion
	releaseall
	end

Inside_Of_Truck_EventScript_SetIntroFlags_Hoenn::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Inside_Of_Truck_EventScript_SetIntroFlagsMale
	goto Inside_Of_Truck_EventScript_SetIntroFlagsFemale

Inside_Of_Truck_EventScript_SetIntroFlagsMale::
	setrespawn HEAL_LOCATION_VILLA_RAIZ_PUEBLO_BRENDANS_CASA_2_F
	setvar VAR_LITTLEROOT_INTRO_STATE, 1
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_TRUCK
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_SIBLING
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_POKE_BALL
	setvar VAR_LITTLEROOT_HOUSES_STATE_BRENDAN, 1
	setdynamicwarp MAP_HOENN_VILLA_RAIZ, 3, 10
	releaseall
	end

Inside_Of_Truck_EventScript_SetIntroFlagsFemale::
	setrespawn HEAL_LOCATION_VILLA_RAIZ_PUEBLO_MAYS_CASA_2_F
	setvar VAR_LITTLEROOT_INTRO_STATE, 2
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_TRUCK
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_MOM
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_SIBLING
	setflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_POKE_BALL
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 1
	setdynamicwarp MAP_HOENN_VILLA_RAIZ, 12, 10
	releaseall
	end

Inside_Of_Truck_EventScript_MovingBox::
	msgbox Inside_Of_Truck_Text_BoxPrintedWithMonLogo, MSGBOX_SIGN
	end

Inside_Of_Truck_Text_BoxPrintedWithMonLogo:
	.string "The box is printed with a POKéMON logo.\p"
	.string "It's a POKéMON brand moving and\n"
	.string "delivery service.$"
