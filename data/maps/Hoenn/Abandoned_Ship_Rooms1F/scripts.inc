Abandoned_Ship_Rooms1F_MapScripts::
	.byte 0

Abandoned_Ship_Rooms1F_EventScript_Gentleman::
	msgbox Abandoned_Ship_Rooms1F_Text_TakingALookAround, MSGBOX_NPC
	end

Abandoned_Ship_Rooms1F_EventScript_Demetrius::
	trainerbattle_single TRAINER_DEMETRIUS, Abandoned_Ship_Rooms1F_Text_DemetriusIntro, Abandoned_Ship_Rooms1F_Text_DemetriusDefeat
	msgbox Abandoned_Ship_Rooms1F_Text_DemetriusPostBattle, MSGBOX_AUTOCLOSE
	end

Abandoned_Ship_Rooms1F_EventScript_Thalia::
	trainerbattle_single TRAINER_THALIA_1, Abandoned_Ship_Rooms1F_Text_ThaliaIntro, Abandoned_Ship_Rooms1F_Text_ThaliaDefeat, Abandoned_Ship_Rooms1F_EventScript_RegisterThalia
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Abandoned_Ship_Rooms1F_EventScript_ThaliaRematch
	msgbox Abandoned_Ship_Rooms1F_Text_ThaliaPostBattle, MSGBOX_DEFAULT
	release
	end

Abandoned_Ship_Rooms1F_EventScript_RegisterThalia::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Abandoned_Ship_Rooms1F_Text_ThaliaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_THALIA_1
	release
	end

Abandoned_Ship_Rooms1F_EventScript_ThaliaRematch::
	trainerbattle_rematch TRAINER_THALIA_1, Abandoned_Ship_Rooms1F_Text_ThaliaRematchIntro, Abandoned_Ship_Rooms1F_Text_ThaliaRematchDefeat
	msgbox Abandoned_Ship_Rooms1F_Text_ThaliaPostRematch, MSGBOX_AUTOCLOSE
	end

Abandoned_Ship_Rooms1F_Text_TakingALookAround:
	.string "Ships of this sort are rare, so I'm\n"
	.string "taking a look around.\p"
	.string "Hmhm…\n"
	.string "There appear to be other cabins…$"

Abandoned_Ship_Rooms1F_Text_ThaliaIntro:
	.string "What on earth would compel you to\n"
	.string "come here? You must be curious!$"

Abandoned_Ship_Rooms1F_Text_ThaliaDefeat:
	.string "Not just curious, but also strong…$"

Abandoned_Ship_Rooms1F_Text_ThaliaPostBattle:
	.string "The man next door…\p"
	.string "He says he's just sightseeing,\n"
	.string "but I don't know about that.$"

Abandoned_Ship_Rooms1F_Text_ThaliaRegister:
	.string "You're such a tough TRAINER!\n"
	.string "Let me register you as a memento!$"

Abandoned_Ship_Rooms1F_Text_ThaliaRematchIntro:
	.string "What on earth would compel you to\n"
	.string "come back? You must really be curious!$"

Abandoned_Ship_Rooms1F_Text_ThaliaRematchDefeat:
	.string "Aren't you too strong?$"

Abandoned_Ship_Rooms1F_Text_ThaliaPostRematch:
	.string "I'm sure that man's up to something!\n"
	.string "He just acts so suspiciously!$"

Abandoned_Ship_Rooms1F_Text_DemetriusIntro:
	.string "Waaah!\n"
	.string "I've been found! …Huh?$"

Abandoned_Ship_Rooms1F_Text_DemetriusDefeat:
	.string "Oh, you're not my mom.$"

Abandoned_Ship_Rooms1F_Text_DemetriusPostBattle:
	.string "I'm in trouble with my mom, so I ran.\n"
	.string "Keep it a secret where I am!$"

