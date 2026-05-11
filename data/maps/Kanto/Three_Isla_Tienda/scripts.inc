.global Three_Isla_Tienda_MapScripts
Three_Isla_Tienda_MapScripts::
	.byte 0

.global Three_Isla_Tienda_EventScript_Clerk
Three_Isla_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Three_Isla_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Three_Isla_Tienda_Items
Three_Isla_Tienda_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global Three_Isla_Tienda_EventScript_Picnicker
Three_Isla_Tienda_EventScript_Picnicker::
	msgbox Three_Isla_Tienda_Text_TrueThatCeldadonDeptStoreBigger, MSGBOX_NPC
	end

.global Three_Isla_Tienda_EventScript_BugCatcher
Three_Isla_Tienda_EventScript_BugCatcher::
	msgbox Three_Isla_Tienda_Text_PeopleHealWithBerriesFromForest, MSGBOX_NPC
	end

.global Three_Isla_Tienda_EventScript_Youngster
Three_Isla_Tienda_EventScript_Youngster::
	msgbox Three_Isla_Tienda_Text_BikersWereAboutToTrashTienda, MSGBOX_NPC
	end

.global Three_Isla_Tienda_Text_TrueThatCeldadonDeptStoreBigger
Three_Isla_Tienda_Text_TrueThatCeldadonDeptStoreBigger::
	.string "Is it true?\p"
	.string "CELADON DEPT. STORE is several\n"
	.string "times bigger than this shop?$"

.global Three_Isla_Tienda_Text_PeopleHealWithBerriesFromForest
Three_Isla_Tienda_Text_PeopleHealWithBerriesFromForest::
	.string "I sometimes buy medicine here.\p"
	.string "But a lot of people heal POKéMON\n"
	.string "with BERRIES from BERRY FOREST.\p"
	.string "After all, BERRIES are free and\n"
	.string "they never run out.$"

.global Three_Isla_Tienda_Text_BikersWereAboutToTrashTienda
Three_Isla_Tienda_Text_BikersWereAboutToTrashTienda::
	.string "Those BIKERS were about to trash\n"
	.string "this POKéMON MART.\p"
	.string "Am I glad they decided to leave!$"

