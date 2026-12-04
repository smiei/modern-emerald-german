EverGrandeCity_GlaciasRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_GlaciasRoom_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_GlaciasRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_GlaciasRoom_OnWarp
	.byte 0

EverGrandeCity_GlaciasRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_GlaciasRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_GlaciasRoom_EventScript_PlayerTurnNorth::
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	end

EverGrandeCity_GlaciasRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 2, EverGrandeCity_GlaciasRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_GlaciasRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 3
	releaseall
	end

EverGrandeCity_GlaciasRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_GLACIA, EverGrandeCity_GlaciasRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 3, EverGrandeCity_GlaciasRoom_EventScript_CloseDoor
	end

EverGrandeCity_GlaciasRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_GlaciasRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_GlaciasRoom_EventScript_Glacia::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_GLACIA, EverGrandeCity_GlaciasRoom_EventScript_PostBattleSpeech
	goto_if_set FLAG_GLACIA_REMATCH, EverGrandeCity_GlaciasRoom_EventScript_GlaciaRematch
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_GlaciasRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GLACIA, EverGrandeCity_GlaciasRoom_Text_Defeat
	goto EverGrandeCity_GlaciasRoom_EventScript_Defeated
	end

EverGrandeCity_GlaciasRoom_EventScript_GlaciaRematch::
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_GlaciasRoom_Text_DoublesOrSingles
	dynmultichoice 20, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, EverGrandeCity_SidneysRoom_Text_Doubles, EverGrandeCity_SidneysRoom_Text_Singles
	switch VAR_RESULT
	case 0, EverGrandeCity_GlaciasRoom_EventScript_GlaciaRematch_Doubles
	case 1, EverGrandeCity_GlaciasRoom_EventScript_GlaciaRematch_Singles
	case MULTI_B_PRESSED, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_NotReady
	end

EverGrandeCity_GlaciasRoom_EventScript_GlaciaRematch_Singles::
	msgbox EverGrandeCity_GlaciasRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GLACIA_2_SINGLE, EverGrandeCity_GlaciasRoom_Text_Defeat2
	goto EverGrandeCity_GlaciasRoom_EventScript_Defeated
	end

EverGrandeCity_GlaciasRoom_EventScript_GlaciaRematch_Doubles::
	getpartysize
	goto_if_eq VAR_RESULT, 1, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Doubles_CantBattle
	msgbox EverGrandeCity_GlaciasRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro  TRAINER_GLACIA_2_DOUBLE, EverGrandeCity_GlaciasRoom_Text_Defeat2
	goto EverGrandeCity_GlaciasRoom_EventScript_Defeated
	end

EverGrandeCity_GlaciasRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_GlaciasRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_GlaciasRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_ELITE_4_GLACIA
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_GlaciasRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_GlaciasRoom_Text_IntroSpeech:
	.string "Willkommen. Mein Name ist FROSINA\n"
	.string "von den TOP VIER.\p"
	.string "Ich bin von weit her nach HOENN gereist,\n"
	.string "um meine eisigen Talente zu trainieren.\p"
	.string "Aber bisher haben mich nur lausige\n"
	.string "TRAINER mit noch lausigeren Pokémon\l"
	.string "herausgefordert.\p"
	.string "Wie sieht es mit dir aus?\p"
	.string "Es würde mich überaus freuen, wenn du\n"
	.string "mich zwingst, alles zu geben!$"

EverGrandeCity_GlaciasRoom_Text_DoublesOrSingles:
	.string "Willkommen zurück, ich bin Frosina.\n"
	.string "Du kennst mich ja bereits.\p"
	.string "Seit unserem letzten Kampf hatte ich\n"
	.string "keine echte Herausforderung mehr.\p"
	.string "Und wie steht es um dich?\n"
	.string "Hast du dein Können geschärft?\p"
	.string "Vor dem Start lasse ich dich wählen,\n"
	.string "ob wir im Doppel- oder Einzelkampf\l"
	.string "gegeneinander antreten.$"

EverGrandeCity_GlaciasRoom_Text_IntroSpeech2:
	.string "Es wäre mir eine wahre Freude, gegen\n"
	.string "dich alles geben zu können!\p"
	.string "Diesmal… werde ich siegen!$"

EverGrandeCity_GlaciasRoom_Text_Defeat:
	.string "Du und deine Pokémon…\n"
	.string "Euer Zusammenhalt verbrennt alles!\p"
	.string "Diese Hitze besiegt jeden.\p"
	.string "Kein Wunder, dass mein eisiges Talent\n"
	.string "dahinschmolz und dir nicht schadete.$"

EverGrandeCity_GlaciasRoom_Text_Defeat2:
	.string "Dein Kampfgeist brennt noch immer!\n"
	.string "Und ich…\p"
	.string "Stehe wieder in der Kälte…$"

EverGrandeCity_GlaciasRoom_Text_PostBattleSpeech:
	.string "Geh weiter in den nächsten Raum.\p"
	.string "Und dort wirst du die schrecklichste\n"
	.string "Seite der Pokémon LIGA kennen lernen.$"
