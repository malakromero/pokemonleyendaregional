.global Ciudad_Azulona_MapScripts
Ciudad_Azulona_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Azulona_OnTransition
	.byte 0

.global Ciudad_Azulona_OnTransition
Ciudad_Azulona_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_CIUDAD_AZULONA
	end

.global Ciudad_Azulona_EventScript_LittleGirl
Ciudad_Azulona_EventScript_LittleGirl::
	msgbox Ciudad_Azulona_Text_GotMyKoffingInCinnabar, MSGBOX_NPC
	end

.global Ciudad_Azulona_EventScript_OldMan1
Ciudad_Azulona_EventScript_OldMan1::
	lock
	msgbox Ciudad_Azulona_Text_GimnasioIsGreatFullOfWomen
	release
	end

.global Ciudad_Azulona_EventScript_Woman
Ciudad_Azulona_EventScript_Woman::
	msgbox Ciudad_Azulona_Text_GameCornerIsBadForCitysImage, MSGBOX_NPC
	end

.global Ciudad_Azulona_EventScript_OldMan2
Ciudad_Azulona_EventScript_OldMan2::
	msgbox Ciudad_Azulona_Text_BlewItAllAtSlots, MSGBOX_NPC
	end

.global Ciudad_Azulona_EventScript_SoftboiledTutor
Ciudad_Azulona_EventScript_SoftboiledTutor::
	goto EventScript_SoftboiledTutor
	end

.global Ciudad_Azulona_EventScript_FatMan
Ciudad_Azulona_EventScript_FatMan::
	lock
	faceplayer
	msgbox Ciudad_Azulona_Text_MyTrustedPalPoliwrath
	closemessage
	applymovement LOCALID_CELADON_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global Ciudad_Azulona_EventScript_Poliwrath
Ciudad_Azulona_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox Ciudad_Azulona_Text_Poliwrath
	closemessage
	waitmoncry
	applymovement LOCALID_CELADON_POLIWRATH, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global Ciudad_Azulona_EventScript_RocketGrunt1
Ciudad_Azulona_EventScript_RocketGrunt1::
	msgbox Ciudad_Azulona_Text_KeepOutOfTeamRocketsWay, MSGBOX_NPC
	end

.global Ciudad_Azulona_EventScript_RocketGrunt2
Ciudad_Azulona_EventScript_RocketGrunt2::
	msgbox Ciudad_Azulona_Text_GetLostOrIllPunchYou, MSGBOX_NPC
	end

.global Ciudad_Azulona_EventScript_Boy
Ciudad_Azulona_EventScript_Boy::
	msgbox Ciudad_Azulona_Text_ScaldedTongueOnTea, MSGBOX_NPC
	end

.global Ciudad_Azulona_EventScript_SilphCoScientist
Ciudad_Azulona_EventScript_SilphCoScientist::
	msgbox Ciudad_Azulona_Text_SomeoneStoleSilphScope, MSGBOX_NPC
	end

.global Ciudad_Azulona_EventScript_TrainerTips1
Ciudad_Azulona_EventScript_TrainerTips1::
	msgbox Ciudad_Azulona_Text_ExplainXAccuracyDireHit, MSGBOX_SIGN
	end

.global Ciudad_Azulona_EventScript_CitySign
Ciudad_Azulona_EventScript_CitySign::
	msgbox Ciudad_Azulona_Text_CitySign, MSGBOX_SIGN
	end

.global Ciudad_Azulona_EventScript_GymSign
Ciudad_Azulona_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_ERIKA, 0
	msgbox Ciudad_Azulona_Text_GimnasioSign
	releaseall
	end

.global Ciudad_Azulona_EventScript_MansionSign
Ciudad_Azulona_EventScript_MansionSign::
	msgbox Ciudad_Azulona_Text_MansionSign, MSGBOX_SIGN
	end

.global Ciudad_Azulona_EventScript_DeptStoreSign
Ciudad_Azulona_EventScript_DeptStoreSign::
	msgbox Ciudad_Azulona_Text_DeptStoreSign, MSGBOX_SIGN
	end

.global Ciudad_Azulona_EventScript_TrainerTips2
Ciudad_Azulona_EventScript_TrainerTips2::
	msgbox Ciudad_Azulona_Text_GuardSpecProtectsFromStatus, MSGBOX_SIGN
	end

.global Ciudad_Azulona_EventScript_PrizeExchangeSign
Ciudad_Azulona_EventScript_PrizeExchangeSign::
	msgbox Ciudad_Azulona_Text_PrizeExchangeSign, MSGBOX_SIGN
	end

.global Ciudad_Azulona_EventScript_GameCornerSign
Ciudad_Azulona_EventScript_GameCornerSign::
	msgbox Ciudad_Azulona_Text_GameCornerSign, MSGBOX_SIGN
	end

.global Ciudad_Azulona_Text_GotMyKoffingInCinnabar
Ciudad_Azulona_Text_GotMyKoffingInCinnabar::
	.string "I got my KOFFING in CINNABAR.\p"
	.string "It's usually nice, but it breathes\n"
	.string "poison when it's angry.$"

.global Ciudad_Azulona_Text_GimnasioIsGreatFullOfWomen
Ciudad_Azulona_Text_GimnasioIsGreatFullOfWomen::
	.string "Heheh! This GYM is great!\n"
	.string "It's full of women!$"

.global Ciudad_Azulona_Text_GameCornerIsBadForCitysImage
Ciudad_Azulona_Text_GameCornerIsBadForCitysImage::
	.string "CELADON takes pride in its efforts\n"
	.string "to keep the city beautiful.\p"
	.string "That's why the new GAME CORNER is\n"
	.string "bad for our city's image.$"

.global Ciudad_Azulona_Text_BlewItAllAtSlots
Ciudad_Azulona_Text_BlewItAllAtSlots::
	.string "Moan…\n"
	.string "I blew it all at the slots!\p"
	.string "I knew I should have cashed in my\n"
	.string "COINS for prizes!$"

.global Ciudad_Azulona_Text_MyTrustedPalPoliwrath
Ciudad_Azulona_Text_MyTrustedPalPoliwrath::
	.string "This is my trusted pal, POLIWRATH.\p"
	.string "It evolved from a POLIWHIRL when\n"
	.string "I used a WATER STONE.$"

.global Ciudad_Azulona_Text_Poliwrath
Ciudad_Azulona_Text_Poliwrath::
	.string "POLIWRATH: Ribi ribit!$"

.global Ciudad_Azulona_Text_GetLostOrIllPunchYou
Ciudad_Azulona_Text_GetLostOrIllPunchYou::
	.string "What are you staring at?\n"
	.string "Get lost, or I'll punch you.$"

.global Ciudad_Azulona_Text_KeepOutOfTeamRocketsWay
Ciudad_Azulona_Text_KeepOutOfTeamRocketsWay::
	.string "Keep out of TEAM ROCKET's way!$"

.global Ciudad_Azulona_Text_ExplainXAccuracyDireHit
Ciudad_Azulona_Text_ExplainXAccuracyDireHit::
	.string "TRAINER TIPS\p"
	.string "X ACCURACY boosts the accuracy of\n"
	.string "techniques.\p"
	.string "DIRE HIT jacks up the likelihood\n"
	.string "of critical hits.\p"
	.string "Get your items at the CELADON\n"
	.string "DEPT. STORE!$"

.global Ciudad_Azulona_Text_CitySign
Ciudad_Azulona_Text_CitySign::
	.string "CELADON CITY\n"
	.string "The City of Rainbow Dreams$"

.global Ciudad_Azulona_Text_GimnasioSign
Ciudad_Azulona_Text_GimnasioSign::
	.string "CELADON CITY POKéMON GYM\n"
	.string "LEADER: ERIKA\l"
	.string "The Nature-Loving Princess!$"

.global Ciudad_Azulona_Text_MansionSign
Ciudad_Azulona_Text_MansionSign::
	.string "CELADON MANSION$"

.global Ciudad_Azulona_Text_DeptStoreSign
Ciudad_Azulona_Text_DeptStoreSign::
	.string "Find what you need at the\n"
	.string "CELADON DEPT. STORE!$"

.global Ciudad_Azulona_Text_GuardSpecProtectsFromStatus
Ciudad_Azulona_Text_GuardSpecProtectsFromStatus::
	.string "TRAINER TIPS\p"
	.string "GUARD SPEC. protects POKéMON\n"
	.string "from status-reduction moves during\l"
	.string "battle.\p"
	.string "Get your items at the\n"
	.string "CELADON DEPT. STORE!$"

.global Ciudad_Azulona_Text_PrizeExchangeSign
Ciudad_Azulona_Text_PrizeExchangeSign::
	.string "COINS exchanged for prizes!\n"
	.string "PRIZE EXCHANGE$"

.global Ciudad_Azulona_Text_GameCornerSign
Ciudad_Azulona_Text_GameCornerSign::
	.string "ROCKET GAME CORNER\n"
	.string "The playground for grown-ups!$"

.global Ciudad_Azulona_Text_ScaldedTongueOnTea
Ciudad_Azulona_Text_ScaldedTongueOnTea::
	.string "Aaaagh, ow…\n"
	.string "I scalded my tongue!\p"
	.string "This nice old lady in the MANSION\n"
	.string "gave me some TEA.\p"
	.string "But it was boiling hot!\n"
	.string "Gotta cool it to drink it.$"

.global Text_SoftboiledTeach
Text_SoftboiledTeach::
	.string "Hello, there!\p"
	.string "I've seen you about, but I never\n"
	.string "had a chance to chat.\p"
	.string "It must be good luck that brought\n"
	.string "us together finally.\p"
	.string "I'd like to celebrate by teaching\n"
	.string "you the move SOFTBOILED.$"

.global Text_SoftboiledDeclined
Text_SoftboiledDeclined::
	.string "I'll always be keeping an eye out\n"
	.string "for you.\p"
	.string "I hope we can chat again.$"

.global Text_SoftboiledWhichMon
Text_SoftboiledWhichMon::
	.string "So, who's the POKéMON that gets\n"
	.string "the chance to learn SOFTBOILED?$"

.global Text_SoftboiledTaught
Text_SoftboiledTaught::
	.string "I wish you the best of luck!$"

.global Ciudad_Azulona_Text_SomeoneStoleSilphScope
Ciudad_Azulona_Text_SomeoneStoleSilphScope::
	.string "Oh, what am I to do…\p"
	.string "Someone stole our SILPH SCOPE.\p"
	.string "The thief came running this way,\n"
	.string "I'm sure of it.\p"
	.string "But I lost sight of him!\n"
	.string "Where'd he go?$"





















