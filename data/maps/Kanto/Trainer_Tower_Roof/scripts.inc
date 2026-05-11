.global Trainer_Tower_Roof_MapScripts
Trainer_Tower_Roof_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, TrainerTower_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TrainerTower_OnFrame
	.byte 0

@ Below script is unused, the identical version in the 1F script is used instead

.global TrainerTower_Roof_EventScript_Owner
TrainerTower_Roof_EventScript_Owner::
	call TrainerTower_EventScript_SpeakToOwner
	end

	.global Trainer_Tower_Roof_EventScript_Owner
Trainer_Tower_Roof_EventScript_Owner = TrainerTower_EventScript_Owner


