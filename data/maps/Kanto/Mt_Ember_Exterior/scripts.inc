.global Mt_Ember_Exterior_MapScripts
Mt_Ember_Exterior_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_Exterior_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MtEmber_Exterior_OnLoad
	.byte 0

.global MtEmber_Exterior_OnTransition
MtEmber_Exterior_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_MT_EMBER_EXTERIOR
	call_if_eq VAR_MAP_SCENE_MT_EMBER_EXTERIOR, 2, MtEmber_Exterior_EventScript_RocketsFaceDown
	end

.global MtEmber_Exterior_EventScript_RocketsFaceDown
MtEmber_Exterior_EventScript_RocketsFaceDown::
	setobjectmovementtype LOCALID_MT_EMBER_GRUNT1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype LOCALID_MT_EMBER_GRUNT2, MOVEMENT_TYPE_FACE_DOWN
	return

.global MtEmber_Exterior_OnLoad
MtEmber_Exterior_OnLoad::
	call_if_ge VAR_MAP_SCENE_ONE_ISLA_POKEMON_CENTRO_1_F, 4, MtEmber_Exterior_EventScript_OpenCave
	end

.global MtEmber_Exterior_EventScript_OpenCave
MtEmber_Exterior_EventScript_OpenCave::
	setmetatile 42, 39, METATILE_MtEmber_CaveEntrance, 0
	return

.global MtEmber_Exterior_EventScript_Grunt1
MtEmber_Exterior_EventScript_Grunt1::
	lock
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_43, MtEmber_Exterior_EventScript_Grunt1Defeated
	goto_if_eq VAR_MAP_SCENE_ONE_ISLA_POKEMON_CENTRO_1_F, 4, MtEmber_Exterior_EventScript_BattleGrunt1
	msgbox MtEmber_Exterior_Text_WellTryDiggingHere
	release
	end

.global MtEmber_Exterior_EventScript_Grunt1Defeated
MtEmber_Exterior_EventScript_Grunt1Defeated::
	msgbox MtEmber_Exterior_Text_Grunt1PostBattle
	release
	end

.global MtEmber_Exterior_EventScript_BattleGrunt1
MtEmber_Exterior_EventScript_BattleGrunt1::
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_FacePlayer
	waitmovement 0
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	msgbox MtEmber_Exterior_Text_Grunt1Intro
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_43, MtEmber_Exterior_Text_Grunt1Defeat
	msgbox MtEmber_Exterior_Text_Grunt1PostBattle
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_44, MtEmber_Exterior_EventScript_DefeatedBothGrunts
	release
	end

.global MtEmber_Exterior_EventScript_DefeatedBothGrunts
MtEmber_Exterior_EventScript_DefeatedBothGrunts::
	msgbox MtEmber_Exterior_Text_WellRegroupDontStepInsideThere
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_EMBER_GRUNT1
	removeobject LOCALID_MT_EMBER_GRUNT2
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

.global MtEmber_Exterior_EventScript_Grunt2
MtEmber_Exterior_EventScript_Grunt2::
	lock
	faceplayer
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_44, MtEmber_Exterior_EventScript_DefeatedGrunt2
	goto_if_eq VAR_MAP_SCENE_ONE_ISLA_POKEMON_CENTRO_1_F, 4, MtEmber_Exterior_EventScript_BattleGrunt2
	msgbox MtEmber_Exterior_Text_YoureInTheWayGetLost
	closemessage
	applymovement LOCALID_MT_EMBER_GRUNT2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global MtEmber_Exterior_EventScript_DefeatedGrunt2
MtEmber_Exterior_EventScript_DefeatedGrunt2::
	msgbox MtEmber_Exterior_Text_Grunt2PostBattle
	release
	end

.global MtEmber_Exterior_EventScript_BattleGrunt2
MtEmber_Exterior_EventScript_BattleGrunt2::
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	msgbox MtEmber_Exterior_Text_Grunt2Intro
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_44, MtEmber_Exterior_Text_Grunt2Defeat
	msgbox MtEmber_Exterior_Text_Grunt2PostBattle
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_43, MtEmber_Exterior_EventScript_DefeatedBothGrunts
	release
	end

.global MtEmber_Exterior_EventScript_RocketPasswordScene
MtEmber_Exterior_EventScript_RocketPasswordScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox MtEmber_Exterior_Text_PunchedThroughAtLast
	message MtEmber_Exterior_Text_WhatsPasswordAgain
	waitmessage
	playse SE_PIN
	applymovement LOCALID_MT_EMBER_GRUNT2, Common_Movement_QuestionMark
	waitmovement 0
	waitbuttonpress
	msgbox MtEmber_Exterior_Text_FirstPasswordGoldeen
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_EMBER_GRUNT1, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_MT_EMBER_GRUNT2, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	call MtEmber_Exterior_EventScript_RocketsFaceDown
	msgbox MtEmber_Exterior_Text_SnoopsBeenListeningIn
	setvar VAR_MAP_SCENE_MT_EMBER_EXTERIOR, 2
	releaseall
	end

.global MtEmber_Exterior_EventScript_Logan
MtEmber_Exterior_EventScript_Logan::
	trainerbattle_single TRAINER_PKMN_RANGER_LOGAN, MtEmber_Exterior_Text_LoganIntro, MtEmber_Exterior_Text_LoganDefeat
	msgbox MtEmber_Exterior_Text_LoganPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtEmber_Exterior_EventScript_Beth
MtEmber_Exterior_EventScript_Beth::
	trainerbattle_single TRAINER_PKMN_RANGER_BETH, MtEmber_Exterior_Text_BethIntro, MtEmber_Exterior_Text_BethDefeat
	msgbox MtEmber_Exterior_Text_BethPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtEmber_Exterior_EventScript_Jocelyn
MtEmber_Exterior_EventScript_Jocelyn::
	trainerbattle_single TRAINER_CRUSH_GIRL_JOCELYN, MtEmber_Exterior_Text_JocelynIntro, MtEmber_Exterior_Text_JocelynDefeat
	msgbox MtEmber_Exterior_Text_JocelynPostBattle, MSGBOX_AUTOCLOSE
	end

.global Text_ExplosionTeach
Text_ExplosionTeach::
	.string "Can you imagine?\n"
	.string "If this volcano were to erupt?\p"
	.string "The explosion would be the end of\n"
	.string "us. How terrifying is that?\p"
	.string "While we're terrified, would you\n"
	.string "like me to teach EXPLOSION?$"

.global Text_ExplosionDeclined
Text_ExplosionDeclined::
	.string "Yeah, you're right.\n"
	.string "It is too terrifying.$"

.global Text_ExplosionWhichMon
Text_ExplosionWhichMon::
	.string "You're terribly brave!\p"
	.string "Which POKéMON should I teach\n"
	.string "EXPLOSION?$"

.global Text_ExplosionTaught
Text_ExplosionTaught::
	.string "Using EXPLOSION while on this\n"
	.string "volcano…\p"
	.string "What a terrifying thrill!$"

.global MtEmber_Exterior_Text_WellTryDiggingHere
MtEmber_Exterior_Text_WellTryDiggingHere::
	.string "Over here.\n"
	.string "We'll try digging here.\p"
	.string "That treasure the ADMINS've been\n"
	.string "talking about should be here.$"

.global MtEmber_Exterior_Text_YoureInTheWayGetLost
MtEmber_Exterior_Text_YoureInTheWayGetLost::
	.string "What the…?\n"
	.string "You're in the way. Get lost.$"

.global MtEmber_Exterior_Text_PunchedThroughAtLast
MtEmber_Exterior_Text_PunchedThroughAtLast::
	.string "Whew, punched through at last.\n"
	.string "Let's go treasure hunting!$"

.global MtEmber_Exterior_Text_WhatsPasswordAgain
MtEmber_Exterior_Text_WhatsPasswordAgain::
	.string "Any treasure we find, we haul back\n"
	.string "to the WAREHOUSE, understood?\p"
	.string "…Oh, and what're the passwords?\n"
	.string "At the ROCKET WAREHOUSE, I mean.$"

.global MtEmber_Exterior_Text_FirstPasswordGoldeen
MtEmber_Exterior_Text_FirstPasswordGoldeen::
	.string "What, you forgot the password?\n"
	.string "There're actually two.\p"
	.string "The first one's “GOLDEEN need\n"
	.string "log.”\p"
	.string "And the second one is…$"

.global MtEmber_Exterior_Text_SnoopsBeenListeningIn
MtEmber_Exterior_Text_SnoopsBeenListeningIn::
	.string "Hey!\n"
	.string "This snoop's been listening in!$"

.global MtEmber_Exterior_Text_Grunt1Intro
MtEmber_Exterior_Text_Grunt1Intro::
	.string "You've been eavesdropping on us,\n"
	.string "haven't you?$"

.global MtEmber_Exterior_Text_Grunt1Defeat
MtEmber_Exterior_Text_Grunt1Defeat::
	.string "Huh, what?$"

.global MtEmber_Exterior_Text_Grunt1PostBattle
MtEmber_Exterior_Text_Grunt1PostBattle::
	.string "Why'd you have to win?$"

.global MtEmber_Exterior_Text_Grunt2Intro
MtEmber_Exterior_Text_Grunt2Intro::
	.string "Trying to horn in on our treasure?\n"
	.string "Don't bet on it!$"

.global MtEmber_Exterior_Text_Grunt2Defeat
MtEmber_Exterior_Text_Grunt2Defeat::
	.string "Wait!\n"
	.string "But how?$"

.global MtEmber_Exterior_Text_Grunt2PostBattle
MtEmber_Exterior_Text_Grunt2PostBattle::
	.string "Develop amnesia conveniently and\n"
	.string "forget everything you heard!$"

.global MtEmber_Exterior_Text_WellRegroupDontStepInsideThere
MtEmber_Exterior_Text_WellRegroupDontStepInsideThere::
	.string "What a setback…\n"
	.string "We'll have to regroup.\p"
	.string "You! Don't even think about taking\n"
	.string "a step inside here!\p"
	.string "If you know what's good for you,\n"
	.string "don't even think about this!$"

.global MtEmber_Exterior_Text_LoganIntro
MtEmber_Exterior_Text_LoganIntro::
	.string "An active volcano is one that's\n"
	.string "erupting, or about to.$"

.global MtEmber_Exterior_Text_LoganDefeat
MtEmber_Exterior_Text_LoganDefeat::
	.string "Whew… That was hot!\n"
	.string "Sweat's erupting from me!$"

.global MtEmber_Exterior_Text_LoganPostBattle
MtEmber_Exterior_Text_LoganPostBattle::
	.string "They say there're over 1,500\n"
	.string "active volcanoes in the world.\p"
	.string "Just thinking about them makes me\n"
	.string "feel all hot and gooey inside!$"

.global MtEmber_Exterior_Text_BethIntro
MtEmber_Exterior_Text_BethIntro::
	.string "Do you know how caves form inside\n"
	.string "volcanoes?$"

.global MtEmber_Exterior_Text_BethDefeat
MtEmber_Exterior_Text_BethDefeat::
	.string "Atchah!\n"
	.string "You're shockingly good!$"

.global MtEmber_Exterior_Text_BethPostBattle
MtEmber_Exterior_Text_BethPostBattle::
	.string "When lava at the surface of magma\n"
	.string "hardens, and the magma inside flows\l"
	.string "out, caverns are left behind.$"

.global MtEmber_Exterior_Text_JocelynIntro
MtEmber_Exterior_Text_JocelynIntro::
	.string "I've been in training so I can mend\n"
	.string "my broken heart…\p"
	.string "It toughened me up physically at\n"
	.string "least! Hi-yah!$"

.global MtEmber_Exterior_Text_JocelynDefeat
MtEmber_Exterior_Text_JocelynDefeat::
	.string "I think I tried to overdo it…$"

.global MtEmber_Exterior_Text_JocelynPostBattle
MtEmber_Exterior_Text_JocelynPostBattle::
	.string "The way you battle, it reminds me\n"
	.string "of the guy who dumped me…$"

	.global Mt_Ember_Exterior_EventScript_Grunt1
.global Mt_Ember_Exterior_EventScript_Grunt1
Mt_Ember_Exterior_EventScript_Grunt1::
	goto MtEmber_Exterior_EventScript_Grunt1

	.global Mt_Ember_Exterior_EventScript_Grunt2
.global Mt_Ember_Exterior_EventScript_Grunt2
Mt_Ember_Exterior_EventScript_Grunt2::
	goto MtEmber_Exterior_EventScript_Grunt2

	.global Mt_Ember_Exterior_EventScript_RocketPasswordScene
.global Mt_Ember_Exterior_EventScript_RocketPasswordScene
Mt_Ember_Exterior_EventScript_RocketPasswordScene::
	goto MtEmber_Exterior_EventScript_RocketPasswordScene

	.global Mt_Ember_Exterior_EventScript_Logan
.global Mt_Ember_Exterior_EventScript_Logan
Mt_Ember_Exterior_EventScript_Logan::
	goto MtEmber_Exterior_EventScript_Logan

	.global Mt_Ember_Exterior_EventScript_Beth
.global Mt_Ember_Exterior_EventScript_Beth
Mt_Ember_Exterior_EventScript_Beth::
	goto MtEmber_Exterior_EventScript_Beth

	.global Mt_Ember_Exterior_EventScript_Jocelyn
.global Mt_Ember_Exterior_EventScript_Jocelyn
Mt_Ember_Exterior_EventScript_Jocelyn::
	goto MtEmber_Exterior_EventScript_Jocelyn

	.global Mt_Ember_Exterior_EventScript_ExplosionTutor
.global Mt_Ember_Exterior_EventScript_ExplosionTutor
Mt_Ember_Exterior_EventScript_ExplosionTutor::
	goto MtEmber_Exterior_EventScript_ExplosionTutor

	.global Mt_Ember_Exterior_EventScript_ItemUltraBall
.global Mt_Ember_Exterior_EventScript_ItemUltraBall
Mt_Ember_Exterior_EventScript_ItemUltraBall::
	finditem ITEM_ULTRA_BALL
	end

	.global Mt_Ember_Exterior_EventScript_ItemFireStone
.global Mt_Ember_Exterior_EventScript_ItemFireStone
Mt_Ember_Exterior_EventScript_ItemFireStone::
	finditem ITEM_FIRE_STONE
	end

	.global Mt_Ember_Exterior_EventScript_ItemDireHit
.global Mt_Ember_Exterior_EventScript_ItemDireHit
Mt_Ember_Exterior_EventScript_ItemDireHit::
	finditem ITEM_DIRE_HIT
	end
