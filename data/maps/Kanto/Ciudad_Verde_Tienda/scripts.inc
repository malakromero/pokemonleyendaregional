.global Ciudad_Verde_Tienda_MapScripts
Ciudad_Verde_Tienda_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ciudad_Verde_Tienda_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Verde_Tienda_OnFrame
	.byte 0

.global Ciudad_Verde_Tienda_OnLoad
Ciudad_Verde_Tienda_OnLoad::
	goto_if_unset FLAG_SYS_POKEDEX_GET, Ciudad_Verde_Tienda_EventScript_HideQuestionnaire
	end

.global Ciudad_Verde_Tienda_EventScript_HideQuestionnaire
Ciudad_Verde_Tienda_EventScript_HideQuestionnaire::
	setmetatile 1, 3, METATILE_Tienda_CounterMid_Top, 1
	setmetatile 1, 4, METATILE_Tienda_CounterMid_Bottom, 1
	end

.global Ciudad_Verde_Tienda_OnFrame
Ciudad_Verde_Tienda_OnFrame::
	map_script_2 VAR_MAP_SCENE_VERDE_CIUDAD_MART, 0, Ciudad_Verde_Tienda_EventScript_ParcelScene
	.2byte 0

.global Ciudad_Verde_Tienda_EventScript_ParcelScene
Ciudad_Verde_Tienda_EventScript_ParcelScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_VIRIDIAN_MART_CLERK, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Ciudad_Verde_Tienda_Text_YouCameFromPallet
	closemessage
	applymovement LOCALID_VIRIDIAN_MART_CLERK, Ciudad_Verde_Tienda_Movement_FacePlayer
	applymovement LOCALID_PLAYER, Ciudad_Verde_Tienda_Movement_ApproachCounter
	waitmovement 0
	msgbox Ciudad_Verde_Tienda_Text_TakeThisToProfOak
	setvar VAR_MAP_SCENE_VERDE_CIUDAD_MART, 1
	giveitem_msg Ciudad_Verde_Tienda_Text_ReceivedOaksParcelFromClerk, ITEM_OAKS_PARCEL, 1, MUS_RG_OBTAIN_KEY_ITEM
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_PROFESSOR_OAK_LABORATORIO, 5
	releaseall
	end

.global Ciudad_Verde_Tienda_Movement_ApproachCounter
Ciudad_Verde_Tienda_Movement_ApproachCounter::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_left
	step_end

.global Ciudad_Verde_Tienda_Movement_FacePlayer
Ciudad_Verde_Tienda_Movement_FacePlayer::
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_right
	step_end

.global Ciudad_Verde_Tienda_EventScript_Clerk
Ciudad_Verde_Tienda_EventScript_Clerk::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VERDE_CIUDAD_MART, 1, Ciudad_Verde_Tienda_EventScript_SayHiToOak
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Verde_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Verde_Tienda_Items
Ciudad_Verde_Tienda_Items::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Verde_Tienda_EventScript_SayHiToOak
Ciudad_Verde_Tienda_EventScript_SayHiToOak::
	msgbox Ciudad_Verde_Tienda_Text_SayHiToOakForMe
	release
	end

.global Ciudad_Verde_Tienda_EventScript_Woman
Ciudad_Verde_Tienda_EventScript_Woman::
	msgbox Ciudad_Verde_Tienda_Text_ShopDoesGoodBusinessInAntidotes, MSGBOX_NPC
	end

.global Ciudad_Verde_Tienda_EventScript_Youngster
Ciudad_Verde_Tienda_EventScript_Youngster::
	msgbox Ciudad_Verde_Tienda_Text_GotToBuySomePotions, MSGBOX_NPC
	end

.global Ciudad_Verde_Tienda_Text_YouCameFromPallet
Ciudad_Verde_Tienda_Text_YouCameFromPallet::
	.string "Hey!\n"
	.string "You came from PALLET TOWN?$"

.global Ciudad_Verde_Tienda_Text_TakeThisToProfOak
Ciudad_Verde_Tienda_Text_TakeThisToProfOak::
	.string "You know PROF. OAK, right?\p"
	.string "His order came in.\n"
	.string "Can I get you to take it to him?$"

.global Ciudad_Verde_Tienda_Text_ReceivedOaksParcelFromClerk
Ciudad_Verde_Tienda_Text_ReceivedOaksParcelFromClerk::
	.string "{PLAYER} received OAK'S PARCEL\n"
	.string "from the POKéMON MART clerk.$"

.global Ciudad_Verde_Tienda_Text_SayHiToOakForMe
Ciudad_Verde_Tienda_Text_SayHiToOakForMe::
	.string "Okay, thanks! Please say hi to\n"
	.string "PROF. OAK for me, too.$"

.global Ciudad_Verde_Tienda_Text_ShopDoesGoodBusinessInAntidotes
Ciudad_Verde_Tienda_Text_ShopDoesGoodBusinessInAntidotes::
	.string "This shop does good business in\n"
	.string "ANTIDOTES, I've heard.$"

.global Ciudad_Verde_Tienda_Text_GotToBuySomePotions
Ciudad_Verde_Tienda_Text_GotToBuySomePotions::
	.string "I've got to buy some POTIONS.\p"
	.string "You never know when your POKéMON\n"
	.string "will need quick healing.$"




