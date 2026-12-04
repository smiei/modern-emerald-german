.set LOCALID_ATTENDANT, 1

VerdanturfTown_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VerdanturfTown_BattleTentCorridor_OnFrame
	.byte 0

VerdanturfTown_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor::
	lockall
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	applymovement OBJ_EVENT_ID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor
	applymovement OBJ_EVENT_ID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	setvar VAR_0x8006, 0
	warp MAP_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM, 6, 5
	waitstate
	releaseall
	end

VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor:
	walk_up
VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end


@ Leftover text from when this was a Contest Hall in R/S
@ Unused
VerdanturfTown_ContestHall_Text_WhichContestYouEntering:
	.string "An welchem Wettbewerb nimmst du\n"
	.string "teil? Willst du einen Tipp?\p"
	.string "In einem Putzigkeits-Wettbewerb\n"
	.string "zählt in der ersten Runde wohl nicht\l"
	.string "nur die Putzigkeit allein.\p"
	.string "Du musst dir überlegen, wie du deine\n"
	.string "Pokémon noch besser aufziehst.$"

@ Unused
VerdanturfTown_ContestHall_Text_RaisedMonToBeCute:
	.string "Ich habe mein Pokémon besonders\n"
	.string "putzig aufgezogen.\p"
	.string "Und ich erfuhr, dass es dafür sogar\n"
	.string "eigene Wettbewerbe gibt!\p"
	.string "Wie froh ich bin, es so liebevoll\n"
	.string "aufgezogen zu haben…$"

@ Unused
VerdanturfTown_ContestHall_Text_MyMonRules:
	.string "Mein Pokémon ist der Hammer!\p"
	.string "Es ist cool, stark, schön, putzig\n"
	.string "und klug. Einfach perfekt!\p"
	.string "Ich kann mir genauso gut in jedem\n"
	.string "einzelnen Wettbewerb den Sieg holen.$"

@ Unused
VerdanturfTown_ContestHall_Text_NormalRankStage:
	.string "Pokémon-Wettbewerbe\n"
	.string "Normal-Klasse!$"

