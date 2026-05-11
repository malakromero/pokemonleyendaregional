Ciudad_Calagua_Lilycove_Museum2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ciudad_Calagua_Lilycove_Museum2F_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Calagua_Lilycove_Museum2F_OnFrame
	.byte 0

Ciudad_Calagua_Lilycove_Museum2F_OnLoad:
	goto_if_set FLAG_COOL_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetCoolPainting
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckBeautyPainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckBeautyPainting::
	goto_if_set FLAG_BEAUTY_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetBeautyPainting
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckCutePainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckCutePainting::
	goto_if_set FLAG_CUTE_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetCutePainting
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckSmartPainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckSmartPainting::
	goto_if_set FLAG_SMART_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetSmartPainting
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckToughPainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckToughPainting::
	goto_if_set FLAG_TOUGH_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetToughPainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetCoolPainting::
	setmetatile 10, 6, METATILE_LilycoveMuseum_Painting2_Left, TRUE
	setmetatile 11, 6, METATILE_LilycoveMuseum_Painting2_Right, TRUE
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckBeautyPainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetBeautyPainting::
	setmetatile 18, 6, METATILE_LilycoveMuseum_Painting1_Left, TRUE
	setmetatile 19, 6, METATILE_LilycoveMuseum_Painting1_Right, TRUE
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckCutePainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetCutePainting::
	setmetatile 14, 10, METATILE_LilycoveMuseum_Painting3_Left, TRUE
	setmetatile 15, 10, METATILE_LilycoveMuseum_Painting3_Right, TRUE
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckSmartPainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetSmartPainting::
	setmetatile 6, 10, METATILE_LilycoveMuseum_Painting0_Left, TRUE
	setmetatile 7, 10, METATILE_LilycoveMuseum_Painting0_Right, TRUE
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_CheckToughPainting
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_SetToughPainting::
	setmetatile 2, 6, METATILE_LilycoveMuseum_Painting4_Left, TRUE
	setmetatile 3, 6, METATILE_LilycoveMuseum_Painting4_Right, TRUE
	end

Ciudad_Calagua_Lilycove_Museum2F_OnFrame:
	map_script_2 VAR_LILYCOVE_MUSEUM_2F_STATE, 0, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowExhibitHall
	.2byte 0

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowExhibitHall::
	lockall
	applymovement LOCALID_MUSEUM_2F_CURATOR, Common_Movement_FacePlayer
	applymovement LOCALID_PLAYER, Ciudad_Calagua_Lilycove_Museum2F_Movement_PlayerWalkInPlaceLeft
	waitmovement 0
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ThisIsExhibitHall, MSGBOX_SIGN
	applymovement LOCALID_MUSEUM_2F_CURATOR, Ciudad_Calagua_Lilycove_Museum2F_Movement_FaceExhibitHall
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Calagua_Lilycove_Museum2F_Movement_FaceExhibitHall
	waitmovement 0
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ExplainExhibitHall, MSGBOX_SIGN
	applymovement LOCALID_MUSEUM_2F_CURATOR, Common_Movement_FacePlayer
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Calagua_Lilycove_Museum2F_Movement_PlayerWalkInPlaceLeft
	waitmovement 0
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_PleaseObtainPaintingsForExhibit, MSGBOX_SIGN
#ifdef UBFIX
	setvar VAR_LILYCOVE_MUSEUM_2F_STATE, 1
#else
	copyvar VAR_LILYCOVE_MUSEUM_2F_STATE, 1, warn=FALSE
#endif
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_Movement_PlayerWalkInPlaceLeft:
	walk_in_place_faster_left
	step_end

Ciudad_Calagua_Lilycove_Museum2F_Movement_FaceExhibitHall:
	face_up
	delay_16
	step_end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_Curator::
	lockall
	goto_if_set FLAG_RECEIVED_GLASS_ORNAMENT, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ReceivedGlassOrnament
	specialvar VAR_0x8004, CountPlayerMuseumPaintings
	switch VAR_0x8004
	case 1, Ciudad_Calagua_Lilycove_Museum2F_EventScript_AddedPainting
	case 2, Ciudad_Calagua_Lilycove_Museum2F_EventScript_AddedPainting
	case 3, Ciudad_Calagua_Lilycove_Museum2F_EventScript_AddedPainting
	case 4, Ciudad_Calagua_Lilycove_Museum2F_EventScript_AddedPainting
	case 5, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ThankPlayer
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_WishToFillExhibit, MSGBOX_NPC
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_AddedPainting::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ThanksAddedNewPainting, MSGBOX_NPC
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ThankPlayer::
	applymovement LOCALID_MUSEUM_2F_CURATOR, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsYouPlayer, MSGBOX_DEFAULT
	applymovement LOCALID_MUSEUM_2F_CURATOR, Ciudad_Calagua_Lilycove_Museum2F_Movement_FaceExhibitHall
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_PaintingsAttractedMoreGuests, MSGBOX_DEFAULT
	goto Ciudad_Calagua_Lilycove_Museum2F_EventScript_GiveGlassOrnament
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_GiveGlassOrnament::
	applymovement LOCALID_MUSEUM_2F_CURATOR, Common_Movement_FacePlayer
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_TokenOfGratitude, MSGBOX_DEFAULT
	givedecoration DECOR_GLASS_ORNAMENT
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_NoRoomForGlassOrnament
	setflag FLAG_RECEIVED_GLASS_ORNAMENT
	closemessage
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_NoRoomForGlassOrnament::
	call Common_EventScript_NoRoomForDecor
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_KeepThisForYou, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ReceivedGlassOrnament::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_HonorToHaveYouVisit, MSGBOX_NPC
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_CutePainting::
	lockall
	goto_if_set FLAG_CUTE_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowCutePainting
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPinkPictureFrame, MSGBOX_SIGN
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ToughPainting::
	lockall
	goto_if_set FLAG_TOUGH_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowToughPainting
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsYellowPictureFrame, MSGBOX_SIGN
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_CoolPainting::
	lockall
	goto_if_set FLAG_COOL_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowCoolPainting
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsRedPictureFrame, MSGBOX_SIGN
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_BeautyPainting::
	lockall
	goto_if_set FLAG_BEAUTY_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowBeautyPainting
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsBluePictureFrame, MSGBOX_SIGN
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_SmartPainting::
	lockall
	goto_if_set FLAG_SMART_PAINTING_MADE, Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowSmartPainting
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsGreenPictureFrame, MSGBOX_SIGN
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_Girl::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_NewPaintingsSurprisedMe, MSGBOX_NPC
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ExpertM::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_NewPaintingsRatherAmusing, MSGBOX_NPC
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_RichBoy::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ThesePaintingsOfYourPokemon, MSGBOX_NPC
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowCoolPainting::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPaintingOfPokemon, MSGBOX_SIGN
	fadescreen FADE_TO_BLACK
	showcontestpainting CONTEST_WINNER_MUSEUM_COOL
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowBeautyPainting::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPaintingOfPokemon, MSGBOX_SIGN
	fadescreen FADE_TO_BLACK
	showcontestpainting CONTEST_WINNER_MUSEUM_BEAUTY
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowCutePainting::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPaintingOfPokemon, MSGBOX_SIGN
	fadescreen FADE_TO_BLACK
	showcontestpainting CONTEST_WINNER_MUSEUM_CUTE
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowSmartPainting::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPaintingOfPokemon, MSGBOX_SIGN
	fadescreen FADE_TO_BLACK
	showcontestpainting CONTEST_WINNER_MUSEUM_SMART
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_EventScript_ShowToughPainting::
	msgbox Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPaintingOfPokemon, MSGBOX_SIGN
	fadescreen FADE_TO_BLACK
	showcontestpainting CONTEST_WINNER_MUSEUM_TOUGH
	releaseall
	end

Ciudad_Calagua_Lilycove_Museum2F_Text_ThisIsExhibitHall:
	.string "This is our special exhibit hall.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ExplainExhibitHall:
	.string "As you can plainly see, there is not\n"
	.string "a single painting on exhibit.\p"
	.string "Here, I don't wish to exhibit works of\n"
	.string "so-called classical art.\p"
	.string "Such classical works you can see on\n"
	.string "our ground floor.\p"
	.string "I wish to exhibit work that is far\n"
	.string "different from the classics.\p"
	.string "Art, after all, is not restricted to old,\n"
	.string "famous works!\p"
	.string "This exhibit hall, I wish to fill it with…\p"
	.string "Modern and vibrant artworks of\n"
	.string "POKéMON seemingly ready to spring\l"
	.string "forth into glorious life!$"

Ciudad_Calagua_Lilycove_Museum2F_Text_PleaseObtainPaintingsForExhibit:
	.string "I beg your pardon. I didn't intend\n"
	.string "to monopolize the conversation.\p"
	.string "Now, as you are young, and yet\n"
	.string "obviously well traveled…\p"
	.string "You must encounter lively POKéMON\n"
	.string "and works of art depicting them.\p"
	.string "If you were to come across such\n"
	.string "a painting, may we ask you to obtain\l"
	.string "the artist's permission to exhibit\l"
	.string "it here?$"

Ciudad_Calagua_Lilycove_Museum2F_Text_WishToFillExhibit:
	.string "I wish to fill this exhibit hall with\n"
	.string "modern and vibrant paintings of\l"
	.string "POKéMON.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ThanksAddedNewPainting:
	.string "Thanks to you, we've added a new\n"
	.string "painting to our collection!\p"
	.string "I've heard it depicts your POKéMON.\n"
	.string "Truly magnificent!\p"
	.string "Thank you so very, very much!$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ItsYouPlayer:
	.string "Ah! It's you!\n"
	.string "{PLAYER}!$"

Ciudad_Calagua_Lilycove_Museum2F_Text_PaintingsAttractedMoreGuests:
	.string "Isn't this marvelous?\n"
	.string "This collection of paintings!\p"
	.string "Each one of them flawless!\n"
	.string "None better than another!\p"
	.string "These paintings have attracted\n"
	.string "more guests to our ART MUSEUM.\p"
	.string "Sincerely, I thank you, {PLAYER}.\n"
	.string "This is my dream come true!$"

Ciudad_Calagua_Lilycove_Museum2F_Text_TokenOfGratitude:
	.string "This is merely a token of my gratitude.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_KeepThisForYou:
	.string "I will keep this for you until we\n"
	.string "meet again.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_HonorToHaveYouVisit:
	.string "Ah, so good to see you, {PLAYER}!\p"
	.string "It's an honor to have you visit us\n"
	.string "on your busy journeys.\p"
	.string "Please, relax and do enjoy your\n"
	.string "visit with us.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPinkPictureFrame:
	.string "It's a picture frame with pink-colored\n"
	.string "adornments.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ItsYellowPictureFrame:
	.string "It's a picture frame with\n"
	.string "yellow-colored adornments.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ItsBluePictureFrame:
	.string "It's a picture frame with\n"
	.string "blue-colored adornments.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ItsRedPictureFrame:
	.string "It's a picture frame with\n"
	.string "red-colored adornments.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ItsGreenPictureFrame:
	.string "It's a picture frame with\n"
	.string "green-colored adornments.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ItsPaintingOfPokemon:
	.string "It's a painting of POKéMON.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_NewPaintingsSurprisedMe:
	.string "I've been away awhile, so the new\n"
	.string "paintings up here surprised me.\p"
	.string "I wish someone would paint my POKéMON\n"
	.string "this pretty.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_NewPaintingsRatherAmusing:
	.string "Well… So this is where they show\n"
	.string "the topical POKéMON paintings.\p"
	.string "I see, these new paintings are indeed\n"
	.string "rather amusing.$"

Ciudad_Calagua_Lilycove_Museum2F_Text_ThesePaintingsOfYourPokemon:
	.string "Wow, is that right?\n"
	.string "These paintings are of your POKéMON.\p"
	.string "Isn't that just the ultimate joy for\n"
	.string "a TRAINER?$"

