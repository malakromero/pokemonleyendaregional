Sealed_Chamber_Outer_Room_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Sealed_Chamber_Outer_Room_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Sealed_Chamber_Outer_Room_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Sealed_Chamber_Outer_Room_OnLoad
	.byte 0

Sealed_Chamber_Outer_Room_OnResume:
	setdivewarp MAP_HOENN_UNDERWATER_SEALED_CHAMBER, 12, 44
	setescapewarp MAP_HOENN_UNDERWATER_SEALED_CHAMBER, 12, 44
	end

Sealed_Chamber_Outer_Room_OnTransition:
	setflag FLAG_LANDMARK_SEALED_CHAMBER
	end

Sealed_Chamber_Outer_Room_OnLoad:
	call_if_unset FLAG_SYS_BRAILLE_DIG, Sealed_Chamber_Outer_Room_EventScript_CloseInnerRoomEntrance
	end

Sealed_Chamber_Outer_Room_EventScript_CloseInnerRoomEntrance::
	setmetatile 9, 1, METATILE_Cave_EntranceCover, TRUE
	setmetatile 10, 1, METATILE_Cave_EntranceCover, TRUE
	setmetatile 11, 1, METATILE_Cave_EntranceCover, TRUE
	setmetatile 9, 2, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	setmetatile 10, 2, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	setmetatile 11, 2, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	return

Sealed_Chamber_Outer_Room_EventScript_BrailleABC::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_ABC
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleGHI::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_GHI
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleMNO::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_MNO
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleTUV::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_TUV
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleDEF::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_DEF
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleJKL::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_JKL
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BraillePQRS::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_PQRS
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BraillePeriod::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_Period
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleWXYZ::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_WXYZ
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleComma::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_Comma
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_InnerRoomEntranceWall::
	lockall
	goto_if_set FLAG_SYS_BRAILLE_DIG, Sealed_Chamber_Outer_Room_EventScript_HoleInWall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_DigHere
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_HoleInWall::
	msgbox gText_BigHoleInTheWall, MSGBOX_DEFAULT
	releaseall
	end

Sealed_Chamber_Outer_Room_EventScript_BrailleDigHere::
	lockall
	braillemsgbox Sealed_Chamber_Outer_Room_Braille_DigHere
	releaseall
	end

