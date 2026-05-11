.global Ruta_9_MapScripts
Ruta_9_MapScripts::
	.byte 0

.global Ruta_9_EventScript_Alicia
Ruta_9_EventScript_Alicia::
	trainerbattle_single TRAINER_PICNICKER_ALICIA, Ruta_9_Text_AliciaIntro, Ruta_9_Text_AliciaDefeat
	msgbox Ruta_9_Text_AliciaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_Jeremy
Ruta_9_EventScript_Jeremy::
	trainerbattle_single TRAINER_BUG_CATCHER_JEREMY, Ruta_9_Text_JeremyIntro, Ruta_9_Text_JeremyDefeat
	msgbox Ruta_9_Text_JeremyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_9_Text_AliciaIntro: .string "Alicia Intro.$"
Ruta_9_Text_AliciaDefeat: .string "Alicia Defeat.$"
Ruta_9_Text_AliciaPostBattle: .string "Alicia Post.$"
Ruta_9_Text_JeremyIntro: .string "Jeremy Intro.$"
Ruta_9_Text_JeremyDefeat: .string "Jeremy Defeat.$"
Ruta_9_Text_JeremyPostBattle: .string "Jeremy Post.$"

.global Ruta_9_EventScript_Alan
Ruta_9_EventScript_Alan::
	trainerbattle_single TRAINER_BUG_CATCHER_ALAN, Ruta_9_Text_AlanIntro, Ruta_9_Text_AlanDefeat
	msgbox Ruta_9_Text_AlanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_Chris
Ruta_9_EventScript_Chris::
	trainerbattle_single TRAINER_YOUNGSTER_CHRIS, Ruta_9_Text_ChrisIntro, Ruta_9_Text_ChrisDefeat
	msgbox Ruta_9_Text_ChrisPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_Brent
Ruta_9_EventScript_Brent::
	trainerbattle_single TRAINER_BUG_CATCHER_BRENT, Ruta_9_Text_BrentIntro, Ruta_9_Text_BrentDefeat
	msgbox Ruta_9_Text_BrentPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_Conner
Ruta_9_EventScript_Conner::
	trainerbattle_single TRAINER_BUG_CATCHER_CONNER, Ruta_9_Text_ConnerIntro, Ruta_9_Text_ConnerDefeat
	msgbox Ruta_9_Text_ConnerPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_Brice
Ruta_9_EventScript_Brice::
	trainerbattle_single TRAINER_HIKER_BRICE, Ruta_9_Text_BriceIntro, Ruta_9_Text_BriceDefeat
	msgbox Ruta_9_Text_BricePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_Caitlin
Ruta_9_EventScript_Caitlin::
	trainerbattle_single TRAINER_PICNICKER_CAITLIN, Ruta_9_Text_CaitlinIntro, Ruta_9_Text_CaitlinDefeat
	msgbox Ruta_9_Text_CaitlinPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_Drew
Ruta_9_EventScript_Drew::
	trainerbattle_single TRAINER_HIKER_DREW, Ruta_9_Text_DrewIntro, Ruta_9_Text_DrewDefeat
	msgbox Ruta_9_Text_DrewPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_9_EventScript_ItemTM40
Ruta_9_EventScript_ItemTM40::
	finditem ITEM_TM40
	end

.global Ruta_9_EventScript_ItemBurnHeal
Ruta_9_EventScript_ItemBurnHeal::
	finditem ITEM_BURN_HEAL
	end

.global Ruta_9_EventScript_RouteSign
Ruta_9_EventScript_RouteSign::
	msgbox Ruta_9_Text_RouteSign, MSGBOX_SIGN
	end

Ruta_9_Text_AlanIntro: .string "Alan Intro.$"
Ruta_9_Text_AlanDefeat: .string "Alan Defeat.$"
Ruta_9_Text_AlanPostBattle: .string "Alan Post.$"
Ruta_9_Text_ChrisIntro: .string "Chris Intro.$"
Ruta_9_Text_ChrisDefeat: .string "Chris Defeat.$"
Ruta_9_Text_ChrisPostBattle: .string "Chris Post.$"
Ruta_9_Text_BrentIntro: .string "Brent Intro.$"
Ruta_9_Text_BrentDefeat: .string "Brent Defeat.$"
Ruta_9_Text_BrentPostBattle: .string "Brent Post.$"
Ruta_9_Text_ConnerIntro: .string "Conner Intro.$"
Ruta_9_Text_ConnerDefeat: .string "Conner Defeat.$"
Ruta_9_Text_ConnerPostBattle: .string "Conner Post.$"
Ruta_9_Text_BriceIntro: .string "Brice Intro.$"
Ruta_9_Text_BriceDefeat: .string "Brice Defeat.$"
Ruta_9_Text_BricePostBattle: .string "Brice Post.$"
Ruta_9_Text_CaitlinIntro: .string "Caitlin Intro.$"
Ruta_9_Text_CaitlinDefeat: .string "Caitlin Defeat.$"
Ruta_9_Text_CaitlinPostBattle: .string "Caitlin Post.$"
Ruta_9_Text_DrewIntro: .string "Drew Intro.$"
Ruta_9_Text_DrewDefeat: .string "Drew Defeat.$"
Ruta_9_Text_DrewPostBattle: .string "Drew Post.$"
Ruta_9_Text_RouteSign: .string "Route 9.$"
