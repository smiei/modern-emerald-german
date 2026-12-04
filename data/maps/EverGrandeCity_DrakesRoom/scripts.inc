EverGrandeCity_DrakesRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_DrakesRoom_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_DrakesRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_SidneysRoom_OnWarp
	.byte 0

@ Unused, Drake uses Sidneys identical OnWarp for some reason
EverGrandeCity_DrakesRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_DrakesRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_DrakesRoom_EventScript_PlayerTurnNorth::
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	end

EverGrandeCity_DrakesRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 3, EverGrandeCity_DrakesRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_DrakesRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 4
	releaseall
	end

EverGrandeCity_DrakesRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_DRAKE, EverGrandeCity_DrakesRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 4, EverGrandeCity_DrakesRoom_EventScript_CloseDoor
	end

EverGrandeCity_DrakesRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_DrakesRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_DrakesRoom_EventScript_Drake::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_DRAKE, EverGrandeCity_DrakesRoom_EventScript_PostBattleSpeech
	goto_if_set FLAG_DRAKE_REMATCH, EverGrandeCity_DrakesRoom_EventScript_DrakeRematch
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_DrakesRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_DRAKE, EverGrandeCity_DrakesRoom_Text_Defeat
	goto EverGrandeCity_DrakesRoom_EventScript_Defeated
	end

EverGrandeCity_DrakesRoom_EventScript_DrakeRematch::
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_DrakesRoom_Text_DoublesOrSingles
	dynmultichoice 20, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, EverGrandeCity_SidneysRoom_Text_Doubles, EverGrandeCity_SidneysRoom_Text_Singles
	switch VAR_RESULT
	case 0, EverGrandeCity_DrakesRoom_EventScript_DrakeRematch_Doubles
	case 1, EverGrandeCity_DrakesRoom_EventScript_DrakeRematch_Singles
	case MULTI_B_PRESSED, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_NotReady
	end

EverGrandeCity_DrakesRoom_EventScript_DrakeRematch_Singles::
	msgbox EverGrandeCity_DrakesRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_DRAKE_2_SINGLE, EverGrandeCity_DrakesRoom_Text_Defeat2
	goto EverGrandeCity_DrakesRoom_EventScript_Defeated
	end

EverGrandeCity_DrakesRoom_EventScript_DrakeRematch_Doubles::
	getpartysize
	goto_if_eq VAR_RESULT, 1, EverGrandeCity_SidneysRoom_EventScript_SidneyRematch_Doubles_CantBattle
	msgbox EverGrandeCity_DrakesRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_DRAKE_2_DOUBLE, EverGrandeCity_DrakesRoom_Text_Defeat2
	goto EverGrandeCity_DrakesRoom_EventScript_Defeated
	end

EverGrandeCity_DrakesRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_DrakesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_DrakesRoom_EventScript_Defeated::
	setvar VAR_0x8004, FANCOUNTER_DEFEATED_DRAKE
	special Script_TryGainNewFanFromCounter
	setflag FLAG_DEFEATED_ELITE_4_DRAKE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_DrakesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_DrakesRoom_Text_IntroSpeech:
	.string "Ich bin der letzte der TOP VIER in der\n"
	.string "Pokémon LIGA, DRAGAN der\l"
	.string "DRACHEN-Meister!\p"
	.string "Von Natur aus sind Pokémon wild.\n"
	.string "Sie sind frei.\p"
	.string "Manchmal behindern sie uns.\n"
	.string "Manchmal helfen sie uns.\p"
	.string "Weißt du, was es bedeutet, mit Pokémon\n"
	.string "als gleichwertigen Partnern\l"
	.string "zu kämpfen?\p"
	.string "Weißt du, was verlangt wird?\p"
	.string "Wenn du das nicht weißt, wirst du\n"
	.string "hier an dieser Stelle scheitern!$"

EverGrandeCity_DrakesRoom_Text_DoublesOrSingles:
	.string "Ich bin der letzte der Top Vier der\n"
	.string "Pokémon-Liga: Dragan, der\l"
	.string "Drachen-Meister!\p"
	.string "Wie geht es deinen Pokémon?\n"
	.string "Haben sie dich stärker gemacht?\p"
	.string "Ganz sicher! Bist du bereit?\p"
	.string "Du hast die Wahl: Willst du im\n"
	.string "Doppel- oder Einzelkampf antreten?$"

EverGrandeCity_DrakesRoom_Text_IntroSpeech2:
	.string "Du brennst schon vor Tatendrang.\n"
	.string "Haben dich die anderen Top Vier\l"
	.string "schon gefordert? Zögere jetzt nicht!\p"
	.string "Bezwinge mich! Lass uns tanzen!$"

EverGrandeCity_DrakesRoom_Text_Defeat:
	.string "Hervorragend! Das muss man sagen.$"

EverGrandeCity_DrakesRoom_Text_Defeat2:
	.string "Ha, ha, ha!\n"
	.string "Da kann ich nur lachen!\p"
	.string "Fantastisch. Grandios.\n"
	.string "Du bist wirklich der Beste.$"

EverGrandeCity_DrakesRoom_Text_PostBattleSpeech:
	.string "Dir gebührt wahre Ehre, da du als\n"
	.string "TRAINER der Pokémon so weit\l"
	.string "gekommen bist.\p"
	.string "Du weißt, was verlangt wird.\p"
	.string "Ja, ein TRAINER braucht ein ehrliches\n"
	.string "Herz.\p"
	.string "Pokémon berühren das Gute im Herzen\n"
	.string "des TRAINERs und lernen, zwischen gut\l"
	.string "und schlecht zu unterscheiden.\p"
	.string "Sie berühren die guten Herzen der\n"
	.string "TRAINER und wachsen daran.\p"
	.string "Geh! Geh weiter!\n"
	.string "Der CHAMP erwartet dich!$"

