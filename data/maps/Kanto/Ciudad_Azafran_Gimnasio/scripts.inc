.global Ciudad_Azafran_Gimnasio_MapScripts
Ciudad_Azafran_Gimnasio_MapScripts::
	.byte 0

.global Ciudad_Azafran_Gimnasio_EventScript_Sabrina
Ciudad_Azafran_Gimnasio_EventScript_Sabrina::
	famechecker FAMECHECKER_SABRINA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_SABRINA, Ciudad_Azafran_Gimnasio_Text_SabrinaIntro, Ciudad_Azafran_Gimnasio_Text_SabrinaDefeat, Ciudad_Azafran_Gimnasio_EventScript_DefeatedSabrina, NO_MUSIC
	goto_if_unset FLAG_GOT_TM04_FROM_SABRINA, Ciudad_Azafran_Gimnasio_EventScript_GiveTM04
	msgbox Ciudad_Azafran_Gimnasio_Text_ExplainTM04
	release
	end

.global Ciudad_Azafran_Gimnasio_EventScript_DefeatedSabrina
Ciudad_Azafran_Gimnasio_EventScript_DefeatedSabrina::
	famechecker FAMECHECKER_SABRINA, 2
	famechecker FAMECHECKER_SABRINA, 3
	clearflag FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS
	setflag FLAG_DEFEATED_SABRINA
	setflag FLAG_BADGE06_GET
	set_gym_trainers_frlg 6
	goto Ciudad_Azafran_Gimnasio_EventScript_GiveTM04
	end

.global Ciudad_Azafran_Gimnasio_EventScript_GiveTM04
Ciudad_Azafran_Gimnasio_EventScript_GiveTM04::
	msgbox Ciudad_Azafran_Gimnasio_Text_ExplainMarshBadgeTakeThis
	checkitemspace ITEM_TM04
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Azafran_Gimnasio_EventScript_NoRoomForTM04
	giveitem_msg Ciudad_Azafran_Gimnasio_Text_ReceivedTM04FromSabrina, ITEM_TM04
	setflag FLAG_GOT_TM04_FROM_SABRINA
	msgbox Ciudad_Azafran_Gimnasio_Text_SabrinaPostBattle
	release
	end

.global Ciudad_Azafran_Gimnasio_EventScript_NoRoomForTM04
Ciudad_Azafran_Gimnasio_EventScript_NoRoomForTM04::
	msgbox Ciudad_Azafran_Gimnasio_Text_BagFullOfOtherItems
	release
	end

.global Ciudad_Azafran_Gimnasio_EventScript_Johan
Ciudad_Azafran_Gimnasio_EventScript_Johan::
	trainerbattle_single TRAINER_PSYCHIC_JOHAN, Ciudad_Azafran_Gimnasio_Text_JohanIntro, Ciudad_Azafran_Gimnasio_Text_JohanDefeat
	msgbox Ciudad_Azafran_Gimnasio_Text_JohanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Gimnasio_EventScript_Tyron
Ciudad_Azafran_Gimnasio_EventScript_Tyron::
	trainerbattle_single TRAINER_PSYCHIC_TYRON, Ciudad_Azafran_Gimnasio_Text_TyronIntro, Ciudad_Azafran_Gimnasio_Text_TyronDefeat
	famechecker FAMECHECKER_SABRINA, 5
	msgbox Ciudad_Azafran_Gimnasio_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Gimnasio_EventScript_Cameron
Ciudad_Azafran_Gimnasio_EventScript_Cameron::
	trainerbattle_single TRAINER_PSYCHIC_CAMERON, Ciudad_Azafran_Gimnasio_Text_CameronIntro, Ciudad_Azafran_Gimnasio_Text_CameronDefeat
	msgbox Ciudad_Azafran_Gimnasio_Text_CameronPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Gimnasio_EventScript_Preston
Ciudad_Azafran_Gimnasio_EventScript_Preston::
	trainerbattle_single TRAINER_PSYCHIC_PRESTON, Ciudad_Azafran_Gimnasio_Text_PrestonIntro, Ciudad_Azafran_Gimnasio_Text_PrestonDefeat
	msgbox Ciudad_Azafran_Gimnasio_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Gimnasio_EventScript_Amanda
Ciudad_Azafran_Gimnasio_EventScript_Amanda::
	trainerbattle_single TRAINER_CHANNELER_AMANDA, Ciudad_Azafran_Gimnasio_Text_AmandaIntro, Ciudad_Azafran_Gimnasio_Text_AmandaDefeat
	msgbox Ciudad_Azafran_Gimnasio_Text_AmandaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Gimnasio_EventScript_Stacy
Ciudad_Azafran_Gimnasio_EventScript_Stacy::
	trainerbattle_single TRAINER_CHANNELER_STACY, Ciudad_Azafran_Gimnasio_Text_StacyIntro, Ciudad_Azafran_Gimnasio_Text_StacyDefeat
	msgbox Ciudad_Azafran_Gimnasio_Text_StacyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Gimnasio_EventScript_Tasha
Ciudad_Azafran_Gimnasio_EventScript_Tasha::
	trainerbattle_single TRAINER_CHANNELER_TASHA, Ciudad_Azafran_Gimnasio_Text_TashaIntro, Ciudad_Azafran_Gimnasio_Text_TashaDefeat
	msgbox Ciudad_Azafran_Gimnasio_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azafran_Gimnasio_EventScript_GymGuy
Ciudad_Azafran_Gimnasio_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SABRINA, Ciudad_Azafran_Gimnasio_EventScript_GimnasioGuyPostVictory
	msgbox Ciudad_Azafran_Gimnasio_Text_GimnasioGuyAdvice
	release
	end

.global Ciudad_Azafran_Gimnasio_EventScript_GymGuyPostVictory
Ciudad_Azafran_Gimnasio_EventScript_GimnasioGuyPostVictory::
	msgbox Ciudad_Azafran_Gimnasio_Text_GimnasioGuyPostVictory
	release
	end

.global Ciudad_Azafran_Gimnasio_EventScript_GymStatue
Ciudad_Azafran_Gimnasio_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, Ciudad_Azafran_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox Ciudad_Azafran_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global Ciudad_Azafran_Gimnasio_EventScript_GymStatuePostVictory
Ciudad_Azafran_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox Ciudad_Azafran_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global Ciudad_Azafran_Gimnasio_Text_SabrinaIntro
Ciudad_Azafran_Gimnasio_Text_SabrinaIntro::
	.string "I had a vision of your arrival.\p"
	.string "I have had psychic powers since\n"
	.string "I was a child.\p"
	.string "It started when a spoon I\n"
	.string "carelessly tossed, bent.\p"
	.string "I dislike battling, but if you wish,\n"
	.string "I will show you my powers!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global Ciudad_Azafran_Gimnasio_Text_SabrinaDefeat
Ciudad_Azafran_Gimnasio_Text_SabrinaDefeat::
	.string "This loss shocks me!\n"
	.string "But, a loss is a loss.\p"
	.string "I admit, I didn't work hard enough\n"
	.string "to win.\p"
	.string "Your victory has earned you the\n"
	.string "MARSHBADGE.$"

.global Ciudad_Azafran_Gimnasio_Text_SabrinaPostBattle
Ciudad_Azafran_Gimnasio_Text_SabrinaPostBattle::
	.string "Psychic power isn't something that\n"
	.string "only a few people have.\p"
	.string "Everyone has psychic power.\n"
	.string "People just don't realize it.$"

.global Ciudad_Azafran_Gimnasio_Text_ExplainMarshBadgeTakeThis
Ciudad_Azafran_Gimnasio_Text_ExplainMarshBadgeTakeThis::
	.string "The MARSHBADGE makes POKéMON up\n"
	.string "to Lv. 70 obey you.\p"
	.string "Stronger POKéMON will become wild,\n"
	.string "ignoring your orders in battle.\p"
	.string "Just don't raise your POKéMON too\n"
	.string "much to avoid that problem.\p"
	.string "Wait, please take this TM with you.$"

.global Ciudad_Azafran_Gimnasio_Text_ReceivedTM04FromSabrina
Ciudad_Azafran_Gimnasio_Text_ReceivedTM04FromSabrina::
	.string "{PLAYER} received TM04 from\n"
	.string "SABRINA.$"

.global Ciudad_Azafran_Gimnasio_Text_ExplainTM04
Ciudad_Azafran_Gimnasio_Text_ExplainTM04::
	.string "TM04 is CALM MIND.\p"
	.string "It makes the POKéMON concentrate\n"
	.string "to raise both SP. ATK and SP. DEF.$"

.global Ciudad_Azafran_Gimnasio_Text_BagFullOfOtherItems
Ciudad_Azafran_Gimnasio_Text_BagFullOfOtherItems::
	.string "Your BAG is full of other items.$"

.global Ciudad_Azafran_Gimnasio_Text_AmandaIntro
Ciudad_Azafran_Gimnasio_Text_AmandaIntro::
	.string "SABRINA is far younger than I,\n"
	.string "but she has earned my respect.$"

.global Ciudad_Azafran_Gimnasio_Text_AmandaDefeat
Ciudad_Azafran_Gimnasio_Text_AmandaDefeat::
	.string "Not good enough!$"

.global Ciudad_Azafran_Gimnasio_Text_AmandaPostBattle
Ciudad_Azafran_Gimnasio_Text_AmandaPostBattle::
	.string "In a battle of equals, the one\n"
	.string "with the stronger will wins.\p"
	.string "If you wish to beat SABRINA, focus\n"
	.string "and will yourself to victory.$"

.global Ciudad_Azafran_Gimnasio_Text_JohanIntro
Ciudad_Azafran_Gimnasio_Text_JohanIntro::
	.string "Does our unseen power scare you?$"

.global Ciudad_Azafran_Gimnasio_Text_JohanDefeat
Ciudad_Azafran_Gimnasio_Text_JohanDefeat::
	.string "I never foresaw this!$"

.global Ciudad_Azafran_Gimnasio_Text_JohanPostBattle
Ciudad_Azafran_Gimnasio_Text_JohanPostBattle::
	.string "PSYCHIC POKéMON fear only ghosts\n"
	.string "and bugs!$"

.global Ciudad_Azafran_Gimnasio_Text_StacyIntro
Ciudad_Azafran_Gimnasio_Text_StacyIntro::
	.string "POKéMON take on the appearance of\n"
	.string "their TRAINERS.\p"
	.string "Your POKéMON must be tough, then!$"

.global Ciudad_Azafran_Gimnasio_Text_StacyDefeat
Ciudad_Azafran_Gimnasio_Text_StacyDefeat::
	.string "I knew it!$"

.global Ciudad_Azafran_Gimnasio_Text_StacyPostBattle
Ciudad_Azafran_Gimnasio_Text_StacyPostBattle::
	.string "I have much to learn still…\p"
	.string "I must master PSYCHIC and teach it\n"
	.string "to my POKéMON…$"

.global Ciudad_Azafran_Gimnasio_Text_TyronIntro
Ciudad_Azafran_Gimnasio_Text_TyronIntro::
	.string "You understand, don't you?\p"
	.string "That power alone isn't enough to\n"
	.string "win in the world of POKéMON?$"

.global Ciudad_Azafran_Gimnasio_Text_TyronDefeat
Ciudad_Azafran_Gimnasio_Text_TyronDefeat::
	.string "I don't believe this!$"

.global Ciudad_Azafran_Gimnasio_Text_TyronPostBattle
Ciudad_Azafran_Gimnasio_Text_TyronPostBattle::
	.string "SABRINA just wiped out the KARATE\n"
	.string "MASTER next door.$"

.global Ciudad_Azafran_Gimnasio_Text_TashaIntro
Ciudad_Azafran_Gimnasio_Text_TashaIntro::
	.string "You and I, our POKéMON shall\n"
	.string "battle!$"

.global Ciudad_Azafran_Gimnasio_Text_TashaDefeat
Ciudad_Azafran_Gimnasio_Text_TashaDefeat::
	.string "I lost after all!$"

.global Ciudad_Azafran_Gimnasio_Text_TashaPostBattle
Ciudad_Azafran_Gimnasio_Text_TashaPostBattle::
	.string "I knew that this was going to take\n"
	.string "place.$"

.global Ciudad_Azafran_Gimnasio_Text_CameronIntro
Ciudad_Azafran_Gimnasio_Text_CameronIntro::
	.string "SABRINA is young, but she's also\n"
	.string "our highly skilled LEADER.\p"
	.string "You won't reach her easily!$"

.global Ciudad_Azafran_Gimnasio_Text_CameronDefeat
Ciudad_Azafran_Gimnasio_Text_CameronDefeat::
	.string "Ow!\n"
	.string "Down and out!$"

.global Ciudad_Azafran_Gimnasio_Text_CameronPostBattle
Ciudad_Azafran_Gimnasio_Text_CameronPostBattle::
	.string "There used to be two POKéMON GYMS\n"
	.string "in SAFFRON.\p"
	.string "The FIGHTING DOJO next door lost\n"
	.string "its GYM status, though.\p"
	.string "We simply creamed them when we\n"
	.string "decided to have just one GYM.$"

.global Ciudad_Azafran_Gimnasio_Text_PrestonIntro
Ciudad_Azafran_Gimnasio_Text_PrestonIntro::
	.string "SAFFRON POKéMON GYM is famous for\n"
	.string "training psychics.\p"
	.string "You want to see SABRINA, don't\n"
	.string "you? I can tell!$"

.global Ciudad_Azafran_Gimnasio_Text_PrestonDefeat
Ciudad_Azafran_Gimnasio_Text_PrestonDefeat::
	.string "Arrrgh!$"

.global Ciudad_Azafran_Gimnasio_Text_PrestonPostBattle
Ciudad_Azafran_Gimnasio_Text_PrestonPostBattle::
	.string "That's right! I used telepathy to\n"
	.string "read your mind!$"

.global Ciudad_Azafran_Gimnasio_Text_GimnasioGuyAdvice
Ciudad_Azafran_Gimnasio_Text_GimnasioGuyAdvice::
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "SABRINA's POKéMON use psychic\n"
	.string "power instead of force.\p"
	.string "FIGHTING POKéMON are especially\n"
	.string "weak against PSYCHIC POKéMON.\p"
	.string "They'll get destroyed before they\n"
	.string "can even aim a punch!$"

.global Ciudad_Azafran_Gimnasio_Text_GimnasioGuyPostVictory
Ciudad_Azafran_Gimnasio_Text_GimnasioGuyPostVictory::
	.string "Psychic power, huh?\p"
	.string "If I had that, I'd make a bundle\n"
	.string "at the slots!$"

.global Ciudad_Azafran_Gimnasio_Text_GimnasioStatue
Ciudad_Azafran_Gimnasio_Text_GimnasioStatue::
	.string "SAFFRON POKéMON GYM\n"
	.string "LEADER: SABRINA\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global Ciudad_Azafran_Gimnasio_Text_GimnasioStatuePlayerWon
Ciudad_Azafran_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "SAFFRON POKéMON GYM\n"
	.string "LEADER: SABRINA\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"











