.set LOCALID_GRUNT, 3
.set LOCALID_DEVON_EMPLOYEE, 4
.set LOCALID_CELEBI, 17
.set LOCALID_OLD_MAN, 15
.set LOCALID_DUSCLOPS, 16

PetalburgWoods_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PetalburgWoods_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, EncounterTable
	.byte 0

PetalburgWoods_OnTransition::
	callnative ChangeEncounterTable
	goto_if_unset FLAG_EXTRA_LEGENDARIES, PetalburgWoods_SwitchToOld
	call_if_unset FLAG_SYS_GAME_CLEAR, PetalburgWoods_NoCelebiEvent
	call_if_set FLAG_SYS_GAME_CLEAR, PetalburgWoods_YesCelebiEvent
	end

PetalburgWoods_SwitchToOld::
	setmaplayoutindex LAYOUT_PETALBURG_WOODS_OLD
	setflag FLAG_OLD_MAN_AND_DUSCLOPS
	removeobject LOCALID_OLD_MAN
	removeobject LOCALID_DUSCLOPS
	return
	end

PetalburgWoods_NoCelebiEvent::
	checkflag FLAG_CELEBI_EVENT
	call_if_unset FLAG_CELEBI_EVENT, PetalburgWoods_CelebiEvent_End
	end

PetalburgWoods_YesCelebiEvent::
	checkflag FLAG_DEFEATEDCELEBI
	call_if_set FLAG_DEFEATEDCELEBI, PetalburgWoods_CelebiEvent_End
	call_if_unset FLAG_DEFEATEDCELEBI, PetalburgWoods_YesCelebiEvent2
	end

PetalburgWoods_YesCelebiEvent2::
	setflag FLAG_CELEBI_EVENT
	end

PetalburgWoods_CelebiEvent::
	lock
	playse SE_SUDOWOODO_SHAKE
	waitse
	msgbox Text_PetalburgWoods_Celebi0, MSGBOX_SIGN
	closemessage
	checkflag FLAG_CELEBI_EVENT
	call_if_unset FLAG_CELEBI_EVENT, PetalburgWoods_CelebiEvent_End
	call_if_set FLAG_CELEBI_EVENT, PetalburgWoods_CelebiEventGo
	end

PetalburgWoods_CelebiEventGo::
	applymovement OBJ_EVENT_ID_PLAYER, Movement_PetalburgWoods_Celebi1
	waitmovement 0
	msgbox Text_PetalburgWoods_Celebi1, MSGBOX_SIGN
	special ChoosePartyMon
	waitstate
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, PetalburgWoods_CelebiEvent_End
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_RAIKOU, PetalburgWoods_CelebiEvent_Continue1
	msgbox Text_PetalburgWoods_Celebi_Donthave, MSGBOX_SIGN
	end

PetalburgWoods_CelebiEvent_Continue1::
	msgbox Text_PetalburgWoods_Celebi2, MSGBOX_SIGN
	special ChoosePartyMon
	waitstate
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, PetalburgWoods_CelebiEvent_End
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_ENTEI, PetalburgWoods_CelebiEvent_Continue2
	msgbox Text_PetalburgWoods_Celebi_Donthave, MSGBOX_SIGN
	end

PetalburgWoods_CelebiEvent_Continue2::
	msgbox Text_PetalburgWoods_Celebi3, MSGBOX_SIGN
	special ChoosePartyMon
	waitstate
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, PetalburgWoods_CelebiEvent_End
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_SUICUNE, PetalburgWoods_CelebiBattle
	msgbox Text_PetalburgWoods_Celebi_Donthave, MSGBOX_SIGN
	end

PetalburgWoods_CelebiEvent_End::
	releaseall
	end

PetalburgWoods_CelebiBattle::
	faceplayer
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Movement_PetalburgWoods_Celebi1
	waitmovement 0
	msgbox Text_PetalburgWoods_Celebi4, MSGBOX_DEFAULT
	seteventmon SPECIES_CELEBI, 45
	waitse
	playmoncry SPECIES_CELEBI, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applymovement LOCALID_CELEBI, PetalburgWoods_EventScript_CelebiMoves
	waitmovement 0
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, PetalburgWoods_CelebiEvent_Won
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PetalburgWoods_CelebiEvent_Won
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, PetalburgWoods_CelebiEvent_Ran
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, PetalburgWoods_CelebiEvent_Ran
	releaseall
	end

PetalburgWoods_CelebiEvent_Won::
	applymovement LOCALID_CELEBI, PetalburgWoods_EventScript_CelebiMoves2
	waitmovement 0
	setflag FLAG_DEFEATEDCELEBI
	clearflag FLAG_CELEBI_EVENT
	end

PetalburgWoods_CelebiEvent_Ran::
	applymovement LOCALID_CELEBI, PetalburgWoods_EventScript_CelebiMoves2
	waitmovement 0
	end

PetalburgWoods_EventScript_CelebiMoves:
	walk_down
	set_visible
	jump_in_place_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	step_end

PetalburgWoods_EventScript_CelebiMoves2:
	set_invisible
	walk_up
	step_end

Text_PetalburgWoods_Celebi0:
	.string "Der Baum raschelt leise.\p"
	.string "Du spürst eine Präsenz. Jemand oder\n"
	.string "etwas beobachtet dich…\p"
	.string "Doch kein Pokémon ist zu sehen.$"

Text_PetalburgWoods_Celebi1:
	.string ". . . \p"
	.string ". . . \p"
	.string "Du hörst eine schwache Stimme.\p"
	.string "Z..g .ir ..s . . .er-P.k.mon\p"
	.string ". . . \p"
	.string "Z..g mir das Donn.r-Po..mon…$"

Text_PetalburgWoods_Celebi2:
	.string ". . . \p"
	.string ". . . \p"
	.string "Ze.. mir d.s .ulkan-P..mon$"

Text_PetalburgWoods_Celebi3:
	.string ". . . \p"
	.string ". . . \p"
	.string "Zei. mir d.. Au.ora-…émon.$"

Text_PetalburgWoods_Celebi4:
	.string ". . . \p"
	.string "Etwas nähert sich…\p"
	.string ". . . $"

Text_PetalburgWoods_Celebi_Donthave:
	.string ". . . \p"
	.string "D. h..t e. n…t…\p"
	.string "Du hast es nicht…$"

Movement_PetalburgWoods_Celebi1:
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	delay_16
	step_end

PetalburgWoods_Dusclops::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUSCLOPS, CRY_MODE_NORMAL
	msgbox PetalburgWoods_Text_Dusclops, MSGBOX_DEFAULT
	waitmoncry
	release
	end

PetalburgWoods_Text_Dusclops:
	.string "Zwirri: Zwirr, zwirr!$"

PetalburgWoods_Celebi_Sign::
	faceplayer
	goto_if_unset FLAG_PETALBURG_SHRINE_FIRST_TIME, PetalburgWoods_Celebi_SignFirstTime
	goto_if_set FLAG_DEFEATEDCELEBI, PetalburgWoods_Celebi_SignEventFinished
	goto_if_set FLAG_SYS_GAME_CLEAR, PetalburgWoods_Celebi_SignChampion
	msgbox Text_PetalburgWoods_Celebi_Sign, MSGBOX_NPC
	end

PetalburgWoods_Celebi_SignFirstTime::
	faceplayer
	msgbox Text_PetalburgWoods_Celebi_SignFirstTime, MSGBOX_NPC
	setflag FLAG_PETALBURG_SHRINE_FIRST_TIME
	end

PetalburgWoods_Celebi_SignEventFinished::
	faceplayer
	msgbox Text_PetalburgWoods_Celebi_SignEventFinished, MSGBOX_NPC
	end

PetalburgWoods_Celebi_SignChampion::
	faceplayer
	msgbox Text_PetalburgWoods_Celebi_SignEventChampion, MSGBOX_NPC
	end

Text_PetalburgWoods_Celebi_Sign:
	.string "Hallo, {PLAYER}.\p"
	.string "Gefährlich? Nein, keine Sorge.\l"
	.string "Ich habe Zwirri immer bei mir.$"

Text_PetalburgWoods_Celebi_SignFirstTime:
	.string "Oh, ein Trainer…\p"
	.string "Was machst du hier in diesem\n"
	.string "dunklen, schattigen Wald?\p"
	.string ". . .\p"
	.string "Verstehe - du bist nur auf der\n"
	.string "Durchreise.\p"
	.string "Was? Ich?\p"
	.string "Ich pflege einfach diesen Schrein,\n"
	.string "wie ich es schon immer getan habe.\p"
	.string "Du fragst dich sicher, warum ich\n"
	.string "mitten im Blütenburgwald einen\l"
	.string "alten Schrein hüte, nicht wahr?\p"
	.string "Nun, dieser Schrein ist besonders.\n"
	.string "In diesem Wald lebt ein Mysteriöses\l"
	.string "Pokémon - der Waldhüter.\p"
	.string "Ich wache schon seit über zwanzig\n"
	.string "Jahren über diesen Ort.\p"
	.string "Und ich versichere dir, diese Legende\n"
	.string "ist so wahr wie die Luft zum Atmen.\p"
	.string "Der Waldhüter ist klein, grün und\n"
	.string "sein Anblick fühlt sich an…\p"
	.string "Als sähe man den Geist des Waldes.\p"
	.string "Leider habe ich ihn zuletzt vor\n"
	.string "vielen, vielen Jahren gesehen…\p"
	.string "Wo der Hüter wohl jetzt sein mag?\p"
	.string "Nun, ich gehe meiner Pflicht nach.\n"
	.string "Bis bald!$"

Text_PetalburgWoods_Celebi_SignEventFinished:
	.string ". . .\p"
	.string "Ich traue meinen Augen kaum!\n"
	.string "Du hast gegen den Hüter gekämpft!?\p"
	.string "Diesen Moment vergesse ich nie.\p"
	.string "Ich hüte den Schrein weiter,\l"
	.string "bis der Waldhüter zurückkehrt!$"

Text_PetalburgWoods_Celebi_SignEventChampion:
	.string "Hallo wieder, junger Trainer.\p"
	.string "Am Schrein des Waldhüters geht\n"
	.string "etwas Seltsames vor sich.\p"
	.string "Ich höre leises Murmeln rund um\n"
	.string "den großen Baum.\p"
	.string "Es ist schwer zu verstehen, aber es\n"
	.string "spricht von einem Donner-, Vulkan-\l"
	.string "und Aurora-Pokémon…\p"
	.string "Warte… Ich kenne diese Beschreibungen…\n"
	.string "Drei Bestien… aber…\p"
	.string "Nicht aus dieser Region…?\n"
	.string "Woher könnten sie stammen?\p"
	.string "Und wenn sie hier sind, verstecken\n"
	.string "sie sich wohl an Orten, die zu ihren\l"
	.string "Elementen passen?\p"
	.string "Wenn du Zeit hast, solltest du das\n"
	.string "untersuchen. Was meinst du?$"

PetalburgWoods_EventScript_DevonResearcherLeft::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherLeft
	waitmovement 0
	applymovement LOCALID_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaApproachPlayer
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_PETALBURG_WOODS, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitLeft
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherRight::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerRight
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherRight
	waitmovement 0
	applymovement LOCALID_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_PETALBURG_WOODS, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitRight
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherIntro::
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherLookAround
	waitmovement 0
	msgbox PetalburgWoods_Text_NotAOneToBeFound, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_DevonResearcherPostBattle::
	msgbox PetalburgWoods_Text_YouveGotSomeNerve, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GRUNT, PetalburgWoods_Movement_AquaRunAway
	waitmovement 0
	removeobject LOCALID_GRUNT
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox PetalburgWoods_Text_ThatWasAwfullyClose, MSGBOX_DEFAULT
	giveitem ITEM_GREAT_BALL
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_BagFull
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_BagFull::
	msgbox PetalburgWoods_Text_YoureLoadedWithItems, MSGBOX_DEFAULT
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_DevonResearcherFinish::
	msgbox PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro, MSGBOX_DEFAULT
	applymovement LOCALID_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherStartExit
	waitmovement 0
	msgbox PetalburgWoods_Text_ICantBeWastingTime, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_RemoveDevonResearcher::
	removeobject LOCALID_DEVON_EMPLOYEE
	setvar VAR_PETALBURG_WOODS_STATE, 1
	releaseall
	end

PetalburgWoods_Movement_DevonResearcherLookAround:
	face_up
	delay_16
	delay_4
	face_right
	delay_16
	delay_8
	face_left
	delay_16
	delay_8
	face_down
	delay_16
	face_right
	delay_16
	delay_8
	face_up
	delay_16
	step_end

PetalburgWoods_Movement_DevonResearcherExitLeft:
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft:
	delay_16
	face_player
	walk_down
	walk_down
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerRight:
	delay_16
	face_player
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

PetalburgWoods_Movement_DevonResearcherExitRight:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_WatchResearcherLeave:
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight:
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherStartExit:
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_up
	step_end

PetalburgWoods_Movement_AquaApproachResearcherLeft:
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaBackOff:
	lock_facing_direction
	walk_up
	unlock_facing_direction
	step_end

PetalburgWoods_Movement_AquaRunAway:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachResearcherRight:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaEntrance:
	walk_down
	walk_down
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachPlayer:
	walk_down
	step_end

PetalburgWoods_EventScript_Boy1::
	msgbox PetalburgWoods_Text_StayOutOfTallGrass, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Boy2::
	msgbox PetalburgWoods_Text_HiddenItemsExplanation, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_MIRACLE_SEED, PetalburgWoods_EventScript_ExplainMiracleSeed
	msgbox PetalburgWoods_Text_TryUsingThisItem, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MIRACLE_SEED
	release
	end

PetalburgWoods_EventScript_ExplainMiracleSeed::
	msgbox PetalburgWoods_Text_MiracleSeedExplanation, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_Sign1::
	msgbox PetalburgWoods_Text_TrainerTipsExperience, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Sign2::
	msgbox PetalburgWoods_Text_TrainerTipsPP, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE, PetalburgWoods_Text_GoBugPokemonTeam, PetalburgWoods_Text_ICouldntWin
	msgbox PetalburgWoods_Text_ImOutOfPokeBalls, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_EventScript_James::
	trainerbattle_single TRAINER_JAMES_1, PetalburgWoods_Text_InstantlyPopularWithBugPokemon, PetalburgWoods_Text_CantBePopularIfILose, PetalburgWoods_EventScript_TryRegisterJames
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, PetalburgWoods_EventScript_JamesRematch
	setvar VAR_0x8004, TRAINER_JAMES_1
	specialvar VAR_RESULT, IsTrainerRegistered
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_TryRegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_TryRegisterJames::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames
	release
	end

PetalburgWoods_EventScript_RegisterJames::
	msgbox PetalburgWoods_Text_IWantRematch1, MSGBOX_DEFAULT
	register_matchcall TRAINER_JAMES_1
	release
	end

PetalburgWoods_EventScript_TryRegisterJames2::
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_RegisterJames2::
	msgbox PetalburgWoods_Text_IWantRematch2, MSGBOX_DEFAULT
	register_matchcall TRAINER_JAMES_1
	release
	end

PetalburgWoods_EventScript_JamesRematch::
	trainerbattle_rematch TRAINER_JAMES_1, PetalburgWoods_Text_MyPokemonHaveGrown, PetalburgWoods_Text_CantBePopularIfLose
	msgbox PetalburgWoods_Text_IveBeenTrainingHard, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_Text_NotAOneToBeFound:
	.string "Hmmm…\n"
	.string "Kein Einziges zu finden.$"

PetalburgWoods_Text_HaveYouSeenShroomish:
	.string "Hallo, du hast nicht zufällig einige\n"
	.string "Pokémon namens KNILZ hier\p"
	.string "gesehen? Ich liebe diese Pokémon.$"

PetalburgWoods_Text_IWasGoingToAmbushYou:
	.string "Ich wollte dich eigentlich aus dem\n"
	.string "Hinterhalt angreifen, aber du trödelst\l"
	.string "wohl auf ewig im BLÜTENBURGWALD\l"
	.string "herum, oder?\p"
	.string "Das Warten machte mich ganz krank.\n"
	.string "Also, hier bin ich.$"

PetalburgWoods_Text_HandOverThosePapers:
	.string "He, du! FORSCHER von DEVON!\p"
	.string "Gib sofort die Papiere her!$"

PetalburgWoods_Text_YouHaveToHelpMe:
	.string "Attackeee!\p"
	.string "Du bist ein Pokémon-TRAINER, oder?\n"
	.string "Du musst mir bitte helfen!$"

PetalburgWoods_Text_NoOneCrossesTeamAqua:
	.string "Huch. Was machst du da eigentlich???\n"
	.string "Was?!? Du schützt ihn???\p"
	.string "Niemand, der sich TEAM AQUA in den Weg\n"
	.string "stellt, kann auf Gnade hoffen. Niemand!\p"
	.string "Los, kämpfe gegen mich!$"

PetalburgWoods_Text_YoureKiddingMe:
	.string "Du hast mich geleimt! Du bist stark!$"

PetalburgWoods_Text_YouveGotSomeNerve:
	.string "Grrr… Du hast vielleicht Nerven, dich\n"
	.string "mit TEAM AQUA anzulegen!\l"
	.string "Los, kämpfen wir noch einmal!\p"
	.string "Hm, das würde ich jetzt zu gerne sagen,\n"
	.string "aber ich habe keine Pokémon mehr…\p"
	.string "Außerdem sind wir, TEAM AQUA, auf dem\n"
	.string "Weg nach METAROST CITY.\p"
	.string "Für heute lasse ich dich gehen.$"

PetalburgWoods_Text_ThatWasAwfullyClose:
	.string "Huuuh…\n"
	.string "Das war aber mehr als knapp!\p"
	.string "Dank dir konnte er mir diese\n"
	.string "wichtigen Papiere nicht rauben.\p"
	.string "Ich weiß! Ich gebe dir diesen\n"
	.string "SUPERBALL als Dankeschön!$"

PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro:
	.string "Hat dieser Schuft von TEAM AQUA nicht\n"
	.string "gesagt, dass sie irgendetwas in\l"
	.string "METAROST CITY erledigen wollen?$"

PetalburgWoods_Text_ICantBeWastingTime:
	.string "Oh oh! Das ist ein Notfall!\n"
	.string "Ich darf keine Zeit verlieren!$"

PetalburgWoods_Text_YoureLoadedWithItems:
	.string "Du bist mit Items überfrachtet.\n"
	.string "Ich kann dir den SUPERBALL nicht geben.$"

PetalburgWoods_Text_GoBugPokemonTeam:
	.string "Ich habe eine Menge Pokémon gefangen!\p"
	.string "Los, los, los!\n"
	.string "Mein KÄFER-Pokémon-Team!$"

PetalburgWoods_Text_ICouldntWin:
	.string "Ich habe all diese Pokémon, aber ich\n"
	.string "konnte doch nicht gewinnen…$"

PetalburgWoods_Text_ImOutOfPokeBalls:
	.string "Ich habe eine Menge Pokémon gefangen.\n"
	.string "Nun habe ich keine POKéBÄLLe mehr.$"

PetalburgWoods_Text_InstantlyPopularWithBugPokemon:
	.string "Wenn du ein KÄFER-Pokémon mit zur\n"
	.string "Schule bringst, bist du sofort beliebt.$"

PetalburgWoods_Text_CantBePopularIfILose:
	.string "Wenn ich verliere, kann ich nicht\n"
	.string "beliebt werden.$"

PetalburgWoods_Text_PeopleRespectYou:
	.string "Hast du ein großes KÄFER-Pokémon,\n"
	.string "werden die Leute dich respektieren.$"

PetalburgWoods_Text_IWantRematch1:
	.string "Ich möchte wieder kämpfen, wenn meine\n"
	.string "KÄFER-Pokémon stärker geworden sind.\p"
	.string "Ich trage dich in meinen PokéNav ein.$"

PetalburgWoods_Text_IWantRematch2:
	.string "Ich möchte wieder kämpfen, wenn meine\n"
	.string "KÄFER-Pokémon stärker geworden sind.\p"
	.string "Ich trage dich in meinen PokéNav ein.$"

PetalburgWoods_Text_MyPokemonHaveGrown:
	.string "Meine KÄFER-Pokémon sind gewachsen.\n"
	.string "Ich werde wieder beliebt sein.$"

PetalburgWoods_Text_CantBePopularIfLose:
	.string "Wenn ich verliere, kann ich nicht\n"
	.string "beliebt werden.$"

PetalburgWoods_Text_IveBeenTrainingHard:
	.string "Du wirst beliebt, wenn du starke\n"
	.string "Pokémon besitzt, oder?\l"
	.string "Daher trainiere ich bis zum Umfallen.$"

PetalburgWoods_Text_StayOutOfTallGrass:
	.string "Hey, du!\n"
	.string "Geht es deinen Pokémon gut?\p"
	.string "Wenn deine Pokémon schwach sind und\n"
	.string "du Kämpfe vermeiden willst, solltest du\l"
	.string "dich von hohem Gras fernhalten.$"

PetalburgWoods_Text_HiddenItemsExplanation:
	.string "Manchmal liegen auf dem Boden Dinge,\n"
	.string "die einem auf Anhieb gar nicht\l"
	.string "auffallen.\p"
	.string "Daher schaue ich mich bei jedem Schritt\n"
	.string "sorgfältig um.$"

PetalburgWoods_Text_TryUsingThisItem:
	.string "Oh, hübsch! Das ist der ORDEN\n"
	.string "der ARENA in METAROST CITY!\p"
	.string "Du siehst wie ein TRAINER aus. Dann\n"
	.string "musst du dieses Item ausprobieren.$"

PetalburgWoods_Text_MiracleSeedExplanation:
	.string "Das ist WUNDERSAAT.\n"
	.string "Wenn ein Pokémon sie trägt, werden\l"
	.string "die PFLANZEN-Attacken stärker.\p"
	.string "Neben der WUNDERSAAT gibt es bestimmt\n"
	.string "noch andere nützliche Items, die von\l"
	.string "Pokémon getragen werden können.$"

PetalburgWoods_Text_TrainerTipsExperience:
	.string "Trainer-Tipps\p"
	.string "Jedes Pokémon, das im Kampf auch nur\n"
	.string "einmal erscheint, erhält EP.\p"
	.string "Um ein schwaches Pokémon zu trainieren,\n"
	.string "setze es nach links in deinem Team.\p"
	.string "Wechsle es zu Kampfbeginn sofort aus.\n"
	.string "So bekommt es EP, ohne Schaden zu\l"
	.string "nehmen.$"

PetalburgWoods_Text_TrainerTipsPP:
	.string "TIPPS für TRAINER\p"
	.string "Neben den Kraftpunkten (KP) besitzt\n"
	.string "ein Pokémon auch Angriffspunkte (AP),\l"
	.string "die für die Attacken im Kampf gebraucht\l"
	.string "werden.\p"
	.string "Wenn ein Pokémon keine AP mehr besitzt,\n"
	.string "muss es in ein Pokémon-CENTER gebracht\l"
	.string "werden.$"

