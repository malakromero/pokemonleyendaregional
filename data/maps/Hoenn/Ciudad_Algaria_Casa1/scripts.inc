Ciudad_Algaria_Casa1_MapScripts::
	.byte 0

Ciudad_Algaria_Casa1_EventScript_BlackBelt::
	lock
	faceplayer
	bufferleadmonspeciesname STR_VAR_1
	msgbox Ciudad_Algaria_Casa1_Text_HmmYourPokemon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetPokeblockNameByMonNature
	goto_if_eq VAR_RESULT, 0, Ciudad_Algaria_Casa1_EventScript_NeutralNature
	msgbox Ciudad_Algaria_Casa1_Text_ItLikesXPokeblocks, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Casa1_EventScript_NeutralNature::
	msgbox Ciudad_Algaria_Casa1_Text_DoesntLikeOrDislikePokeblocks, MSGBOX_DEFAULT
	release
	end

Ciudad_Algaria_Casa1_EventScript_Woman::
	msgbox Ciudad_Algaria_Casa1_Text_HusbandCanTellPokeblockMonLikes, MSGBOX_NPC
	end

Ciudad_Algaria_Casa1_Text_HmmYourPokemon:
	.string "Hmm!\n"
	.string "Your {STR_VAR_1}…$"

Ciudad_Algaria_Casa1_Text_ItLikesXPokeblocks:
	.string "It likes {STR_VAR_1}S,\n"
	.string "doesn't it?\p"
	.string "No, I'm positive of it! It definitely\n"
	.string "likes {STR_VAR_1}S!$"

Ciudad_Algaria_Casa1_Text_DoesntLikeOrDislikePokeblocks:
	.string "It doesn't appear to like or dislike\n"
	.string "any {POKEBLOCK}S.$"

Ciudad_Algaria_Casa1_Text_HusbandCanTellPokeblockMonLikes:
	.string "My husband can tell what kind of\n"
	.string "{POKEBLOCK}S a POKéMON likes at a glance.$"

