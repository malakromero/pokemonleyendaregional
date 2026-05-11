.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_MapScripts
Pueblo_Lavanda_Volunteer_Pokemon_Casa_MapScripts::
	.byte 0

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_MrFuji
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_MrFuji::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POKE_FLUTE, Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_AlreadyHavePokeFlute
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_IdLikeYouToHaveThis
	checkitemspace ITEM_POKE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_NoRoomForPokeFlute
	setflag FLAG_GOT_POKE_FLUTE
	giveitem_msg Pueblo_Lavanda_VolunteerPokemonCasa_Text_ReceivedPokeFluteFromMrFuji, ITEM_POKE_FLUTE, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_ExplainPokeFlute
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_AlreadyHavePokeFlute
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_AlreadyHavePokeFlute::
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_HasPokeFluteHelpedYou
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_NoRoomForPokeFlute
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_NoRoomForPokeFlute::
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_MustMakeRoomForThis
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_LittleGirl
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_LittleGirl::
	lock
	faceplayer
	famechecker FAMECHECKER_MRFUJI, 0
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_MrFujiLooksAfterOrphanedMons
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_LittleBoy
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_LittleBoy::
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_MonsNiceToHug, MSGBOX_NPC
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Youngster
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_MR_FUJI, Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_YoungsterFujiBack
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_WhereDidMrFujiGo
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_YoungsterFujiBack
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_YoungsterFujiBack::
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_MrFujiWasPrayingForCubonesMother
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Nidorino
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Nidorino::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORINO, CRY_MODE_NORMAL
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_Nidorino
	waitmoncry
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Psyduck
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Psyduck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_Psyduck
	waitmoncry
	release
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_PokemonFanMagazine
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_PokemonFanMagazine::
	lockall
	famechecker FAMECHECKER_MRFUJI, 2
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_GrandPrizeDrawingClipped
	releaseall
	end

.global Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Bookshelf
Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Bookshelf::
	msgbox Pueblo_Lavanda_VolunteerPokemonCasa_Text_PokemonMagazinesLineShelf, MSGBOX_SIGN
	end

.global Pueblo_Lavanda_PokemonCenter_1F_Text_HearMrFujiNotFromAroundHere
Pueblo_Lavanda_PokemonCenter_1F_Text_HearMrFujiNotFromAroundHere::
	.string "I recently moved to this town.\p"
	.string "I hear that MR. FUJI's not from\n"
	.string "these parts originally, either.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_WhereDidMrFujiGo
Pueblo_Lavanda_VolunteerPokemonCasa_Text_WhereDidMrFujiGo::
	.string "That's odd, MR. FUJI isn't here.\n"
	.string "Where'd he go?$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_MrFujiWasPrayingForCubonesMother
Pueblo_Lavanda_VolunteerPokemonCasa_Text_MrFujiWasPrayingForCubonesMother::
	.string "MR. FUJI had been praying alone\n"
	.string "for CUBONE's mother.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_MrFujiLooksAfterOrphanedMons
Pueblo_Lavanda_VolunteerPokemonCasa_Text_MrFujiLooksAfterOrphanedMons::
	.string "This is really MR. FUJI's house.\p"
	.string "He's really kind.\p"
	.string "He looks after abandoned and\n"
	.string "orphaned POKéMON.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_MonsNiceToHug
Pueblo_Lavanda_VolunteerPokemonCasa_Text_MonsNiceToHug::
	.string "It's so warm!\n"
	.string "POKéMON are so nice to hug.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_Nidorino
Pueblo_Lavanda_VolunteerPokemonCasa_Text_Nidorino::
	.string "NIDORINO: Gaoo!$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_Psyduck
Pueblo_Lavanda_VolunteerPokemonCasa_Text_Psyduck::
	.string "PSYDUCK: Gwappa!$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_IdLikeYouToHaveThis
Pueblo_Lavanda_VolunteerPokemonCasa_Text_IdLikeYouToHaveThis::
	.string "MR. FUJI: {PLAYER}…\p"
	.string "Your POKéDEX quest is one that\n"
	.string "requires strong dedication.\p"
	.string "Without deep love for POKéMON,\n"
	.string "your quest may fail.\p"
	.string "I'm not sure if this will help you,\n"
	.string "but I'd like you to have it.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_ReceivedPokeFluteFromMrFuji
Pueblo_Lavanda_VolunteerPokemonCasa_Text_ReceivedPokeFluteFromMrFuji::
	.string "{PLAYER} received a POKé FLUTE\n"
	.string "from MR. FUJI.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_ExplainPokeFlute
Pueblo_Lavanda_VolunteerPokemonCasa_Text_ExplainPokeFlute::
	.string "Upon hearing the POKé FLUTE,\n"
	.string "sleeping POKéMON will spring awake.\p"
	.string "Try using it on POKéMON that are\n"
	.string "sleeping obstacles.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_MustMakeRoomForThis
Pueblo_Lavanda_VolunteerPokemonCasa_Text_MustMakeRoomForThis::
	.string "You must make room for this!$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_HasPokeFluteHelpedYou
Pueblo_Lavanda_VolunteerPokemonCasa_Text_HasPokeFluteHelpedYou::
	.string "MR. FUJI: Has my POKé FLUTE\n"
	.string "helped you?$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_GrandPrizeDrawingClipped
Pueblo_Lavanda_VolunteerPokemonCasa_Text_GrandPrizeDrawingClipped::
	.string "POKéMON FAN MAGAZINE\n"
	.string "Monthly Grand Prize Drawing!\p"
	.string "The application form is…\p"
	.string "Gone! It's been clipped out.\n"
	.string "Someone must have applied already.$"

.global Pueblo_Lavanda_VolunteerPokemonCasa_Text_PokemonMagazinesLineShelf
Pueblo_Lavanda_VolunteerPokemonCasa_Text_PokemonMagazinesLineShelf::
	.string "POKéMON magazines line the shelf.\p"
	.string "POKéMON INSIDER…\p"
	.string "POKéMON FAN…$"


.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Bookshelf
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Bookshelf
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Bookshelf::
goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Bookshelf

.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_MrFuji
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_MrFuji
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_MrFuji::
	goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_MrFuji

.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_LittleGirl
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_LittleGirl
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_LittleGirl::
	goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_LittleGirl

.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_LittleBoy
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_LittleBoy
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_LittleBoy::
	goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_LittleBoy

.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Youngster
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Youngster
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Youngster::
	goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Youngster

.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Nidorino
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Nidorino
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Nidorino::
	goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Nidorino

.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Psyduck
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Psyduck
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_Psyduck::
	goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_Psyduck

.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_PokemonFanMagazine
.global Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_PokemonFanMagazine
Pueblo_Lavanda_Volunteer_Pokemon_Casa_EventScript_PokemonFanMagazine::
	goto Pueblo_Lavanda_VolunteerPokemonCasa_EventScript_PokemonFanMagazine
