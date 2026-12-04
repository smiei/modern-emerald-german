EverGrandeCity_SidneysRoom_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_SidneysRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_SidneysRoom_OnWarp
	map_script MAP_SCRIPT_ON_TRANSITION, EverGrandeCity_SidneysRoom_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_SidneysRoom_OnFrame
	.byte 0

EverGrandeCity_SidneysRoom_OnTransition:
	setflag FLAG_MET_SCOTT_IN_EVERGRANDE
	setflag FLAG_HIDE_EVER_GRANDE_POKEMON_CENTER_1F_SCOTT
	end

EverGrandeCity_SidneysRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_SIDNEY, EverGrandeCity_SidneysRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 1, EverGrandeCity_SidneysRoom_EventScript_CloseDoor
	end

EverGrandeCity_SidneysRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_SidneysRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_SidneysRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_SidneysRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_SidneysRoom_EventScript_PlayerTurnNorth::
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	end

EverGrandeCity_SidneysRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 0, EverGrandeCity_SidneysRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_SidneysRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 1
	releaseall
	end

EverGrandeCity_SidneysRoom_EventScript_Sidney::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_SIDNEY, EverGrandeCity_SidneysRoom_EventScript_PostBattleSpeech
	goto_if_set FLAG_SIDNEY_REMATCH, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_SidneysRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SIDNEY, EverGrandeCity_SidneysRoom_Text_Defeat
	goto EverGrandeCity_SidneysRoom_EventScript_Defeated
	end

EverGrandeCity_SidneysRoom_EventScript_SidneyRematch::
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_SidneysRoom_Text_DoublesOrSingles
	dynmultichoice 20, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, EverGrandeCity_SidneysRoom_Text_Doubles, EverGrandeCity_SidneysRoom_Text_Singles
	switch VAR_RESULT
	case 0, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Doubles
	case 1, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Singles
	case MULTI_B_PRESSED, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_NotReady
	end

EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Singles::
	msgbox EverGrandeCity_SidneysRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SIDNEY_2_SINGLE, EverGrandeCity_SidneysRoom_Text_Defeat2
	goto EverGrandeCity_SidneysRoom_EventScript_Defeated
	end

EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Doubles::
	getpartysize
	goto_if_eq VAR_RESULT, 1, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Doubles_CantBattle
	msgbox EverGrandeCity_SidneysRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SIDNEY_2_DOUBLE, EverGrandeCity_SidneysRoom_Text_Defeat2
	goto EverGrandeCity_SidneysRoom_EventScript_Defeated
	end

EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_NotReady::
	msgbox EverGrandeCity_SidneysRoom_Text_NotReady, MSGBOX_DEFAULT
	playbgm MUS_VICTORY_ROAD, FALSE
	closemessage
	release
	end

EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Doubles_CantBattle::
	msgbox EverGrandeCity_SidneysRoom_Text_NotEnoughPokemon, MSGBOX_DEFAULT
	playbgm MUS_VICTORY_ROAD, FALSE
	closemessage
	release
	end

EverGrandeCity_SidneysRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_SidneysRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_SidneysRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_ELITE_4_SIDNEY
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_SidneysRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_SidneysRoom_Text_Doubles::
	.string "DOPPELKAMPF$"

EverGrandeCity_SidneysRoom_Text_Singles::
	.string "EINZELKAMPF$"

EverGrandeCity_SidneysRoom_Text_IntroSpeech:
	.string "Willkommen, Herausforderer!\n"
	.string "Ich bin ULRICH von den TOP VIER.\p"
	.string "Ich mag deinen herausfordernden Blick.\n"
	.string "Ich denke, das wird ein guter Kampf.\l"
	.string "Gut! Das sieht gut aus!\p"
	.string "Schön! Dann lass uns beide einen Kampf\n"
	.string "erleben, wie man ihn nur hier in der\l"
	.string "Pokémon LIGA erleben kann!$"

EverGrandeCity_SidneysRoom_Text_DoublesOrSingles::
	.string "Willkommen zurück, Herausforderer!\n"
	.string "Ich bin Ulrich von den Top Vier.\p"
	.string "Aber du kennst mich ja schon!\n"
	.string "Du lieferst mir bestimmt wieder\l"
	.string "einen klasse Kampf. Siehst top aus!\p"
	.string "Also gut! Genießen wir einen Kampf,\n"
	.string "wie es ihn nur hier in der\l"
	.string "Pokémon-Liga gibt!\p"
	.string "Du kannst zwischen einem Doppel-\n"
	.string "oder Einzelkampf wählen.$"

EverGrandeCity_SidneysRoom_Text_IntroSpeech2::
	.string "Diesmal verliere ich nicht.$"

EverGrandeCity_SidneysRoom_Text_NotEnoughPokemon::
	.string "Du hast nur ein Pokémon. Du brauchst\n"
	.string "zwei oder mehr für diesen Kampf.$"

EverGrandeCity_SidneysRoom_Text_NotReady::
	.string "Sag Bescheid, wenn du bereit bist.$"

EverGrandeCity_SidneysRoom_Text_Defeat:
	.string "Ich habe verloren! Ich, ULRICH von den\n"
	.string "TOP VIER. Macht nichts, es war lustig.$"

EverGrandeCity_SidneysRoom_Text_Defeat2:
	.string "Na, was sagst du dazu? Verloren!\n"
	.string "Schon wieder! Egal, hat Spaß gemacht.$"

EverGrandeCity_SidneysRoom_Text_PostBattleSpeech:
	.string "Nun, hör dir an, was dieser Verlierer\n"
	.string "zu sagen hat.\p"
	.string "Du bist bestens ausgerüstet.\n"
	.string "Daher solltest du nun in den nächsten\l"
	.string "Raum gehen - zum nächsten Kampf.$"
