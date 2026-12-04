.set LOCALID_ATTENDANT, 1

SlateportCity_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SlateportCity_BattleTentCorridor_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SlateportCity_BattleTentCorridor_OnWarp
	.byte 0

	@ This is Slateport Tent's version of the Battle Factory Pre-Battle Room

SlateportCity_BattleTentCorridor_OnWarp:
	map_script_2 VAR_TEMP_1, 0, SlateportCity_BattleTentCorridor_EventScript_SetUpObjects
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_SetUpObjects::
	setvar VAR_TEMP_1, 1
	goto_if_ne VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth
	setobjectxy LOCALID_ATTENDANT, 2, 2
	turnobject LOCALID_ATTENDANT, DIR_SOUTH
SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth::
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	end

SlateportCity_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, SlateportCity_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_EnterCorridor::
	goto_if_eq VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantEnter
	applymovement OBJ_EVENT_ID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerEnter
	waitmovement 0
	goto_if_eq VAR_0x8006, 2, SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge
	slateporttent_generaterentalmons
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_HoldMonsChooseFromSelection, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	slateporttent_rentmons
	waitstate
SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_RightThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantExit
	applymovement OBJ_EVENT_ID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerExit
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	warp MAP_SLATEPORT_CITY_BATTLE_TENT_BATTLE_ROOM, 4, 4
	waitstate
	end

SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle::
	factory_setopponentmons
	factory_resethelditems
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LetUsRestoreMons, MSGBOX_DEFAULT
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent::
	frontier_get FRONTIER_DATA_BATTLE_NUM
	call_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent
	call_if_eq VAR_RESULT, 2, SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent
	multichoice 20, 6, MULTI_GO_ON_REST_RETIRE, TRUE
	switch VAR_RESULT
	case 0, SlateportCity_BattleTentCorridor_EventScript_AskSwapMon
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge
	case 2, SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge

SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_SaveAndQuitGame, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case YES, SlateportCity_BattleTentCorridor_EventScript_PauseChallenge
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_RetireFromChallenge
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case 0, SlateportCity_BattleTent_EventScript_WarpToLobbyLost
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskSwapMon::
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LikeToSwapMon, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	case YES, SlateportCity_BattleTentCorridor_EventScript_SwapMons
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_SwapMons::
	fadescreen FADE_TO_BLACK
	slateporttent_swapmons
	waitstate
	goto_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_YourSwapIsComplete, MSGBOX_DEFAULT
	goto SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor2ndOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor3rdOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_PauseChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_SavingDataPleaseWait
	waitmessage
	slateporttent_save CHALLENGE_STATUS_PAUSED
	playse SE_SAVE
	waitse
	fadescreen FADE_TO_BLACK
	frontier_reset
	end

SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge::
	special SavePlayerParty
	factory_setparties 0
	goto SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_Movement_PlayerEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SlateportCity_BattleTentCorridor_Movement_PlayerExit:
	walk_up
	walk_up
	set_invisible
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantExit:
	walk_up
	set_invisible
	step_end

@ Leftover text from when this was a Contest Hall in R/S
@ Unused
SlateportCity_ContestHall_Text_AdviceForContests:
	.string "Willst du einen feinen kleinen Tipp\n"
	.string "für Wettbewerbe?\p"
	.string "Setzt du eine bestimmte Attacke nach\n"
	.string "einer anderen ein, gibt es manchmal\l"
	.string "besondere Aufmerksamkeit.\p"
	.string "Weißt du, was du tust, räumst du in\n"
	.string "der Vorführung groß ab.\p"
	.string "Natürlich versuchen deine Gegner,\n"
	.string "dein Pokémon zu stören.$"

@ Unused
SlateportCity_ContestHall_Text_MyPapaIsContestJudge:
	.string "Mein Papa ist Wettbewerbs-Juror.\p"
	.string "Was soll ich wohl mal werden -\n"
	.string "Juror oder Arenaleiter?$"

@ Unused
SlateportCity_ContestHall_Text_ImLikeMajorlyCheesed:
	.string "Hey, Mann, ich bin voll angefressen,\n"
	.string "weißt du. Ich wollte doch nur wissen,\l"
	.string "warum mein Pokémon nie gewinnt, ey!\p"
	.string "Also hab ich dem Juror mal meine\n"
	.string "Meinung gegeigt, ganz umsonst.\p"
	.string "Und er hört mir nicht mal zu, ey!\n"
	.string "Echt total mies, Mann!\p"
	.string "Hey, du da! Klappe zu, klar?\n"
	.string "Nimm einfach das hier!$"

@ Unused
SlateportCity_ContestHall_Text_ExplainTorment:
	.string "Das ist die TM41, weißt du?\n"
	.string "Hey, das ist FOLTERKNECHT, sag ich dir.\p"
	.string "Der Gegner wird so daran gehindert, eine\n"
	.string "Attacke zweimal hintereinander\l"
	.string "auszuführen.\p"
	.string "Aber nun hör mir gut zu. Ich würde NIE\n"
	.string "FOLTERKNECHT gegen dich einsetzen.$"

@ Unused
SlateportCity_ContestHall_Text_MCStepUpTakePartInContest:
	.string "Moderator: Oh, sieh mal an!\n"
	.string "Was für ein prachtvolles Pokémon!\p"
	.string "Bitte! Tritt näher und nimm an\n"
	.string "unseren famosen Wettbewerben teil!\p"
	.string "Du schneidest sicher gut ab!\n"
	.string "Mein Blick täuscht mich nie!$"

@ Unused
SlateportCity_ContestHall_Text_JudgeWouldntDoToMissContest:
	.string "Juror: Hallo! Wie ich sehe,\n"
	.string "bist du ein Trainer!\p"
	.string "Dann darfst du dir einen Pokémon-\n"
	.string "Wettbewerb nicht entgehen lassen!\p"
	.string "Hol dir in Wiesenflur eine\n"
	.string "Wettbewerbskarte und mach mit!$"

@ Unused
SlateportCity_ContestHall_Text_ItsAppealTime:
	.string "Zeit für die Vorführung!\n"
	.string "Womit soll ich beginnen?$"

@ Unused
SlateportCity_ContestHall_Text_DidntPayAttentionToAppeal:
	.string "Sie haben die Vorführung meines\n"
	.string "Pokémon kaum beachtet…\p"
	.string "Hmpf, dieser Juror erkennt Qualität\n"
	.string "nicht mal, wenn sie vor ihm steht.$"

@ Unused
SlateportCity_ContestHall_Text_RewardWithSageAdvice:
	.string "Oh, hi! Du musst ein echter Fan sein,\n"
	.string "wenn du so nah ans Geschehen kommst.\p"
	.string "Ich belohne deine Begeisterung mit\n"
	.string "einem weisen Rat.\p"
	.string "Kommt eine Attacke super an, wird\n"
	.string "das Publikum ganz aus dem Häuschen.\p"
	.string "Das Pokémon, das genau dann seine\n"
	.string "Vorführung zeigt…\p"
	.string "Da muss doch etwas Gutes passieren!$"

@ Unused
SlateportCity_ContestHall_Text_MoreFreakedOutThanMon:
	.string "Ich schaff das nicht! Ich bin noch\n"
	.string "nervöser als mein Pokémon.\p"
	.string "Ich zittere und mein Herz rast!$"

@ Unused
SlateportCity_ContestHall_Text_BattleAndContestAlike:
	.string "Ein Kampf und ein Wettbewerb sind\n"
	.string "nicht dasselbe, aber doch ähnlich.\p"
	.string "Man muss hart arbeiten und an die\n"
	.string "eigenen Pokémon glauben.$"

@ Unused
SlateportCity_ContestHall_Text_MonLooksOnTopOfGame:
	.string "Dieses Pokémon wirkt heute ja in\n"
	.string "Bestform, oder?\p"
	.string "Ein Pokémon, das in der zweiten\n"
	.string "Wertung glänzt, wirkt bei den\l"
	.string "Vorführungen viel entspannter.$"

@ Unused
SlateportCity_ContestHall_Text_MyMonBetterThanThatLot:
	.string "Sieh dir diesen kläglichen Anblick an!\p"
	.string "Heh, mein Pokémon ist auf jeden Fall\n"
	.string "besser als der ganze Haufen!$"

@ Unused
SlateportCity_ContestHall_Text_GetUrgeToMoveWithMon:
	.string "Bekommst du nicht auch Lust, dich\n"
	.string "mit den Pokémon zu bewegen, wenn sie\l"
	.string "so voller Energie auftreten?$"

@ Unused
SlateportCity_ContestHall_Text_HyperRankStage:
	.string "Pokémon-Wettbewerbe\n"
	.string "Hyper-Klasse!$"

