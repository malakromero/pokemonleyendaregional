Pueblo_Escaso_Casa2_MapScripts::
	.byte 0

Pueblo_Escaso_Casa2_EventScript_Woman::
	msgbox Pueblo_Escaso_Casa2_Text_PokemonLevelUp, MSGBOX_NPC
	end

Pueblo_Escaso_Casa2_EventScript_Man::
	msgbox Pueblo_Escaso_Casa2_Text_YoullGoFurtherWithStrongPokemon, MSGBOX_NPC
	end

Pueblo_Escaso_Casa2_Text_PokemonLevelUp:
	.string "When POKéMON battle, they eventually\n"
	.string "level up and become stronger.$"

Pueblo_Escaso_Casa2_Text_YoullGoFurtherWithStrongPokemon:
	.string "If the POKéMON with you become\n"
	.string "stronger, you'll be able to go farther\l"
	.string "away from here.$"

