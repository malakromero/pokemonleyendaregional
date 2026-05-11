Ciudad_Trigal_Bike_Shop_MapScripts::
	.byte 0


Ciudad_Trigal_Bike_Shop_EventScript_Owner::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, Ciudad_Trigal_Bike_Shop_EventScript_Owner_2
	msgbox Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq Ciudad_Trigal_Bike_Shop_EventScript_Owner_5
	msgbox Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_2
	giveitem_msg Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_3, ITEM_BICYCLE
	setflag FLAG_RECEIVED_BIKE
	setflag FLAG_BIKE_SHOP_LOAN_ACTIVE
	msgbox Ciudad_Trigal_Bike_Shop_Text_OwnerPostGiveBike
Ciudad_Trigal_Bike_Shop_EventScript_Owner_1:
	release
	return

Ciudad_Trigal_Bike_Shop_EventScript_Owner_2:
	msgbox Ciudad_Trigal_Bike_Shop_Text_OwnerPostGiveBike
	goto Ciudad_Trigal_Bike_Shop_EventScript_Owner_1

Ciudad_Trigal_Bike_Shop_EventScript_Owner_5:
	msgbox Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_1
	goto Ciudad_Trigal_Bike_Shop_EventScript_Owner_1


Ciudad_Trigal_Bike_Shop_EventScript_Bicycles::
	msgbox Ciudad_Trigal_Bike_Shop_EventScript_Bicycles_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_0:
	.string "…sigh… I moved here, but I can't\n"
	.string "sell my BICYCLES. Why is that?\p"
	.string "Could you ride a BICYCLE and\n"
	.string "advertise for me?$"

Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_1:
	.string "…sigh…\n"
	.string "Oh, for the kindness of people…$"

Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_2:
	.string "Really? Great!\p"
	.string "Give me your name and phone number,\n"
	.string "and I'll loan you a BICYCLE.$"

Ciudad_Trigal_Bike_Shop_EventScript_Owner_Text_3:
	.string "{PLAYER} borrowed a BICYCLE\n"
	.string "from the owner.$"

Ciudad_Trigal_Bike_Shop_EventScript_Bicycles_Text_0:
	.string "It's a shiny new BICYCLE!$"

Ciudad_Trigal_Bike_Shop_Text_OwnerPostGiveBike::
	.string "My BICYCLES are first-rate!\n"
	.string "You can ride them anywhere.$"
