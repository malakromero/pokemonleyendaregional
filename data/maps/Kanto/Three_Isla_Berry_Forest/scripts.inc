.global Three_Isla_Berry_Forest_MapScripts
Three_Isla_Berry_Forest_MapScripts::
	.byte 0

.global Three_Isla_Berry_Forest_EventScript_Lostelle
Three_Isla_Berry_Forest_EventScript_Lostelle::
	lock
	faceplayer
	msgbox Three_Isla_Berry_Forest_Text_Lostelle
	release
	end

Three_Isla_Berry_Forest_Text_Lostelle: .string "Help me!$"

.global Three_Isla_Berry_Forest_EventScript_ItemMaxEther
Three_Isla_Berry_Forest_EventScript_ItemMaxEther::
	finditem ITEM_MAX_ETHER
	end

.global Three_Isla_Berry_Forest_EventScript_ItemFullHeal
Three_Isla_Berry_Forest_EventScript_ItemFullHeal::
	finditem ITEM_FULL_HEAL
	end

.global Three_Isla_Berry_Forest_EventScript_ItemMaxElixir
Three_Isla_Berry_Forest_EventScript_ItemMaxElixir::
	finditem ITEM_MAX_ELIXIR
	end

.global Three_Isla_Berry_Forest_EventScript_BewareSign
Three_Isla_Berry_Forest_EventScript_BewareSign::
	msgbox Three_Isla_Berry_Forest_Text_BewareSign, MSGBOX_SIGN
	end

.global Three_Isla_Berry_Forest_EventScript_WelcomeSign
Three_Isla_Berry_Forest_EventScript_WelcomeSign::
	msgbox Three_Isla_Berry_Forest_Text_WelcomeSign, MSGBOX_SIGN
	end

Three_Isla_Berry_Forest_Text_BewareSign: .string "Beware!$"
Three_Isla_Berry_Forest_Text_WelcomeSign: .string "Welcome to Berry Forest.$"
