.global Ruta_25_MapScripts
Ruta_25_MapScripts::
	.byte 0

.global Ruta_25_EventScript_Franklin
Ruta_25_EventScript_Franklin::
	trainerbattle_single TRAINER_HIKER_FRANKLIN, Ruta_25_Text_FranklinIntro, Ruta_25_Text_FranklinDefeat
	msgbox Ruta_25_Text_FranklinPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Joey
Ruta_25_EventScript_Joey::
	trainerbattle_single TRAINER_YOUNGSTER_JOEY, Ruta_25_Text_JoeyIntro, Ruta_25_Text_JoeyDefeat
	msgbox Ruta_25_Text_JoeyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Wayne
Ruta_25_EventScript_Wayne::
	trainerbattle_single TRAINER_HIKER_WAYNE, Ruta_25_Text_WayneIntro, Ruta_25_Text_WayneDefeat
	msgbox Ruta_25_Text_WaynePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Dan
Ruta_25_EventScript_Dan::
	trainerbattle_single TRAINER_YOUNGSTER_DAN, Ruta_25_Text_DanIntro, Ruta_25_Text_DanDefeat
	msgbox Ruta_25_Text_DanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Kelsey
Ruta_25_EventScript_Kelsey::
	trainerbattle_single TRAINER_LASS_KELSEY, Ruta_25_Text_KelseyIntro, Ruta_25_Text_KelseyDefeat
	msgbox Ruta_25_Text_KelseyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Nob
Ruta_25_EventScript_Nob::
	trainerbattle_single TRAINER_HIKER_NOB, Ruta_25_Text_NobIntro, Ruta_25_Text_NobDefeat
	msgbox Ruta_25_Text_NobPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Flint
Ruta_25_EventScript_Flint::
	trainerbattle_single TRAINER_CAMPER_FLINT, Ruta_25_Text_FlintIntro, Ruta_25_Text_FlintDefeat
	msgbox Ruta_25_Text_FlintPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Chad
Ruta_25_EventScript_Chad::
	trainerbattle_single TRAINER_YOUNGSTER_CHAD, Ruta_25_Text_ChadIntro, Ruta_25_Text_ChadDefeat
	msgbox Ruta_25_Text_ChadPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_Haley
Ruta_25_EventScript_Haley::
	trainerbattle_single TRAINER_LASS_HALEY, Ruta_25_Text_HaleyIntro, Ruta_25_Text_HaleyDefeat
	msgbox Ruta_25_Text_HaleyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_25_EventScript_ItemTM43
Ruta_25_EventScript_ItemTM43::
	finditem ITEM_TM43
	end

.global Ruta_25_EventScript_Beauty
Ruta_25_EventScript_Beauty::
	msgbox Ruta_25_Text_Beauty, MSGBOX_NPC
	end

.global Ruta_25_EventScript_Man
Ruta_25_EventScript_Man::
	msgbox Ruta_25_Text_Man, MSGBOX_NPC
	end

.global Ruta_25_EventScript_SeaCottageSign
Ruta_25_EventScript_SeaCottageSign::
	msgbox Ruta_25_Text_SeaCottageSign, MSGBOX_SIGN
	end

Ruta_25_Text_Man: .string "I like Bill's house.$"
Ruta_25_Text_SeaCottageSign: .string "Sea Cottage.$"
