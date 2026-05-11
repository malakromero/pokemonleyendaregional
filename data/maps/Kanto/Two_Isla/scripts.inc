.global Two_Isla_MapScripts
Two_Isla_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Two_Isla_OnTransition
	.byte 0

.global Two_Isla_OnTransition
Two_Isla_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_TWO_ISLA
	setflag FLAG_VISITED_TWO_ISLAND
	call Two_Isla_EventScript_SetShopState
	end

.global Two_Isla_EventScript_SetShopState
Two_Isla_EventScript_SetShopState::
	goto_if_set FLAG_IS_CHAMPION, Two_Isla_EventScript_SetShopStateAfterHoennLink
	goto_if_set FLAG_SYS_GAME_CLEAR, Two_Isla_EventScript_SetShopStateAfterChampion
	goto_if_set FLAG_RESCUED_LOSTELLE, Two_Isla_EventScript_SetShopStateAfterLostelleRescue
	goto Two_Isla_EventScript_SetShopStateDefault
	end

.global Two_Isla_EventScript_SetShopStateAfterHoennLink
Two_Isla_EventScript_SetShopStateAfterHoennLink::
	goto_if_unset FLAG_TWO_ISLAND_SHOP_INTRODUCED, Two_Isla_EventScript_SetShopInitial
	goto_if_unset FLAG_TWO_ISLAND_SHOP_EXPANDED_1, Two_Isla_EventScript_SetShopExpanded1
	goto_if_unset FLAG_TWO_ISLAND_SHOP_EXPANDED_2, Two_Isla_EventScript_SetShopExpanded2
	goto Two_Isla_EventScript_SetShopExpanded3
	end

.global Two_Isla_EventScript_SetShopStateAfterChampion
Two_Isla_EventScript_SetShopStateAfterChampion::
	goto_if_unset FLAG_TWO_ISLAND_SHOP_INTRODUCED, Two_Isla_EventScript_SetShopInitial
	goto_if_unset FLAG_RESCUED_LOSTELLE, Two_Isla_EventScript_SetShopInitial
	goto_if_unset FLAG_TWO_ISLAND_SHOP_EXPANDED_1, Two_Isla_EventScript_SetShopExpanded1
	goto Two_Isla_EventScript_SetShopExpanded2
	end

.global Two_Isla_EventScript_SetShopStateAfterLostelleRescue
Two_Isla_EventScript_SetShopStateAfterLostelleRescue::
	goto_if_unset FLAG_TWO_ISLAND_SHOP_INTRODUCED, Two_Isla_EventScript_SetShopInitial
	goto Two_Isla_EventScript_SetShopExpanded1
	end

.global Two_Isla_EventScript_SetShopStateDefault
Two_Isla_EventScript_SetShopStateDefault::
	goto Two_Isla_EventScript_SetShopInitial
	end

.global Two_Isla_EventScript_SetShopInitial
Two_Isla_EventScript_SetShopInitial::
	setvar VAR_MAP_SCENE_TWO_ISLA, 1
	return

.global Two_Isla_EventScript_SetShopExpanded1
Two_Isla_EventScript_SetShopExpanded1::
	setvar VAR_MAP_SCENE_TWO_ISLA, 2
	clearflag FLAG_HIDE_TWO_ISLAND_WOMAN
	return

.global Two_Isla_EventScript_SetShopExpanded2
Two_Isla_EventScript_SetShopExpanded2::
	setvar VAR_MAP_SCENE_TWO_ISLA, 3
	clearflag FLAG_HIDE_TWO_ISLAND_BEAUTY
	return

.global Two_Isla_EventScript_SetShopExpanded3
Two_Isla_EventScript_SetShopExpanded3::
	setvar VAR_MAP_SCENE_TWO_ISLA, 4
	clearflag FLAG_HIDE_TWO_ISLAND_SUPER_NERD
	return

.global Two_Isla_EventScript_Clerk
Two_Isla_EventScript_Clerk::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_TWO_ISLA, 4, Two_Isla_EventScript_ClerkShopExpanded3
	goto_if_eq VAR_MAP_SCENE_TWO_ISLA, 3, Two_Isla_EventScript_ClerkShopExpanded2
	goto_if_eq VAR_MAP_SCENE_TWO_ISLA, 2, Two_Isla_EventScript_ClerkShopExpanded1
	goto Two_Isla_EventScript_ClerkShopInitial
	end

.global Two_Isla_EventScript_ClerkShopExpanded3
Two_Isla_EventScript_ClerkShopExpanded3::
	goto_if_set FLAG_TWO_ISLAND_SHOP_EXPANDED_3, Two_Isla_EventScript_ClerkShopSkipIntro
	setflag FLAG_TWO_ISLAND_SHOP_EXPANDED_3
	message Two_Isla_Text_BringingItemsFromDistantLands
	waitmessage
	goto Two_Isla_EventScript_ShopExpanded3
	end

.global Two_Isla_EventScript_ClerkShopExpanded2
Two_Isla_EventScript_ClerkShopExpanded2::
	goto_if_set FLAG_TWO_ISLAND_SHOP_EXPANDED_2, Two_Isla_EventScript_ClerkShopSkipIntro
	setflag FLAG_TWO_ISLAND_SHOP_EXPANDED_2
	message Two_Isla_Text_HopeYouGiveItYourBest
	waitmessage
	goto Two_Isla_EventScript_ShopExpanded2
	end

.global Two_Isla_EventScript_ClerkShopExpanded1
Two_Isla_EventScript_ClerkShopExpanded1::
	goto_if_set FLAG_TWO_ISLAND_SHOP_EXPANDED_1, Two_Isla_EventScript_ClerkShopSkipIntro
	setflag FLAG_TWO_ISLAND_SHOP_EXPANDED_1
	message Two_Isla_Text_AddedMerchandiseForLostelle
	waitmessage
	goto Two_Isla_EventScript_ShopExpanded1
	end

.global Two_Isla_EventScript_ClerkShopInitial
Two_Isla_EventScript_ClerkShopInitial::
	goto_if_set FLAG_TWO_ISLAND_SHOP_INTRODUCED, Two_Isla_EventScript_ClerkShopSkipIntro
	setflag FLAG_TWO_ISLAND_SHOP_INTRODUCED
	message Two_Isla_Text_WelcomeToShopMerchandiseLimited
	waitmessage
	goto Two_Isla_EventScript_ShopInitial
	end

.global Two_Isla_EventScript_ClerkShopSkipIntro
Two_Isla_EventScript_ClerkShopSkipIntro::
	message gText_HowMayIServeYou
	waitmessage
	goto_if_eq VAR_MAP_SCENE_TWO_ISLA, 4, Two_Isla_EventScript_ShopExpanded3
	goto_if_eq VAR_MAP_SCENE_TWO_ISLA, 3, Two_Isla_EventScript_ShopExpanded2
	goto_if_eq VAR_MAP_SCENE_TWO_ISLA, 2, Two_Isla_EventScript_ShopExpanded1
	goto Two_Isla_EventScript_ShopInitial
	end

.global Two_Isla_EventScript_ShopInitial
Two_Isla_EventScript_ShopInitial::
	pokemart Two_Isla_Items_ShopInitial
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Two_Isla_Items_ShopInitial
Two_Isla_Items_ShopInitial::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_NONE
	release
	end

.global Two_Isla_EventScript_ShopExpanded1
Two_Isla_EventScript_ShopExpanded1::
	pokemart Two_Isla_Items_ShopExpanded1
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Two_Isla_Items_ShopExpanded1
Two_Isla_Items_ShopExpanded1::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SODA_POP
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_NONE
	release
	end

.global Two_Isla_EventScript_ShopExpanded2
Two_Isla_EventScript_ShopExpanded2::
	pokemart Two_Isla_Items_ShopExpanded2
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Two_Isla_Items_ShopExpanded2
Two_Isla_Items_ShopExpanded2::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_LEMONADE
	.2byte ITEM_SODA_POP
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_MOOMOO_MILK
	.2byte ITEM_NONE
	release
	end

.global Two_Isla_EventScript_ShopExpanded3
Two_Isla_EventScript_ShopExpanded3::
	pokemart Two_Isla_Items_ShopExpanded3
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Two_Isla_Items_ShopExpanded3
Two_Isla_Items_ShopExpanded3::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_REPEAT_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_LEMONADE
	.2byte ITEM_SODA_POP
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_MOOMOO_MILK
	.2byte ITEM_LAVA_COOKIE
	.2byte ITEM_NONE
	release
	end

.global Two_Isla_EventScript_Sailor
Two_Isla_EventScript_Sailor::
	msgbox Two_Isla_Text_FellowMovedFromCiudad_Azulona, MSGBOX_NPC
	end

.global Two_Isla_EventScript_Woman
Two_Isla_EventScript_Woman::
	msgbox Two_Isla_Text_ShopkeepersBrotherWorksGameCorner, MSGBOX_NPC
	end

.global Two_Isla_EventScript_Beauty
Two_Isla_EventScript_Beauty::
	lock
	faceplayer
	famechecker FAMECHECKER_BRUNO, 4
	msgbox Two_Isla_Text_BrunoCameToIslandWhileBack
	release
	end

.global Two_Isla_EventScript_SuperNerd
Two_Isla_EventScript_SuperNerd::
	msgbox Two_Isla_Text_BuyRareItemsHere, MSGBOX_NPC
	end

.global Two_Isla_EventScript_Boy
Two_Isla_EventScript_Boy::
	msgbox Two_Isla_Text_OldWomanLivesOutOnCape, MSGBOX_NPC
	end

.global Two_Isla_EventScript_LittleBoy
Two_Isla_EventScript_LittleBoy::
	msgbox Two_Isla_Text_HaveYouTriedJumpingGame, MSGBOX_NPC
	end

.global Two_Isla_EventScript_IslandSign
Two_Isla_EventScript_IslandSign::
	msgbox Two_Isla_Text_IslandSign, MSGBOX_SIGN
	end

.global Two_Isla_EventScript_JoyfulGameCornerSign
Two_Isla_EventScript_JoyfulGameCornerSign::
	msgbox Two_Isla_Text_JoyfulGameCornerSign, MSGBOX_SIGN
	end

.global Two_Isla_EventScript_FastCurrentSign
Two_Isla_EventScript_FastCurrentSign::
	msgbox Two_Isla_Text_DangerFastCurrent, MSGBOX_SIGN
	end

.global Two_Isla_Text_IslandSign
Two_Isla_Text_IslandSign::
	.string "TWO ISLAND\n"
	.string "Boon Island for Two$"

.global Two_Isla_Text_JoyfulGameCornerSign
Two_Isla_Text_JoyfulGameCornerSign::
	.string "Skip & Chomp!\n"
	.string "Joyful GAME CORNER$"

.global Two_Isla_Text_DangerFastCurrent
Two_Isla_Text_DangerFastCurrent::
	.string "DANGER! FAST CURRENT!\n"
	.string "Fishing and surfing prohibited!$"

.global Two_Isla_Text_WelcomeToShopMerchandiseLimited
Two_Isla_Text_WelcomeToShopMerchandiseLimited::
	.string "Oh!\n"
	.string "Hello, welcome to my shop!\p"
	.string "We've only opened up recently.\p"
	.string "Our merchandise is limited, but I\n"
	.string "hope we can serve your needs.$"

.global Two_Isla_Text_AddedMerchandiseForLostelle
Two_Isla_Text_AddedMerchandiseForLostelle::
	.string "I can't tell you how grateful I am\n"
	.string "for your rescue of LOSTELLE.\p"
	.string "Thanks to your feat, the people of\n"
	.string "THREE ISLAND have changed their\l"
	.string "attitudes about KANTO people.\p"
	.string "And, I'm from KANTO, you see.\p"
	.string "The people of THREE ISLAND\n"
	.string "helped me add to my merchandise.$"

.global Two_Isla_Text_HopeYouGiveItYourBest
Two_Isla_Text_HopeYouGiveItYourBest::
	.string "Hi! I'm giving it my best here.\n"
	.string "I hope you do too, {PLAYER}.$"

.global Two_Isla_Text_BringingItemsFromDistantLands
Two_Isla_Text_BringingItemsFromDistantLands::
	.string "Oh, hello, {PLAYER}!\n"
	.string "Welcome!\p"
	.string "I've started bringing in items from\n"
	.string "distant lands.\p"
	.string "I've got some rare items in, too.\n"
	.string "Please have a look!$"

.global Two_Isla_Text_FellowMovedFromCiudad_Azulona
Two_Isla_Text_FellowMovedFromCiudad_Azulona::
	.string "That fellow there, he moved here\n"
	.string "from CELADON CITY.\p"
	.string "He started up a shop with his\n"
	.string "younger brother.\p"
	.string "You have to wonder if he knew what\n"
	.string "he was getting into.$"

.global Two_Isla_Text_ShopkeepersBrotherWorksGameCorner
Two_Isla_Text_ShopkeepersBrotherWorksGameCorner::
	.string "The shopkeeper's brother took\n"
	.string "a job at the GAME CORNER.\p"
	.string "He's trying to pull together money\n"
	.string "so they can buy more merchandise.$"

.global Two_Isla_Text_BrunoCameToIslandWhileBack
Two_Isla_Text_BrunoCameToIslandWhileBack::
	.string "Listen, listen.\n"
	.string "Did you know?\p"
	.string "A famous TRAINER came to the\n"
	.string "ISLAND a little while back.\p"
	.string "He's one of the ELITE FOUR.\n"
	.string "His name is BRUNO.\p"
	.string "He went away disappointed when he\n"
	.string "found out that they were all sold\l"
	.string "out of Rage Candybars.$"

.global Two_Isla_Text_BuyRareItemsHere
Two_Isla_Text_BuyRareItemsHere::
	.string "The discerning TRAINER knows to\n"
	.string "buy rare items here!$"

.global Two_Isla_Text_OldWomanLivesOutOnCape
Two_Isla_Text_OldWomanLivesOutOnCape::
	.string "There's an old woman who lives in\n"
	.string "a cottage out on the cape.\p"
	.string "She gives the eye to POKéMON.\n"
	.string "It's a bit unnerving.$"

.global Two_Isla_Text_HaveYouTriedJumpingGame
Two_Isla_Text_HaveYouTriedJumpingGame::
	.string "Boing! Boing!\n"
	.string "Have you tried the jumping game?\p"
	.string "The POKéMON you can enter…\n"
	.string "Boing!\p"
	.string "Some go boing!\p"
	.string "And some go boooooooing!\p"
	.string "Did you know that?\n"
	.string "Boing!$"

