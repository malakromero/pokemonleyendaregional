.global One_Isla_Kindle_Road_MapScripts
One_Isla_Kindle_Road_MapScripts::
	.byte 0

.global One_Isla_Kindle_Road_EventScript_RutaSign
One_Isla_Kindle_Road_EventScript_RutaSign::
	msgbox One_Isla_KindleRoad_Text_RutaSign, MSGBOX_SIGN
	end

.global One_Isla_Kindle_Road_EventScript_RouteSign
One_Isla_Kindle_Road_EventScript_RouteSign::
	msgbox One_Isla_KindleRoad_Text_RutaSign, MSGBOX_SIGN
	end

.global One_Isla_Kindle_Road_EventScript_Maria
One_Isla_Kindle_Road_EventScript_Maria::
	trainerbattle_single TRAINER_PICNICKER_MARIA, One_Isla_KindleRoad_Text_MariaIntro, One_Isla_KindleRoad_Text_MariaDefeat
	msgbox One_Isla_KindleRoad_Text_MariaPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Abigail
One_Isla_Kindle_Road_EventScript_Abigail::
	trainerbattle_single TRAINER_PICNICKER_ABIGAIL, One_Isla_KindleRoad_Text_AbigailIntro, One_Isla_KindleRoad_Text_AbigailDefeat
	msgbox One_Isla_KindleRoad_Text_AbigailPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Finn
One_Isla_Kindle_Road_EventScript_Finn::
	trainerbattle_single TRAINER_SWIMMER_M_FINN, One_Isla_KindleRoad_Text_FinnIntro, One_Isla_KindleRoad_Text_FinnDefeat
	msgbox One_Isla_KindleRoad_Text_FinnPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Garrett
One_Isla_Kindle_Road_EventScript_Garrett::
	trainerbattle_single TRAINER_SWIMMER_M_GARRETT, One_Isla_KindleRoad_Text_GarrettIntro, One_Isla_KindleRoad_Text_GarrettDefeat
	msgbox One_Isla_KindleRoad_Text_GarrettPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Tommy
One_Isla_Kindle_Road_EventScript_Tommy::
	trainerbattle_single TRAINER_FISHERMAN_TOMMY, One_Isla_KindleRoad_Text_TommyIntro, One_Isla_KindleRoad_Text_TommyDefeat
	msgbox One_Isla_KindleRoad_Text_TommyPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Sharon
One_Isla_Kindle_Road_EventScript_Sharon::
	trainerbattle_single TRAINER_CRUSH_GIRL_SHARON, One_Isla_KindleRoad_Text_SharonIntro, One_Isla_KindleRoad_Text_SharonDefeat
	msgbox One_Isla_KindleRoad_Text_SharonPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Tanya
One_Isla_Kindle_Road_EventScript_Tanya::
	trainerbattle_single TRAINER_CRUSH_GIRL_TANYA, One_Isla_KindleRoad_Text_TanyaIntro, One_Isla_KindleRoad_Text_TanyaDefeat
	msgbox One_Isla_KindleRoad_Text_TanyaPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Shea
One_Isla_Kindle_Road_EventScript_Shea::
	trainerbattle_single TRAINER_SWIMMER_M_SHEA, One_Isla_KindleRoad_Text_SheaIntro, One_Isla_KindleRoad_Text_SheaDefeat
	msgbox One_Isla_KindleRoad_Text_SheaPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Hugh
One_Isla_Kindle_Road_EventScript_Hugh::
	trainerbattle_single TRAINER_BLACK_BELT_HUGH, One_Isla_KindleRoad_Text_HughIntro, One_Isla_KindleRoad_Text_HughDefeat
	msgbox One_Isla_KindleRoad_Text_HughPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Bryce
One_Isla_Kindle_Road_EventScript_Bryce::
	trainerbattle_single TRAINER_HIKER_BRYCE, One_Isla_KindleRoad_Text_BryceIntro, One_Isla_KindleRoad_Text_BryceDefeat
	msgbox One_Isla_KindleRoad_Text_BrycePostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Claire
One_Isla_Kindle_Road_EventScript_Claire::
	trainerbattle_single TRAINER_COOLTRAINER_CLAIRE, One_Isla_KindleRoad_Text_ClaireIntro, One_Isla_KindleRoad_Text_ClaireDefeat
	msgbox One_Isla_KindleRoad_Text_ClairePostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Mik
One_Isla_Kindle_Road_EventScript_Mik::
	trainerbattle_double TRAINER_CRUSH_KIN_MIK_AND_KIA, One_Isla_KindleRoad_Text_MikIntro, One_Isla_KindleRoad_Text_MikDefeat, One_Isla_KindleRoad_Text_MikNotEnoughMons
	msgbox One_Isla_KindleRoad_Text_MikPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_Kia
One_Isla_Kindle_Road_EventScript_Kia::
	trainerbattle_double TRAINER_CRUSH_KIN_MIK_AND_KIA, One_Isla_KindleRoad_Text_KiaIntro, One_Isla_KindleRoad_Text_KiaDefeat, One_Isla_KindleRoad_Text_KiaNotEnoughMons
	msgbox One_Isla_KindleRoad_Text_KiaPostBattle, MSGBOX_AUTOCLOSE
	end

.global One_Isla_Kindle_Road_EventScript_ItemEther
One_Isla_Kindle_Road_EventScript_ItemEther::
	finditem ITEM_ETHER
	end

.global One_Isla_Kindle_Road_EventScript_ItemMaxRepel
One_Isla_Kindle_Road_EventScript_ItemMaxRepel::
	finditem ITEM_MAX_REPEL
	end

.global One_Isla_Kindle_Road_EventScript_ItemCarbos
One_Isla_Kindle_Road_EventScript_ItemCarbos::
	finditem ITEM_CARBOS
	end

.global One_Isla_Kindle_Road_EventScript_EmberSpaSign
One_Isla_Kindle_Road_EventScript_EmberSpaSign::
	msgbox One_Isla_KindleRoad_Text_EmberSpaSign, MSGBOX_SIGN
	end

One_Isla_KindleRoad_Text_RutaSign::
	.string "Kindle Road Sign.$"

One_Isla_KindleRoad_Text_EmberSpaSign::
	.string "Ember Spa Sign.$"

One_Isla_KindleRoad_Text_MariaIntro::
	.string "Maria Intro.$"
One_Isla_KindleRoad_Text_MariaDefeat::
	.string "Maria Defeat.$"
One_Isla_KindleRoad_Text_MariaPostBattle::
	.string "Maria Post.$"

One_Isla_KindleRoad_Text_AbigailIntro::
	.string "Abigail Intro.$"
One_Isla_KindleRoad_Text_AbigailDefeat::
	.string "Abigail Defeat.$"
One_Isla_KindleRoad_Text_AbigailPostBattle::
	.string "Abigail Post.$"

One_Isla_KindleRoad_Text_FinnIntro::
	.string "Finn Intro.$"
One_Isla_KindleRoad_Text_FinnDefeat::
	.string "Finn Defeat.$"
One_Isla_KindleRoad_Text_FinnPostBattle::
	.string "Finn Post.$"

One_Isla_KindleRoad_Text_GarrettIntro::
	.string "Garrett Intro.$"
One_Isla_KindleRoad_Text_GarrettDefeat::
	.string "Garrett Defeat.$"
One_Isla_KindleRoad_Text_GarrettPostBattle::
	.string "Garrett Post.$"

One_Isla_KindleRoad_Text_TommyIntro::
	.string "Tommy Intro.$"
One_Isla_KindleRoad_Text_TommyDefeat::
	.string "Tommy Defeat.$"
One_Isla_KindleRoad_Text_TommyPostBattle::
	.string "Tommy Post.$"

One_Isla_KindleRoad_Text_SharonIntro::
	.string "Sharon Intro.$"
One_Isla_KindleRoad_Text_SharonDefeat::
	.string "Sharon Defeat.$"
One_Isla_KindleRoad_Text_SharonPostBattle::
	.string "Sharon Post.$"

One_Isla_KindleRoad_Text_TanyaIntro::
	.string "Tanya Intro.$"
One_Isla_KindleRoad_Text_TanyaDefeat::
	.string "Tanya Defeat.$"
One_Isla_KindleRoad_Text_TanyaPostBattle::
	.string "Tanya Post.$"

One_Isla_KindleRoad_Text_SheaIntro::
	.string "Shea Intro.$"
One_Isla_KindleRoad_Text_SheaDefeat::
	.string "Shea Defeat.$"
One_Isla_KindleRoad_Text_SheaPostBattle::
	.string "Shea Post.$"

One_Isla_KindleRoad_Text_HughIntro::
	.string "Hugh Intro.$"
One_Isla_KindleRoad_Text_HughDefeat::
	.string "Hugh Defeat.$"
One_Isla_KindleRoad_Text_HughPostBattle::
	.string "Hugh Post.$"

One_Isla_KindleRoad_Text_BryceIntro::
	.string "Bryce Intro.$"
One_Isla_KindleRoad_Text_BryceDefeat::
	.string "Bryce Defeat.$"
One_Isla_KindleRoad_Text_BrycePostBattle::
	.string "Bryce Post.$"

One_Isla_KindleRoad_Text_ClaireIntro::
	.string "Claire Intro.$"
One_Isla_KindleRoad_Text_ClaireDefeat::
	.string "Claire Defeat.$"
One_Isla_KindleRoad_Text_ClairePostBattle::
	.string "Claire Post.$"

One_Isla_KindleRoad_Text_MikIntro::
	.string "Mik Intro.$"
One_Isla_KindleRoad_Text_MikDefeat::
	.string "Mik Defeat.$"
One_Isla_KindleRoad_Text_MikNotEnoughMons::
	.string "Mik Not enough.$"
One_Isla_KindleRoad_Text_MikPostBattle::
	.string "Mik Post.$"

One_Isla_KindleRoad_Text_KiaIntro::
	.string "Kia Intro.$"
One_Isla_KindleRoad_Text_KiaDefeat::
	.string "Kia Defeat.$"
One_Isla_KindleRoad_Text_KiaNotEnoughMons::
	.string "Kia Not enough.$"
One_Isla_KindleRoad_Text_KiaPostBattle::
	.string "Kia Post.$"
