.set LOCALID_WALLACE, 1
.set LOCALID_RIVAL, 2
.set LOCALID_BIRCH, 3

EverGrandeCity_ChampionsRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EverGrandeCity_ChampionsRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_ChampionsRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_ChampionsRoom_OnFrame
	.byte 0

EverGrandeCity_ChampionsRoom_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	end

EverGrandeCity_ChampionsRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth::
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	end

EverGrandeCity_ChampionsRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_ChampionsRoom_EventScript_EnterRoom
	.2byte 0

EverGrandeCity_ChampionsRoom_SetWeatherHardMode::
	setweather WEATHER_RAIN
	doweather
	goto EverGrandeCity_ChampionsRoom_EventScript_EnterRoom2

EverGrandeCity_ChampionsRoom_EventScript_EnterRoom::
	goto_if_unset FLAG_DIFFICULTY_HARD, EverGrandeCity_ChampionsRoom_EventScript_EnterRoom2
	goto_if_set FLAG_DIFFICULTY_HARD, EverGrandeCity_ChampionsRoom_SetWeatherHardMode
	end

EverGrandeCity_ChampionsRoom_EventScript_EnterRoom2::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp4
	waitmovement 0
	delay 40
	applymovement OBJ_EVENT_ID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerApproachWallace
	waitmovement 0
	goto_if_set FLAG_WALLACE_REMATCH, EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch
	setvar VAR_TEMP_1, 1
	goto EverGrandeCity_ChampionsRoom_EventScript_Wallace
	releaseall
	end

EverGrandeCity_ChampionsRoom_Movement_PlayerApproachWallace:
	walk_up
	walk_up
	step_end

EverGrandeCity_ChampionsRoom_EventScript_Wallace::
	playbgm MUS_ENCOUNTER_CHAMPION, FALSE
	msgbox EverGrandeCity_ChampionsRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLACE, EverGrandeCity_ChampionsRoom_Text_Defeat
	goto EverGrandeCity_ChampionsRoom_EventScript_Defeated
	end

EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch::
	getpartysize
	goto_if_eq VAR_RESULT, 1, EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_ForceSingles
	msgbox EverGrandeCity_ChampionsRoom_Text_DoublesOrSingles, MSGBOX_DEFAULT
	goto EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_ChooseFormat
	end

EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_ChooseFormat::
	dynmultichoice 20, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, EverGrandeCity_SidneysRoom_Text_Doubles, EverGrandeCity_SidneysRoom_Text_Singles
	switch VAR_RESULT
	case 0, EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_Doubles
	case 1, EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_Singles
	case MULTI_B_PRESSED, EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_ChooseFormat
	end

EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_Doubles::
	msgbox EverGrandeCity_ChampionsRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLACE_2_DOUBLE, EverGrandeCity_ChampionsRoom_Text_Defeat2
	goto EverGrandeCity_ChampionsRoom_EventScript_Defeated2
	end

EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_ForceSingles::
	msgbox EverGrandeCity_ChampionsRoom_Text_IntroSpeech2_NoDoubleOrSingles, MSGBOX_DEFAULT
	goto EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_Singles
	end

EverGrandeCity_ChampionsRoom_EventScript_WallaceRematch_Singles::
	msgbox EverGrandeCity_ChampionsRoom_Text_IntroSpeech2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLACE_2_SINGLE, EverGrandeCity_ChampionsRoom_Text_Defeat2
	goto EverGrandeCity_ChampionsRoom_EventScript_Defeated2
	end

EverGrandeCity_ChampionsRoom_EventScript_Defeated::
	setweather WEATHER_NONE
	doweather
	playse SE_DOOR
	setmetatile 6, 1, METATILE_EliteFour_OpenDoorChampion_Frame, FALSE
	setmetatile 6, 2, METATILE_EliteFour_OpenDoorChampion_Opening, FALSE
	special DrawWholeMapView
	msgbox EverGrandeCity_ChampionsRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	checkplayergender
	call_if_eq VAR_RESULT, MALE, EverGrandeCity_ChampionsRoom_EventScript_PlayMayMusic
	call_if_eq VAR_RESULT, FEMALE, EverGrandeCity_ChampionsRoom_EventScript_PlayBrendanMusic
	addobject LOCALID_RIVAL
	call EverGrandeCity_ChampionsRoom_EventScript_RivalApproachPlayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, EverGrandeCity_ChampionsRoom_EventScript_MayAdvice
	goto_if_eq VAR_RESULT, FEMALE, EverGrandeCity_ChampionsRoom_EventScript_BrendanAdvice
	end

EverGrandeCity_ChampionsRoom_EventScript_Defeated2::
	setweather WEATHER_NONE
	doweather
	playse SE_DOOR
	setmetatile 6, 1, METATILE_EliteFour_OpenDoorChampion_Frame, FALSE
	setmetatile 6, 2, METATILE_EliteFour_OpenDoorChampion_Opening, FALSE
	special DrawWholeMapView
	msgbox EverGrandeCity_ChampionsRoom_Text_PostBattleSpeech2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_WALLACE, EverGrandeCity_ChampionsRoom_Movement_WallaceExit2
	applymovement OBJ_EVENT_ID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerExit2
	waitmovement 0
	setflag FLAG_HIDE_PETALBURG_GYM_GREETER
	setflag FLAG_STEVEN_REMATCH
	warp MAP_EVER_GRANDE_CITY_HALL_OF_FAME, 7, 16
	waitstate
	releaseall
	end

EverGrandeCity_ChampionsRoom_EventScript_PlayMayMusic::
	playbgm MUS_ENCOUNTER_MAY, FALSE
	return

EverGrandeCity_ChampionsRoom_EventScript_PlayBrendanMusic::
	playbgm MUS_ENCOUNTER_BRENDAN, FALSE
	return

EverGrandeCity_ChampionsRoom_EventScript_MayAdvice::
	msgbox EverGrandeCity_ChampionsRoom_Text_MayAdvice, MSGBOX_DEFAULT
	delay 40
	playse SE_PIN
	applymovement LOCALID_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RIVAL, Common_Movement_Delay48
	waitmovement 0
	call EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth
	msgbox EverGrandeCity_ChampionsRoom_Text_MayItsAlreadyOver, MSGBOX_DEFAULT
	goto EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF
	end

EverGrandeCity_ChampionsRoom_EventScript_BrendanAdvice::
	msgbox EverGrandeCity_ChampionsRoom_Text_BrendanAdvice, MSGBOX_DEFAULT
	delay 40
	playse SE_PIN
	applymovement LOCALID_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RIVAL, Common_Movement_Delay48
	waitmovement 0
	call EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth
	msgbox EverGrandeCity_ChampionsRoom_Text_BrendanYouveWon, MSGBOX_DEFAULT
	goto EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF
	end

EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF::
	closemessage
	addobject LOCALID_BIRCH
	applymovement LOCALID_BIRCH, EverGrandeCity_ChampionsRoom_Movement_BirchArrives
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox EverGrandeCity_ChampionsRoom_Text_BirchArriveRatePokedex, MSGBOX_DEFAULT
	call ProfBirch_EventScript_RatePokedex
	msgbox EverGrandeCity_ChampionsRoom_Text_BirchCongratulations, MSGBOX_DEFAULT
	applymovement LOCALID_WALLACE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	applymovement LOCALID_WALLACE, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox EverGrandeCity_ChampionsRoom_Text_WallaceComeWithMe, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_WALLACE, EverGrandeCity_ChampionsRoom_Movement_WallaceExitStart
	applymovement OBJ_EVENT_ID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerExitStart
	applymovement LOCALID_BIRCH, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_RIVAL, EverGrandeCity_ChampionsRoom_Movement_RivalFollows
	waitmovement 0
	delay 20
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox EverGrandeCity_ChampionsRoom_Text_WallaceWaitOutside, MSGBOX_DEFAULT
	checkplayergender
	call_if_eq VAR_RESULT, MALE, EverGrandeCity_ChampionsRoom_EventScript_MayCongratulations
	call_if_eq VAR_RESULT, FEMALE, EverGrandeCity_ChampionsRoom_EventScript_BrendanCongratulations
	closemessage
	applymovement LOCALID_WALLACE, EverGrandeCity_ChampionsRoom_Movement_WallaceExit
	applymovement OBJ_EVENT_ID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerExit
	waitmovement 0
	setflag FLAG_HIDE_PETALBURG_GYM_GREETER
	warp MAP_EVER_GRANDE_CITY_HALL_OF_FAME, 7, 16
	waitstate
	releaseall
	end

EverGrandeCity_ChampionsRoom_EventScript_MayCongratulations::
	msgbox EverGrandeCity_ChampionsRoom_Text_MayCongratulations, MSGBOX_DEFAULT
	return

EverGrandeCity_ChampionsRoom_EventScript_BrendanCongratulations::
	msgbox EverGrandeCity_ChampionsRoom_Text_BrendanCongratulations, MSGBOX_DEFAULT
	return

EverGrandeCity_ChampionsRoom_EventScript_RivalApproachPlayer::
	applymovement LOCALID_RIVAL, EverGrandeCity_ChampionsRoom_Movement_RivalApproachPlayer
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth::
	applymovement LOCALID_RIVAL, EverGrandeCity_ChampionsRoom_Movement_RivalLookBackAndForth
	waitmovement 0
	return

EverGrandeCity_ChampionsRoom_Movement_PlayerExitStart:
	walk_up
	walk_up
	step_end

EverGrandeCity_ChampionsRoom_Movement_PlayerExit:
	walk_up
	delay_16
	walk_up
	delay_8
	set_invisible
	step_end

EverGrandeCity_ChampionsRoom_Movement_PlayerExit2:
	walk_up
	delay_16
	walk_up
	delay_8
	walk_up
	delay_8
	set_invisible
	step_end

EverGrandeCity_ChampionsRoom_Movement_RivalApproachPlayer:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_in_place_faster_right
	step_end

EverGrandeCity_ChampionsRoom_Movement_RivalLookBackAndForth:
	walk_in_place_faster_up
	delay_16
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_up
	delay_8
	walk_in_place_faster_right
	delay_16
	step_end

EverGrandeCity_ChampionsRoom_Movement_RivalFollows:
	walk_right
	walk_up
	step_end

EverGrandeCity_ChampionsRoom_Movement_WallaceExitStart:
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

EverGrandeCity_ChampionsRoom_Movement_WallaceExit:
	walk_up
	delay_8
	set_invisible
	step_end

EverGrandeCity_ChampionsRoom_Movement_WallaceExit2:
	walk_up
	delay_8
	walk_up
	delay_8
	set_invisible
	step_end

EverGrandeCity_ChampionsRoom_Movement_BirchArrives:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_in_place_faster_left
	step_end

EverGrandeCity_ChampionsRoom_Text_IntroSpeech:
	.string "WASSILI: Willkommen, {PLAYER}{KUN}.\p"
	.string "Dieser Zwischenfall in XENEROVILLE…\n"
	.string "Das war hervorragende Arbeit - wie du\l"
	.string "die Krise dort beendet hast!\p"
	.string "Hups!\p"
	.string "Es wäre aber nicht fair zu behaupten,\n"
	.string "du hättest allein für Ordnung gesorgt.\p"
	.string "Du hast die Situation gemeistert, weil\n"
	.string "du mit deinen Pokémon\l"
	.string "zusammengearbeitet hast.\p"
	.string "Wir TRAINER ziehen Pokémon auf, indem\n"
	.string "wir ihnen Items geben und neue\l"
	.string "Techniken für den Kampf beibringen.\p"
	.string "Und auch wir lernen viel von den\n"
	.string "Pokémon.\p"
	.string "Dann wird deine Leistung mit der\n"
	.string "anderer TRAINER verglichen.\p"
	.string "Nun ja!\p"
	.string "Wer kann am elegantesten in ganz\n"
	.string "HOENN mit seinen Pokémon tanzen?\p"
	.string "Zeig es mir! Hier und jetzt!$"

EverGrandeCity_ChampionsRoom_Text_DoublesOrSingles::
	.string "Wassili: Willkommen, {PLAYER}{KUN}.\n"
	.string "Wie schön, dich wiederzusehen.\p"
	.string "Auf den ersten Blick wirkst du ganz\n"
	.string "anders. Bist du stärker geworden?\p"
	.string "Ja… Ja, das bist du. Oh…\n"
	.string "Dieser Blick in deinen Augen…\p"
	.string "Gut, ich sehe, du bist bereits\n"
	.string "bereit für diesen Kampf.\p"
	.string "Als Champ lasse ich dir die Wahl.\n"
	.string "Bestimme das Kampfformat.\p"
	.string "Doppel oder Einzel - beides wird\n"
	.string "eine harte Prüfung. Was wählst du?$"

EverGrandeCity_ChampionsRoom_Text_IntroSpeech2_NoDoubleOrSingles::
	.string "Wassili: Willkommen, {PLAYER}{KUN}.\n"
	.string "Wie schön, dich wiederzusehen.\p"
	.string "Auf den ersten Blick wirkst du ganz\n"
	.string "anders. Bist du stärker geworden?\p"
	.string "Ja… Ja, das bist du. Oh…\n"
	.string "Dieser Blick in deinen Augen…\p"
	.string "Gut, ich sehe, du bist bereits\n"
	.string "bereit für diesen Kampf.$"

EverGrandeCity_ChampionsRoom_Text_IntroSpeech2:
	.string "Zeig mir, ob du in meinem Rhythmus\n"
	.string "tanzen kannst.\p"
	.string "Beweise, dass du der stärkste\n"
	.string "Pokémon-Trainer in Hoenn bist!$"

EverGrandeCity_ChampionsRoom_Text_Defeat:
	.string "Ich, der CHAMP, wurde besiegt…\p"
	.string "Eine erstklassige Leistung!\n"
	.string "Du warst elegant, manchmal auch\l"
	.string "verzweifelt. Aber auch herrlich!\p"
	.string "Der Ruhm gehört dir, {PLAYER}{KUN}!\p"
	.string "Du bist wahrhaft ein edler\n"
	.string "TRAINER!$"

EverGrandeCity_ChampionsRoom_Text_Defeat2:
	.string "Ich, der Champ, wurde besiegt…\p"
	.string "Schon wieder! Unglaublich. Wunderbar.\n"
	.string "Du warst elegant, geradezu ärgerlich\l"
	.string "elegant. Und doch einfach herrlich!\p"
	.string "Abermals Hut ab, {PLAYER}{KUN}!\p"
	.string "Du bist wahrhaftig der beste\n"
	.string "Pokémon-Trainer von Hoenn!$"

EverGrandeCity_ChampionsRoom_Text_PostBattleSpeech:
	.string "WASSILI: Die Pokémon, die du in den\n"
	.string "Kampf geschickt hast…\p"
	.string "Manchmal wirbelten sie wie eine\n"
	.string "Frühlingsbrise und dann wieder\l"
	.string "schlugen sie ein wie ein Blitz.\p"
	.string "Du hast deine Pokémon mit leichter,\n"
	.string "aber sicherer Eleganz geführt.\p"
	.string "Du hast mich mit deiner meisterhaften\n"
	.string "Vorstellung bezaubert!\p"
	.string "Du hast den ruhmreichen Gipfel der\n"
	.string "Pokémon LIGA erreicht.\p"
	.string "Für die ganze HOENN-Region rufe ich\n"
	.string "dich hiermit…$"

EverGrandeCity_ChampionsRoom_Text_PostBattleSpeech2:
	.string "Wassili: Die Pokémon, die du in den\n"
	.string "Kampf geschickt hast…\p"
	.string "Sie erinnern mich an all die Tänze,\n"
	.string "die ich auf der Welt gelernt habe.\p"
	.string "Ihre Attacken waren blendend und\n"
	.string "ihre Darbietung noch viel besser.\p"
	.string "Nun stehst du erneut auf dem\n"
	.string "glorreichen Gipfel der Pokémon-Liga!\p"
	.string "Ich ernenne dich hiermit zum neuen\n"
	.string "Champ der Hoenn-Region…!\p"
	.string "Das würde ich sagen, wenn du es\n"
	.string "nicht schon längst wärst!$"

EverGrandeCity_ChampionsRoom_Text_MayAdvice:
	.string "{RIVAL}: {PLAYER}{KUN}!\p"
	.string "Hier ein kleiner Rat, bevor du den\n"
	.string "Champ herausforderst…$"

EverGrandeCity_ChampionsRoom_Text_MayItsAlreadyOver:
	.string "{RIVAL}: Häh?\n"
	.string "Was, was, was?\p"
	.string "{PLAYER}{KUN}…\n"
	.string "Kann es sein, dass…\l"
	.string "Es schon vorbei ist?$"

EverGrandeCity_ChampionsRoom_Text_BrendanAdvice:
	.string "{RIVAL}: {PLAYER}!\p"
	.string "Wie wär's mit einem Tipp, bevor du\n"
	.string "den Champ herausforderst…?$"

EverGrandeCity_ChampionsRoom_Text_BrendanYouveWon:
	.string "{RIVAL}: {PLAYER}…\p"
	.string "Willst du mir etwa sagen…\n"
	.string "Du hast den Champ besiegt?$"

EverGrandeCity_ChampionsRoom_Text_BirchArriveRatePokedex:
	.string "PROF. BIRK: Siehst du?\n"
	.string "Was habe ich dir gesagt, {RIVAL}?\p"
	.string "Ich wusste, du brauchst dir keine\n"
	.string "Sorgen um {PLAYER}{KUN} zu machen!\p"
	.string "… … … … … … … …\n"
	.string "{PLAYER}{KUN}, du hast es geschafft.\p"
	.string "Als ich hörte, dass du deinen Vater in\n"
	.string "der ARENA von BLÜTENBURG CITY\p"
	.string "besiegt hast, wusste ich, dass du eine\n"
	.string "Chance hast…\p"
	.string "Aber, dass du dann sogar CHAMP\n"
	.string "geworden bist!\p"
	.string "Oh, ja!\p"
	.string "Was ist aus deinem Pokédex geworden?\n"
	.string "Lass mich mal sehen…$"

EverGrandeCity_ChampionsRoom_Text_BirchCongratulations:
	.string "PROF. BIRK: Also, dann sage ich:\n"
	.string "Herzlichen Glückwunsch!\p"
	.string "Nun kannst du mit Stolz den letzten\n"
	.string "Raum betreten!$"

EverGrandeCity_ChampionsRoom_Text_WallaceComeWithMe:
	.string "WASSILI: {PLAYER}{KUN}…\p"
	.string "Nein! Lass es mich richtig ausdrücken!\p"
	.string "Neuer CHAMP!\p"
	.string "Komm mit mir.$"

EverGrandeCity_ChampionsRoom_Text_WallaceWaitOutside:
	.string "WASSILI: Tut mir Leid, aber…\p"
	.string "Diesen Raum dürfen nur TRAINER\n"
	.string "betreten, die CHAMPs geworden sind.\p"
	.string "Warte bitte draußen mit dem PROFESSOR.$"

EverGrandeCity_ChampionsRoom_Text_MayCongratulations:
	.string "{RIVAL}: Ächz…\p"
	.string "… … … … … … … …\n"
	.string "… … … … … … … …\p"
	.string "Nur ein Scherz! Schon in Ordnung!\n"
	.string "So sind nun mal die Regeln!\p"
	.string "{PLAYER}{KUN}!\n"
	.string "Wirklich, herzlichen Glückwunsch!$"

EverGrandeCity_ChampionsRoom_Text_BrendanCongratulations:
	.string "{RIVAL}: Waaaaas?! … … … … …\n"
	.string "… … … … … … … …\p"
	.string "Na ja, wenn das die Regeln sind.\p"
	.string "{PLAYER}, klasse gemacht!\n"
	.string "Herzlichen Glückwunsch!$"

