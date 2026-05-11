.global Seven_Isla_Sevault_Canyon_MapScripts
Seven_Isla_Sevault_Canyon_MapScripts::
	.byte 0

.global Seven_Isla_Sevault_Canyon_EventScript_Cyndy
Seven_Isla_Sevault_Canyon_EventScript_Cyndy::
	trainerbattle_single TRAINER_COOLTRAINER_CYNDY, Seven_Isla_SevaultCanyon_Text_CyndyIntro, Seven_Isla_SevaultCanyon_Text_CyndyDefeat
	msgbox Seven_Isla_SevaultCanyon_Text_CyndyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_Evan
Seven_Isla_Sevault_Canyon_EventScript_Evan::
	trainerbattle_single TRAINER_COOLTRAINER_EVAN, Seven_Isla_SevaultCanyon_Text_EvanIntro, Seven_Isla_SevaultCanyon_Text_EvanDefeat
	msgbox Seven_Isla_SevaultCanyon_Text_EvanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_Jackson
Seven_Isla_Sevault_Canyon_EventScript_Jackson::
	trainerbattle_single TRAINER_COOLTRAINER_JACKSON, Seven_Isla_SevaultCanyon_Text_JacksonIntro, Seven_Isla_SevaultCanyon_Text_JacksonDefeat
	msgbox Seven_Isla_SevaultCanyon_Text_JacksonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_Katelyn
Seven_Isla_Sevault_Canyon_EventScript_Katelyn::
	trainerbattle_single TRAINER_COOLTRAINER_KATELYN, Seven_Isla_SevaultCanyon_Text_KatelynIntro, Seven_Isla_SevaultCanyon_Text_KatelynDefeat
	msgbox Seven_Isla_SevaultCanyon_Text_KatelynPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_Leroy
Seven_Isla_Sevault_Canyon_EventScript_Leroy::
	trainerbattle_single TRAINER_COOLTRAINER_LEROY, Seven_Isla_SevaultCanyon_Text_LeroyIntro, Seven_Isla_SevaultCanyon_Text_LeroyDefeat
	msgbox Seven_Isla_SevaultCanyon_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_Michelle
Seven_Isla_Sevault_Canyon_EventScript_Michelle::
	trainerbattle_single TRAINER_COOLTRAINER_MICHELLE, Seven_Isla_SevaultCanyon_Text_MichelleIntro, Seven_Isla_SevaultCanyon_Text_MichelleDefeat
	msgbox Seven_Isla_SevaultCanyon_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_Lex
Seven_Isla_Sevault_Canyon_EventScript_Lex::
	trainerbattle_double TRAINER_COOL_COUPLE_LEX_AND_NYA, Seven_Isla_SevaultCanyon_Text_LexIntro, Seven_Isla_SevaultCanyon_Text_LexDefeat, Seven_Isla_SevaultCanyon_Text_LexNotEnoughMons
	msgbox Seven_Isla_SevaultCanyon_Text_LexPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_Nya
Seven_Isla_Sevault_Canyon_EventScript_Nya::
	trainerbattle_double TRAINER_COOL_COUPLE_LEX_AND_NYA, Seven_Isla_SevaultCanyon_Text_NyaIntro, Seven_Isla_SevaultCanyon_Text_NyaDefeat, Seven_Isla_SevaultCanyon_Text_NyaNotEnoughMons
	msgbox Seven_Isla_SevaultCanyon_Text_NyaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Sevault_Canyon_EventScript_ItemKingsRock
Seven_Isla_Sevault_Canyon_EventScript_ItemKingsRock::
	finditem ITEM_KINGS_ROCK
	end

.global Seven_Isla_Sevault_Canyon_EventScript_ItemMaxElixir
Seven_Isla_Sevault_Canyon_EventScript_ItemMaxElixir::
	finditem ITEM_MAX_ELIXIR
	end

.global Seven_Isla_Sevault_Canyon_EventScript_RouteSign
Seven_Isla_Sevault_Canyon_EventScript_RouteSign::
	msgbox Seven_Isla_Sevault_Canyon_Text_RouteSign, MSGBOX_SIGN
	end

.global Seven_Isla_Sevault_Canyon_EventScript_ItemNugget
Seven_Isla_Sevault_Canyon_EventScript_ItemNugget::
	finditem ITEM_NUGGET
	end

.global Seven_Isla_Sevault_Canyon_EventScript_BlackBelt
Seven_Isla_Sevault_Canyon_EventScript_BlackBelt::
	finditem ITEM_BLACK_BELT
	end

Seven_Isla_Sevault_Canyon_Text_RouteSign:
	.string "SEVAULT CANYON\n"
	.string "TANOBY RUINS AHEAD$"

.global Seven_Isla_SevaultCanyon_Text_CyndyIntro
Seven_Isla_SevaultCanyon_Text_CyndyIntro::
	.string "My conditioning's in top form!$"

.global Seven_Isla_SevaultCanyon_Text_CyndyDefeat
Seven_Isla_SevaultCanyon_Text_CyndyDefeat::
	.string "Huh?\n"
	.string "Something's not right…$"

.global Seven_Isla_SevaultCanyon_Text_CyndyPostBattle
Seven_Isla_SevaultCanyon_Text_CyndyPostBattle::
	.string "The way I am now, I may have to\n"
	.string "hold off on TRAINER TOWER…$"

.global Seven_Isla_SevaultCanyon_Text_EvanIntro
Seven_Isla_SevaultCanyon_Text_EvanIntro::
	.string "It doesn't matter if you happen to\n"
	.string "have the strongest POKéMON…\p"
	.string "It doesn't mean a thing if you don't\n"
	.string "know how to use them properly!$"

.global Seven_Isla_SevaultCanyon_Text_EvanDefeat
Seven_Isla_SevaultCanyon_Text_EvanDefeat::
	.string "You're a master at this.$"

.global Seven_Isla_SevaultCanyon_Text_EvanPostBattle
Seven_Isla_SevaultCanyon_Text_EvanPostBattle::
	.string "You see them every so often,\n"
	.string "TRAINERS with awesome POKéMON\l"
	.string "who have no idea what to do.\p"
	.string "Before training POKéMON, TRAINERS\n"
	.string "themselves need to grow up.$"

.global Seven_Isla_SevaultCanyon_Text_JacksonIntro
Seven_Isla_SevaultCanyon_Text_JacksonIntro::
	.string "I work to protect the environment.\n"
	.string "In turn, nature protects me!$"

.global Seven_Isla_SevaultCanyon_Text_JacksonDefeat
Seven_Isla_SevaultCanyon_Text_JacksonDefeat::
	.string "Whoa! You're tough!\n"
	.string "How about protecting me?$"

.global Seven_Isla_SevaultCanyon_Text_JacksonPostBattle
Seven_Isla_SevaultCanyon_Text_JacksonPostBattle::
	.string "From far out among the stars, our\n"
	.string "planet is just a drop of water.\p"
	.string "But we want to protect that drop\n"
	.string "of water for everyone.$"

.global Seven_Isla_SevaultCanyon_Text_KatelynIntro
Seven_Isla_SevaultCanyon_Text_KatelynIntro::
	.string "Those shoes you have are pretty\n"
	.string "snazzy.$"

.global Seven_Isla_SevaultCanyon_Text_KatelynDefeat
Seven_Isla_SevaultCanyon_Text_KatelynDefeat::
	.string "You're hot stuff in spite of your\n"
	.string "cute looks.$"

.global Seven_Isla_SevaultCanyon_Text_KatelynPostBattle
Seven_Isla_SevaultCanyon_Text_KatelynPostBattle::
	.string "Your mom bought those snazzy\n"
	.string "RUNNING SHOES for you?\p"
	.string "She must adore you.$"

.global Seven_Isla_SevaultCanyon_Text_LeroyIntro
Seven_Isla_SevaultCanyon_Text_LeroyIntro::
	.string "You look strong.\n"
	.string "Let me battle you, please!$"

.global Seven_Isla_SevaultCanyon_Text_LeroyDefeat
Seven_Isla_SevaultCanyon_Text_LeroyDefeat::
	.string "I knew it!\n"
	.string "You're as tough as I thought!$"

.global Seven_Isla_SevaultCanyon_Text_LeroyPostBattle
Seven_Isla_SevaultCanyon_Text_LeroyPostBattle::
	.string "The way you battle has given me\n"
	.string "a lot of useful data.\p"
	.string "Thanks so much!$"

.global Seven_Isla_SevaultCanyon_Text_MichelleIntro
Seven_Isla_SevaultCanyon_Text_MichelleIntro::
	.string "I was given the best possible\n"
	.string "education to become this strong.\p"
	.string "I don't want to lose to anyone!$"

.global Seven_Isla_SevaultCanyon_Text_MichelleDefeat
Seven_Isla_SevaultCanyon_Text_MichelleDefeat::
	.string "Thank you. I feel like I've been\n"
	.string "set free by losing to you.$"

.global Seven_Isla_SevaultCanyon_Text_MichellePostBattle
Seven_Isla_SevaultCanyon_Text_MichellePostBattle::
	.string "For some reason, I get furious\n"
	.string "over the slightest thing.\p"
	.string "I'll calm myself by breathing\n"
	.string "deeply.$"

.global Seven_Isla_SevaultCanyon_Text_LexIntro
Seven_Isla_SevaultCanyon_Text_LexIntro::
	.string "LEX: My darling NYA, together\n"
	.string "we could win!$"

.global Seven_Isla_SevaultCanyon_Text_LexDefeat
Seven_Isla_SevaultCanyon_Text_LexDefeat::
	.string "LEX: I seem to have been too\n"
	.string "careless…$"

.global Seven_Isla_SevaultCanyon_Text_LexPostBattle
Seven_Isla_SevaultCanyon_Text_LexPostBattle::
	.string "LEX: I think it was a good\n"
	.string "experience for NYA.\p"
	.string "You have my gratitude.$"

.global Seven_Isla_SevaultCanyon_Text_LexNotEnoughMons
Seven_Isla_SevaultCanyon_Text_LexNotEnoughMons::
	.string "LEX: May I ask you to battle the\n"
	.string "both of us at the same time?$"

.global Seven_Isla_SevaultCanyon_Text_NyaIntro
Seven_Isla_SevaultCanyon_Text_NyaIntro::
	.string "NYA: I'll do my best so I won't\n"
	.string "drag down my mentor, LEX!$"

.global Seven_Isla_SevaultCanyon_Text_NyaDefeat
Seven_Isla_SevaultCanyon_Text_NyaDefeat::
	.string "NYA: Oh, no…\n"
	.string "I'm so sorry, I…$"

.global Seven_Isla_SevaultCanyon_Text_NyaPostBattle
Seven_Isla_SevaultCanyon_Text_NyaPostBattle::
	.string "NYA: I think I'm going to need\n"
	.string "much more seasoning and tutoring\l"
	.string "under LEX…\p"
	.string "…So, LEX, please, may I stay with\n"
	.string "you like this?$"

.global Seven_Isla_SevaultCanyon_Text_NyaNotEnoughMons
Seven_Isla_SevaultCanyon_Text_NyaNotEnoughMons::
	.string "NYA: I'm sorry, but may we battle\n"
	.string "in two-on-two style?$"

.global Seven_Isla_SevaultCanyon_Text_RutaSign
Seven_Isla_SevaultCanyon_Text_RutaSign::
	.string "SEVAULT CANYON\n"
	.string "TANOBY RUINS AHEAD$"

.global Seven_Isla_SevaultCanyon_Text_BrunoTrainedWithBrawly
Seven_Isla_SevaultCanyon_Text_BrunoTrainedWithBrawly::
	.string "Training by oneself is certainly\n"
	.string "not a bad thing.\p"
	.string "But it's also not bad to aim for\n"
	.string "the top with a partner.\p"
	.string "Even BRUNO…\n"
	.string "He trained with a fellow by the\l"
	.string "name of BRAWLY before.$"
