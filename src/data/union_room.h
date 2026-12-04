ALIGNED(4) static const u8 sText_EmptyString[] = _("");
ALIGNED(4) static const u8 sText_Colon[] = _(":");
ALIGNED(4) static const u8 sText_ID[] = _("{ID}");
ALIGNED(4) static const u8 sText_PleaseStartOver[] = _("Bitte neu starten!");
ALIGNED(4) static const u8 sText_WirelessSearchCanceled[] = _(
    "Suche nach DRAHTLOSEM KOMMUNI-\n"
    "KATIONS-SYSTEM wurde abgebrochen.");
ALIGNED(4) static const u8 sText_AwaitingCommunucation2[] = _(
    "Awaiting communication\n"
    "from another player."); // Unused
ALIGNED(4) static const u8 sText_AwaitingCommunication[] = _(
    "{STR_VAR_1}! Warte\n"
    "auf einen Mitspieler.");
ALIGNED(4) static const u8 sText_AwaitingLinkPressStart[] = _(
    "{STR_VAR_1}!\n"
    "Warte auf Verbindung! Drücke START,\l"
    "wenn alle bereit sind.");
ALIGNED(4) static const u8 sJPText_SingleBattle[] = _("シングルバトルを かいさいする");
ALIGNED(4) static const u8 sJPText_DoubleBattle[] = _("ダブルバトルを かいさいする");
ALIGNED(4) static const u8 sJPText_MultiBattle[] = _("マルチバトルを かいさいする");
ALIGNED(4) static const u8 sJPText_TradePokemon[] = _("ポケモンこうかんを かいさいする");
ALIGNED(4) static const u8 sJPText_Chat[] = _("チャットを かいさいする");
ALIGNED(4) static const u8 sJPText_DistWonderCard[] = _("ふしぎなカードをくばる");
ALIGNED(4) static const u8 sJPText_DistWonderNews[] = _("ふしぎなニュースをくばる");
ALIGNED(4) static const u8 sJPText_DistMysteryEvent[] = _("ふしぎなできごとを かいさいする"); // Unused
ALIGNED(4) static const u8 sJPText_HoldPokemonJump[] = _("なわとびを かいさいする");
ALIGNED(4) static const u8 sJPText_HoldBerryCrush[] = _("きのみマッシャーを かいさいする");
ALIGNED(4) static const u8 sJPText_HoldBerryPicking[] = _("きのみどりを かいさいする");
ALIGNED(4) static const u8 sJPText_HoldSpinTrade[] = _("ぐるぐるこうかんを かいさいする");
ALIGNED(4) static const u8 sJPText_HoldSpinShop[] = _("ぐるぐるショップを かいさいする");

// Unused
static const u8 *const sJPLinkGroupActionTexts[] = {
    sJPText_SingleBattle,
    sJPText_DoubleBattle,
    sJPText_MultiBattle,
    sJPText_TradePokemon,
    sJPText_Chat,
    sJPText_DistWonderCard,
    sJPText_DistWonderNews,
    sJPText_DistWonderCard,
    sJPText_HoldPokemonJump,
    sJPText_HoldBerryCrush,
    sJPText_HoldBerryPicking,
    sJPText_HoldBerryPicking,
    sJPText_HoldSpinTrade,
    sJPText_HoldSpinShop
};

static const u8 sText_1PlayerNeeded[] = _(
    "1 Spieler\n"
    "noch.");
static const u8 sText_2PlayersNeeded[] = _(
    "2 Spieler\n"
    "noch.");
static const u8 sText_3PlayersNeeded[] = _(
    "3 Spieler\n"
    "noch.");
static const u8 sText_4PlayersNeeded[] = _(
    "4 players\n"
    "needed.");
static const u8 sText_2PlayerMode[] = _(
    "2SPIELER-\n"
    "MODUS");
static const u8 sText_3PlayerMode[] = _(
    "3SPIELER-\n"
    "MODUS");
static const u8 sText_4PlayerMode[] = _(
    "4SPIELER-\n"
    "MODUS");
static const u8 sText_5PlayerMode[] = _(
    "5SPIELER-\n"
    "MODUS");

static const u8 *const sPlayersNeededOrModeTexts[][5] = {
    // 2 players required
    {
        sText_1PlayerNeeded,
        sText_2PlayerMode
    },
    // 4 players required
    {
        sText_3PlayersNeeded,
        sText_2PlayersNeeded,
        sText_1PlayerNeeded,
        sText_4PlayerMode
    },
    // 2-5 players required
    {
        sText_1PlayerNeeded,
        sText_2PlayerMode,
        sText_3PlayerMode,
        sText_4PlayerMode,
        sText_5PlayerMode
    },
    // 3-5 players required
    {
        sText_2PlayersNeeded,
        sText_1PlayerNeeded,
        sText_3PlayerMode,
        sText_4PlayerMode,
        sText_5PlayerMode
    },
    // 2-4 players required
    {
        sText_1PlayerNeeded,
        sText_2PlayerMode,
        sText_3PlayerMode,
        sText_4PlayerMode
    }
};

ALIGNED(4) static const u8 sText_BButtonCancel[] = _("{B_BUTTON}ZURÜCK");
ALIGNED(4) static const u8 sJPText_SearchingForParticipants[] = _("ため\nさんかしゃ ぼしゅうちゅう です！"); // Unused, may have been cut off
ALIGNED(4) static const u8 sText_PlayerContactedYouForXAccept[] = _(
    "{STR_VAR_2} fragt bei dir nach\n"
    "{STR_VAR_1}.\l"
    "Annehmen?");
ALIGNED(4) static const u8 sText_PlayerContactedYouShareX[] = _(
    "{STR_VAR_2} ist bereit. Möchtest\n"
    "du {STR_VAR_1} teilen?");
ALIGNED(4) static const u8 sText_PlayerContactedYouAddToMembers[] = _(
    "{STR_VAR_2} ist bereit.\n"
    "Als Mitglied aufnehmen?");
ALIGNED(4) static const u8 sText_AreTheseMembersOK[] = _(
    "{STR_VAR_1}!\n"
    "Sind das die Mitglieder?");
ALIGNED(4) static const u8 sText_CancelModeWithTheseMembers[] = _(
    "{STR_VAR_1}-MODUS\n"
    "mit diesen Mitgliedern beenden?");
ALIGNED(4) static const u8 sText_AnOKWasSentToPlayer[] = _(
    "{STR_VAR_1} wurde “O.K.”\n"
    "übersandt.");
ALIGNED(4) static const u8 sText_OtherTrainerUnavailableNow[] = _(
    "Es scheint, der andere TRAINER\n"
    "ist momentan nicht bereit…\p");
ALIGNED(4) static const u8 sText_CantTransmitTrainerTooFar[] = _(
    "Mit einem TRAINER, der so weit\n"
    "entfernt ist, kannst du keinen\l"
    "Kontakt aufnehmen.\l");
ALIGNED(4) static const u8 sText_TrainersNotReadyYet[] = _(
    "Der/die andere(n) TRAINER\n"
    "ist/sind noch nicht bereit.\p");

static const u8 *const sCantTransmitToTrainerTexts[] = {
    [UR_TRADE_PLAYER_NOT_READY - 1]  = sText_CantTransmitTrainerTooFar,
    [UR_TRADE_PARTNER_NOT_READY - 1] = sText_TrainersNotReadyYet
};

ALIGNED(4) static const u8 sText_ModeWithTheseMembersWillBeCanceled[] = _(
    "Der {STR_VAR_1}-\n"
    "MODUS mit diesen Mitgliedern wird\l"
    "abgebrochen.{PAUSE 60}");
ALIGNED(4) static const u8 sText_MemberNoLongerAvailable[] = _(
    "Es gibt ein Mitglied, das nicht\n"
    "mehr teilnehmen kann.\p");

static const u8 *const sPlayerUnavailableTexts[] = {
    sText_OtherTrainerUnavailableNow,
    sText_MemberNoLongerAvailable
};

ALIGNED(4) static const u8 sText_TrainerAppearsUnavailable[] = _("Der andere Trainer scheint\nnicht verfügbar zu sein…\p");
ALIGNED(4) static const u8 sText_PlayerSentBackOK[] = _("{STR_VAR_1} antwortet “O.K.”");
ALIGNED(4) static const u8 sText_PlayerOKdRegistration[] = _(
    "{STR_VAR_1} hat dich als Mitglied\n"
    "aufgenommen.");
ALIGNED(4) static const u8 sText_PlayerRepliedNo[] = _(
    "{STR_VAR_1} antwortet…\n"
    "“NEIN…”\p");
ALIGNED(4) static const u8 sText_AwaitingOtherMembers[] = _(
    "{STR_VAR_1}!\n"
    "Warte auf weitere Mitglieder!");
ALIGNED(4) static const u8 sText_QuitBeingMember[] = _("Mitgliedschaft beenden?");
ALIGNED(4) static const u8 sText_StoppedBeingMember[] = _("Du bist kein Mitglied mehr.\p");

static const u8 *const sPlayerDisconnectedTexts[] = {
    [RFU_STATUS_OK]                  = NULL,
    [RFU_STATUS_FATAL_ERROR]         = sText_MemberNoLongerAvailable,
    [RFU_STATUS_CONNECTION_ERROR]    = sText_TrainerAppearsUnavailable,
    [RFU_STATUS_CHILD_SEND_COMPLETE] = NULL,
    [RFU_STATUS_NEW_CHILD_DETECTED]  = NULL,
    [RFU_STATUS_JOIN_GROUP_OK]       = NULL,
    [RFU_STATUS_JOIN_GROUP_NO]       = sText_PlayerRepliedNo,
    [RFU_STATUS_WAIT_ACK_JOIN_GROUP] = NULL,
    [RFU_STATUS_LEAVE_GROUP_NOTICE]  = NULL,
    [RFU_STATUS_LEAVE_GROUP]         = sText_StoppedBeingMember
};

ALIGNED(4) static const u8 sText_WirelessLinkEstablished[] = _(
    "Das DRAHTLOSE KOMMUNIKATIONS-\n"
    "SYSTEM wurde aufgebaut.");
ALIGNED(4) static const u8 sText_WirelessLinkDropped[] = _(
    "Das DRAHTLOSE KOMMUNIKATIONS-\n"
    "SYSTEM wurde eingestellt…");
ALIGNED(4) static const u8 sText_LinkWithFriendDropped[] = _(
    "Die Verbindung zu deinem Freund\n"
    "wurde gekappt…");
ALIGNED(4) static const u8 sText_PlayerRepliedNo2[] = _(
    "{STR_VAR_1} antwortet…\n"
    "“NEIN…”");

static const u8 *const sLinkDroppedTexts[] = {
    [RFU_STATUS_OK]                  = NULL,
    [RFU_STATUS_FATAL_ERROR]         = sText_LinkWithFriendDropped,
    [RFU_STATUS_CONNECTION_ERROR]    = sText_LinkWithFriendDropped,
    [RFU_STATUS_CHILD_SEND_COMPLETE] = NULL,
    [RFU_STATUS_NEW_CHILD_DETECTED]  = NULL,
    [RFU_STATUS_JOIN_GROUP_OK]       = NULL,
    [RFU_STATUS_JOIN_GROUP_NO]       = sText_PlayerRepliedNo2,
    [RFU_STATUS_WAIT_ACK_JOIN_GROUP] = NULL,
    [RFU_STATUS_LEAVE_GROUP_NOTICE]  = NULL,
    [RFU_STATUS_LEAVE_GROUP]         = NULL
};

ALIGNED(4) static const u8 sText_DoYouWantXMode[] = _("Möchtest du den Modus\n{STR_VAR_2} wählen?");
ALIGNED(4) static const u8 sText_DoYouWantXMode2[] = _("Möchtest du den Modus\n{STR_VAR_2} wählen?");

// Unused
static const u8 *const sDoYouWantModeTexts[] = {
    sText_DoYouWantXMode,
    sText_DoYouWantXMode2
};

ALIGNED(4) static const u8 sText_CommunicatingPleaseWait[] = _("Verbindung…\nBitte warten."); // Unused
ALIGNED(4) static const u8 sText_AwaitingPlayersResponseAboutTrade[] = _(
    "Warten auf die Antwort von {STR_VAR_1}\n"
    "bezüglich des Tauschs…");
ALIGNED(4) static const u8 sText_Communicating[] = _(
    "Verbinden...{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.\n"
    "{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.");
ALIGNED(4) static const u8 sText_CommunicatingWithPlayer[] = _(
    "Verbinden mit {STR_VAR_1}...{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.\n"
    "{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.");
ALIGNED(4) static const u8 sText_PleaseWaitAWhile[] = _(
    "Bitte warten auf...{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.\n"
    "{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.{PAUSE 15}.");

static const u8 *const sCommunicatingWaitTexts[] = {
    sText_Communicating,
    sText_CommunicatingWithPlayer,
    sText_PleaseWaitAWhile
};

ALIGNED(4) static const u8 sText_HiDoSomethingMale[] = _(
    "Heho! Gibt es etwas, was du\n"
    "tun wolltest?");
ALIGNED(4) static const u8 sText_HiDoSomethingFemale[] = _(
    "Hallo!\n"
    "Möchtest du etwas unternehmen?");
ALIGNED(4) static const u8 sText_HiDoSomethingAgainMale[] = _(
    "{STR_VAR_1}: Wir treffen uns wieder!\n"
    "Was darf es dieses Mal sein?");
ALIGNED(4) static const u8 sText_HiDoSomethingAgainFemale[] = _(
    "{STR_VAR_1}: Oh! {PLAYER}!\n"
    "Möchtest du etwas unternehmen?");

static const u8 *const sHiDoSomethingTexts[][GENDER_COUNT] = {
    {
        sText_HiDoSomethingMale,
        sText_HiDoSomethingFemale
    }, {
        sText_HiDoSomethingAgainMale,
        sText_HiDoSomethingAgainFemale
    }
};

ALIGNED(4) static const u8 sText_DoSomethingMale[] = _("Wollen wir etwas unternehmen?");
ALIGNED(4) static const u8 sText_DoSomethingFemale[] = _("Möchtest du etwas unternehmen?");
ALIGNED(4) static const u8 sText_DoSomethingAgainMale[] = _("{STR_VAR_1}: Was möchtest du\njetzt machen?");
ALIGNED(4) static const u8 sText_DoSomethingAgainFemale[] = _("{STR_VAR_1}: Möchtest du noch etwas tun?"); // Unused

// Unused
static const u8 *const sDoSomethingTexts[][GENDER_COUNT] = {
    {
        sText_DoSomethingMale,
        sText_DoSomethingFemale
    }, {
        sText_DoSomethingAgainMale,
        sText_DoSomethingAgainMale // was probably supposed to be sText_DoSomethingAgainFemale
    }
};

ALIGNED(4) static const u8 sText_SomebodyHasContactedYou[] = _("Jemand fragt nach dir.{PAUSE 60}");
ALIGNED(4) static const u8 sText_PlayerHasContactedYou[] = _("{STR_VAR_1} fragt nach dir.{PAUSE 60}");

static const u8 *const sPlayerContactedYouTexts[] = {
    sText_SomebodyHasContactedYou,
    sText_PlayerHasContactedYou
};

ALIGNED(4) static const u8 sText_AwaitingResponseFromTrainer[] = _(
    "Warten auf eine Antwort\n"
    "des anderen TRAINERs…");
ALIGNED(4) static const u8 sText_AwaitingResponseFromPlayer[] = _(
    "Warten auf eine Antwort\n"
    "von {STR_VAR_1}…");

static const u8 *const sAwaitingResponseTexts[] = {
    sText_AwaitingResponseFromTrainer,
    sText_AwaitingResponseFromPlayer
};

ALIGNED(4) static const u8 sText_ShowTrainerCard[] = _("Der andere Trainer hat dir\nseinen Trainerpass gezeigt.\pMöchtest du deinen Trainerpass\nzeigen?");
ALIGNED(4) static const u8 sText_BattleChallenge[] = _(
    "Der andere TRAINER fordert\n"
    "dich zum Kampf heraus.\p"
    "Möchtest du die Herausforderung\n"
    "annehmen?");
ALIGNED(4) static const u8 sText_ChatInvitation[] = _(
    "Der andere TRAINER lädt dich\n"
    "in den Chat ein.\p"
    "Möchtest du diese Einladung\n"
    "annehmen?");
ALIGNED(4) static const u8 sText_OfferToTradeMon[] = _("Dir wird ein Tausch für dein\n{DYNAMIC 1} (Lv. {DYNAMIC 0}) angeboten,\pim Tausch gegen ein\n{DYNAMIC 3} (Lv. {DYNAMIC 2}).\pMöchtest du dieses Tausch-\nangebot annehmen?");
ALIGNED(4) static const u8 sText_OfferToTradeEgg[] = _(
    "Es gibt ein Angebot für dein\n"
    "EI auf der Liste.\l"
    "Möchtest du das Angebot annehmen?");
ALIGNED(4) static const u8 sText_ChatDropped[] = _("Der Chat wurde abgebrochen.\p");
ALIGNED(4) static const u8 sText_OfferDeclined1[] = _("Du lehnst das Angebot ab.\p");
ALIGNED(4) static const u8 sText_OfferDeclined2[] = _("Du lehnst das Angebot ab.\p");
ALIGNED(4) static const u8 sText_ChatEnded[] = _("Der Chat wurde beendet.\p");

// Unused
static const u8 *const sInvitationTexts[] = {
    sText_ShowTrainerCard,
    sText_BattleChallenge,
    sText_ChatInvitation,
    sText_OfferToTradeMon
};

ALIGNED(4) static const u8 sText_JoinChatMale[] = _(
    "Oh, heh! Wir chatten gerade.\n"
    "Möchtest du mitmachen?");
ALIGNED(4) static const u8 sText_PlayerJoinChatMale[] = _(
    "{STR_VAR_1}: {PLAYER}!\n"
    "Wir chatten gerade.\l"
    "Möchtest du mitmachen?");
ALIGNED(4) static const u8 sText_JoinChatFemale[] = _(
    "Oh hallo! Wir chatten gerade.\n"
    "Möchtest du mitmachen?");
ALIGNED(4) static const u8 sText_PlayerJoinChatFemale[] = _(
    "{STR_VAR_1}: {PLAYER}!\n"
    "Wir chatten gerade.\l"
    "Möchtest du mitmachen?");

static const u8 *const sJoinChatTexts[][GENDER_COUNT] = {
    {
        sText_JoinChatMale,
        sText_JoinChatFemale
    }, {
        sText_PlayerJoinChatMale,
        sText_PlayerJoinChatFemale
    }
};

ALIGNED(4) static const u8 sText_TrainerAppearsBusy[] = _(
    "……\n"
    "Der TRAINER scheint beschäftigt…\p");
ALIGNED(4) static const u8 sText_WaitForBattleMale[] = _(
    "Ein Kampf? Moment,\n"
    "ich brauche noch etwas Zeit.");
ALIGNED(4) static const u8 sText_WaitForChatMale[] = _(
    "Du möchtest chatten?\n"
    "Klar, einen Moment noch.");
ALIGNED(4) static const u8 sText_ShowTrainerCardMale[] = _(
    "Gerne! Zum “Gruß” zeige\n"
    "ich dir meinen TRAINERPASS.");
ALIGNED(4) static const u8 sText_WaitForBattleFemale[] = _(
    "Ein Kampf? Moment,\n"
    "ich brauche noch etwas Zeit.");
ALIGNED(4) static const u8 sText_WaitForChatFemale[] = _(
    "Du möchtest chatten?\n"
    "Klar, einen Moment noch.");
ALIGNED(4) static const u8 sText_ShowTrainerCardFemale[] = _(
    "Als Begrüßung zeige ich dir\n"
    "meinen TRAINERPASS.");

static const u8 *const sText_WaitOrShowCardTexts[GENDER_COUNT][4] = {
    {
        sText_WaitForBattleMale,
        sText_WaitForChatMale,
        NULL,
        sText_ShowTrainerCardMale
    }, {
        sText_WaitForBattleFemale,
        sText_WaitForChatFemale,
        NULL,
        sText_ShowTrainerCardFemale
    }
};

ALIGNED(4) static const u8 sText_WaitForChatMale2[] = _(
    "Du möchtest chatten?\n"
    "Klar, einen Moment noch."); // Unused
ALIGNED(4) static const u8 sText_DoneWaitingBattleMale[] = _(
    "Danke, dass du gewartet hast!\n"
    "Lass uns beginnen!{PAUSE 60}");
ALIGNED(4) static const u8 sText_DoneWaitingChatMale[] = _(
    "In Ordnung!\n"
    "Lass uns chatten!{PAUSE 60}");
ALIGNED(4) static const u8 sText_DoneWaitingBattleFemale[] = _(
    "Entschuldige, dass du warten\n"
    "musstest. Lass uns beginnen!{PAUSE 60}");
ALIGNED(4) static const u8 sText_DoneWaitingChatFemale[] = _(
    "Entschuldige, dass du warten\n"
    "musstest. Lass uns chatten!{PAUSE 60}");
ALIGNED(4) static const u8 sText_TradeWillBeStarted[] = _("Der Tausch beginnt.{PAUSE 60}");
ALIGNED(4) static const u8 sText_BattleWillBeStarted[] = _("Der Kampf beginnt.{PAUSE 60}");
ALIGNED(4) static const u8 sText_EnteringChat[] = _("Der Chat beginnt…{PAUSE 60}");

static const u8 *const sStartActivityTexts[][GENDER_COUNT][3] = {
    {
        {
            sText_BattleWillBeStarted,
            sText_EnteringChat,
            sText_TradeWillBeStarted
        }, {
            sText_BattleWillBeStarted,
            sText_EnteringChat,
            sText_TradeWillBeStarted
        }
    }, {
        {
            sText_DoneWaitingBattleMale,
            sText_DoneWaitingChatMale,
            sText_TradeWillBeStarted
        }, {
            sText_DoneWaitingBattleFemale,
            sText_DoneWaitingChatFemale,
            sText_TradeWillBeStarted
        }
    }
};

ALIGNED(4) static const u8 sText_BattleDeclinedMale[] = _(
    "Entschuldige, aber meine Pokémon\n"
    "fühlen sich momentan nicht wohl.\l"
    "Lass uns ein andermal kämpfen!\p");
ALIGNED(4) static const u8 sText_BattleDeclinedFemale[] = _(
    "Es tut mir schrecklich Leid, aber\n"
    "meine Pokémon fühlen sich\l"
    "nicht besonders wohl…\l"
    "Lass uns ein andermal kämpfen.\p");

static const u8 *const sBattleDeclinedTexts[GENDER_COUNT] = {
    sText_BattleDeclinedMale,
    sText_BattleDeclinedFemale
};

ALIGNED(4) static const u8 sText_ShowTrainerCardDeclinedMale[] = _(
    "Häh? Mein TRAINERPASS…\n"
    "Wo ist er denn?\l"
    "Sorry, ich zeige ihn dir später!\p");
ALIGNED(4) static const u8 sText_ShowTrainerCardDeclinedFemale[] = _(
    "Oh? Wo habe ich nur meinen\n"
    "TRAINERPASS?…\l"
    "Sorry, ich zeige ihn dir später!\p");

static const u8 *const sShowTrainerCardDeclinedTexts[GENDER_COUNT] = {
    sText_ShowTrainerCardDeclinedMale,
    sText_ShowTrainerCardDeclinedFemale
};

ALIGNED(4) static const u8 sText_IfYouWantToDoSomethingMale[] = _(
    "Melde dich bei mir, wenn du\n"
    "etwas von mir willst!\p");
ALIGNED(4) static const u8 sText_IfYouWantToDoSomethingFemale[] = _(
    "Melde dich bei mir, wenn du\n"
    "etwas von mir willst!\p");

static const u8 *const sIfYouWantToDoSomethingTexts[GENDER_COUNT] = {
    sText_IfYouWantToDoSomethingMale,
    sText_IfYouWantToDoSomethingFemale
};

ALIGNED(4) static const u8 sText_TrainerBattleBusy[] = _(
    "Oh! Entschuldige, aber ich\n"
    "muss noch etwas erledigen.\l"
    "Ein andermal, o.k.?\p");
ALIGNED(4) static const u8 sText_NeedTwoMonsOfLevel30OrLower1[] = _(
    "Für einen Kampf benötigst du\n"
    "zwei Pokémon, deren Level\l"
    "unter 30 ist.\p");
ALIGNED(4) static const u8 sText_NeedTwoMonsOfLevel30OrLower2[] = _(
    "Für einen Kampf benötigst du\n"
    "zwei Pokémon, deren Level\l"
    "unter 30 ist.\p");

ALIGNED(4) static const u8 sText_DeclineChatMale[] = _(
    "Oh, in Ordnung!\n"
    "Gib mir einfach Bescheid, o.k.?\p");
ALIGNED(4) static const u8 stext_DeclineChatFemale[] = _(
    "Oh…\n"
    "Bitte komme jederzeit vorbei.\p");

// Response from partner when player declines chat
static const u8 *const sDeclineChatTexts[GENDER_COUNT] = {
    sText_DeclineChatMale,
    stext_DeclineChatFemale
};

ALIGNED(4) static const u8 sText_ChatDeclinedMale[] = _(
    "Entschuldigung!\n"
    "Ich kann gerade nicht.\l"
    "Lass uns ein andermal chatten.\p");
ALIGNED(4) static const u8 sText_ChatDeclinedFemale[] = _(
    "Entschuldigung!\n"
    "Ich bin gerade indisponiert!\l"
    "Lass uns ein andermal chatten.\p");

// Response from partner when they decline chat
static const u8 *const sChatDeclinedTexts[GENDER_COUNT] = {
    sText_ChatDeclinedMale,
    sText_ChatDeclinedFemale
};

ALIGNED(4) static const u8 sText_YoureToughMale[] = _(
    "Wow!\n"
    "Du bist aber stark!\p");
ALIGNED(4) static const u8 sText_UsedGoodMoveMale[] = _(
    "Du hast diese Attacke benutzt?\n"
    "Das ist eine gute Strategie!\p");
ALIGNED(4) static const u8 sText_BattleSurpriseMale[] = _(
    "Auf!\n"
    "Das war nur das Vorspiel!\p");
ALIGNED(4) static const u8 sText_SwitchedMonsMale[] = _(
    "Oh! Wie konntest du nur dieses\n"
    "PKMN in dieser Situation einsetzen?\p");
ALIGNED(4) static const u8 sText_YoureToughFemale[] = _(
    "Dieses Pokémon…\n"
    "Es ist sehr gut trainiert!\p");
ALIGNED(4) static const u8 sText_UsedGoodMoveFemale[] = _(
    "Das ist es! Das ist\n"
    "genau die richtige Attacke jetzt!\p");
ALIGNED(4) static const u8 sText_BattleSurpriseFemale[] = _(
    "Das ist prima!\n"
    "Du kannst so kämpfen?\p");
ALIGNED(4) static const u8 sText_SwitchedMonsFemale[] = _(
    "Dein Timing beim Pokémon-\n"
    "Wechsel war exzellent!\p");

static const u8 *const sBattleReactionTexts[GENDER_COUNT][4] = {
    {
        sText_YoureToughMale,
        sText_UsedGoodMoveMale,
        sText_BattleSurpriseMale,
        sText_SwitchedMonsMale
    },
    {
        sText_YoureToughFemale,
        sText_UsedGoodMoveFemale,
        sText_BattleSurpriseFemale,
        sText_SwitchedMonsFemale
    }
};

ALIGNED(4) static const u8 sText_LearnedSomethingMale[] = _(
    "Ah, ich verstehe!\n"
    "Das bildet mich weiter!\p");
ALIGNED(4) static const u8 sText_ThatsFunnyMale[] = _(
    "Lass die Witze!\n"
    "Mir tut vor Lachen alles weh!\p");
ALIGNED(4) static const u8 sText_RandomChatMale1[] = _(
    "Oh?\n"
    "Das ist also passiert.\p");
ALIGNED(4) static const u8 sText_RandomChatMale2[] = _(
    "Hm… Wie?\n"
    "Das behauptest du also?\p");
ALIGNED(4) static const u8 sText_LearnedSomethingFemale[] = _(
    "Stimmt das?\n"
    "Das wusste ich nicht!\p");
ALIGNED(4) static const u8 sText_ThatsFunnyFemale[] = _(
    "Ahaha!\n"
    "Worum geht es?\p");
ALIGNED(4) static const u8 sText_RandomChatFemale1[] = _(
    "Ja, genau, korrekt!\n"
    "Genau das meine ich!\p");
ALIGNED(4) static const u8 sText_RandomChatFemale2[] = _(
    "Mit anderen Worten…\n"
    "Ja! Das stimmt!\p");

static const u8 *const sChatReactionTexts[GENDER_COUNT][4] = {
    {
        sText_LearnedSomethingMale,
        sText_ThatsFunnyMale,
        sText_RandomChatMale1,
        sText_RandomChatMale2
    },
    {
        sText_LearnedSomethingFemale,
        sText_ThatsFunnyFemale,
        sText_RandomChatFemale1,
        sText_RandomChatFemale2
    }
};

ALIGNED(4) static const u8 sText_ShowedTrainerCardMale1[] = _(
    "Ich zeige zur Begrüßung meinen\n"
    "TRAINERPASS.\p");
ALIGNED(4) static const u8 sText_ShowedTrainerCardMale2[] = _(
    "Ich hoffe, ich lerne dich\n"
    "besser kennen!\p");
ALIGNED(4) static const u8 sText_ShowedTrainerCardFemale1[] = _(
    "Wir zeigen uns die TRAINERPÄSSE,\n"
    "um uns bekannt zu machen.\p");
ALIGNED(4) static const u8 sText_ShowedTrainerCardFemale2[] = _(
    "Angenehm!\n"
    "Du bist mir nicht mehr fremd!\p");

static const u8 *const sTrainerCardReactionTexts[GENDER_COUNT][2] = {
    {
        sText_ShowedTrainerCardMale1,
        sText_ShowedTrainerCardMale2
    },
    {
        sText_ShowedTrainerCardFemale1,
        sText_ShowedTrainerCardFemale2
    }
};

ALIGNED(4) static const u8 sText_MaleTraded1[] = _(
    "YO! Dieses Pokémon\n"
    "wollte ich immer haben!\p");
ALIGNED(4) static const u8 sText_MaleTraded2[] = _(
    "Endlich konnte ich in einem\n"
    "Tausch das langersehnte\l"
    "Pokémon bekommen.\p");
ALIGNED(4) static const u8 sText_FemaleTraded1[] = _("Ich tausche gerade Pokémon.\p");
ALIGNED(4) static const u8 sText_FemaleTraded2[] = _(
    "Endlich konnte ich in einem\n"
    "Tausch das langersehnte\l"
    "Pokémon bekommen.\p");

static const u8 *const sTradeReactionTexts[GENDER_COUNT][4] = {
    {
        sText_MaleTraded1,
        sText_MaleTraded2
    },
    {
        sText_FemaleTraded1,
        sText_FemaleTraded2
    }
};

ALIGNED(4) static const u8 sText_XCheckedTradingBoard[] = _(
    "{STR_VAR_1} schaut auf die\n"
    "TAUSCHLISTE.\p");
ALIGNED(4) static const u8 sText_RegisterMonAtTradingBoard[] = _(
    "TAUSCHLISTE\p"
    "Schreib dein Pokémon auf die\n"
    "Liste und biete es zum Tausch an.\p"
    "Möchtest du ein Pokémon\n"
    "auf die Liste schreiben?");
ALIGNED(4) static const u8 sText_TradingBoardInfo[] = _(
    "Auf dieser TAUSCHLISTE werden\n"
    "Pokémon zum Tausch angeboten.\p"
    "Du musst nur ein Pokémon\n"
    "auf die Liste schreiben.\p"
    "Eventuell bietet ein anderer\n"
    "TRAINER ein PKMN aus seinem\l"
    "Team zum Austausch an.\l"
    "Wir hoffen, dass du regen\l"
    "Gebrauch von der Liste machst\l"
    "und mit vielen TRAINERn tauschst.\l"
    "Möchtest du ein Pokémon\l"
    "auf die Liste schreiben?");
ALIGNED(4) static const u8 sText_ThankYouForRegistering[] = _(
    "We have registered your Pokémon for\n"
    "trade on the TRADING BOARD.\p"
    "Thank you for using this service!\p"); // unused
ALIGNED(4) static const u8 sText_NobodyHasRegistered[] = _(
    "Nobody has registered any Pokémon\n"
    "for trade on the TRADING BOARD.\p"
    "\n"); // unused
ALIGNED(4) static const u8 sText_ChooseRequestedMonType[] = _(
    "Bitte wähle das Pokémon, das\n"
    "getauscht werden soll, aus.\n");
ALIGNED(4) static const u8 sText_WhichMonWillYouOffer[] = _(
    "Welches Pokémon aus deinem\n"
    "Team möchtest du tauschen?\p");
ALIGNED(4) static const u8 sText_RegistrationCanceled[] = _("Listeneintrag wurde zurückgenommen.\p");
ALIGNED(4) static const u8 sText_RegistraionCompleted[] = _("Listeneintrag wurde abgeschlossen.\p");
ALIGNED(4) static const u8 sText_TradeCanceled[] = _("Der Tausch wurde abgebrochen.\p");
ALIGNED(4) static const u8 sText_CancelRegistrationOfMon[] = _(
    "{STR_VAR_1} mit Level {STR_VAR_2} von der\n"
    "Liste streichen?");
ALIGNED(4) static const u8 sText_CancelRegistrationOfEgg[] = _("Das EI von der Liste streichen?");
ALIGNED(4) static const u8 sText_RegistrationCanceled2[] = _("Die Streichung wurde vorgenommen.\p");
ALIGNED(4) static const u8 sText_TradeTrainersWillBeListed[] = _(
    "TRAINERS wishing to make a trade\n"
    "will be listed."); // unused
ALIGNED(4) static const u8 sText_ChooseTrainerToTradeWith2[] = _(
    "Please choose the TRAINER with whom\n"
    "you would like to trade Pokémon."); // unused
ALIGNED(4) static const u8 sText_AskTrainerToMakeTrade[] = _(
    "Möchtest du {STR_VAR_1} nach einem\n"
    "Tausch fragen?");
ALIGNED(4) static const u8 sText_AwaitingResponseFromTrainer2[] = _(
    "Warten auf eine Antwort\n"
    "des anderen TRAINERs…"); // unused
ALIGNED(4) static const u8 sText_NotRegisteredAMonForTrade[] = _(
    "You have not registered a Pokémon\n"
    "for trading.\p"); // unused
ALIGNED(4) static const u8 sText_DontHaveTypeTrainerWants[] = _(
    "Du hast kein Pokémon der\n"
    "Elementklasse {STR_VAR_2}, das\l"
    "{STR_VAR_1} haben möchte.\p");
ALIGNED(4) static const u8 sText_DontHaveEggTrainerWants[] = _(
    "Du hast kein EI, das {STR_VAR_1}\n"
    "haben möchte.\p");
ALIGNED(4) static const u8 sText_PlayerCantTradeForYourMon[] = _(
    "{STR_VAR_1} kann momentan dein\n"
    "Pokémon nicht tauschen.\p");
ALIGNED(4) static const u8 sText_CantTradeForPartnersMon[] = _(
    "Du kannst jetzt nicht mit\n"
    "{STR_VAR_1} Pokémon tauschen.\p");

// Unused
static const u8 *const sCantTradeMonTexts[] = {
    sText_PlayerCantTradeForYourMon,
    sText_CantTradeForPartnersMon
};

ALIGNED(4) static const u8 sText_TradeOfferRejected[] = _(
    "Dein Tauschangebot wurde\n"
    "zurückgewiesen.\p");
ALIGNED(4) static const u8 sText_EggTrade[] = _("EIERTAUSCH");
ALIGNED(4) static const u8 sText_ChooseJoinCancel[] = _("{DPAD_UPDOWN}WAHL {A_BUTTON}BEITRETEN {B_BUTTON}ZURÜCK");
ALIGNED(4) static const u8 sText_ChooseTrainer[] = _("Wähle einen TRAINER!");
ALIGNED(4) static const u8 sText_ChooseTrainerSingleBattle[] = _(
    "Wähle einen TRAINER für\n"
    "einen EINZELKAMPF aus.");
ALIGNED(4) static const u8 sText_ChooseTrainerDoubleBattle[] = _(
    "Wähle einen TRAINER für\n"
    "einen DOPPELKAMPF aus.");
ALIGNED(4) static const u8 sText_ChooseLeaderMultiBattle[] = _(
    "Wähle einen LEITER\n"
    "für einen MULTIKAMPF aus.");
ALIGNED(4) static const u8 sText_ChooseTrainerToTradeWith[] = _(
    "Wähle einen TRAINER zum\n"
    "Tauschen aus.");
ALIGNED(4) static const u8 sText_ChooseTrainerToShareWonderCards[] = _(
    "Wähle einen TRAINER, der\n"
    "WUNDERKARTEn teilt, aus.");
ALIGNED(4) static const u8 sText_ChooseTrainerToShareWonderNews[] = _(
    "Wähle einen TRAINER, der\n"
    "WUNDERNEWS teilt, aus.");
ALIGNED(4) static const u8 sText_ChooseLeaderPokemonJump[] = _(
    "Springe mit kleinen Pokémon!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderBerryCrush[] = _(
    "BEERENMÜHLE!\n"
    "Wähle einen LEITER!");
ALIGNED(4) static const u8 sText_ChooseLeaderBerryPicking[] = _(
    "BEERENERNTE MIT DODRI!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderBerryBlender[] = _(
    "BEERENMIXER!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderRecordCorner[] = _(
    "STATISTIKTAUSCH!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderCoolContest[] = _(
    "COOLNESS-WETTBEWERB!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderBeautyContest[] = _(
    "SCHÖNHEITSWETTBEWERB!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderCuteContest[] = _(
    "ANMUT-WETTBEWERB!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderSmartContest[] = _(
    "KLUGHEITSWETTBEWERB!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderToughContest[] = _(
    "STÄRKE-WETTBEWERB!\n"
    "Wähle einen LEITER.");
ALIGNED(4) static const u8 sText_ChooseLeaderBattleTowerLv50[] = _("Duellturm (Normal)!\nBitte wähle einen Leiter.");
ALIGNED(4) static const u8 sText_ChooseLeaderBattleTowerOpenLv[] = _("Duellturm (Hart)!\nBitte wähle einen Leiter.");

static const u8 *const sChooseTrainerTexts[NUM_LINK_GROUP_TYPES] =
{
    [LINK_GROUP_SINGLE_BATTLE]     = sText_ChooseTrainerSingleBattle,
    [LINK_GROUP_DOUBLE_BATTLE]     = sText_ChooseTrainerDoubleBattle,
    [LINK_GROUP_MULTI_BATTLE]      = sText_ChooseLeaderMultiBattle,
    [LINK_GROUP_TRADE]             = sText_ChooseTrainerToTradeWith,
    [LINK_GROUP_POKEMON_JUMP]      = sText_ChooseLeaderPokemonJump,
    [LINK_GROUP_BERRY_CRUSH]       = sText_ChooseLeaderBerryCrush,
    [LINK_GROUP_BERRY_PICKING]     = sText_ChooseLeaderBerryPicking,
    [LINK_GROUP_WONDER_CARD]       = sText_ChooseTrainerToShareWonderCards,
    [LINK_GROUP_WONDER_NEWS]       = sText_ChooseTrainerToShareWonderNews,
    [LINK_GROUP_UNION_ROOM_RESUME] = NULL,
    [LINK_GROUP_UNION_ROOM_INIT]   = NULL,
    [LINK_GROUP_UNK_11]            = NULL,
    [LINK_GROUP_RECORD_CORNER]     = sText_ChooseLeaderRecordCorner,
    [LINK_GROUP_BERRY_BLENDER]     = sText_ChooseLeaderBerryBlender,
    [LINK_GROUP_UNK_14]            = NULL,
    [LINK_GROUP_COOL_CONTEST]      = sText_ChooseLeaderCoolContest,
    [LINK_GROUP_BEAUTY_CONTEST]    = sText_ChooseLeaderBeautyContest,
    [LINK_GROUP_CUTE_CONTEST]      = sText_ChooseLeaderCuteContest,
    [LINK_GROUP_SMART_CONTEST]     = sText_ChooseLeaderSmartContest,
    [LINK_GROUP_TOUGH_CONTEST]     = sText_ChooseLeaderToughContest,
    [LINK_GROUP_BATTLE_TOWER]      = sText_ChooseLeaderBattleTowerLv50,
    [LINK_GROUP_BATTLE_TOWER_OPEN] = sText_ChooseLeaderBattleTowerOpenLv
};

ALIGNED(4) static const u8 sText_SearchingForWirelessSystemWait[] = _(
    "Nach DRAHTLOSEM KOMMUNIKATIONS-\n"
    "SYSTEM suchen…");
ALIGNED(4) static const u8 sText_MustHaveTwoMonsForDoubleBattle[] = _(
    "For a DOUBLE BATTLE, you must have\n"
    "at least two Pokémon.\p"); // Unused
ALIGNED(4) static const u8 sText_AwaitingPlayersResponse[] = _("Antwort von {STR_VAR_1} wird erwartet…");
ALIGNED(4) static const u8 sText_PlayerHasBeenAskedToRegisterYouPleaseWait[] = _(
    "{STR_VAR_1} wurde gebeten, dich als\n"
    "Mitglied aufzunehmen. Bitte warten!");
ALIGNED(4) static const u8 sText_AwaitingResponseFromWirelessSystem[] = _(
    "Antwort von DRAHTLOSEM KOMMUNIKA-\n"
    "TIONS-SYSTEM wird erwartet.");
ALIGNED(4) static const u8 sText_PleaseWaitForOtherTrainersToGather[] = _(
    "Please wait for other TRAINERS to\n"
    "gather and get ready."); // Unused
ALIGNED(4) static const u8 sText_NoCardsSharedRightNow[] = _(
    "Es werden momentan keine KARTEN\n"
    "geteilt.");
ALIGNED(4) static const u8 sText_NoNewsSharedRightNow[] = _(
    "Es werden momentan keine NEWS\n"
    "geteilt.");

static const u8 *const sNoWonderSharedTexts[] = {
    sText_NoCardsSharedRightNow,
    sText_NoNewsSharedRightNow
};

ALIGNED(4) static const u8 sText_Battle[] = _("KAMPF");
ALIGNED(4) static const u8 sText_Chat2[] = _("CHAT");
ALIGNED(4) static const u8 sText_Greetings[] = _("EMPFANG");
ALIGNED(4) static const u8 sText_Exit[] = _("KEINES");
ALIGNED(4) static const u8 sText_Exit2[] = _("KEINES");
ALIGNED(4) static const u8 sText_Info[] = _("INFO");
ALIGNED(4) static const u8 sText_NameWantedOfferLv[] = _("NAME{CLEAR_TO 60}GES.{CLEAR_TO 110}OFFERTEN{CLEAR_TO 198}Lv.");
ALIGNED(4) static const u8 sText_SingleBattle[] = _("EINZELKAMPF");
ALIGNED(4) static const u8 sText_DoubleBattle[] = _("DOPPELKAMPF");
ALIGNED(4) static const u8 sText_MultiBattle[] = _("MULTIKAMPF");
ALIGNED(4) static const u8 sText_PokemonTrades[] = _("Pokémon-TAUSCH:");
ALIGNED(4) static const u8 sText_Chat[] = _("CHAT");
ALIGNED(4) static const u8 sText_Cards[] = _("Karten");
ALIGNED(4) static const u8 sText_WonderCards[] = _("Wunderkarten");
ALIGNED(4) static const u8 sText_WonderNews[] = _("Wundernews");
ALIGNED(4) static const u8 sText_PokemonJump[] = _("Pokémon-Sprung");
ALIGNED(4) static const u8 sText_BerryCrush[] = _("BEERENMÜHLE");
ALIGNED(4) static const u8 sText_BerryPicking[] = _("Beerenernte");
ALIGNED(4) static const u8 sText_Search[] = _("Suche");
ALIGNED(4) static const u8 sText_BerryBlender[] = _("Beerenmixer");
ALIGNED(4) static const u8 sText_RecordCorner[] = _("Statistiktausch");
ALIGNED(4) static const u8 sText_CoolContest[] = _("Coolness-Wettb.");
ALIGNED(4) static const u8 sText_BeautyContest[] = _("SCHÖN.");
ALIGNED(4) static const u8 sText_CuteContest[] = _("Anmut-Wettb.");
ALIGNED(4) static const u8 sText_SmartContest[] = _("Klugheit-Wettb.");
ALIGNED(4) static const u8 sText_ToughContest[] = _("Stärke-Wettb.");
ALIGNED(4) static const u8 sText_BattleTowerLv50[] = _("Duellturm Lv. 50");
ALIGNED(4) static const u8 sText_BattleTowerOpenLv[] = _("Duellturm Offener Lv.");
ALIGNED(4) static const u8 sText_ItsNormalCard[] = _("Es ist ein normaler Pass.");
ALIGNED(4) static const u8 sText_ItsBronzeCard[] = _("Es ist ein Bronze-Pass!");
ALIGNED(4) static const u8 sText_ItsCopperCard[] = _("Es ist ein Kupfer-Pass!");
ALIGNED(4) static const u8 sText_ItsSilverCard[] = _("Es ist ein Silber-Pass!");
ALIGNED(4) static const u8 sText_ItsGoldCard[] = _("Es ist ein Gold-Pass!");

static const u8 *const sCardColorTexts[] = {
    sText_ItsNormalCard,
    sText_ItsBronzeCard,
    sText_ItsCopperCard,
    sText_ItsSilverCard,
    sText_ItsGoldCard
};

ALIGNED(4) static const u8 sText_TrainerCardInfoPage1[] = _("Trainerpass von {DYNAMIC 0}\n{DYNAMIC 1}…\l{DYNAMIC 2}\pPokédex: {DYNAMIC 3}\nZeit:    {DYNAMIC 4}:{DYNAMIC 5}\p");
ALIGNED(4) static const u8 sText_TrainerCardInfoPage2[] = _("Kämpfe: S: {DYNAMIC 0}  N: {DYNAMIC 2}\nTausche: {DYNAMIC 3}\p“{DYNAMIC 4} {DYNAMIC 5}\n{DYNAMIC 6} {DYNAMIC 7}”\p");
ALIGNED(4) static const u8 sText_GladToMeetYouMale[] = _("{DYNAMIC 1}: Schön, dich zu treffen!{PAUSE 60}");
ALIGNED(4) static const u8 sText_GladToMeetYouFemale[] = _("{DYNAMIC 1}: Schön, dich zu kennen!{PAUSE 60}");

static const u8 *const sGladToMeetYouTexts[GENDER_COUNT] = {
    sText_GladToMeetYouMale,
    sText_GladToMeetYouFemale
};

ALIGNED(4) static const u8 sText_FinishedCheckingPlayersTrainerCard[] = _("Trainerpass von {DYNAMIC 1}\nfertig angesehen.{PAUSE 60}");

static const u8 *const sLinkGroupActivityNameTexts[] = {
    [ACTIVITY_NONE]              = sText_EmptyString,
    [ACTIVITY_BATTLE_SINGLE]     = sText_SingleBattle,
    [ACTIVITY_BATTLE_DOUBLE]     = sText_DoubleBattle,
    [ACTIVITY_BATTLE_MULTI]      = sText_MultiBattle,
    [ACTIVITY_TRADE]             = sText_PokemonTrades,
    [ACTIVITY_CHAT]              = sText_Chat,
    [ACTIVITY_WONDER_CARD_DUP]   = sText_WonderCards,
    [ACTIVITY_WONDER_NEWS_DUP]   = sText_WonderNews,
    [ACTIVITY_CARD]              = sText_Cards,
    [ACTIVITY_POKEMON_JUMP]      = sText_PokemonJump,
    [ACTIVITY_BERRY_CRUSH]       = sText_BerryCrush,
    [ACTIVITY_BERRY_PICK]        = sText_BerryPicking,
    [ACTIVITY_SEARCH]            = sText_Search,
    [ACTIVITY_SPIN_TRADE]        = sText_EmptyString,
    [ACTIVITY_BATTLE_TOWER_OPEN] = sText_BattleTowerOpenLv,
    [ACTIVITY_RECORD_CORNER]     = sText_RecordCorner,
    [ACTIVITY_BERRY_BLENDER]     = sText_BerryBlender,
    [ACTIVITY_ACCEPT]            = sText_EmptyString,
    [ACTIVITY_DECLINE]           = sText_EmptyString,
    [ACTIVITY_NPCTALK]           = sText_EmptyString,
    [ACTIVITY_PLYRTALK]          = sText_EmptyString,
    [ACTIVITY_WONDER_CARD]       = sText_WonderCards,
    [ACTIVITY_WONDER_NEWS]       = sText_WonderNews,
    [ACTIVITY_CONTEST_COOL]      = sText_CoolContest,
    [ACTIVITY_CONTEST_BEAUTY]    = sText_BeautyContest,
    [ACTIVITY_CONTEST_CUTE]      = sText_CuteContest,
    [ACTIVITY_CONTEST_SMART]     = sText_SmartContest,
    [ACTIVITY_CONTEST_TOUGH]     = sText_ToughContest,
    [ACTIVITY_BATTLE_TOWER]      = sText_BattleTowerLv50
};

static const struct WindowTemplate sWindowTemplate_BButtonCancel = {
    .bg = 0,
    .tilemapLeft = 0,
    .tilemapTop = 0,
    .width = 30,
    .height = 2,
    .paletteNum = 15,
    .baseBlock = 0x0008
};

// Minimum and maximum number of players for a link group
// A minimum of 0 means the min and max are equal
#define LINK_GROUP_CAPACITY(min, max)(((min) << 12) | ((max) << 8))
#define GROUP_MAX(capacity)(capacity & 0x0F)
#define GROUP_MIN(capacity)(capacity >> 4)
#define GROUP_MIN2(capacity)(capacity & 0xF0) // Unnecessary to have both, but needed to match

static const u32 sLinkGroupToActivityAndCapacity[NUM_LINK_GROUP_TYPES] = {
    [LINK_GROUP_SINGLE_BATTLE]     = ACTIVITY_BATTLE_SINGLE     | LINK_GROUP_CAPACITY(0, 2),
    [LINK_GROUP_DOUBLE_BATTLE]     = ACTIVITY_BATTLE_DOUBLE     | LINK_GROUP_CAPACITY(0, 2),
    [LINK_GROUP_MULTI_BATTLE]      = ACTIVITY_BATTLE_MULTI      | LINK_GROUP_CAPACITY(0, 4),
    [LINK_GROUP_TRADE]             = ACTIVITY_TRADE             | LINK_GROUP_CAPACITY(0, 2),
    [LINK_GROUP_POKEMON_JUMP]      = ACTIVITY_POKEMON_JUMP      | LINK_GROUP_CAPACITY(2, 5),
    [LINK_GROUP_BERRY_CRUSH]       = ACTIVITY_BERRY_CRUSH       | LINK_GROUP_CAPACITY(2, 5),
    [LINK_GROUP_BERRY_PICKING]     = ACTIVITY_BERRY_PICK        | LINK_GROUP_CAPACITY(3, 5),
    [LINK_GROUP_WONDER_CARD]       = ACTIVITY_NONE              | LINK_GROUP_CAPACITY(0, 0),
    [LINK_GROUP_WONDER_NEWS]       = ACTIVITY_NONE              | LINK_GROUP_CAPACITY(0, 0),
    [LINK_GROUP_UNION_ROOM_RESUME] = ACTIVITY_NONE              | LINK_GROUP_CAPACITY(0, 0),
    [LINK_GROUP_UNION_ROOM_INIT]   = ACTIVITY_NONE              | LINK_GROUP_CAPACITY(0, 0),
    [LINK_GROUP_UNK_11]            = ACTIVITY_NONE              | LINK_GROUP_CAPACITY(0, 0),
    [LINK_GROUP_RECORD_CORNER]     = ACTIVITY_RECORD_CORNER     | LINK_GROUP_CAPACITY(2, 4),
    [LINK_GROUP_BERRY_BLENDER]     = ACTIVITY_BERRY_BLENDER     | LINK_GROUP_CAPACITY(2, 4),
    [LINK_GROUP_UNK_14]            = ACTIVITY_NONE              | LINK_GROUP_CAPACITY(0, 0),
    [LINK_GROUP_COOL_CONTEST]      = ACTIVITY_CONTEST_COOL      | LINK_GROUP_CAPACITY(2, 4),
    [LINK_GROUP_BEAUTY_CONTEST]    = ACTIVITY_CONTEST_BEAUTY    | LINK_GROUP_CAPACITY(2, 4),
    [LINK_GROUP_CUTE_CONTEST]      = ACTIVITY_CONTEST_CUTE      | LINK_GROUP_CAPACITY(2, 4),
    [LINK_GROUP_SMART_CONTEST]     = ACTIVITY_CONTEST_SMART     | LINK_GROUP_CAPACITY(2, 4),
    [LINK_GROUP_TOUGH_CONTEST]     = ACTIVITY_CONTEST_TOUGH     | LINK_GROUP_CAPACITY(2, 4),
    [LINK_GROUP_BATTLE_TOWER]      = ACTIVITY_BATTLE_TOWER      | LINK_GROUP_CAPACITY(0, 2),
    [LINK_GROUP_BATTLE_TOWER_OPEN] = ACTIVITY_BATTLE_TOWER_OPEN | LINK_GROUP_CAPACITY(0, 2)
};

static const struct WindowTemplate sWindowTemplate_PlayerList = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 3,
    .width = 13,
    .height = 8,
    .paletteNum = 15,
    .baseBlock = 0x0044
};

static const struct WindowTemplate sWindowTemplate_5PlayerList = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 3,
    .width = 13,
    .height = 10,
    .paletteNum = 15,
    .baseBlock = 0x0044
};

static const struct WindowTemplate sWindowTemplate_NumPlayerMode = {
    .bg = 0,
    .tilemapLeft = 16,
    .tilemapTop = 3,
    .width = 7,
    .height = 4,
    .paletteNum = 15,
    .baseBlock = 0x00c6
};

static const struct ListMenuItem sPossibleGroupMembersListMenuItems[] = {
    { sText_EmptyString, 0 },
    { sText_EmptyString, 1 },
    { sText_EmptyString, 2 },
    { sText_EmptyString, 3 },
    { sText_EmptyString, 4 }
};

static const struct ListMenuTemplate sListMenuTemplate_PossibleGroupMembers = {
    .items = sPossibleGroupMembersListMenuItems,
    .moveCursorFunc = NULL,
    .itemPrintFunc = ItemPrintFunc_PossibleGroupMembers,
    .totalItems = ARRAY_COUNT(sPossibleGroupMembersListMenuItems),
    .maxShowed = 5,
    .windowId = 0,
    .header_X = 0,
    .item_X = 0,
    .cursor_X = 0,
    .upText_Y = 1,
    .cursorPal = 2,
    .fillValue = 1,
    .cursorShadowPal = 3,
    .lettersSpacing = 0,
    .itemVerticalPadding = 0,
    .scrollMultiple = LIST_NO_MULTIPLE_SCROLL,
    .fontId = FONT_NORMAL,
    .cursorKind = CURSOR_INVISIBLE
};

static const struct WindowTemplate sWindowTemplate_GroupList = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 3,
    .width = 17,
    .height = 10,
    .paletteNum = 15,
    .baseBlock = 0x0044
};

static const struct WindowTemplate sWindowTemplate_PlayerNameAndId = {
    .bg = 0,
    .tilemapLeft = 20,
    .tilemapTop = 3,
    .width = 7,
    .height = 4,
    .paletteNum = 15,
    .baseBlock = 0x00ee
};

static const struct ListMenuItem sUnionRoomGroupsMenuItems[] = {
    { sText_EmptyString,  0 },
    { sText_EmptyString,  1 },
    { sText_EmptyString,  2 },
    { sText_EmptyString,  3 },
    { sText_EmptyString,  4 },
    { sText_EmptyString,  5 },
    { sText_EmptyString,  6 },
    { sText_EmptyString,  7 },
    { sText_EmptyString,  8 },
    { sText_EmptyString,  9 },
    { sText_EmptyString, 10 },
    { sText_EmptyString, 11 },
    { sText_EmptyString, 12 },
    { sText_EmptyString, 13 },
    { sText_EmptyString, 14 },
    { sText_EmptyString, 15 }
};

static const struct ListMenuTemplate sListMenuTemplate_UnionRoomGroups = {
    .items = sUnionRoomGroupsMenuItems,
    .moveCursorFunc = ListMenuDefaultCursorMoveFunc,
    .itemPrintFunc = ListMenuItemPrintFunc_UnionRoomGroups,
    .totalItems = ARRAY_COUNT(sUnionRoomGroupsMenuItems),
    .maxShowed = 5,
    .windowId = 0,
    .header_X = 0,
    .item_X = 8,
    .cursor_X = 0,
    .upText_Y = 1,
    .cursorPal = 2,
    .fillValue = 1,
    .cursorShadowPal = 3,
    .lettersSpacing = 0,
    .itemVerticalPadding = 0,
    .scrollMultiple = LIST_MULTIPLE_SCROLL_DPAD,
    .fontId = FONT_NORMAL,
    .cursorKind = CURSOR_BLACK_ARROW
};

static const struct WindowTemplate sWindowTemplate_InviteToActivity = {
    .bg = 0,
    .tilemapLeft = 20,
    .tilemapTop = 5,
    .width = 16,
    .height = 8,
    .paletteNum = 15,
    .baseBlock = 0x0001
};

static const struct ListMenuItem sInviteToActivityMenuItems[] = {
    { sText_Greetings, ACTIVITY_CARD | LINK_GROUP_CAPACITY(0, 2)},
    { sText_Battle,    ACTIVITY_BATTLE_SINGLE | IN_UNION_ROOM | LINK_GROUP_CAPACITY(0, 2)},
    { sText_Chat2,     ACTIVITY_CHAT | IN_UNION_ROOM | LINK_GROUP_CAPACITY(0, 2)},
    { sText_Exit,      ACTIVITY_NONE | IN_UNION_ROOM }
};

static const struct ListMenuTemplate sListMenuTemplate_InviteToActivity = {
    .items = sInviteToActivityMenuItems,
    .moveCursorFunc = ListMenuDefaultCursorMoveFunc,
    .itemPrintFunc = NULL,
    .totalItems = ARRAY_COUNT(sInviteToActivityMenuItems),
    .maxShowed = 4,
    .windowId = 0,
    .header_X = 0,
    .item_X = 8,
    .cursor_X = 0,
    .upText_Y = 1,
    .cursorPal = 2,
    .fillValue = 1,
    .cursorShadowPal = 3,
    .lettersSpacing = 0,
    .itemVerticalPadding = 0,
    .scrollMultiple = LIST_NO_MULTIPLE_SCROLL,
    .fontId = FONT_NORMAL,
    .cursorKind = CURSOR_BLACK_ARROW
};

static const struct WindowTemplate sWindowTemplate_RegisterForTrade = {
    .bg = 0,
    .tilemapLeft = 18,
    .tilemapTop = 7,
    .width = 16,
    .height = 6,
    .paletteNum = 15,
    .baseBlock = 0x0001
};

static const struct ListMenuItem sRegisterForTradeListMenuItems[] = {
    { gText_Register, 1 },
    { sText_Info, 2 },
    { sText_Exit, 3 }
};

static const struct ListMenuTemplate sListMenuTemplate_RegisterForTrade = {
    .items = sRegisterForTradeListMenuItems,
    .moveCursorFunc = ListMenuDefaultCursorMoveFunc,
    .itemPrintFunc = NULL,
    .totalItems = ARRAY_COUNT(sRegisterForTradeListMenuItems),
    .maxShowed = 3,
    .windowId = 0,
    .header_X = 0,
    .item_X = 8,
    .cursor_X = 0,
    .upText_Y = 1,
    .cursorPal = 2,
    .fillValue = 1,
    .cursorShadowPal = 3,
    .lettersSpacing = 0,
    .itemVerticalPadding = 0,
    .scrollMultiple = LIST_NO_MULTIPLE_SCROLL,
    .fontId = FONT_NORMAL,
    .cursorKind = CURSOR_BLACK_ARROW
};

static const struct WindowTemplate sWindowTemplate_TradingBoardRequestType = {
    .bg = 0,
    .tilemapLeft = 20,
    .tilemapTop = 1,
    .width = 16,
    .height = 12,
    .paletteNum = 15,
    .baseBlock = 0x0001
};

static const struct ListMenuItem sTradingBoardTypes[NUMBER_OF_MON_TYPES] = {
    { gTypeNames[TYPE_NORMAL],   TYPE_NORMAL         },
    { gTypeNames[TYPE_FIRE],     TYPE_FIRE           },
    { gTypeNames[TYPE_WATER],    TYPE_WATER          },
    { gTypeNames[TYPE_ELECTRIC], TYPE_ELECTRIC       },
    { gTypeNames[TYPE_GRASS],    TYPE_GRASS          },
    { gTypeNames[TYPE_ICE],      TYPE_ICE            },
    { gTypeNames[TYPE_GROUND],   TYPE_GROUND         },
    { gTypeNames[TYPE_ROCK],     TYPE_ROCK           },
    { gTypeNames[TYPE_FLYING],   TYPE_FLYING         },
    { gTypeNames[TYPE_PSYCHIC],  TYPE_PSYCHIC        },
    { gTypeNames[TYPE_FIGHTING], TYPE_FIGHTING       },
    { gTypeNames[TYPE_POISON],   TYPE_POISON         },
    { gTypeNames[TYPE_BUG],      TYPE_BUG            },
    { gTypeNames[TYPE_GHOST],    TYPE_GHOST          },
    { gTypeNames[TYPE_DRAGON],   TYPE_DRAGON         },
    { gTypeNames[TYPE_STEEL],    TYPE_STEEL          },
    { gTypeNames[TYPE_DARK],     TYPE_DARK           },
    { gTypeNames[TYPE_FAIRY],    TYPE_FAIRY          },
    { sText_Exit,                NUMBER_OF_MON_TYPES }
};

static const struct ListMenuTemplate sMenuTemplate_TradingBoardRequestType = {
    .items = sTradingBoardTypes,
    .moveCursorFunc = ListMenuDefaultCursorMoveFunc,
    .itemPrintFunc = NULL,
    .totalItems = ARRAY_COUNT(sTradingBoardTypes),
    .maxShowed = 6,
    .windowId = 0,
    .header_X = 0,
    .item_X = 8,
    .cursor_X = 0,
    .upText_Y = 1,
    .cursorPal = 2,
    .fillValue = 1,
    .cursorShadowPal = 3,
    .lettersSpacing = 0,
    .itemVerticalPadding = 0,
    .scrollMultiple = LIST_NO_MULTIPLE_SCROLL,
    .fontId = FONT_NORMAL,
    .cursorKind = CURSOR_BLACK_ARROW
};

static const struct WindowTemplate sWindowTemplate_TradingBoardHeader = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 1,
    .width = 28,
    .height = 2,
    .paletteNum = 13,
    .baseBlock = 0x0001
};

static const struct WindowTemplate sWindowTemplate_TradingBoardMain = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 5,
    .width = 28,
    .height = 12,
    .paletteNum = 13,
    .baseBlock = 0x0039
};

static const struct ListMenuItem sTradeBoardListMenuItems[] = {
    { sText_EmptyString, LIST_HEADER },
    { sText_EmptyString,  0 },
    { sText_EmptyString,  1 },
    { sText_EmptyString,  2 },
    { sText_EmptyString,  3 },
    { sText_EmptyString,  4 },
    { sText_EmptyString,  5 },
    { sText_EmptyString,  6 },
    { sText_EmptyString,  7 },
    { sText_Exit2,  8 }
};

static const struct ListMenuTemplate sTradeBoardListMenuTemplate = {
    .items = sTradeBoardListMenuItems,
    .moveCursorFunc = ListMenuDefaultCursorMoveFunc,
    .itemPrintFunc = TradeBoardListMenuItemPrintFunc,
    .totalItems = ARRAY_COUNT(sTradeBoardListMenuItems),
    .maxShowed = 6,
    .windowId = 0,
    .header_X = 0,
    .item_X = 8,
    .cursor_X = 0,
    .upText_Y = 1,
    .cursorPal = 14,
    .fillValue = 15,
    .cursorShadowPal = 13,
    .lettersSpacing = 0,
    .itemVerticalPadding = 0,
    .scrollMultiple = LIST_NO_MULTIPLE_SCROLL,
    .fontId = FONT_NORMAL,
    .cursorKind = CURSOR_BLACK_ARROW
};

// Unused
static const struct WindowTemplate sWindowTemplate_Unused = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 5,
    .width = 28,
    .height = 12,
    .paletteNum = 13,
    .baseBlock = 0x0039
};

static const struct ListMenuItem sEmptyListMenuItems[] = {
    { sText_EmptyString,  0 },
    { sText_EmptyString,  1 },
    { sText_EmptyString,  2 },
    { sText_EmptyString,  3 },
    { sText_EmptyString,  4 },
    { sText_EmptyString,  5 },
    { sText_EmptyString,  6 },
    { sText_EmptyString,  7 },
    { sText_EmptyString,  8 },
    { sText_EmptyString,  9 },
    { sText_EmptyString, 10 },
    { sText_EmptyString, 11 },
    { sText_EmptyString, 12 },
    { sText_EmptyString, 13 },
    { sText_EmptyString, 14 },
    { sText_EmptyString, 15 }
};

// Unused
static const struct ListMenuTemplate sEmptyListMenuTemplate = {
    .items = sEmptyListMenuItems,
    .moveCursorFunc = ListMenuDefaultCursorMoveFunc,
    .itemPrintFunc = ItemPrintFunc_EmptyList,
    .totalItems = ARRAY_COUNT(sEmptyListMenuItems),
    .maxShowed = 4,
    .windowId = 0,
    .header_X = 0,
    .item_X = 8,
    .cursor_X = 0,
    .upText_Y = 1,
    .cursorPal = 2,
    .fillValue = 1,
    .cursorShadowPal = 3,
    .lettersSpacing = 0,
    .itemVerticalPadding = 0,
    .scrollMultiple = LIST_MULTIPLE_SCROLL_DPAD,
    .fontId = FONT_NORMAL,
    .cursorKind = CURSOR_BLACK_ARROW
};

static const struct RfuPlayerData sUnionRoomPlayer_DummyRfu = {0};

ALIGNED(4) static const u8 sAcceptedActivityIds_SingleBattle[]    = {ACTIVITY_BATTLE_SINGLE, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_DoubleBattle[]    = {ACTIVITY_BATTLE_DOUBLE, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_MultiBattle[]     = {ACTIVITY_BATTLE_MULTI, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_Trade[]           = {ACTIVITY_TRADE, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_PokemonJump[]     = {ACTIVITY_POKEMON_JUMP, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_BerryCrush[]      = {ACTIVITY_BERRY_CRUSH, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_BerryPicking[]    = {ACTIVITY_BERRY_PICK, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_WonderCard[]      = {ACTIVITY_WONDER_CARD, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_WonderNews[]      = {ACTIVITY_WONDER_NEWS, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_Resume[]          = {
    IN_UNION_ROOM | ACTIVITY_NONE,
    IN_UNION_ROOM | ACTIVITY_BATTLE_SINGLE,
    IN_UNION_ROOM | ACTIVITY_TRADE,
    IN_UNION_ROOM | ACTIVITY_CHAT,
    IN_UNION_ROOM | ACTIVITY_CARD,
    IN_UNION_ROOM | ACTIVITY_ACCEPT,
    IN_UNION_ROOM | ACTIVITY_DECLINE,
    IN_UNION_ROOM | ACTIVITY_NPCTALK,
    IN_UNION_ROOM | ACTIVITY_PLYRTALK,
    0xff
};
ALIGNED(4) static const u8 sAcceptedActivityIds_Init[]            = {ACTIVITY_SEARCH, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_Unk11[]           = {
    ACTIVITY_BATTLE_SINGLE,
    ACTIVITY_BATTLE_DOUBLE,
    ACTIVITY_BATTLE_MULTI,
    ACTIVITY_TRADE,
    ACTIVITY_POKEMON_JUMP,
    ACTIVITY_BERRY_CRUSH,
    ACTIVITY_BERRY_PICK,
    ACTIVITY_WONDER_CARD,
    ACTIVITY_WONDER_NEWS,
    ACTIVITY_SPIN_TRADE,
    0xff
};
ALIGNED(4) static const u8 sAcceptedActivityIds_RecordCorner[]    = {ACTIVITY_RECORD_CORNER, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_BerryBlender[]    = {ACTIVITY_BERRY_BLENDER, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_CoolContest[]     = {ACTIVITY_CONTEST_COOL, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_BeautyContest[]   = {ACTIVITY_CONTEST_BEAUTY, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_CuteContest[]     = {ACTIVITY_CONTEST_CUTE, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_SmartContest[]    = {ACTIVITY_CONTEST_SMART, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_ToughContest[]    = {ACTIVITY_CONTEST_TOUGH, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_BattleTower[]     = {ACTIVITY_BATTLE_TOWER, 0xff};
ALIGNED(4) static const u8 sAcceptedActivityIds_BattleTowerOpen[] = {ACTIVITY_BATTLE_TOWER_OPEN, 0xff};

static const u8 *const sAcceptedActivityIds[NUM_LINK_GROUP_TYPES] = {
    [LINK_GROUP_SINGLE_BATTLE]     = sAcceptedActivityIds_SingleBattle,
    [LINK_GROUP_DOUBLE_BATTLE]     = sAcceptedActivityIds_DoubleBattle,
    [LINK_GROUP_MULTI_BATTLE]      = sAcceptedActivityIds_MultiBattle,
    [LINK_GROUP_TRADE]             = sAcceptedActivityIds_Trade,
    [LINK_GROUP_POKEMON_JUMP]      = sAcceptedActivityIds_PokemonJump,
    [LINK_GROUP_BERRY_CRUSH]       = sAcceptedActivityIds_BerryCrush,
    [LINK_GROUP_BERRY_PICKING]     = sAcceptedActivityIds_BerryPicking,
    [LINK_GROUP_WONDER_CARD]       = sAcceptedActivityIds_WonderCard,
    [LINK_GROUP_WONDER_NEWS]       = sAcceptedActivityIds_WonderNews,
    [LINK_GROUP_UNION_ROOM_RESUME] = sAcceptedActivityIds_Resume,
    [LINK_GROUP_UNION_ROOM_INIT]   = sAcceptedActivityIds_Init,
    [LINK_GROUP_UNK_11]            = sAcceptedActivityIds_Unk11,
    [LINK_GROUP_RECORD_CORNER]     = sAcceptedActivityIds_RecordCorner,
    [LINK_GROUP_BERRY_BLENDER]     = sAcceptedActivityIds_BerryBlender,
    [LINK_GROUP_UNK_14]            = NULL,
    [LINK_GROUP_COOL_CONTEST]      = sAcceptedActivityIds_CoolContest,
    [LINK_GROUP_BEAUTY_CONTEST]    = sAcceptedActivityIds_BeautyContest,
    [LINK_GROUP_CUTE_CONTEST]      = sAcceptedActivityIds_CuteContest,
    [LINK_GROUP_SMART_CONTEST]     = sAcceptedActivityIds_SmartContest,
    [LINK_GROUP_TOUGH_CONTEST]     = sAcceptedActivityIds_ToughContest,
    [LINK_GROUP_BATTLE_TOWER]      = sAcceptedActivityIds_BattleTower,
    [LINK_GROUP_BATTLE_TOWER_OPEN] = sAcceptedActivityIds_BattleTowerOpen
};

static const u8 sLinkGroupToURoomActivity[NUM_LINK_GROUP_TYPES + 2] =
{
    [LINK_GROUP_SINGLE_BATTLE]     = ACTIVITY_BATTLE_SINGLE,
    [LINK_GROUP_DOUBLE_BATTLE]     = ACTIVITY_BATTLE_DOUBLE,
    [LINK_GROUP_MULTI_BATTLE]      = ACTIVITY_BATTLE_MULTI,
    [LINK_GROUP_TRADE]             = ACTIVITY_TRADE,
    [LINK_GROUP_POKEMON_JUMP]      = ACTIVITY_POKEMON_JUMP,
    [LINK_GROUP_BERRY_CRUSH]       = ACTIVITY_BERRY_CRUSH,
    [LINK_GROUP_BERRY_PICKING]     = ACTIVITY_BERRY_PICK,
    [LINK_GROUP_WONDER_CARD]       = ACTIVITY_WONDER_CARD,
    [LINK_GROUP_WONDER_NEWS]       = ACTIVITY_WONDER_NEWS,
    [LINK_GROUP_UNION_ROOM_RESUME] = ACTIVITY_NONE,
    [LINK_GROUP_UNION_ROOM_INIT]   = ACTIVITY_NONE,
    [LINK_GROUP_UNK_11]            = ACTIVITY_NONE,
    [LINK_GROUP_RECORD_CORNER]     = ACTIVITY_RECORD_CORNER,
    [LINK_GROUP_BERRY_BLENDER]     = ACTIVITY_BERRY_BLENDER,
    [LINK_GROUP_UNK_14]            = ACTIVITY_NONE,
    [LINK_GROUP_COOL_CONTEST]      = ACTIVITY_CONTEST_COOL,
    [LINK_GROUP_BEAUTY_CONTEST]    = ACTIVITY_CONTEST_BEAUTY,
    [LINK_GROUP_CUTE_CONTEST]      = ACTIVITY_CONTEST_CUTE,
    [LINK_GROUP_SMART_CONTEST]     = ACTIVITY_CONTEST_SMART,
    [LINK_GROUP_TOUGH_CONTEST]     = ACTIVITY_CONTEST_TOUGH,
    [LINK_GROUP_BATTLE_TOWER]      = ACTIVITY_BATTLE_TOWER,
    [LINK_GROUP_BATTLE_TOWER_OPEN] = ACTIVITY_BATTLE_TOWER_OPEN
};
