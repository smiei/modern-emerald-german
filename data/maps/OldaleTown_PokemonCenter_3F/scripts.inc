OldaleTown_PokemonCenter_3F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, WonderTrade_OnFrame
	.byte 0

WonderTrade_OnFrame:
	map_script_2 VAR_WONDERTRADE, 0, EventScript_FirstTimeWonder_Unlimited  @0 is unlimited
	map_script_2 VAR_WONDERTRADE, 1, EventScript_FirstTimeWonder_Limited    @1 is limited
	.2byte 0															    @2 doesn't trigger first time text

SetWonderTradeModeLimited:
	setvar VAR_WONDERTRADE, 1
	return

EventScript_FirstTimeWonder_Unlimited: @0 is unlimited
	lockall
	msgbox EventScript_FirstTimeWonder_Text_Welcome, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Wondertrade_Movement_PlayerApproachCounter
	waitmovement 0
	delay 30
	msgbox EventScript_FirstTimeWonder_Text_Unlimited, MSGBOX_DEFAULT
	closemessage
	setvar VAR_WONDERTRADE, 2 @2 doesn't trigger first time text
	releaseall
	end

EventScript_FirstTimeWonder_Limited: @1 is limited
	lockall
	msgbox EventScript_FirstTimeWonder_Text_Welcome, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Wondertrade_Movement_PlayerApproachCounter
	waitmovement 0
	delay 30
	msgbox EventScript_FirstTimeWonder_Text, MSGBOX_DEFAULT
	closemessage
	setvar VAR_WONDERTRADE, 2 @2 doesn't trigger first time text
	releaseall
	end

Wondertrade_Movement_PlayerApproachCounter:
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

EventScript_DoWonderTrade::
	goto_if_unset FLAG_WT_ENABLED, EventScript_WTNotActiveYet_NoWT
	goto_if_set FLAG_UNLIMITIED_WONDERTRADE, EventScript_DoWonderTradeStartNoLimit
	special CheckIfRandomizerIsActive
	goto_if_unset FLAG_WT_ENABLED_RANDOMIZER, EventScript_DoWonderTradeStart
	special CheckIfChallengesAreActive
	goto_if_set FLAG_WONDERTRADE3, EventScript_NoMoreForToday
	goto_if_set FLAG_NO_WT_BECAUSE_CHALLENGE, EventScript_WTChallenges
	goto_if_unset FLAG_WONDERTRADE1, EventScript_DoWonderTradeFirstTrade
	goto_if_unset FLAG_WONDERTRADE2, EventScript_DoWonderTradeSecondTrade
	goto_if_unset FLAG_WONDERTRADE3, EventScript_DoWonderTradeThirdTrade
	end

EventScript_DoWonderTradeStart:
	goto_if_unset FLAG_BADGE05_GET, EventScript_WTNotActiveYet
	msgbox EventScript_DoWonderTrade_Text_Welcome, MSGBOX_DEFAULT
	closemessage
	special CheckIfChallengesAreActive
	goto_if_set FLAG_WONDERTRADE3, EventScript_NoMoreForToday
	goto_if_set FLAG_NO_WT_BECAUSE_CHALLENGE, EventScript_WTChallenges
	goto_if_unset FLAG_WONDERTRADE1, EventScript_DoWonderTradeFirstTrade
	goto_if_unset FLAG_WONDERTRADE2, EventScript_DoWonderTradeSecondTrade
	goto_if_unset FLAG_WONDERTRADE3, EventScript_DoWonderTradeThirdTrade
	end

EventScript_WTChallenges::
	goto_if_unset FLAG_SYS_GAME_CLEAR, EventScript_WTChallengesCancel
	goto_if_unset FLAG_WONDERTRADE1, EventScript_DoWonderTradeFirstTrade
	goto_if_unset FLAG_WONDERTRADE2, EventScript_DoWonderTradeSecondTrade
	goto_if_unset FLAG_WONDERTRADE3, EventScript_DoWonderTradeThirdTrade
	end

EventScript_WTChallengesCancel::
	msgbox EventScript_DoWonderTrade_Text_Challenges, MSGBOX_DEFAULT
	closemessage
	end

EventScript_WTNotActiveYet::
	msgbox EventScript_DoWonderTrade_Text_FiveBadges, MSGBOX_DEFAULT
	closemessage
	end

EventScript_WTNotActiveYet_NoWT::
	msgbox EventScript_DoWonderTrade_Text_EnableAfterBeatingGame, MSGBOX_DEFAULT
	closemessage
	end

EventScript_DoWonderTradeFirstTrade::
	setflag FLAG_WONDERTRADE1
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, 0, EventScript_DoWonderTradeCancelSaveFirstTrade
	special ChoosePartyMon
	waitstate
	goto EventScript_DoWonderTradeTrade

EventScript_DoWonderTradeCancelSaveFirstTrade::
	clearflag FLAG_WONDERTRADE1
	msgbox EventScript_DoWonderTrade_Text_Done, MSGBOX_DEFAULT
	closemessage
	end

EventScript_DoWonderTradeSecondTrade::
	setflag FLAG_WONDERTRADE2
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, 0, EventScript_DoWonderTradeCancelSaveSecondTrade
	special ChoosePartyMon
	waitstate
	goto EventScript_DoWonderTradeTrade

EventScript_DoWonderTradeCancelSaveSecondTrade::
	clearflag FLAG_WONDERTRADE2
	msgbox EventScript_DoWonderTrade_Text_Done, MSGBOX_DEFAULT
	closemessage
	end

EventScript_DoWonderTradeThirdTrade::
	setflag FLAG_WONDERTRADE3
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, 0, EventScript_DoWonderTradeCancelSaveThirdTrade
	special ChoosePartyMon
	waitstate
	goto EventScript_DoWonderTradeTrade

EventScript_DoWonderTradeCancelSaveThirdTrade::
	clearflag FLAG_WONDERTRADE3
	msgbox EventScript_DoWonderTrade_Text_Done, MSGBOX_DEFAULT
	closemessage
	end

EventScript_DoWonderTradeStartNoLimit::
	goto_if_unset FLAG_BADGE05_GET, EventScript_WTNotActiveYet
	msgbox EventScript_DoWonderTrade_Text_Welcome, MSGBOX_DEFAULT
	closemessage
	special CheckIfChallengesAreActive
	goto_if_set FLAG_NO_WT_BECAUSE_CHALLENGE, EventScript_WTChallengesUnlimited
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, 0, EventScript_DoWonderTradeCancelSaveThirdTrade
	special ChoosePartyMon
	waitstate
	goto EventScript_DoWonderTradeTrade

EventScript_WTChallengesUnlimited::
	goto_if_unset FLAG_SYS_GAME_CLEAR, EventScript_WTChallengesCancel
	return

EventScript_DoWonderTradeTrade::
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge EventScript_End
	copyvar VAR_0x8005, VAR_0x8004
	special CreateWonderTradePokemon
	special DoInGameTradeScene
	waitstate
	special ForceSaveGame
	waitstate
	msgbox EventScript_DoWonderTrade_Text_Done, MSGBOX_DEFAULT
	closemessage
	end

EventScript_NoMoreForToday::
	msgbox EventScript_NoMoreForToday_Text, MSGBOX_DEFAULT
	closemessage
	end

EventScript_End::
	end

EventScript_FirstTimeWonder_Text_Welcome:
	.string "Hallo!\p"
	.string "Du bist wohl zum ersten Mal hier\n"
	.string "unten.\p"
	.string "Ich erkläre dir, wie die Wundertausch-\n"
	.string "Station im PokéCenter funktioniert.\p"
	.string "Zuerst zeige ich dir dieses Stockwerk\n"
	.string "unseres PokéCenters.\p"
	.string "Hier entlang, bitte.$"

EventScript_FirstTimeWonder_Text:
	.string "Lass mich erklären, wie die\n"
	.string "Wundertausch-Station funktioniert.\p"
	.string "Wundertausch ist eine neue Technik\n"
	.string "der Devon Corp., mit der du anonym\l"
	.string "tauschen kannst.\p"
	.string "Sende ein Pokémon weg und erhalte\n"
	.string "eines von jemand anderem zurück!\p"
	.string "Du weißt nicht, was du bekommst,\n"
	.string "und dein Gegenüber auch nicht.\l"
	.string "Genau das macht den Reiz aus!\p"
	.string "Um die Server zu schonen, sind nur\n"
	.string "3 Wundertausche pro Tag möglich.\p"
	.string "Viel Spaß beim Wundertausch!$"

EventScript_FirstTimeWonder_Text_Unlimited:
	.string "Lass mich erklären, wie die\n"
	.string "Wundertausch-Station funktioniert.\p"
	.string "Wundertausch ist eine neue Technik\n"
	.string "der Devon Corp., mit der du anonym\l"
	.string "tauschen kannst.\p"
	.string "Sende ein Pokémon weg und erhalte\n"
	.string "eines von jemand anderem zurück!\p"
	.string "Du weißt nicht, was du bekommst,\n"
	.string "und dein Gegenüber auch nicht.\l"
	.string "Genau das macht den Reiz aus!\p"
	.string "Viel Spaß beim Wundertausch!$"

EventScript_DoWonderTrade_Text_Welcome:
	.string "Willkommen an der Wundertausch-\n"
	.string "Station des PokéCenters!\p"
	.string "Bevor du ein Pokémon für den\n"
	.string "Wundertausch wählst, muss ich dein\l"
	.string "Spiel speichern.$"

EventScript_NoMoreForToday_Text:
	.string "Oh! Du hast alle 3 täglichen Tausche\n"
	.string "bereits aufgebraucht.\p"
	.string "Komm morgen wieder!$"

EventScript_DoWonderTrade_Text_Done:
	.string "Wir hoffen, du hattest einen guten\n"
	.string "Wundertausch!$"

EventScript_DoWonderTrade_Text_Challenges:
	.string "Du hast wohl Challenges aktiviert.\n"
	.string "Bitte komm nach der Pokémon-Liga\l"
	.string "wieder vorbei.$"

EventScript_DoWonderTrade_Text_FiveBadges:
	.string "Leider ist das Wundertausch-System\n"
	.string "noch nicht aktiv. Bitte komm später\l"
	.string "wieder.$"

EventScript_DoWonderTrade_Text_EnableAfterBeatingGame:
	.string "Leider ist das Wundertausch-System\n"
	.string "noch nicht aktiv. Bitte komm wieder,\l"
	.string "sobald du Champ geworden bist!$"
