EverGrandeCity_PhoebesRoom_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_PhoebesRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_PhoebesRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_PhoebesRoom_OnFrame
	.byte 0

EverGrandeCity_PhoebesRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_PhoebesRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_PhoebesRoom_EventScript_PlayerTurnNorth::
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	end

EverGrandeCity_PhoebesRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 1, EverGrandeCity_PhoebesRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_PhoebesRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 2
	releaseall
	end

EverGrandeCity_PhoebesRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_PHOEBE, EverGrandeCity_PhoebesRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 2, EverGrandeCity_PhoebesRoom_EventScript_CloseDoor
	end

EverGrandeCity_PhoebesRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_PhoebesRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_PhoebesRoom_EventScript_Phoebe::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_PHOEBE, EverGrandeCity_PhoebesRoom_EventScript_PostBattleSpeech
	goto_if_set FLAG_PHOEBE_REMATCH, EverGrandeCity_PhoebesRoom_EventScript_PhoebeRematch
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_PhoebesRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PHOEBE, EverGrandeCity_PhoebesRoom_Text_Defeat
	goto EverGrandeCity_PhoebesRoom_EventScript_Defeated
	end

EverGrandeCity_PhoebesRoom_EventScript_PhoebeRematch::
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_PhoebesRoom_Text_IntroSpeech_DoublesOrSingles
	dynmultichoice 20, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, EverGrandeCity_SidneysRoom_Text_Doubles, EverGrandeCity_SidneysRoom_Text_Singles
	switch VAR_RESULT
	case 0, EverGrandeCity_PhoebesRoom_EventScript_PhoebeRematch_Doubles
	case 1, EverGrandeCity_PhoebesRoom_EventScript_PhoebeRematch_Singles
	case MULTI_B_PRESSED, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_NotReady
	end

EverGrandeCity_PhoebesRoom_EventScript_PhoebeRematch_Singles::
	msgbox EverGrandeCity_PhoebesRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PHOEBE_2_SINGLE, EverGrandeCity_PhoebesRoom_Text_Defeat2
	goto EverGrandeCity_PhoebesRoom_EventScript_Defeated
	end

EverGrandeCity_PhoebesRoom_EventScript_PhoebeRematch_Doubles::
	getpartysize
	goto_if_eq VAR_RESULT, 1, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Doubles_CantBattle
	msgbox EverGrandeCity_PhoebesRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PHOEBE_2_DOUBLE, EverGrandeCity_PhoebesRoom_Text_Defeat2
	goto EverGrandeCity_PhoebesRoom_EventScript_Defeated
	end

EverGrandeCity_PhoebesRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_PhoebesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_PhoebesRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_ELITE_4_PHOEBE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_PhoebesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_PhoebesRoom_Text_IntroSpeech:
	.string "Ahahahahaha!\p"
	.string "Ich bin ANTONIA von den TOP VIER.\n"
	.string "Ich habe am PYROBERG trainiert.\p"
	.string "Während des Trainings habe ich die\n"
	.string "Fähigkeit erworben, mit GEIST-Pokémon\l"
	.string "zu kommunizieren.\p"
	.string "In der Tat ist das Band zwischen mir und\n"
	.string "den Pokémon sehr stark.\p"
	.string "Komm und schau, ob du irgendetwas\n"
	.string "gegen meine Pokémon ausrichten kannst.$"

EverGrandeCity_PhoebesRoom_Text_IntroSpeech_DoublesOrSingles:
	.string "Ahahaha! Du bist es wieder!\p"
	.string "Ich bin Antonia von den Top Vier.\n"
	.string "Das Band zu meinen Pokémon ist noch\l"
	.string "viel stärker geworden!\p"
	.string "Du darfst zwischen einem Doppelkampf\n"
	.string "und einem Einzelkampf wählen.\l"
	.string "Wofür entscheidest du dich?$"

EverGrandeCity_PhoebesRoom_Text_IntroSpeech2:
	.string "Versuch erst mal, meinen Pokémon\n"
	.string "überhaupt Schaden zuzufügen!\p"
	.string "Es wird nicht wie beim letzten Mal!$"

EverGrandeCity_PhoebesRoom_Text_Defeat:
	.string "Oh, verdammt.\n"
	.string "Aus und vorbei. Verloren.$"

EverGrandeCity_PhoebesRoom_Text_Defeat2:
	.string "Oh, verflixt…\n"
	.string "Schon wieder passiert.$"

EverGrandeCity_PhoebesRoom_Text_PostBattleSpeech:
	.string "Das Band zwischen dir und deinen\n"
	.string "Pokémon ist ebenfalls sehr stark.\p"
	.string "Das habe ich gar nicht bemerkt, daher\n"
	.string "konnte ich nur verlieren.\p"
	.string "Ja, jetzt möchte ich sehen, wie weit\n"
	.string "dieses Band euch bringt.\p"
	.string "Geh und betritt den nächsten Raum.$"

