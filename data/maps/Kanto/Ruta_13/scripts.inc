.global Ruta_13_MapScripts
Ruta_13_MapScripts::
	.byte 0

.global Ruta13_EventScript_TrainerTips1
Ruta13_EventScript_TrainerTips1::
	msgbox Ruta13_Text_LookToLeftOfThatPost, MSGBOX_SIGN
	end

.global Ruta13_EventScript_TrainerTips2
Ruta13_EventScript_TrainerTips2::
	msgbox Ruta13_Text_SelectToSwitchItems, MSGBOX_SIGN
	end

.global Ruta13_EventScript_RutaSign
Ruta13_EventScript_RutaSign::
	msgbox Ruta13_Text_RutaSign, MSGBOX_SIGN
	end

.global Ruta13_Text_SebastianIntro
Ruta13_Text_SebastianIntro::
	.string "My bird POKéMON want to battle\n"
	.string "with you!$"

.global Ruta13_Text_SebastianDefeat
Ruta13_Text_SebastianDefeat::
	.string "My PIDGEY and PIDGEOTTO combo\n"
	.string "lost?$"

.global Ruta13_Text_SebastianPostBattle
Ruta13_Text_SebastianPostBattle::
	.string "My POKéMON look happy even though\n"
	.string "they lost.$"

.global Ruta13_Text_SusieIntro
Ruta13_Text_SusieIntro::
	.string "I'm told I'm good for a kid.$"

.global Ruta13_Text_SusieDefeat
Ruta13_Text_SusieDefeat::
	.string "Ohh!\n"
	.string "I lost!$"

.global Ruta13_Text_SusiePostBattle
Ruta13_Text_SusiePostBattle::
	.string "I want to become a good TRAINER.\n"
	.string "I'll train hard, just watch.$"

.global Ruta13_Text_ValerieIntro
Ruta13_Text_ValerieIntro::
	.string "Wow!\n"
	.string "Your BADGES are too cool!$"

.global Ruta13_Text_ValerieDefeat
Ruta13_Text_ValerieDefeat::
	.string "Not enough!$"

.global Ruta13_Text_ValeriePostBattle
Ruta13_Text_ValeriePostBattle::
	.string "You got those BADGES from GYM\n"
	.string "LEADERS. I know!$"

.global Ruta13_Text_GwenIntro
Ruta13_Text_GwenIntro::
	.string "My cute POKéMON wish to make your\n"
	.string "acquaintance.$"

.global Ruta13_Text_GwenDefeat
Ruta13_Text_GwenDefeat::
	.string "Good going!\n"
	.string "You totally won!$"

.global Ruta13_Text_GwenPostBattle
Ruta13_Text_GwenPostBattle::
	.string "You have to make POKéMON battle\n"
	.string "to toughen them up.$"

.global Ruta13_Text_AlmaIntro
Ruta13_Text_AlmaIntro::
	.string "I found CARBOS in a cave once\n"
	.string "while I was spelunking.$"

.global Ruta13_Text_AlmaDefeat
Ruta13_Text_AlmaDefeat::
	.string "Oh, too bad!\n"
	.string "I just messed up!$"

.global Ruta13_Text_AlmaPostBattle
Ruta13_Text_AlmaPostBattle::
	.string "CARBOS boosted the SPEED of my\n"
	.string "POKéMON.$"

.global Ruta13_Text_PerryIntro
Ruta13_Text_PerryIntro::
	.string "I'm not going to lose.\n"
	.string "Not when the wind's blowing my way!$"

.global Ruta13_Text_PerryDefeat
Ruta13_Text_PerryDefeat::
	.string "The wind turned!$"

.global Ruta13_Text_PerryPostBattle
Ruta13_Text_PerryPostBattle::
	.string "I'm beat.\n"
	.string "I guess I'll FLY home.$"

.global Ruta13_Text_LolaIntro
Ruta13_Text_LolaIntro::
	.string "Sure, I'll play with you, sweetie.$"

.global Ruta13_Text_LolaDefeat
Ruta13_Text_LolaDefeat::
	.string "Oh!\n"
	.string "You little beast!$"

.global Ruta13_Text_LolaPostBattle
Ruta13_Text_LolaPostBattle::
	.string "I wonder which is stronger, male or\n"
	.string "female POKéMON?$"

.global Ruta13_Text_SheilaIntro
Ruta13_Text_SheilaIntro::
	.string "Do you want to battle some\n"
	.string "POKéMON with me?$"

.global Ruta13_Text_SheilaDefeat
Ruta13_Text_SheilaDefeat::
	.string "It's over already?$"

.global Ruta13_Text_SheilaPostBattle
Ruta13_Text_SheilaPostBattle::
	.string "I don't know anything about\n"
	.string "POKéMON actually.\p"
	.string "The ones I use… I picked them\n"
	.string "for their looks!$"

.global Ruta13_Text_JaredIntro
Ruta13_Text_JaredIntro::
	.string "What're you lookin' at?$"

.global Ruta13_Text_JaredDefeat
Ruta13_Text_JaredDefeat::
	.string "Dang!\n"
	.string "Stripped gears!$"

.global Ruta13_Text_JaredPostBattle
Ruta13_Text_JaredPostBattle::
	.string "Get lost!$"

.global Ruta13_Text_RobertIntro
Ruta13_Text_RobertIntro::
	.string "I always go with bird POKéMON.\n"
	.string "I've dedicated myself to them.$"

.global Ruta13_Text_RobertDefeat
Ruta13_Text_RobertDefeat::
	.string "Out of power!$"

.global Ruta13_Text_RobertPostBattle
Ruta13_Text_RobertPostBattle::
	.string "I wish I could fly like PIDGEY and\n"
	.string "PIDGEOTTO…$"

.global Ruta13_Text_LookToLeftOfThatPost
Ruta13_Text_LookToLeftOfThatPost::
	.string "TRAINER TIPS\p"
	.string "Look, look!\n"
	.string "Look to the left of that post!$"

.global Ruta13_Text_SelectToSwitchItems
Ruta13_Text_SelectToSwitchItems::
	.string "TRAINER TIPS\p"
	.string "Use SELECT to switch items in the\n"
	.string "ITEMS window.$"

.global Ruta13_Text_RutaSign
Ruta13_Text_RutaSign::
	.string "ROUTE 13\n"
	.string "North to SILENCE BRIDGE$"


.global Ruta_13_EventScript_Alma
Ruta_13_EventScript_Alma::
	trainerbattle_single TRAINER_PICNICKER_ALMA, Ruta13_Text_AlmaIntro, Ruta13_Text_AlmaDefeat
	msgbox Ruta13_Text_AlmaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Sebastian
Ruta_13_EventScript_Sebastian::
	trainerbattle_single TRAINER_BIRD_KEEPER_SEBASTIAN, Ruta13_Text_SebastianIntro, Ruta13_Text_SebastianDefeat
	msgbox Ruta13_Text_SebastianPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Susie
Ruta_13_EventScript_Susie::
	trainerbattle_single TRAINER_PICNICKER_SUSIE, Ruta13_Text_SusieIntro, Ruta13_Text_SusieDefeat
	msgbox Ruta13_Text_SusiePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Sheila
Ruta_13_EventScript_Sheila::
	trainerbattle_single TRAINER_BEAUTY_SHEILA, Ruta13_Text_SheilaIntro, Ruta13_Text_SheilaDefeat
	msgbox Ruta13_Text_SheilaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Lola
Ruta_13_EventScript_Lola::
	trainerbattle_single TRAINER_BEAUTY_LOLA, Ruta13_Text_LolaIntro, Ruta13_Text_LolaDefeat
	msgbox Ruta13_Text_LolaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Valerie
Ruta_13_EventScript_Valerie::
	trainerbattle_single TRAINER_PICNICKER_VALERIE, Ruta13_Text_ValerieIntro, Ruta13_Text_ValerieDefeat
	msgbox Ruta13_Text_ValeriePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Gwen
Ruta_13_EventScript_Gwen::
	trainerbattle_single TRAINER_PICNICKER_GWEN, Ruta13_Text_GwenIntro, Ruta13_Text_GwenDefeat
	msgbox Ruta13_Text_GwenPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Robert
Ruta_13_EventScript_Robert::
	trainerbattle_single TRAINER_BIRD_KEEPER_ROBERT, Ruta13_Text_RobertIntro, Ruta13_Text_RobertDefeat
	msgbox Ruta13_Text_RobertPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Perry
Ruta_13_EventScript_Perry::
	trainerbattle_single TRAINER_BIRD_KEEPER_PERRY, Ruta13_Text_PerryIntro, Ruta13_Text_PerryDefeat
	msgbox Ruta13_Text_PerryPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_Jared
Ruta_13_EventScript_Jared::
	trainerbattle_single TRAINER_BIKER_JARED, Ruta13_Text_JaredIntro, Ruta13_Text_JaredDefeat
	msgbox Ruta13_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_13_EventScript_RouteSign
.global Ruta_13_EventScript_RouteSign
Ruta_13_EventScript_RouteSign::
	goto Ruta13_EventScript_RutaSign

.global Ruta_13_EventScript_TrainerTips1
.global Ruta_13_EventScript_TrainerTips1
Ruta_13_EventScript_TrainerTips1::
	goto Ruta13_EventScript_TrainerTips1

.global Ruta_13_EventScript_TrainerTips2
.global Ruta_13_EventScript_TrainerTips2
Ruta_13_EventScript_TrainerTips2::
	goto Ruta13_EventScript_TrainerTips2

.global Ruta_13_EventScript_Alma
.global Ruta_13_EventScript_Sebastian
.global Ruta_13_EventScript_Susie
.global Ruta_13_EventScript_Sheila
.global Ruta_13_EventScript_Lola
.global Ruta_13_EventScript_Valerie
.global Ruta_13_EventScript_Gwen
.global Ruta_13_EventScript_Robert
.global Ruta_13_EventScript_Perry
.global Ruta_13_EventScript_Jared
