.global Ciudad_Carmin_Tienda_MapScripts
Ciudad_Carmin_Tienda_MapScripts::
	.byte 0

.global Ciudad_Carmin_Tienda_EventScript_CooltrainerF
Ciudad_Carmin_Tienda_EventScript_CooltrainerF::
	msgbox Ciudad_Carmin_Tienda_Text_MonsGoodOrBadDependingOnTrainer, MSGBOX_NPC
	end

.global Ciudad_Carmin_Tienda_EventScript_BaldingMan
Ciudad_Carmin_Tienda_EventScript_BaldingMan::
	msgbox Ciudad_Carmin_Tienda_Text_TeamRocketAreWickedPeople, MSGBOX_NPC
	end

.global Ciudad_Carmin_Tienda_EventScript_Clerk
Ciudad_Carmin_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Carmin_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Carmin_Tienda_Items
Ciudad_Carmin_Tienda_Items::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_REPEL
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Carmin_Tienda_Text_TeamRocketAreWickedPeople
Ciudad_Carmin_Tienda_Text_TeamRocketAreWickedPeople::
	.string "There are wicked people who will\n"
	.string "use POKéMON for criminal acts.\p"
	.string "TEAM ROCKET traffics in rare\n"
	.string "POKéMON, for example.\p"
	.string "They also abandon POKéMON that\n"
	.string "they consider unpopular or useless.\p"
	.string "That's the sort of horrid people\n"
	.string "they are, TEAM ROCKET.$"

.global Ciudad_Carmin_Tienda_Text_MonsGoodOrBadDependingOnTrainer
Ciudad_Carmin_Tienda_Text_MonsGoodOrBadDependingOnTrainer::
	.string "I think POKéMON can be good or\n"
	.string "bad. It depends on the TRAINER.$"




