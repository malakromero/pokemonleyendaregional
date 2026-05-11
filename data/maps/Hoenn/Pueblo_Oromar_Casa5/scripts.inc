Pueblo_Oromar_Casa5_MapScripts::
	.byte 0

Pueblo_Oromar_Casa5_EventScript_MirageIslandWatcher::
	lock
	faceplayer
	specialvar VAR_RESULT, IsMirageIslandPresent
	goto_if_eq VAR_RESULT, TRUE, Pueblo_Oromar_Casa5_EventScript_MirageIslandPresent
	msgbox Pueblo_Oromar_Casa5_Text_CantSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

Pueblo_Oromar_Casa5_EventScript_MirageIslandPresent::
	msgbox Pueblo_Oromar_Casa5_Text_CanSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

Pueblo_Oromar_Casa5_EventScript_Gentleman::
	msgbox Pueblo_Oromar_Casa5_Text_MirageIslandAppearDependingOnWeather, MSGBOX_NPC
	end

Pueblo_Oromar_Casa5_Text_CantSeeMirageIslandToday:
	.string "I can't see MIRAGE ISLAND today…$"

Pueblo_Oromar_Casa5_Text_CanSeeMirageIslandToday:
	.string "Oh! Oh my!\n"
	.string "I can see MIRAGE ISLAND today!$"

Pueblo_Oromar_Casa5_Text_MirageIslandAppearDependingOnWeather:
	.string "MIRAGE ISLAND…\p"
	.string "It must become visible and invisible\n"
	.string "depending on the weather conditions\l"
	.string "that make mirages appear.\p"
	.string "Or is it really appearing and\n"
	.string "disappearing?$"

