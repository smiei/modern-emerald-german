#include "global.h"
#include "strings.h"
#include "battle_pyramid_bag.h"
#include "item_menu.h"

ALIGNED(4)
const u8 gText_ExpandedPlaceholder_Empty[] = _("");
const u8 gText_ExpandedPlaceholder_Kun[] = _("");
const u8 gText_ExpandedPlaceholder_Chan[] = _("");
const u8 gText_ExpandedPlaceholder_Sapphire[] = _("SAPPHIRE");
const u8 gText_ExpandedPlaceholder_Ruby[] = _("RUBY");
const u8 gText_ExpandedPlaceholder_Emerald[] = _("Smaragd");
const u8 gText_ExpandedPlaceholder_Aqua[] = _("AQUA");
const u8 gText_ExpandedPlaceholder_Magma[] = _("MAGMA");
const u8 gText_ExpandedPlaceholder_Archie[] = _("ADRIAN");
const u8 gText_ExpandedPlaceholder_Maxie[] = _("MARC");
const u8 gText_ExpandedPlaceholder_Kyogre[] = _("KYOGRE");
const u8 gText_ExpandedPlaceholder_Groudon[] = _("GROUDON");
const u8 gText_ExpandedPlaceholder_Brendan[] = _("BRIX");
const u8 gText_ExpandedPlaceholder_May[] = _("MAIKE");
const u8 gText_RivalName[] = _("{RIVAL}");
const u8 gText_EggNickname[] = _("EI");
const u8 gText_Pokemon[] = _("Pokémon");
const u8 gText_ProfBirchMatchCallName[] = _("PROF. BIRK");
const u8 gText_MainMenuNewGame[] = _("NEUES SPIEL");
const u8 gText_MainMenuContinue[] = _("WEITER");
const u8 gText_MainMenuOption[] = _("OPTIONEN");
const u8 gText_MainMenuMysteryGift[] = _("GEHEIMGESCHEHEN");
const u8 gText_MainMenuMysteryGift2[] = _("GEHEIMGESCHEHEN");
const u8 gText_MainMenuMysteryEvents[] = _("GEHEIMGESCHEHEN");
const u8 gText_WirelessNotConnected[] = _(
    "Der Drahtlose GBA-Adapter ist\n"
    "nicht angeschlossen.");
const u8 gText_MysteryGiftCantUse[] = _(
    "Drahtloser Adapter angeschlossen;\n"
    "GEHEIMGESCHEHEN unmöglich.");
const u8 gText_MysteryEventsCantUse[] = _(
    "Drahtloser Adapter angeschlossen;\n"
    "GEHEIMGESCHEHEN unmöglich.");
const u8 gText_UpdatingSaveExternalData[] = _(
    "Updating save file using external\n"
    "data. Please wait."); // Unused
const u8 gText_SaveFileUpdated[] = _("The save file has been updated."); // Unused
const u8 gText_SaveFileCorrupted[] = _(
    "Der Spielstand ist beschädigt. Der\n"
    "vorherige Spielstand wird geladen.");
const u8 gText_SaveFileErased[] = _("Der Spielstand wurde gelöscht.");
const u8 gJPText_No1MSubCircuit[] = _("1Mサブきばんが ささっていません！");
const u8 gText_BatteryRunDry[] = _("Die interne Batterie ist verbraucht.\nDas Spiel kann gespielt werden.\pZeitbasierte Events treten aber\nnicht mehr auf.\pOhne Batterie wird ein neues Spiel\nmit Fake-RTC empfohlen.");
const u8 gText_Player[] = _("SPIELER"); // Unused
const u8 gText_Pokedex[] = _("Pokédex"); // Unused
const u8 gText_Time[] = _("SPIELZEIT");
const u8 gText_Badges[] = _("ORDEN"); // Unused
const u8 gText_AButton[] = _("A Button"); // Unused
const u8 gText_BButton[] = _("B Button"); // Unused
const u8 gText_RButton[] = _("R Button"); // Unused
const u8 gText_LButton[] = _("L Button"); // Unused
const u8 gText_Start[] = _("START"); // Unused
const u8 gText_Select[] = _("SELECT"); // Unused
const u8 gText_ControlPad[] = _("+ Control Pad"); // Unused
const u8 gText_LButtonRButton[] = _("L Button  R Button"); // Unused
const u8 gText_Controls[] = _("  CONTROLS"); // Unused
ALIGNED(4) const u8 gText_PickOk[] = _("   {DPAD_UPDOWN}PICK {A_BUTTON}OK"); // Unused
ALIGNED(4) const u8 gText_Next[] = _("{A_BUTTON}NEXT"); // Unused
ALIGNED(4) const u8 gText_NextBack[] = _(" {A_BUTTON}NEXT {B_BUTTON}BACK"); // Unused
ALIGNED(4) const u8 gText_PickNextCancel[] = _("{DPAD_UPDOWN}INFO{A_BUTTON}WEITER {B_BUTTON}ZUR.");
ALIGNED(4) const u8 gText_PickCancel[] = _("{DPAD_UPDOWN}INFO{A_BUTTON}{B_BUTTON}ZURÜCK");
ALIGNED(4) const u8 gText_AButtonExit[] = _("{A_BUTTON}ZURÜCK");
const u8 gText_BirchBoy[] = _("JUNGE");
const u8 gText_BirchGirl[] = _("MÄDEL");
const u8 gText_DefaultNameStu[] = _("STEFAN");
const u8 gText_DefaultNameMilton[] = _("FLORIAN");
const u8 gText_DefaultNameTom[] = _("JAN");
const u8 gText_DefaultNameKenny[] = _("ERIK");
const u8 gText_DefaultNameReid[] = _("THOMAS");
const u8 gText_DefaultNameJude[] = _("MARTIN");
const u8 gText_DefaultNameJaxson[] = _("MARKUS");
const u8 gText_DefaultNameEaston[] = _("KLAUS");
const u8 gText_DefaultNameWalker[] = _("PAUL");
const u8 gText_DefaultNameTeru[] = _("ROLF");
const u8 gText_DefaultNameJohnny[] = _("JÖRG");
const u8 gText_DefaultNameBrett[] = _("HAIKO");
const u8 gText_DefaultNameSeth[] = _("HELGE");
const u8 gText_DefaultNameTerry[] = _("DANIEL");
const u8 gText_DefaultNameCasey[] = _("MICHAEL");
const u8 gText_DefaultNameDarren[] = _("DAVID");
const u8 gText_DefaultNameLandon[] = _("ROLAND");
const u8 gText_DefaultNameCollin[] = _("JOHANN");
const u8 gText_DefaultNameStanley[] = _("DIETER");
const u8 gText_DefaultNameQuincy[] = _("ANSELM");
const u8 gText_DefaultNameKimmy[] = _("TANJA");
const u8 gText_DefaultNameTiara[] = _("MIRJAM");
const u8 gText_DefaultNameBella[] = _("MARTINA");
const u8 gText_DefaultNameJayla[] = _("JAMIE");
const u8 gText_DefaultNameAllie[] = _("CAROLIN");
const u8 gText_DefaultNameLianna[] = _("SIMONE");
const u8 gText_DefaultNameSara[] = _("SARA");
const u8 gText_DefaultNameMonica[] = _("CLAUDIA");
const u8 gText_DefaultNameCamila[] = _("JASMIN");
const u8 gText_DefaultNameAubree[] = _("DENISE");
const u8 gText_DefaultNameRuthie[] = _("KATRIN");
const u8 gText_DefaultNameHazel[] = _("KERSTIN");
const u8 gText_DefaultNameNadine[] = _("SVENJA");
const u8 gText_DefaultNameTanja[] = _("BEATE");
const u8 gText_DefaultNameYasmin[] = _("MEIKE");
const u8 gText_DefaultNameNicola[] = _("ANDREA");
const u8 gText_DefaultNameLillie[] = _("EVA");
const u8 gText_DefaultNameTerra[] = _("PETRA");
const u8 gText_DefaultNameLucy[] = _("GABI");
const u8 gText_DefaultNameHalie[] = _("NADINE");
const u8 gText_ThisIsAPokemon[] = _(
    "Dies ist ein so genanntes\n"
    "“Pokémon”.{PAUSE 96}\p");
const u8 gText_5MarksPokemon[] = _("?????");
const u8 gText_UnkHeight[] = _("{CLEAR_TO 0x0C}??'??”");
const u8 gText_UnkWeight[] = _("???,? kg");
const u8 gText_EmptyPkmnCategory[] = _("Pokémon"); // Unused
const u8 gText_EmptyHeight[] = _("{CLEAR_TO 0x0C}    '    ”"); // Unused
const u8 gText_EmptyWeight[] = _("          kg"); // Unused
const u8 gText_EmptyPokedexInfo1[] = _(""); // Unused
const u8 gText_CryOf[] = _("RUF VON");
const u8 gText_EmptyPokedexInfo2[] = _(""); // Unused
const u8 gText_SizeComparedTo[] = _("GRÖSSE IM VERGLEICH ZU ");
const u8 gText_PokedexRegistration[] = _("Neuer Eintrag aufgenommen.");
const u8 gText_HTHeight[] = _("GR.");
const u8 gText_WTWeight[] = _("GEW.");
const u8 gText_SearchingPleaseWait[] = _(
    "Suche läuft.\n"
    "Bitte warten…");
const u8 gText_SearchCompleted[] = _("Suche beendet.");
const u8 gText_NoMatchingPkmnWereFound[] = _("Es wurde keine Übereinstimmung ermittelt.");
const u8 gText_SearchForPkmnBasedOnParameters[] = _(
    "Suche nach Pokémon anhand\n"
    "ausgewählter Parameter.");
const u8 gText_SwitchPokedexListings[] = _("Ordnungssystem des Pokédex ändern.");
const u8 gText_ReturnToPokedex[] = _("Kehre zurück zum Pokédex.");
const u8 gText_SelectPokedexMode[] = _("Wähle einen Pokédex.");
const u8 gText_SelectPokedexListingMode[] = _("Wähle ein Ordnungssystem des Pokédex.");
const u8 gText_ListByFirstLetter[] = _(
    "Nach Anfangsbuchstaben suchen.\n"
    "(Alle gesehenen Pokémon.)");
const u8 gText_ListByBodyColor[] = _(
    "Nach Körperfarbe suchen.\n"
    "(Alle gesehenen Pokémon.)");
const u8 gText_ListByType[] = _(
    "Nach Elementklasse suchen.\n"
    "(Nur gefangene Pokémon.)");
const u8 gText_ExecuteSearchSwitch[] = _("Suche/Änderung ausführen.");
const u8 gText_DexHoennTitle[] = _("HOENN DEX");
const u8 gText_DexNatTitle[] = _("NATIONALER DEX");
const u8 gText_DexSortNumericalTitle[] = _("NUMERISCH");
const u8 gText_DexSortAtoZTitle[] = _("VON A BIS Z");
const u8 gText_DexSortHeaviestTitle[] = _("NACH GEWICHT >");
const u8 gText_DexSortLightestTitle[] = _("NACH GEWICHT <");
const u8 gText_DexSortTallestTitle[] = _("NACH GRÖSSE >");
const u8 gText_DexSortSmallestTitle[] = _("NACH GRÖSSE <");
const u8 gText_DexSearchAlphaABC[] = _("ABC");
const u8 gText_DexSearchAlphaDEF[] = _("DEF");
const u8 gText_DexSearchAlphaGHI[] = _("GHI");
const u8 gText_DexSearchAlphaJKL[] = _("JKL");
const u8 gText_DexSearchAlphaMNO[] = _("MNO");
const u8 gText_DexSearchAlphaPQR[] = _("PQR");
const u8 gText_DexSearchAlphaSTU[] = _("STEFAN");
const u8 gText_DexSearchAlphaVWX[] = _("VWX");
const u8 gText_DexSearchAlphaYZ[] = _("YZ");
const u8 gText_DexSearchColorRed[] = _("ROT");
const u8 gText_DexSearchColorBlue[] = _("BLAU");
const u8 gText_DexSearchColorYellow[] = _("GELB");
const u8 gText_DexSearchColorGreen[] = _("GRÜN");
const u8 gText_DexSearchColorBlack[] = _("SCHWARZ");
const u8 gText_DexSearchColorBrown[] = _("BRAUN");
const u8 gText_DexSearchColorPurple[] = _("LILA");
const u8 gText_DexSearchColorGray[] = _("GRAU");
const u8 gText_DexSearchColorWhite[] = _("WEISS");
const u8 gText_DexSearchColorPink[] = _("ROSA");
const u8 gText_DexHoennDescription[] = _("Pokédex von HOENN");
const u8 gText_DexNatDescription[] = _("Pokédex, erweiterte Edition");
const u8 gText_DexSortNumericalDescription[] = _(
    "Pokémon werden anhand ihrer\n"
    "Nummer sortiert.");
const u8 gText_DexSortAtoZDescription[] = _(
    "Gesehene und gefangene Pokémon\n"
    "werden alphabetisch geordnet.");
const u8 gText_DexSortHeaviestDescription[] = _(
    "Gefangene Pokémon werden nach Gewicht\n"
    "sortiert, beginnend mit dem schwersten.");
const u8 gText_DexSortLightestDescription[] = _(
    "Gefangene Pokémon werden nach Gewicht\n"
    "sortiert, beginnend mit dem leichtesten.");
const u8 gText_DexSortTallestDescription[] = _(
    "Gefangene Pokémon werden nach Größe\n"
    "sortiert, beginnend mit dem größten.");
const u8 gText_DexSortSmallestDescription[] = _(
    "Gefangene Pokémon werden nach Größe\n"
    "sortiert, beginnend mit dem kleinsten.");
const u8 gText_DexEmptyString[] = _("");
const u8 gText_DexSearchDontSpecify[] = _("KEINE ANGABE");
const u8 gText_DexSearchTypeNone[] = _("Nichts");
const u8 gText_SelectorArrow[] = _("▶");
const u8 gText_EmptySpace[] = _(" "); // Unused
const u8 gText_WelcomeToHOF[] = _("Willkommen in der RUHMESHALLE!");
const u8 gText_HOFDexRating[] = _(
    "Gesehene Pokémon: {STR_VAR_1}!\n"
    "Gefangene Pokémon: {STR_VAR_2}!\p"
    "Prof. Birks Pokédex-Bewertung!\p"
    "Prof. Birk: Mal sehen…\p");
const u8 gText_HOFDexSaving[] = _(
    "SPEICHERN…\n"
    "BITTE DAS GERÄT NICHT AUSSCHALTEN.");
const u8 gText_HOFCorrupted[] = _("Die RH-Daten sind beschädigt.");
const u8 gText_HOFNumber[] = _("RUHMESHALLE, Nr. {STR_VAR_1}");
const u8 gText_LeagueChamp[] = _(
    "CHAMP der Pokémon LIGA!\n"
    "Herzlichen Glückwunsch!");
const u8 gText_Number[] = _("Nr. ");
const u8 gText_Level[] = _("Lv.");
const u8 gText_IdNumberSlash[] = _("IDNo. /"); // Unused
const u8 gText_Name[] = _("TRAINER");
const u8 gText_IDNumber[] = _("ID.Nr.");
const u8 gText_BirchInTrouble[] = _(
    "PROF. BIRK ist in Schwierigkeiten!\n"
    "Schnapp' dir ein PKMN und hilf ihm!");
const u8 gText_ConfirmStarterChoice[] = _("Wählst du dieses Pokémon?");
const u8 gText_Pokemon4[] = _("Pokémon"); // Unused
const u8 gText_FlyToWhere[] = _("Wohin fliegen?");
const u8 gMenuText_Use[] = _("Einsetzen");
const u8 gMenuText_Toss[] = _("WEGWERFEN");
const u8 gMenuText_Register[] = _("WÄHLEN");
const u8 gMenuText_Give[] = _("Geben");
const u8 gMenuText_CheckTag[] = _("Prüfen");
const u8 gMenuText_Confirm[] = _("O.K.");
const u8 gMenuText_Walk[] = _("Gehen");
const u8 gText_Cancel[] = _("ZURÜCK");
const u8 gText_Cancel2[] = _("ZURÜCK");
const u8 gMenuText_Show[] = _("ZEIGEN");
const u8 gText_EmptyString2[] = _("");
const u8 gText_Cancel7[] = _("ZURÜCK"); // Unused
const u8 gText_Item[] = _("ITEM");
const u8 gText_Mail[] = _("BRIEF");
const u8 gText_Take[] = _("NEHMEN");
const u8 gText_Store[] = _("ABLEGEN");
const u8 gMenuText_Check[] = _("PRÜFEN");
const u8 gText_None[] = _("Nichts");
const u8 gMenuText_Deselect[] = _("ENTFERNEN");
const u8 gText_ThreeMarks[] = _("???");
const u8 gText_FiveMarks[] = _("?????");
const u8 gText_Slash[] = _("/");
const u8 gText_OneDash[] = _("-");
const u8 gText_TwoDashes[] = _("--");
const u8 gText_ThreeDashes[] = _("---");
const u8 gText_MaleSymbol[] = _("♂");
const u8 gText_FemaleSymbol[] = _("♀");
const u8 gText_LevelSymbol[] = _("{LV}");
const u8 gText_NumberClear01[] = _("{NO}{CLEAR 0x01}");
const u8 gText_PlusSymbol[] = _("+"); // Unused
const u8 gText_RightArrow[] = _("{RIGHT_ARROW}"); // Unused
const u8 gText_IDNumber2[] = _("{ID}{NO}");
const u8 gText_Space[] = _(" ");
const u8 gText_SelectorArrow2[] = _("▶");
const u8 gText_GoBackPrevMenu[] = _(
    "Kehre zurück zum\n"
    "vorherigen Menü.");
const u8 gText_WhatWouldYouLike[] = _("Was möchtest du tun?");
const u8 gMenuText_Give2[] = _("Geben");
const u8 gText_xVar1[] = _("×{STR_VAR_1}");
const u8 gText_Berry2[] = _("beere"); // Unused
const u8 gText_Coins[] = _("{STR_VAR_1} MÜNZ.");
const u8 gText_CloseBag[] = _("BEUTEL SCHLIESSEN");
const u8 gText_Var1IsSelected[] = _("{STR_VAR_1} wurde\nausgewählt.");
const u8 gText_CantWriteMail[] = _(
    "Du kannst keinen\n"
    "BRIEF schreiben.");
const u8 gText_NoPokemon[] = _(
    "Hier ist kein\n"
    "Pokémon.");
const u8 gText_MoveVar1Where[] = _("{STR_VAR_1}\nwohin\nbewegen?");
const u8 gText_Var1CantBeHeld[] = _("{STR_VAR_1} ist nicht zu geben.");
const u8 gText_Var1CantBeHeldHere[] = _(
    "{STR_VAR_1} ist hier nicht zu\n"
    "geben.");
const u8 gText_DepositHowManyVar1[] = _("Menge ablegen:\n{STR_VAR_1}");
const u8 gText_DepositedVar2Var1s[] = _(
    "{STR_VAR_2}× {STR_VAR_1}\n"
    "wurde abgelegt.");
const u8 gText_NoRoomForItems[] = _(
    "Kein Platz für\n"
    "weitere Items.");
const u8 gText_CantStoreImportantItems[] = _(
    "Wichtige Items\n"
    "können nicht im\n"
    "PC gelagert werden.");
const u8 gText_TooImportantToToss[] = _(
    "Das ist viel zu\n"
    "wichtig, um es\n"
    "wegzuwerfen!");
const u8 gText_TossHowManyVar1s[] = _("Menge wegwerfen:\n{STR_VAR_1}");
const u8 gText_ThrewAwayVar2Var1s[] = _(
    "{STR_VAR_2} × {STR_VAR_1}\n"
    "weggeworfen.");
const u8 gText_ConfirmTossItems[] = _(
    "Willst du wirklich\n"
    "{STR_VAR_2} × {STR_VAR_1}\n"
    "wegwerfen?");
const u8 gText_DadsAdvice[] = _(
    "VATI sagt immer…\n"
    "{PLAYER}, dies ist weder der rechte\l"
    "Ort noch der rechte Zeitpunkt dafür!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantDismountBike[] = _("Du kannst hier nicht vom RAD steigen.{PAUSE_UNTIL_PRESS}");
const u8 gText_ItemFinderNearby[] = _(
    "Oh!\n"
    "Das Gerät zeigt etwas an!\p"
    "Hier muss ein Item vergraben sein!{PAUSE_UNTIL_PRESS}");
const u8 gText_ItemFinderOnTop[] = _(
    "Das Gerät macht direkt unter\n"
    "deinen Füßen etwas aus!{PAUSE_UNTIL_PRESS}");
const u8 gText_ItemFinderNothing[] = _(
    "… … … … Nichts!\n"
    "Keine Anzeige.{PAUSE_UNTIL_PRESS}");
const u8 gText_CoinCase[] = _(
    "Deine MÜNZEn:\n"
    "{STR_VAR_1}{PAUSE_UNTIL_PRESS}");
const u8 gText_BootedUpTM[] = _("Eine TM wurde aktiviert.");
const u8 gText_BootedUpHM[] = _("Eine VM wurde aktiviert.");
const u8 gText_TMHMContainedVar1[] = _(
    "Sie enthält\n"
    "{STR_VAR_1}.\p"
    "{STR_VAR_1} einem\n"
    "Pokémon beibringen?");
const u8 gText_PlayerUsedVar2[] = _(
    "{PLAYER} setzt\n"
    "{STR_VAR_2} ein.{PAUSE_UNTIL_PRESS}");
const u8 gText_RepelEffectsLingered[] = _(
    "Aber SCHUTZ wirkt doch\n"
    "noch!{PAUSE_UNTIL_PRESS}");
const u8 gText_UsedVar2WildLured[] = _(
    "{PLAYER} setzt\n"
    "{STR_VAR_2} ein.\p"
    "Wilde Pokémon werden angezogen.{PAUSE_UNTIL_PRESS}");
const u8 gText_UsedVar2WildRepelled[] = _(
    "{PLAYER} setzt\n"
    "{STR_VAR_2} ein.\p"
    "Wilde Pokémon werden abgehalten.{PAUSE_UNTIL_PRESS}");
const u8 gText_BoxFull[] = _("Die BOXen sind voll.{PAUSE_UNTIL_PRESS}");
const u8 gText_PowderQty[] = _("PUDERMENGE: {STR_VAR_1}{PAUSE_UNTIL_PRESS}");
const u8 gText_TheField[] = _("zum Hauptmenü");
const u8 gText_TheBattle[] = _("zum Kampf");
const u8 gText_ThePokemonList[] = _("zur Pokémon-LISTE");
const u8 gText_TheShop[] = _("zum Geschäft");
const u8 gText_ThePC[] = _("zum PC");

const u8 *const gBagMenu_ReturnToStrings[] =
{
    [ITEMMENULOCATION_FIELD]               = gText_TheField,
    [ITEMMENULOCATION_BATTLE]              = gText_TheBattle,
    [ITEMMENULOCATION_PARTY]               = gText_ThePokemonList,
    [ITEMMENULOCATION_SHOP]                = gText_TheShop,
    [ITEMMENULOCATION_BERRY_TREE]          = gText_TheField,
    [ITEMMENULOCATION_BERRY_BLENDER_CRUSH] = gText_TheField,
    [ITEMMENULOCATION_ITEMPC]              = gText_ThePC,
    [ITEMMENULOCATION_FAVOR_LADY]          = gText_TheField,
    [ITEMMENULOCATION_QUIZ_LADY]           = gText_TheField,
    [ITEMMENULOCATION_APPRENTICE]          = gText_TheField,
    [ITEMMENULOCATION_WALLY]               = gText_TheBattle,
    [ITEMMENULOCATION_PCBOX]               = gText_ThePC
};

const u8 *const gPyramidBagMenu_ReturnToStrings[] =
{
    [PYRAMIDBAG_LOC_FIELD]       = gText_TheField,
    [PYRAMIDBAG_LOC_BATTLE]      = gText_TheBattle,
    [PYRAMIDBAG_LOC_PARTY]       = gText_ThePokemonList,
    [PYRAMIDBAG_LOC_CHOOSE_TOSS] = gText_TheField
};

const u8 gText_ReturnToVar1[] = _(
    "Zurück\n"
    "{STR_VAR_1}.");
const u8 gText_ItemsPocket[] = _("ITEMS");
const u8 gText_PokeBallsPocket[] = _("Pokébälle");
const u8 gText_TMHMPocket[] = _("TM/VM");
const u8 gText_BerriesPocket[] = _("BEEREN");
const u8 gText_KeyItemsPocket[] = _("BASIS-ITEM");

const u8 *const gPocketNamesStringsTable[] =
{
    [ITEMS_POCKET] = gText_ItemsPocket,
    [BALLS_POCKET] = gText_PokeBallsPocket,
    [TMHM_POCKET]  = gText_TMHMPocket,
    [BERRIES_POCKET] = gText_BerriesPocket,
    [KEYITEMS_POCKET] = gText_KeyItemsPocket
};

const u8 gText_NumberItem_TMBerry[] = _("{NO}{STR_VAR_1}{CLEAR 0x07}{STR_VAR_2}");
const u8 gText_NumberItem_HM[] = _("{CLEAR_TO 0x11}{STR_VAR_1}{CLEAR 0x05}{STR_VAR_2}");
const u8 gText_SizeSlash[] = _("MASS:");
const u8 gText_FirmSlash[] = _("GÜTE:");
const u8 gText_Var1DotVar2[] = _("{STR_VAR_1}.{STR_VAR_2}”");

// Berry firmness strings
const u8 gBerryFirmnessString_VerySoft[] = _("Sehr weich");
const u8 gBerryFirmnessString_Soft[] = _("Weich");
const u8 gBerryFirmnessString_Hard[] = _("Hart");
const u8 gBerryFirmnessString_VeryHard[] = _("Sehr hart");
const u8 gBerryFirmnessString_SuperHard[] = _("Steinhart");

const u8 gText_NumberVar1Var2[] = _("{NO}{STR_VAR_1} {STR_VAR_2}");
const u8 gText_BerryTag[] = _("BEERE");
const u8 gText_RedPokeblock[] = _("{POKEBLOCK} ROT");
const u8 gText_BluePokeblock[] = _("{POKEBLOCK} BLAU");
const u8 gText_PinkPokeblock[] = _("{POKEBLOCK} ROSA");
const u8 gText_GreenPokeblock[] = _("{POKEBLOCK} GRÜN");
const u8 gText_YellowPokeblock[] = _("{POKEBLOCK} GELB");
const u8 gText_PurplePokeblock[] = _("{POKEBLOCK} LILA");
const u8 gText_IndigoPokeblock[] = _("{POKEBLOCK} INDIGO");
const u8 gText_BrownPokeblock[] = _("{POKEBLOCK} BRAUN");
const u8 gText_LiteBluePokeblock[] = _("{POKEBLOCK} CYAN");
const u8 gText_OlivePokeblock[] = _("{POKEBLOCK} OLIV");
const u8 gText_GrayPokeblock[] = _("{POKEBLOCK} GRAU");
const u8 gText_BlackPokeblock[] = _("{POKEBLOCK} SCHWARZ");
const u8 gText_WhitePokeblock[] = _("{POKEBLOCK} WEISS");
const u8 gText_GoldPokeblock[] = _("{POKEBLOCK} GOLD");
const u8 gText_Spicy[] = _("scharf");
const u8 gText_Dry[] = _("TRCK.");
const u8 gText_Sweet[] = _("SÜSS");
const u8 gText_Bitter[] = _("BITTER");
const u8 gText_Sour[] = _("SAUER");
const u8 gText_Tasty[] = _("LECKER"); // Unused
const u8 gText_Feel[] = _("FEEL"); // Unused
const u8 gText_StowCase[] = _("BOX verstauen.");
const u8 gText_LvVar1[] = _("{LV}{STR_VAR_1}");
const u8 gText_ThrowAwayVar1[] = _(
    "{STR_VAR_1}\n"
    "wegwerfen?");
const u8 gText_Var1ThrownAway[] = _(
    "{STR_VAR_1}\n"
    "wurde weggeworfen.");
const u8 gText_Var1AteTheVar2[] = _(
    "{STR_VAR_1} aß den\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_Var1HappilyAteVar2[] = _(
    "{STR_VAR_1} aß gerne den\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_Var1DisdainfullyAteVar2[] = _(
    "{STR_VAR_1} aß ungern den\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_ShopBuy[] = _("KAUFEN");
const u8 gText_ShopSell[] = _("VERKAUFEN");
const u8 gText_ShopQuit[] = _("TSCHÜSS!");
const u8 gText_SoldOut[] = _("Tut mir leid, aber dieses Item\nist ausverkauft.\p");
const u8 gText_SoldOut2[] = _("Ausverk.");
const u8 gText_InBagVar1[] = _("BESITZ: {STR_VAR_1}");
const u8 gText_QuitShopping[] = _("Einkauf beenden.");
const u8 gText_Var1CertainlyHowMany[] = _(
    "{STR_VAR_1}? Aber gerne.\n"
    "Wie viele möchtest du?");
const u8 gText_Var1CertainlyHowMany2[] = _(
    "{STR_VAR_1}? Aber gerne.\n"
    "Wie viele möchtest du?");
const u8 gText_Var1AndYouWantedVar2[] = _(
    "{STR_VAR_1}? Und du möchtest {STR_VAR_2}?\n"
    "Das macht dann ¥{STR_VAR_3}.");
const u8 gText_Var1IsItThatllBeVar2[] = _(
    "{STR_VAR_1} soll es sein?\n"
    "Das kostet ¥{STR_VAR_2}. Einverstanden?");
const u8 gText_YouWantedVar1ThatllBeVar2[] = _(
    "Du wolltest {STR_VAR_1}?\n"
    "Das kostet ¥{STR_VAR_2}. Einverstanden?");
const u8 gText_HereYouGoThankYou[] = _(
    "Bitte sehr!\n"
    "Und vielen Dank.");
const u8 gText_ThankYouIllSendItHome[] = _(
    "Vielen Dank!\n"
    "Es wird auf deinen PC übertragen.");
const u8 gText_ThanksIllSendItHome[] = _(
    "Danke!\n"
    "Es wird auf deinen PC übertragen.");
const u8 gText_YouDontHaveMoney[] = _("Du hast nicht genug Geld.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreRoomForThis[] = _("Du hast keinen Platz für weitere Items.{PAUSE_UNTIL_PRESS}");
const u8 gText_YouAlreadyHaveThis[] = _("Du besitzt dieses Item bereits.{PAUSE_UNTIL_PRESS}");
const u8 gText_SpaceForVar1Full[] = _("Es ist kein Platz für {STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_AnythingElseICanHelp[] = _(
    "Gibt es noch etwas, womit\n"
    "ich dienen kann?");
const u8 gText_CanIHelpWithAnythingElse[] = _("Kann ich dir sonst noch dienlich sein?");
const u8 gText_ThrowInPremierBall[] = _("Ich gebe dir noch einen PREMIERBALL.{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowInPremierBalls[] = _("Ich gebe dir noch ein paar\nPremierbälle dazu.{PAUSE_UNTIL_PRESS}");
const u8 gText_CantBuyKeyItem[] = _(
    "{STR_VAR_2}? Es tut mir Leid, aber\n"
    "das kann ich nicht kaufen.{PAUSE_UNTIL_PRESS}");
const u8 gText_HowManyToSell[] = _(
    "{STR_VAR_2}?\n"
    "Wie viele möchtest du verkaufen?");
const u8 gText_ICanPayVar1[] = _(
    "Ich gebe dir ¥{STR_VAR_1}.\n"
    "Bist du damit einverstanden?");
const u8 gText_TurnedOverVar1ForVar2[] = _(
    "{STR_VAR_2} wurde übergeben\n"
    "im Tausch gegen ¥{STR_VAR_1}.");
const u8 gText_PokedollarVar1[] = _("¥{STR_VAR_1}");
const u8 gText_Shift[] = _("TAUSCHEN");
const u8 gText_SendOut[] = _("AUSSENDEN");
const u8 gText_Switch2[] = _("TAUSCHEN");
const u8 gText_Summary5[] = _("BERICHT");
const u8 gText_Moves[] = _("MOVES"); // Unused
const u8 gText_Enter[] = _("EINTRAGEN");
const u8 gText_NoEntry[] = _("AUSTRAGEN");
const u8 gText_Take2[] = _("NEHMEN");
const u8 gText_Read2[] = _("LESEN");
const u8 gText_Trade4[] = _("TAUSCH");
const u8 gText_HP3[] = _("KP");
const u8 gText_SpAtk3[] = _("SP. ANG.");
const u8 gText_SpDef3[] = _("SP. VER.");
const u8 gText_WontHaveEffect[] = _("Es wird keine Wirkung haben.{PAUSE_UNTIL_PRESS}");
const u8 gText_CantBeUsedOnPkmn[] = _(
    "Das kann nicht bei diesem\n"
    "Pokémon eingesetzt werden.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCantSwitchOut[] = _(
    "{STR_VAR_1} kann nicht ausge-\n"
    "tauscht werden!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyInBattle[] = _(
    "{STR_VAR_1}\n"
    "kämpft bereits!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadySelected[] = _(
    "{STR_VAR_1} ist\n"
    "bereits ausgewählt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHasNoEnergy[] = _(
    "{STR_VAR_1} kann\n"
    "nicht kämpfen!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantSwitchWithAlly[] = _(
    "Ein Pokémon von {STR_VAR_1} ist\n"
    "nicht gegen deins eintauschbar!{PAUSE_UNTIL_PRESS}");
const u8 gText_EggCantBattle[] = _("Ein EI kann nicht kämpfen!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantUseUntilNewBadge[] = _(
    "Das ist erst einsetzbar, wenn\n"
    "ein neuer ORDEN errungen wurde.{PAUSE_UNTIL_PRESS}");
const u8 gText_CantUseUntilNewBadge_Fly[] = _("Erst einsetzbar nach dem Orden\nvon Baumhausen City.{PAUSE_UNTIL_PRESS}");
const u8 gText_CantUseUntilNewBadge_Flash[] = _("Erst einsetzbar nach dem Orden\nvon Faustauhaven.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreThanVar1Pkmn[] = _(
    "Es können nicht mehr als\n"
    "{STR_VAR_1} Pokémon teilnehmen.{PAUSE_UNTIL_PRESS}");
const u8 gText_SendMailToPC[] = _(
    "Den abgenommenen BRIEF\n"
    "auf deinen PC übertragen?");
const u8 gText_MailSentToPC[] = _(
    "Der BRIEF wurde auf deinen\n"
    "PC übertragen.{PAUSE_UNTIL_PRESS}");
const u8 gText_PCMailboxFull[] = _(
    "Du kannst keine weiteren BRIEFE\n"
    "auf deinen PC übertragen.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailMessageWillBeLost[] = _(
    "Wird der BRIEF entfernt, geht\n"
    "der Inhalt verloren, okay?");
const u8 gText_RemoveMailBeforeItem[] = _(
    "Der BRIEF muss entfernt werden,\n"
    "um ein Item tragen zu können.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWasGivenItem[] = _(
    "{STR_VAR_1} erhält\n"
    "{STR_VAR_2} zum Tragen.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyHoldingItemSwitch[] = _(
    "{STR_VAR_1} trägt bereits\n"
    "{STR_VAR_2}.\p"
    "Sollen die Items ausge-\n"
    "tauscht werden?");
const u8 gText_PkmnNotHolding[] = _(
    "{STR_VAR_1} trägt\n"
    "kein Item.{PAUSE_UNTIL_PRESS}");
const u8 gText_ReceivedItemFromPkmn[] = _(
    "{STR_VAR_2} von\n"
    "{STR_VAR_1} erhalten.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTakenFromPkmn[] = _(
    "Der BRIEF wurde dem\n"
    "Pokémon abgenommen.{PAUSE_UNTIL_PRESS}");
const u8 gText_SwitchedPkmnItem[] = _(
    "{STR_VAR_2} wurde gegen\n"
    "{STR_VAR_1} ausgetauscht.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHoldingItemCantHoldMail[] = _(
    "Dieses Pokémon trägt ein Item.\n"
    "Es kann keinen BRIEF tragen.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTransferredFromMailbox[] = _(
    "Der BRIEF wurde von deinem\n"
    "PC heruntergeladen.{PAUSE_UNTIL_PRESS}");
const u8 gText_BagFullCouldNotRemoveItem[] = _(
    "Der BEUTEL ist voll. Das Item\n"
    "des PKMN wurde nicht entfernt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnLearnedMove3[] = _(
    "{STR_VAR_1} lernte\n"
    "{STR_VAR_2}.");
const u8 gText_PkmnCantLearnMove[] = _(
    "{STR_VAR_1} und {STR_VAR_2}\n"
    "sind nicht kompatibel.\p"
    "{STR_VAR_2} kann nicht \n"
    "erlernt werden.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnNeedsToReplaceMove[] = _(
    "{STR_VAR_1} versucht,\n"
    "{STR_VAR_2} zu erlernen.\p"
    "Aber {STR_VAR_1} kann maximal\n"
    "vier Attacken erlernen.\p"
    "Soll eine andere Attacke durch\n"
    "{STR_VAR_2} ersetzt werden?");
const u8 gText_StopLearningMove2[] = _(
    "{STR_VAR_2} nicht\n"
    "erlernen?");
const u8 gText_MoveNotLearned[] = _(
    "{STR_VAR_1} hat {STR_VAR_2}\n"
    "nicht erlernt.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhichMoveToForget[] = _(
    "Welche Attacke soll vergessen\n"
    "werden?{PAUSE_UNTIL_PRESS}");
const u8 gText_12PoofForgotMove[] = _(
    "1, {PAUSE 15}2 und{PAUSE 15}… {PAUSE 15}… {PAUSE 15}… {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1} Schwupp!\p"
    "{STR_VAR_1} hat\n"
    "{STR_VAR_2} vergessen.\p"
    "Und…{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyKnows[] = _(
    "{STR_VAR_1} kennt\n"
    "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHPRestoredByVar2[] = _(
    "Die KP von {STR_VAR_1} wurden\n"
    "um {STR_VAR_2} Punkt(e) aufgefüllt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfPoison[] = _(
    "Die Vergiftung von {STR_VAR_1}\n"
    "wurde geheilt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfParalysis[] = _(
    "Die Paralyse von {STR_VAR_1}\n"
    "wurde aufgehoben.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWokeUp2[] = _("{STR_VAR_1} ist aufgewacht.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnBurnHealed[] = _(
    "Verbrennung von {STR_VAR_1}\n"
    "wurde geheilt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnThawedOut[] = _("{STR_VAR_1} wurde aufgetaut.{PAUSE_UNTIL_PRESS}");
const u8 gText_PPWasRestored[] = _("AP wurden aufgefüllt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnRegainhedHealth[] = _("{STR_VAR_1} regained health.{PAUSE_UNTIL_PRESS}"); // Unused
const u8 gText_PkmnBecameHealthy[] = _("{STR_VAR_1} erholte sich.{PAUSE_UNTIL_PRESS}");
const u8 gText_MovesPPIncreased[] = _(
    "AP von {STR_VAR_1}\n"
    "wurden angehoben.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnElevatedToLvVar2[] = _(
    "{STR_VAR_1} erreicht\n"
    "Lv. {STR_VAR_2}.");
const u8 gText_RareCandyUsedNoLevelUp[] = _("Sonderbonbon bei {STR_VAR_1}\neingesetzt.");
const u8 gText_PkmnBaseVar2StatIncreased[] = _(
    "{STR_VAR_2} von\n"
    "{STR_VAR_1} wurde angehoben.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2Fell[] = _(
    "{STR_VAR_1} wird zahm.\n"
    "Der Grundwert {STR_VAR_2} sinkt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAdoresBaseVar2Fell[] = _(
    "{STR_VAR_1} vergöttert dich!\n"
    "Der Grundwert {STR_VAR_2} sinkt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2CantFall[] = _(
    "{STR_VAR_1} wird zahm. Grund-\n"
    "wert {STR_VAR_2} sinkt nicht mehr.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnSnappedOutOfConfusion[] = _(
    "{STR_VAR_1} ist nicht\n"
    "mehr verwirrt.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGotOverInfatuation[] = _(
    "{STR_VAR_1} fühlt sich nicht\n"
    "mehr angezogen.{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowAwayItem[] = _(
    "{STR_VAR_1}\n"
    "wegwerfen?");
const u8 gText_ItemThrownAway[] = _(
    "{STR_VAR_1}\n"
    "wurde weggeworfen.{PAUSE_UNTIL_PRESS}");
const u8 gText_TeachWhichPokemon2[] = _("Teach which Pokémon?"); // Unused
const u8 gText_ChoosePokemon[] = _("Wähle ein Pokémon.");
const u8 gText_MoveToWhere[] = _("An wessen Stelle setzen?");
const u8 gText_TeachWhichPokemon[] = _("Welches Pokémon?");
const u8 gText_UseOnWhichPokemon[] = _("Welches Pokémon?");
const u8 gText_GiveToWhichPokemon[] = _("Welchem Pokémon geben?");
const u8 gText_DoWhatWithPokemon[] = _("Was tun mit diesem {PKMN}?");
const u8 gText_NothingToCut[] = _("Hier nicht einsetzbar.");
const u8 gText_CantSurfHere[] = _("SURFER nicht einsetzbar.");
const u8 gText_AlreadySurfing[] = _("SURFER ist eingesetzt.");
const u8 gText_CantUseHere[] = _("Hier nicht einsetzbar.");
const u8 gText_RestoreWhichMove[] = _("Welche Att. auffüllen?");
const u8 gText_BoostPp[] = _("AP welcher Att. heben?");
const u8 gText_DoWhatWithItem[] = _("Was willst du mit dem Item?");
const u8 gText_NoPokemonForBattle[] = _("Kein Pokémon kampfbereit!");
const u8 gText_ChoosePokemon2[] = _("Wähle ein Pokémon.");
const u8 gText_NotEnoughHp[] = _("Nicht genügend KP…");
const u8 gText_PokemonAreNeeded[] = _("{STR_VAR_1} Pokémon sind nötig.");
const u8 gText_PokemonCantBeSame[] = _("Nicht dieselben Pokémon!");
const u8 gText_NoIdenticalHoldItems[] = _("Nicht dieselben Items!");
const u8 gText_CurrentIsTooFast[] = _("Die Strömung ist zu stark!");
const u8 gText_DoWhatWithMail[] = _("Was ist mit dem BRIEF?");
const u8 gText_ChoosePokemonCancel[] = _("Wähle PKMN oder ZURÜCK.");
const u8 gText_ChoosePokemonConfirm[] = _("Wähle ein PKMN und bestätige.");
const u8 gText_EnjoyCycling[] = _("Lass uns Rad fahren!");
const u8 gText_InUseAlready_PM[] = _("Das wurde bereits platziert.");
const u8 gText_AlreadyHoldingOne[] = _(
    "{STR_VAR_1} trägt bereits\n"
    "{STR_VAR_2}.");
const u8 gText_NoUse[] = _("Unnütz!");
const u8 gText_Able[] = _("O.K.");
const u8 gText_First_PM[] = _("ERSTES");
const u8 gText_Second_PM[] = _("ZWEITES");
const u8 gText_Third_PM[] = _("DRITTES");
const u8 gText_Able2[] = _("O.K.");
const u8 gText_NotAble[] = _("NEIN");
const u8 gText_Able3[] = _("O.K.");
const u8 gText_NotAble2[] = _("NEIN");
const u8 gText_Learned[] = _("KENNT ATT.");
const u8 gText_Have[] = _("HABEN");
const u8 gText_DontHave[] = _("NIX HABEN");
const u8 gText_Fourth[] = _("VIERTES");
const u8 gText_PkmnCantParticipate[] = _("Dieses PKMN kann nicht teilnehmen.{PAUSE_UNTIL_PRESS}");
const u8 gText_CancelParticipation[] = _("Teilnahme absagen?");
const u8 gText_CancelBattle[] = _("Kampf absagen?");
const u8 gText_ReturnToWaitingRoom[] = _("Zurück ins WARTEZIMMER?");
const u8 gText_CancelChallenge[] = _("Herausforderung widerrufen?");
const u8 gText_EscapeFromHere[] = _(
    "Von hier fliehen und nach\n"
    "{STR_VAR_1} zurückkehren?");
const u8 gText_ReturnToHealingSpot[] = _(
    "Zum heilenden Ort in {STR_VAR_1}\n"
    "zurückkehren?");
const u8 gText_PauseUntilPress[] = _("{PAUSE_UNTIL_PRESS}");
const u8 gJPText_AreYouSureYouWantToSpinTradeMon[] = _("{STR_VAR_1}を ぐるぐるこうかんに\nだして よろしいですか？");
ALIGNED(4) const u8 gText_OnlyPkmnForBattle[] = _(
    "{COLOR DARK_GRAY}{HIGHLIGHT WHITE}{SHADOW LIGHT_GRAY}Das ist das einzige\n"
    "Pokémon zum Kampf.");
ALIGNED(4) const u8 gText_PkmnCantBeTradedNow[] = _(
    "Dieses Pokémon kann jetzt\n"
    "nicht getauscht werden.");
ALIGNED(4) const u8 gText_EggCantBeTradedNow[] = _("EI jetzt nicht tauschbar.");
ALIGNED(4) const u8 gText_OtherTrainersPkmnCantBeTraded[] = _(
    "PKMN des anderen TRAINERs kann\n"
    "jetzt nicht getauscht werden.");
ALIGNED(4) const u8 gText_OtherTrainerCantAcceptPkmn[] = _(
    "Der andere TRAINER kann das\n"
    "PKMN jetzt nicht akzeptieren.");
ALIGNED(4) const u8 gText_CantTradeWithTrainer[] = _(
    "Du kannst mit diesem TRAINER\n"
    "jetzt keine PKMN tauschen.");
ALIGNED(4) const u8 gText_NotPkmnOtherTrainerWants[] = _(
    "Diese Art von Pokémon möchte\n"
    "der andere TRAINER nicht.");
ALIGNED(4) const u8 gText_ThatIsntAnEgg[] = _("Dies ist kein EI!");
const u8 gText_Register[] = _("WÄHLEN");
const u8 gText_Attack3[] = _("ANGRIFF");
const u8 gText_Defense3[] = _("VERT.");
const u8 gText_SpAtk4[] = _("SP. ANG.");
const u8 gText_SpDef4[] = _("SP. VER.");
const u8 gText_Speed2[] = _("INIT.");
const u8 gText_HP4[] = _("KP");
const u8 gText_EmptyString8[] = _(""); // Unused
const u8 gText_OTSlash[] = _("OT:");
const u8 gText_RentalPkmn[] = _("LEIH-Pokémon");
const u8 gText_TypeSlash[] = _("TYP:");
const u8 gText_Power[] = _("STÄRKE");
const u8 gText_Accuracy2[] = _("GENAU.");
const u8 gText_Appeal[] = _("AUSDR.");
const u8 gText_Jam[] = _("EINDR.");
const u8 gText_Status[] = _("STATUS");
const u8 gText_ExpPoints[] = _("E.-PUNKTE");
const u8 gText_NextLv[] = _("NÄCHST. Lv.");
const u8 gText_RibbonsVar1[] = _("BÄNDER: {STR_VAR_1}");
const u8 gText_EmptyString5[] = _("");
const u8 gText_Events[] = _("MISCHMASCH"); // Unused
const u8 gText_Switch[] = _("TAUSCHEN");
const u8 gText_PkmnInfo[] = _("Pokémon-INFO");
const u8 gText_PkmnSkills[] = _("Pokémon-FÄHIG.");
const u8 gText_BattleMoves[] = _("ATTACKEN");
const u8 gText_ContestMoves[] = _("WETT.-ATTACKEN");
const u8 gText_Info[] = _("INFO");
const u8 gText_EggWillTakeALongTime[] = _(
    "Dieses EI braucht sicher\n"
    "noch sehr viel Zeit.");
const u8 gText_EggWillTakeSomeTime[] = _(
    "Was da wohl schlüpfen wird?\n"
    "Es wird sicher lange dauern.");
const u8 gText_EggWillHatchSoon[] = _(
    "Bewegungen… Da wird\n"
    "wohl bald etwas schlüpfen.");
const u8 gText_EggAboutToHatch[] = _(
    "Geräusche! Da schlüpft\n"
    "sicher bald etwas!");
const u8 gText_EggReadyToHatch_Nuzlocke[] = _("Bereit zum Schlüpfen, aber durch\nNuzlocke-Regel blockiert!");
const u8 gText_HMMovesCantBeForgotten2[] = _(
    "VM-Attacken können jetzt\n"
    "nicht vergessen werden.");
const u8 gText_XNatureMetAtYZ[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07},\ngetroffen mit {LV_2}{DYNAMIC 0x00}{DYNAMIC 0x03}{DYNAMIC 0x01},\n{DYNAMIC 0x00}{DYNAMIC 0x04}{DYNAMIC 0x01}.");

const u8 gText_XNatureHatchedAtYZ[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07},\ngeschlüpft mit {LV_2}{DYNAMIC 0x00}{DYNAMIC 0x03}{DYNAMIC 0x01},\n{DYNAMIC 0x00}{DYNAMIC 0x04}{DYNAMIC 0x01}.");

const u8 gText_XNatureObtainedInTrade[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07},\nim Tausch erhalten.");

const u8 gText_XNatureFatefulEncounter[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07},\nschicksalhafte Begegnung\nmit {LV_2}{DYNAMIC 0x00}{DYNAMIC 0x03}{DYNAMIC 0x01}.");

const u8 gText_XNatureProbablyMetAt[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07},\nwohl getroffen mit {LV_2}{DYNAMIC 0x00}{DYNAMIC 0x03}{DYNAMIC 0x01},\n{DYNAMIC 0x00}{DYNAMIC 0x04}{DYNAMIC 0x01}.");

const u8 gText_XNature[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07}");

const u8 gText_XNatureMetSomewhereAt[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07},\nirgendwo getroffen\nmit {LV_2}{DYNAMIC 0x00}{DYNAMIC 0x03}{DYNAMIC 0x01}.");

const u8 gText_XNatureHatchedSomewhereAt[] = _("Wesen: {DYNAMIC 0x00}{DYNAMIC 0x02}{DYNAMIC 0x01}{DYNAMIC 0x05}{DYNAMIC 0x06}{DYNAMIC 0x07},\nirgendwo geschlüpft\nmit {LV_2}{DYNAMIC 0x00}{DYNAMIC 0x03}{DYNAMIC 0x01}.");

const u8 gText_OddEggFoundByCouple[] = _(
    "Seltsames Pokémon-EI, das\n"
    "die PENSIONSLEITUNG fand.");
const u8 gText_PeculiarEggNicePlace[] = _(
    "Kurioses Pokémon-EI, an\n"
    "hübschem Ort erhalten.");
const u8 gText_PeculiarEggTrade[] = _(
    "Kurioses Pokémon-EI, im\n"
    "Tausch erhalten.");
const u8 gText_EggFromHotSprings[] = _(
    "Ein Pokémon-EI, an den\n"
    "Heißen Quellen erhalten.");
const u8 gText_EggFromTraveler[] = _(
    "Ein seltsames Pokémon-EI\n"
    "von einem Reisenden.");
const u8 gText_ApostropheSBase[] = _("s Basis");
const u8 gText_OkayToDeleteFromRegistry[] = _(
    "Soll {STR_VAR_1} aus dem GRUNDBUCH\n"
    "gelöscht werden?");
const u8 gText_RegisteredDataDeleted[] = _("Eingetragene Daten wurden gelöscht.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoRegistry[] = _("Es gibt kein GRUNDBUCH.{PAUSE_UNTIL_PRESS}");
const u8 gText_DelRegist[] = _("EINTR. LÖSCHEN");
const u8 gText_Var3Var1SlashVar2[] = _("{STR_VAR_3}{STR_VAR_1}/{STR_VAR_2}"); // Unused
const u8 gText_Decorate[] = _("DEKORIEREN");
const u8 gText_PutAway[] = _("WEGNEHMEN");
const u8 gText_Toss2[] = _("WEGWERFEN");
const u8 gText_Color161Shadow161[] = _("{COLOR 161}{SHADOW 161}");
const u8 gText_PutOutSelectedDecorItem[] = _(
    "Wähle eine Dekoration \n"
    "und stelle sie auf.");
const u8 gText_StoreChosenDecorInPC[] = _(
    "Wähle eine Dekoration und \n"
    "übertrage sie auf deinen PC.");
const u8 gText_ThrowAwayUnwantedDecors[] = _(
    "Wähle eine Dekoration\n"
    "und wirf sie weg.");
const u8 gText_NoDecorations[] = _("Es gibt keine Dekoration.{PAUSE_UNTIL_PRESS}");
const u8 gText_Desk[] = _("TISCH");
const u8 gText_Chair[] = _("STUHL");
const u8 gText_Plant[] = _("PFLANZE");
const u8 gText_Ornament[] = _("ORNAMENT");
const u8 gText_Mat[] = _("MATTE");
const u8 gText_Poster[] = _("POSTER");
const u8 gText_Doll[] = _("PUPPE");
const u8 gText_Cushion[] = _("KISSEN");
const u8 gText_Gold[] = _("GOLD");
const u8 gText_Silver[] = _("SILBER");
const u8 gText_PlaceItHere[] = _("Hierhin platzieren?");
const u8 gText_CantBePlacedHere[] = _("Kann hier nicht platziert werden.");
const u8 gText_CancelDecorating[] = _("Dekorieren beenden?");
const u8 gText_InUseAlready[] = _("Das wurde bereits platziert.");
const u8 gText_NoMoreDecorations[] = _(
    "Mehr kann nicht dekoriert werden. Es\n"
    "ist nur Platz für {STR_VAR_1} Dekorationen.");
const u8 gText_NoMoreDecorations2[] = _(
    "Mehr kann nicht dekoriert werden. Es\n"
    "ist nur Platz für {STR_VAR_1} Dekorationen.");
const u8 gText_MustBePlacedOnDesk[] = _(
    "This can't be placed here.\n"
    "It must be on a DESK, etc."); // Unused
const u8 gText_CantPlaceInRoom[] = _(
    "Die Dekoration kann nicht in deinem\n"
    "eigenen Zimmer aufgestellt werden.");
const u8 gText_CantThrowAwayInUse[] = _(
    "Diese Dekoration wurde platziert.\n"
    "Du kannst sie nicht wegwerfen.");
const u8 gText_DecorationWillBeDiscarded[] = _(
    "{STR_VAR_1} wird weggeworfen.\n"
    "Einverstanden?");
const u8 gText_DecorationThrownAway[] = _("Die Dekoration wurde weggeworfen.");
const u8 gText_StopPuttingAwayDecorations[] = _("Wegnehmen von Dekoration beenden?");
const u8 gText_NoDecorationHere[] = _("Hier ist keine Dekoration.");
const u8 gText_ReturnDecorationToPC[] = _(
    "Diese Dekoration auf \n"
    "den PC übertragen?");
const u8 gText_DecorationReturnedToPC[] = _(
    "Die Dekoration wurde auf\n"
    "den PC übertragen.");
const u8 gText_NoDecorationsInUse[] = _("Es sind keine Dekorationen platziert.{PAUSE_UNTIL_PRESS}");
const u8 gText_Tristan[] = _("TATIAN");
const u8 gText_Philip[] = _("LARS");
const u8 gText_Dennis[] = _("KLAAS");
const u8 gText_Roberto[] = _("HAINER");
const u8 gText_TurnOff[] = _("AUSSCHALTEN");
const u8 gText_Decoration[] = _("DEKORATION");
const u8 gText_ItemStorage[] = _("ITEM-LAGER");
const u8 gText_Mailbox[] = _("BRIEFBOX");
const u8 gText_DepositItem[] = _("ITEM ABLEGEN");
const u8 gText_WithdrawItem[] = _("ITEM NEHMEN");
const u8 gText_TossItem[] = _("ITEM IN MÜLL");
const u8 gText_StoreItemsInPC[] = _("Lagere Items auf deinem PC.");
const u8 gText_TakeOutItemsFromPC[] = _("Nimm Items von deinem PC.");
const u8 gText_ThrowAwayItemsInPC[] = _("Wirf gelagerte Items weg.");
const u8 gText_NoItems[] = _("Es gibt keine Items.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoRoomInBag[] = _(
    "In deinem BEUTEL\n"
    "ist kein Platz mehr.");
const u8 gText_WithdrawHowManyItems[] = _("Menge nehmen:\n{STR_VAR_1}");
const u8 gText_WithdrawXItems[] = _(
    "{STR_VAR_2} × {STR_VAR_1}\n"
    "aufgenommen.");
const u8 gText_Read[] = _("LESEN");
const u8 gText_MoveToBag[] = _("IN BEUTEL GEBEN");
const u8 gText_Give2[] = _("Geben");
const u8 gText_NoMailHere[] = _("Hier ist kein BRIEF.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhatToDoWithVar1sMail[] = _(
    "Was soll mit dem BRIEF von\n"
    "{STR_VAR_1} geschehen?");
const u8 gText_MessageWillBeLost[] = _(
    "Der Inhalt geht verloren.\n"
    "Ist das in Ordnung für dich?");
const u8 gText_BagIsFull[] = _("Der BEUTEL ist voll.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailToBagMessageErased[] = _(
    "Der BRIEF, dessen Inhalt gelöscht\n"
    "ist, wurde im BEUTEL gelagert.{PAUSE_UNTIL_PRESS}");
const u8 gText_Dad[] = _("VATI");
const u8 gText_Mom[] = _("MUTTI");
const u8 gText_Wallace[] = _("WASSILI");
const u8 gText_Steven[] = _("TROY");
const u8 gText_Brawly[] = _("KAMILLO");
const u8 gText_Winona[] = _("WIBKE");
const u8 gText_Phoebe[] = _("ANTONIA");
const u8 gText_Glacia[] = _("FROSINA");
const u8 gText_Petalburg[] = _("BLÜTENBURG CITY");
const u8 gText_Slateport[] = _("GRAPHITPORT CITY");
const u8 gText_Littleroot[] = _("LITTLEROOT"); // Unused. Given the context, Briney may at one point have been able to sail the player here
const u8 gText_Lilycove[] = _("LILYCOVE");     // Unused. Given the context, Briney may at one point have been able to sail the player here
const u8 gText_Dewford[] = _("FAUSTAUHAVEN");
const u8 gText_Enter2[] = _("EINTRAGEN");
const u8 gText_Info2[] = _("INFO");
const u8 gText_WhatsAContest[] = _("Der WETTBEWERB");
const u8 gText_TypesOfContests[] = _("WETTBEWERB-Arten");
const u8 gText_Ranks[] = _("Klassen");
const u8 gText_Judging[] = _("Judging"); //unused
const u8 gText_CoolnessContest[] = _("COOL.");
const u8 gText_BeautyContest[] = _("SCHÖN.");
const u8 gText_CutenessContest[] = _("ANMUT");
const u8 gText_SmartnessContest[] = _("KLUG.");
const u8 gText_ToughnessContest[] = _("STÄRKE");
const u8 gText_Decoration2[] = _("DEKORATION");
const u8 gText_PackUp[] = _("EINPACKEN");
const u8 gText_Count[] = _("COUNT"); //unused
const u8 gText_Registry[] = _("GRUNDBUCH");
const u8 gText_Information[] = _("INFORMATION");
const u8 gText_Mach[] = _("EIL");
const u8 gText_Acro[] = _("KUNST");
const u8 gText_Psn[] = _("GIF");
const u8 gText_Par[] = _("PAR");
const u8 gText_Slp[] = _("SLF");
const u8 gText_Brn[] = _("BRT");
const u8 gText_Frz[] = _("GFR");
const u8 gText_Toxic[] = _("GIFT"); // Unused
const u8 gText_Ok3[] = _("O.K."); // Unused
const u8 gText_Quit[] = _("TSCHÜSS!"); // Unused
const u8 gText_SawIt[] = _("Gesehen");
const u8 gText_NotYet[] = _("Noch nicht");
const u8 gText_Yes[] = _("JA");
const u8 gText_No[] = _("NEIN");
const u8 gText_Info4[] = _("INFO"); // Unused
const u8 gText_SingleBattle[] = _("EINZELKAMPF");
const u8 gText_DoubleBattle[] = _("DOPPELKAMPF");
const u8 gText_MultiBattle[] = _("MULTIKAMPF");
const u8 gText_MrBriney[] = _("MR. BRINEY"); // Unused
const u8 gText_Challenge[] = _("Zum Kampf fordern");
const u8 gText_Info3[] = _("INFO");
const u8 gText_Lv50[] = _("NORMAL");
const u8 gText_OpenLevel[] = _("Hart");
const u8 gText_FreshWaterAndPrice[] = _("Tafelwasser{CLEAR_TO 0x48}¥200");
const u8 gText_SodaPopAndPrice[] = _("Sprudel{CLEAR_TO 0x48}¥300");
const u8 gText_LemonadeAndPrice[] = _("Limonade{CLEAR_TO 0x48}¥350");
const u8 gText_HowToRide[] = _("RAD FAHREN");
const u8 gText_HowToTurn[] = _("KURVEN FAHREN");
const u8 gText_SandySlopes[] = _("SANDHÜGEL");
const u8 gText_Wheelies[] = _("WHEELIES");
const u8 gText_BunnyHops[] = _("HOPPELN");
const u8 gText_Jump[] = _("WECHSELN");
const u8 gText_Satisfied[] = _("Zufrieden");
const u8 gText_Dissatisfied[] = _("Unzufrieden");
const u8 gText_DeepSeaTooth[] = _("ABYSSZAHN");
const u8 gText_DeepSeaScale[] = _("ABYSSPLATTE");
const u8 gText_BlueFlute2[] = _("BLAUE FLÖTE");
const u8 gText_YellowFlute2[] = _("GELBE FLÖTE");
const u8 gText_RedFlute2[] = _("ROTE FLÖTE");
const u8 gText_WhiteFlute2[] = _("WEISSE FLÖTE");
const u8 gText_BlackFlute2[] = _("SCHWRZ. FLÖTE");
const u8 gText_GlassChair[] = _("GLASSTUHL");
const u8 gText_GlassDesk[] = _("GLASTISCH");
const u8 gText_TreeckoDollAndPrice[] = _("GECKARBOR-PUPPE{CLEAR_TO 98}1000 M.");
const u8 gText_TorchicDollAndPrice[] = _("FLEMMLI-PUPPE{CLEAR_TO 98}1000 M.");
const u8 gText_MudkipDollAndPrice[] = _("HYDROPI-PUPPE{CLEAR_TO 98}1000 M.");
const u8 gText_RegirockDollAndPrice[] = _("Regirock-Puppe{CLEAR_TO 98}9000 M.");
const u8 gText_RegiceDollAndPrice[] = _("Regice-Puppe{CLEAR_TO 98}9000 M.");
const u8 gText_RegisteelDollAndPrice[] = _("Registeel-Puppe{CLEAR_TO 98}9000 M.");
const u8 gText_50CoinsAndPrice[] = _  ("50 Münzen{CLEAR_TO 0x4F}¥500");
const u8 gText_500CoinsAndPrice[] = _ ("500 Münzen{CLEAR_TO 0x4F}¥5.000");
const u8 gText_1000CoinsAndPrice[] = _("1.000 Münzen{CLEAR_TO 0x4F}¥10.000");
const u8 gText_2500CoinsAndPrice[] = _("2.500 Münzen{CLEAR_TO 0x4F}¥25.000");
const u8 gText_5000CoinsAndPrice[] = _("5.000 Münzen{CLEAR_TO 0x4F}¥50.000");
const u8 gText_Excellent2[] = _("Exzellent");
const u8 gText_NotSoGood[] = _("Naja…");
const u8 gText_RedShard[] = _("PURPURSTÜCK");
const u8 gText_YellowShard[] = _("GELBSTÜCK");
const u8 gText_BlueShard[] = _("INDIGOSTÜCK");
const u8 gText_GreenShard[] = _("GRÜNSTÜCK");
const u8 gText_BattleFrontier[] = _("KAMPFZONE");
const u8 gText_Right[] = _("Rechts");
const u8 gText_Left[] = _("Links");
const u8 gText_TM32AndPrice[] = _("TM32{CLEAR_TO 0x48}1.500 Münzen");
const u8 gText_TM29AndPrice[] = _("TM29{CLEAR_TO 0x48}3.500 Münzen");
const u8 gText_TM35AndPrice[] = _("TM35{CLEAR_TO 0x48}4.000 Münzen");
const u8 gText_TM24AndPrice[] = _("TM24{CLEAR_TO 0x48}4.000 Münzen");
const u8 gText_TM13AndPrice[] = _("TM13{CLEAR_TO 0x48}4.000 Münzen");
const u8 gText_Cool[] = _("COOL.");
const u8 gText_Beauty[] = _("Schönheit");
const u8 gText_Cute[] = _("ANMUT");
const u8 gText_Smart[] = _("KLUG.");
const u8 gText_Tough[] = _("STÄRKE");
const u8 gText_Normal[] = _("NORMAL");
const u8 gText_Super[] = _("SUPER");
const u8 gText_Hyper[] = _("HYPER");
const u8 gText_Master[] = _("MEISTER");
const u8 gText_Cool2[] = _("COOL.");
const u8 gText_Beauty2[] = _("Schönheit");
const u8 gText_Cute2[] = _("ANMUT");
const u8 gText_Smart2[] = _("KLUG.");
const u8 gText_Tough2[] = _("STÄRKE");
const u8 gText_Items[] = _("ITEMS");
const u8 gText_Key_Items[] = _("BASIS-ITEM");
const u8 gText_Poke_Balls[] = _("Pokébälle");
const u8 gText_TMs_Hms[] = _("TM/VM");
const u8 gText_Berries2[] = _("BEEREN");
const u8 gText_SomeonesPC[] = _("JEMANDES PC");
const u8 gText_Challenges[] = _("HERAUSFORD.");
const u8 gText_LanettesPC[] = _("LANETTEs PC");
const u8 gText_PlayersPC[] = _("PC von {PLAYER}");
const u8 gText_HallOfFame[] = _("RUHMESHALLE");
const u8 gText_LogOff[] = _("AUSLOGGEN");
const u8 gText_Opponent[] = _("GEGNER");
const u8 gText_Tourney_Tree[] = _("TURNIERTAFEL");
const u8 gText_ReadyToStart[] = _("BEREIT");
const u8 gText_NormalRank[] = _("NORMAL-KLASSE");
const u8 gText_SuperRank[] = _("SUPER-KLASSE");
const u8 gText_HyperRank[] = _("HYPER-KLASSE");
const u8 gText_MasterRank[] = _("MASTER-KLASSE");
const u8 gText_Single2[] = _("EINZEL");
const u8 gText_Double2[] = _("DOPPEL");
const u8 gText_Multi[] = _("MULTI");
const u8 gText_MultiLink[] = _("MULTI-LINK");
const u8 gText_BattleBag[] = _("PYRABEUTEL");
const u8 gText_HeldItem[] = _("GETR. ITEM");
const u8 gText_LinkContest[] = _("LINK-WETTBEWERB");
const u8 gText_AboutE_Mode[] = _("SMARAGDMODUS");
const u8 gText_AboutG_Mode[] = _("GLOBALMODUS");
const u8 gText_E_Mode[] = _("SGDMODUS");
const u8 gText_G_Mode[] = _("GLBMODUS");
const u8 gText_MenuOptionPokedex[] = _("Pokédex");
const u8 gText_MenuOptionPokemon[] = _("Pokémon");
const u8 gText_MenuOptionBag[] = _("BEUTEL");
const u8 gText_MenuOptionPokenav[] = _("PokéNav");
const u8 gText_Blank[] = _("");
const u8 gText_MenuOptionSave[] = _("SICHERN");
const u8 gText_MenuOptionOption[] = _("OPTIONEN");
const u8 gText_MenuOptionExit[] = _("KEINES");
const u8 gText_5BP[] = _("  5GP");
const u8 gText_10BP[] = _("10GP");
const u8 gText_15BP[] = _("15GP");
const u8 gText_RedTent[] = _("ROTES ZELT");
const u8 gText_BlueTent[] = _("BLAUES ZELT");
const u8 gText_SouthernIsland[] = _("INSEL IM SÜDEN");
const u8 gText_BirthIsland[] = _("ENTSTEHUNGSINSEL");
const u8 gText_FarawayIsland[] = _("FERNEILAND");
const u8 gText_NavelRock[] = _("NABELFELS");
const u8 gText_ClawFossil[] = _("KLAUENFOSSIL");
const u8 gText_RootFossil[] = _("WURZELFOSSIL");
const u8 gText_HelixFossil[] = _("Helixfossil");
const u8 gText_DomeFossil[] = _("Domfossil");
const u8 gText_OldAmber[] = _("Altbernstein");
const u8 gText_No4[] = _("NEIN");
const u8 gText_IllBattleNow[] = _("Ich kämpfe jetzt!");
const u8 gText_IWon[] = _("Ich habe gewonnen!");
const u8 gText_ILost[] = _("Ich habe verloren!");
const u8 gText_IWontTell[] = _("Ich verrate es nicht.");
const u8 gText_NormalTagMatch[] = _("Normaler Tag-Kampf");
const u8 gText_VarietyTagMatch[] = _("Bunter Tag-Kampf");
const u8 gText_UniqueTagMatch[] = _("Spezial-Tag-Kampf");
const u8 gText_ExpertTagMatch[] = _("Profi-Tag-Kampf");
const u8 gText_TradeCenter[] = _("Tauschcenter");
const u8 gText_Colosseum[] = _("Kolosseum");
const u8 gText_RecordCorner[] = _("Statistiktausch");
const u8 gText_BerryCrush3[] = _("BEERENMÜHLE");
const u8 gText_EmptyLinkService[] = _(""); // Maybe Spin Trade?
const u8 gText_PokemonJump[] = _("Pokémon-Sprung");
const u8 gText_DodrioBerryPicking[] = _("Beerenernte mit Dodri");
const u8 gText_BecomeLeader[] = _("Leiter werden");
const u8 gText_JoinGroup[] = _("Gruppe beitreten");
const u8 gText_TwoStyles[] = _("Zwei Stile");
const u8 gText_Lv50_3[] = _("Normaler Lv.");
const u8 gText_OpenLevel2[] = _("Harter Lv.");
const u8 gText_MonTypeAndNo[] = _("{PKMN}-Typ & Anz.");
const u8 gText_HoldItems[] = _("Getr. Items");
const u8 gText_Symbols2[] = _("SYMBOLE");
const u8 gText_Record3[] = _("REKORD");
const u8 gText_BattlePts[] = _("Gewinnpunkte");
const u8 gText_TowerInfo[] = _("Turm-Info");
const u8 gText_BattleMon[] = _("Kampf-{PKMN}");
const u8 gText_BattleSalon[] = _("Kampfsalon");
const u8 gText_MultiLink2[] = _("MULTI-LINK");
const u8 gText_BattleRules[] = _("Kampfregeln");
const u8 gText_JudgeMind[] = _("Urteil: Verstand");
const u8 gText_JudgeSkill[] = _("Urteil: Geschick");
const u8 gText_JudgeBody[] = _("Urteil: Körper");
const u8 gText_Matchup[] = _("Paarungen");
const u8 gText_TourneyTree[] = _("TURNIERTAFEL");
const u8 gText_DoubleKO[] = _("Doppel-K.O.");
const u8 gText_BasicRules[] = _("Grundregeln");
const u8 gText_SwapPartners[] = _("Wechsel: Partner");
const u8 gText_SwapNumber[] = _("Wechsel: Anzahl");
const u8 gText_SwapNotes[] = _("Wechsel: Infos");
const u8 gText_OpenLevel3[] = _("Harter Lv.");
const u8 gText_BattleBasics[] = _("Kampfgrundlagen");
const u8 gText_PokemonNature[] = _("Pokémon-Wesen");
const u8 gText_PokemonMoves[] = _("Pokémon-Attacken");
const u8 gText_Underpowered[] = _("Unterlegen");
const u8 gText_WhenInDanger[] = _("In Gefahr");
const u8 gText_PyramidPokemon[] = _("Pyramide: Pokémon");
const u8 gText_PyramidTrainers[] = _("Pyramide: Trainer");
const u8 gText_PyramidMaze[] = _("Pyramide: Irrgarten");
const u8 gText_BattleBag2[] = _("PYRABEUTEL");
const u8 gText_PokenavAndBag[] = _("PokéNav & Beutel");
const u8 gText_HeldItems[] = _("Getr. Items");
const u8 gText_PokemonOrder[] = _("Pokémon-Reihenfolge");
const u8 gText_BattlePokemon[] = _("Kampf-Pokémon");
const u8 gText_BattleTrainers[] = _("Kampf-Trainer");
const u8 gText_GoOn[] = _("Weiter");
const u8 gText_Record2[] = _("REKORD");
const u8 gText_Rest[] = _("ERHOLUNG");
const u8 gText_Retire[] = _("SCHLUSS");
const u8 gText_99TimesPlus[] = _("99-mal +");
const u8 gText_1MinutePlus[] = _("1 Minute +");
const u8 gText_SpaceSeconds[] = _(" Sekunden");
const u8 gText_SpaceTimes[] = _("-mal");
const u8 gText_Dot[] = _("."); // Unused
const u8 gText_BigGuy[] = _("Großer");
const u8 gText_BigGirl[] = _("Große");
const u8 gText_Son[] = _("Sohn");
const u8 gText_Daughter[] = _("Tochter");
const u8 gText_BlueFlute[] = _("BLAUE FLÖTE");
const u8 gText_YellowFlute[] = _("GELBE FLÖTE");
const u8 gText_RedFlute[] = _("ROTE FLÖTE");
const u8 gText_WhiteFlute[] = _("WEISSE FLÖTE");
const u8 gText_BlackFlute[] = _("SCHWRZ. FLÖTE");
const u8 gText_PrettyChair[] = _("EDLER STUHL");
const u8 gText_PrettyDesk[] = _("EDLER TISCH");
const u8 gText_1F[] = _("1F");
const u8 gText_2F[] = _("2F");
const u8 gText_3F[] = _("3F");
const u8 gText_4F[] = _("4F");
const u8 gText_5F[] = _("5F");
const u8 gText_6F[] = _("6F");
const u8 gText_7F[] = _("7F");
const u8 gText_8F[] = _("8F");
const u8 gText_9F[] = _("9F");
const u8 gText_10F[] = _("10F");
const u8 gText_11F[] = _("11F");
const u8 gText_B1F[] = _("B1F");
const u8 gText_B2F[] = _("B2F");
const u8 gText_B3F[] = _("B3F");
const u8 gText_B4F[] = _("B4F");
const u8 gText_Rooftop[] = _("DACH");
const u8 gText_ElevatorNowOn[] = _("Momentan im");
const u8 gText_BP[] = _("GP");
const u8 gText_EnergyPowder50[] = _("ENERGIESTAUB{CLEAR_TO 114}{FONT_NORMAL}50");
const u8 gText_EnergyRoot80[] = _("KRAFTWURZEL{CLEAR_TO 114}{FONT_NORMAL}80");
const u8 gText_HealPowder50[] = _("HEILPUDER{CLEAR_TO 114}{FONT_NORMAL}50");
const u8 gText_RevivalHerb300[] = _("VITALKRAUT{CLEAR_TO 108}{FONT_NORMAL}300");
const u8 gText_Protein1000[] = _("PROTEIN{CLEAR_TO 102}{FONT_NORMAL}1000");
const u8 gText_Iron1000[] = _("EISEN{CLEAR_TO 102}{FONT_NORMAL}1000");
const u8 gText_Carbos1000[] = _("CARBON{CLEAR_TO 102}{FONT_NORMAL}1000");
const u8 gText_Calcium1000[] = _("KALZIUM{CLEAR_TO 102}{FONT_NORMAL}1000");
const u8 gText_Zinc1000[] = _("ZINK{CLEAR_TO 102}{FONT_NORMAL}1000");
const u8 gText_HPUp1000[] = _("KP-PLUS{CLEAR_TO 102}{FONT_NORMAL}1000");
const u8 gText_PPUp3000[] = _("AP-PLUS{CLEAR_TO 102}{FONT_NORMAL}3000");
const u8 gText_RankingHall[] = _("ERGEBNISHALLE");
const u8 gText_ExchangeService[] = _("AUSTAUSCHSERVICE");
const u8 gText_LilycoveCity[] = _("SEEGRASULB CITY");
const u8 gText_SlateportCity[] = _("GRAPHITPORT CITY");
const u8 gText_CaveOfOrigin[] = _("URZEITHÖHLE");
const u8 gText_MtPyre[] = _("PYROBERG");
const u8 gText_SkyPillar[] = _("HIMMELTURM");
const u8 gText_DontRemember[] = _("Keine Erinnerung!");
const u8 gText_Exit[] = _("KEINES");
const u8 gText_ExitFromBox[] = _("Die BOX verlassen?");
const u8 gText_WhatDoYouWantToDo[] = _("Was möchtest du tun?");
const u8 gText_PleasePickATheme[] = _("Wähle eine Motivsammlung.");
const u8 gText_PickTheWallpaper[] = _("Wähle ein Hintergrundmotiv.");
const u8 gText_PkmnIsSelected[] = _("{DYNAMIC 0} ausgewählt.");
const u8 gText_JumpToWhichBox[] = _("Zu welcher BOX wechseln?");
const u8 gText_DepositInWhichBox[] = _("In welche BOX ablegen?");
const u8 gText_PkmnWasDeposited[] = _("{DYNAMIC 0} abgelegt.");
const u8 gText_BoxIsFull2[] = _("Die BOX ist voll.");
const u8 gText_ReleaseThisPokemon[] = _("Dieses Pokémon freilassen?");
const u8 gText_PkmnWasReleased[] = _("{DYNAMIC 0} freigelassen.");
const u8 gText_ByeByePkmn[] = _("Tschüss, {DYNAMIC 0}!");
const u8 gText_MarkYourPkmn[] = _("Markiere dein Pokémon.");
const u8 gText_ThatsYourLastPkmn[] = _("Dein letztes Pokémon!");
const u8 gText_YourPartysFull[] = _("Dein Team ist voll!");
const u8 gText_YoureHoldingAPkmn[] = _("Du hältst ein Pokémon!");
const u8 gText_WhichOneWillYouTake[] = _("Welches wählst du aus?");
const u8 gText_YouCantReleaseAnEgg[] = _("Du kannst kein EI freilass.!");
const u8 gText_ContinueBoxOperations[] = _("Die BOX weiter bearbeiten?");
const u8 gText_PkmnCameBack[] = _("{DYNAMIC 0} kam zurück!");
const u8 gText_WasItWorriedAboutYou[] = _("War es in Sorge um dich?");
const u8 gText_FourEllipsesExclamation[] = _("… … … … !");
const u8 gText_PleaseRemoveTheMail[] = _("BRIEF bitte entfernen.");
const u8 gText_GiveToAPkmn[] = _("Einem Pokémon geben?");
const u8 gText_PlacedItemInBag[] = _("Item im BEUTEL verstaut.");
const u8 gText_BagIsFull2[] = _("Der BEUTEL ist voll.");
const u8 gText_PutItemInBag[] = _("Item in den BEUTEL legen?");
const u8 gText_ItemIsNowHeld[] = _("{DYNAMIC 0} wird getragen.");
const u8 gText_ChangedToNewItem[] = _("Geändert zu {DYNAMIC 0}.");
const u8 gText_MailCantBeStored[] = _("BRIEF-Lagerung unmöglich!");
const u8 gText_NuzlockeFainted[] = _("{PKMN} in Nuzlocke besiegt!");
const u8 gPCText_Cancel[] = _("ZURÜCK");
const u8 gPCText_Store[] = _("ABLEGEN");
const u8 gPCText_Withdraw[] = _("NEHMEN");
const u8 gPCText_Shift[] = _("TAUSCHEN");
const u8 gPCText_Move[] = _("BEWEGEN");
const u8 gPCText_Place[] = _("ABSETZEN");
const u8 gPCText_Summary[] = _("BERICHT");
const u8 gPCText_Release[] = _("ENTLASS.");
const u8 gPCText_Mark[] = _("MARKIER.");
const u8 gPCText_Name[] = _("TRAINER");
const u8 gPCText_Jump[] = _("WECHSELN");
const u8 gPCText_Wallpaper[] = _("MOTIV");
const u8 gPCText_Take[] = _("NEHMEN");
const u8 gPCText_Give[] = _("Geben");
const u8 gPCText_Switch[] = _("TAUSCHEN");
const u8 gPCText_Bag[] = _("BEUTEL");
const u8 gPCText_Info[] = _("INFO");
const u8 gPCText_Scenery1[] = _("LISTE 1");
const u8 gPCText_Scenery2[] = _("LISTE 2");
const u8 gPCText_Scenery3[] = _("LISTE 3");
const u8 gPCText_Etcetera[] = _("SONSTIGES");
const u8 gPCText_Friends[] = _("FREUNDE");
const u8 gPCText_Forest[] = _("WALD");
const u8 gPCText_City[] = _("MAUER");
const u8 gPCText_Desert[] = _("WÜSTE");
const u8 gPCText_Savanna[] = _("STEPPE");
const u8 gPCText_Crag[] = _("GERÖLL");
const u8 gPCText_Volcano[] = _("VULKAN");
const u8 gPCText_Snow[] = _("SCHNEE");
const u8 gPCText_Cave[] = _("HÖHLE");
const u8 gPCText_Beach[] = _("STRAND");
const u8 gPCText_Seafloor[] = _("TIEFSEE");
const u8 gPCText_River[] = _("FLUSS");
const u8 gPCText_Sky[] = _("HIMMEL");
const u8 gPCText_PolkaDot[] = _("PUNKTE");
const u8 gPCText_Pokecenter[] = _("PokéCenter");
const u8 gPCText_Machine[] = _("MASCHINE");
const u8 gPCText_Simple[] = _("WEISS");
const u8 gText_WhatWouldYouLikeToDo[] = _("Was möchtest du tun?"); // Unused
const u8 gText_WithdrawPokemon[] = _("Pokémon NEHMEN");
const u8 gText_DepositPokemon[] = _("Pokémon ABLEGEN");
const u8 gText_MovePokemon[] = _("Pokémon BEWEGEN");
const u8 gText_MoveItems[] = _("ITEMs BEWEGEN");
const u8 gText_SeeYa[] = _("TSCHÜSSI!");
const u8 gText_WithdrawMonDescription[] = _(
    "Nimm Pokémon aus einer\n"
    "BOX in dein Team auf.");
const u8 gText_DepositMonDescription[] = _(
    "Lagere Pokémon aus deinem\n"
    "Team in einer BOX.");
const u8 gText_MoveMonDescription[] = _(
    "Ordne Pokémon in den BOXen\n"
    "und/oder in deinem Team.");
const u8 gText_MoveItemsDescription[] = _(
    "Items, gehalten von PKMN in Team\n"
    "oder BOX, bewegen.");
const u8 gText_SeeYaDescription[] = _("Zurück zum vorherigen Menü.");
const u8 gText_JustOnePkmn[] = _("Du führst nur ein Pokémon mit dir.");
const u8 gText_PartyFull[] = _("Dein Team ist voll!");
const u8 gText_Box[] = _("BOX ");
const u8 gText_CheckMapOfHoenn[] = _("Karte der HOENN-Region");
const u8 gText_CheckPokemonInDetail[] = _("Pokémon-Daten im Detail");
const u8 gText_CallRegisteredTrainer[] = _("TRAINER-Daten im Detail");
const u8 gText_CheckObtainedRibbons[] = _("Einsicht über BÄNDER");
const u8 gText_PutAwayPokenav[] = _("PokéNav schließen");
const u8 gText_NoRibbonWinners[] = _("Es gibt keine BÄNDER.");
const u8 gText_NoTrainersRegistered[] = _("No TRAINERS are registered."); // Unused
const u8 gText_CheckPartyPokemonInDetail[] = _("Daten über Pokémon des Teams");
const u8 gText_CheckAllPokemonInDetail[] = _("Daten über alle Pokémon");
const u8 gText_ReturnToPokenavMenu[] = _("Zurück zum PokéNav-Menü");
const u8 gText_FindCoolPokemon[] = _("Nach coolen Pokémon suchen.");
const u8 gText_FindBeautifulPokemon[] = _("Nach schönen Pokémon suchen.");
const u8 gText_FindCutePokemon[] = _("Nach anmutigen Pokémon suchen.");
const u8 gText_FindSmartPokemon[] = _("Nach klugen Pokémon suchen.");
const u8 gText_FindToughPokemon[] = _("Nach starken Pokémon suchen.");
const u8 gText_ReturnToConditionMenu[] = _("Zurück zum Menüpunkt ZUSTAND");
const u8 gText_NumberRegistered[] = _("Registrierte:");
const u8 gText_NumberOfBattles[] = _("Kämpfe:");
const u8 gText_Detail[] = _("DETAIL"); // Unused
const u8 gText_Call2[] = _("CALL"); // Unused
const u8 gText_UnusedExit[] = _("KEINES"); // Unused
const u8 gText_CantCallOpponentHere[] = _("Can't call opponent here."); // Unused
const u8 gText_PokenavMatchCall_Strategy[] = _("TAKTIK:");
const u8 gText_PokenavMatchCall_TrainerPokemon[] = _("Pokémon:");
const u8 gText_PokenavMatchCall_SelfIntroduction[] = _("MOTTO:");
const u8 gText_Pokenav_ClearButtonList[] = _("{CLEAR 0x80}");
const u8 gText_PokenavMap_ZoomedOutButtons[] = _("{A_BUTTON}ZOOM {B_BUTTON}ZURÜCK");
const u8 gText_PokenavMap_ZoomedInButtons[] = _("{A_BUTTON}GANZ {B_BUTTON}ZURÜCK");
const u8 gText_PokenavCondition_MonListButtons[] = _("{A_BUTTON}ZUSTAND {B_BUTTON}ZURÜCK");
const u8 gText_PokenavCondition_MonStatusButtons[] = _("{A_BUTTON}MARKIERUNG {B_BUTTON}ZURÜCK");
const u8 gText_PokenavCondition_MarkingButtons[] = _("{A_BUTTON}WAHL MARK. {B_BUTTON}ZURÜCK");
const u8 gText_PokenavMatchCall_TrainerListButtons[] = _("{A_BUTTON}MENÜ {B_BUTTON}ZURÜCK");
const u8 gText_PokenavMatchCall_CallMenuButtons[] = _("{A_BUTTON}O.K. {B_BUTTON}ZURÜCK");
const u8 gText_PokenavMatchCall_CheckTrainerButtons[] = _("{B_BUTTON}ZURÜCK");
const u8 gText_PokenavRibbons_MonListButtons[] = _("{A_BUTTON}BÄNDER {B_BUTTON}ZURÜCK");
const u8 gText_PokenavRibbons_RibbonListButtons[] = _("{A_BUTTON}PRÜFEN {B_BUTTON}ZURÜCK");
const u8 gText_PokenavRibbons_RibbonCheckButtons[] = _("{B_BUTTON}ZURÜCK");
const u8 gText_NatureSlash[] = _("WESEN/");
const u8 gText_TrainerCloseBy[] = _(
    "Der TRAINER ist in der Nähe.\n"
    "Sprich mit ihm persönlich!");
const u8 gText_InParty[] = _("IM TEAM");
const u8 gText_Number2[] = _("Nr. ");
const u8 gText_Ribbons[] = _("RIBBONS"); // Unused
const u8 gText_PokemonMaleLv[] = _("{DYNAMIC 0}{COLOR_HIGHLIGHT_SHADOW LIGHT_RED WHITE GREEN}♂{COLOR_HIGHLIGHT_SHADOW DARK_GRAY WHITE LIGHT_GRAY}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonFemaleLv[] = _("{DYNAMIC 0}{COLOR_HIGHLIGHT_SHADOW LIGHT_GREEN WHITE BLUE}♀{COLOR_HIGHLIGHT_SHADOW DARK_GRAY WHITE LIGHT_GRAY}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonNoGenderLv[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_Unknown[] = _("UNBEKANNT");
const u8 gText_Call[] = _("CALL");
const u8 gText_Check[] = _("PRÜFEN");
const u8 gText_Cancel6[] = _("ZURÜCK");
const u8 gText_NumberIndex[] = _("Nr. {DYNAMIC 0}");
const u8 gText_RibbonsF700[] = _("Bänder {DYNAMIC 0}");
const u8 gText_PokemonMaleLv2[] = _("{DYNAMIC 0}{COLOR_HIGHLIGHT_SHADOW LIGHT_RED WHITE GREEN}♂{COLOR_HIGHLIGHT_SHADOW DARK_GRAY WHITE LIGHT_GRAY}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonFemaleLv2[] = _("{DYNAMIC 0}{COLOR_HIGHLIGHT_SHADOW LIGHT_GREEN WHITE BLUE}♀{COLOR_HIGHLIGHT_SHADOW DARK_GRAY WHITE LIGHT_GRAY}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonNoGenderLv2[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_CombineFourWordsOrPhrases[] = _("Erstelle dein eigenes Profil!");
const u8 gText_AndMakeYourProfile[] = _("Kombiniere 4 Wörter/Ausdrücke.");
const u8 gText_CombineSixWordsOrPhrases[] = _("Verwende 6 Ausdrücke,");
const u8 gText_AndMakeAMessage[] = _("erstelle eine Nachricht.");
const u8 gText_FindWordsThatDescribeYour[] = _("Finde Worte, die deine momentanen");
const u8 gText_FeelingsRightNow[] = _("Empfindungen beschreiben.");
const u8 gText_WithFourPhrases[] = _("With four phrases,"); // Unused
const u8 gText_CombineNineWordsOrPhrases[] = _("Kombiniere 9 Ausdrücke und");
const u8 gText_AndMakeAMessage2[] = _("erstelle eine Nachricht.");
const u8 gText_ChangeJustOneWordOrPhrase[] = _("Ändere nur 1 Wort/Ausdruck");
const u8 gText_AndImproveTheBardsSong[] = _("und verbessere das BARDEN-Lied.");
const u8 gText_YourProfile[] = _("Dein Profil");
const u8 gText_YourFeelingAtTheBattlesStart[] = _("Dein Gefühl zum Kampfbeginn");
const u8 gText_WhatYouSayIfYouWin[] = _("Dein Ausspruch im Fall des Sieges");
const u8 gText_WhatYouSayIfYouLose[] = _("Dein Ausspruch bei einer Niederl.");
const u8 gText_TheAnswer[] = _("Die Antwort");
const u8 gText_TheMailMessage[] = _("Der Inhalt des BRIEFes");
const u8 gText_TheMailSalutation[] = _("The MAIL salutation"); // Unused
const u8 gText_TheBardsSong2[] = _("Das neue Lied");
const u8 gText_CombineTwoWordsOrPhrases[] = _("Kombiniere 2 Ausdrücke und");
const u8 gText_AndMakeATrendySaying[] = _("schaffe einen hippen Spruch.");
const u8 gText_TheTrendySaying[] = _("Der hippe Spruch");
const u8 gText_IsAsShownOkay[] = _("lautet also so. O.K.?");
const u8 gText_CombineTwoWordsOrPhrases2[] = _("Kombiniere 2 Ausdrücke und");
const u8 gText_ToTeachHerAGoodSaying[] = _("bringe ihr einen guten Spruch bei.");
const u8 gText_FindWordsWhichFit[] = _("Finde die passenden Worte");
const u8 gText_TheTrainersImage[] = _("für diesen TRAINER.");
const u8 gText_TheImage[] = _("Darstellung");
const u8 gText_OutOfTheListedChoices[] = _("Wähle eine der vorgegebenen");
const u8 gText_SelectTheAnswerToTheQuiz[] = _("Antworten als Lösung aus");
const u8 gText_AndCreateAQuiz[] = _("und erstelle ein Quiz!");
const u8 gText_PickAWordOrPhraseAnd[] = _("Wähle ein(en) Wort/Ausdruck aus");
const u8 gText_SetTheQuizAnswer[] = _("und lege die Antwort fest.");
const u8 gText_TheAnswerColon[] = _("Die Antwort:");
const u8 gText_TheQuizColon[] = _("The quiz:"); // Unused
const u8 gText_ApprenticePhrase[] = _("Aussage des Lehrlings:");
const u8 gText_QuitEditing[] = _("Das Textverfassen beenden?");
const u8 gText_StopGivingPkmnMail[] = _("Pokémon keinen BRIEF geben?");
const u8 gText_AndFillOutTheQuestionnaire[] = _("Fülle den Fragebogen aus.");
const u8 gText_LetsReplyToTheInterview[] = _("Lass uns das Interview beenden!");
const u8 gText_AllTextBeingEditedWill[] = _("Der gesamte verfasste Text wird");
const u8 gText_BeDeletedThatOkay[] = _("gelöscht. Einverstanden?");
const u8 gText_QuitEditing2[] = _("Das Textverfassen beenden?"); // Unused
const u8 gText_EditedTextWillNotBeSaved[] = _("The edited text will not be saved."); // Unused
const u8 gText_IsThatOkay[] = _("Is that okay?"); // Unused
const u8 gText_PleaseEnterPhraseOrWord[] = _("Please enter a phrase or word."); // Unused
const u8 gText_EntireTextCantBeDeleted[] = _("Gesamter Text nicht löschbar.");
const u8 gText_OnlyOnePhrase[] = _("Nur ein Ausdruck ist änderbar.");
const u8 gText_OriginalSongWillBeUsed[] = _("Das Lied wird wiederhergestellt.");
const u8 gText_ThatsTrendyAlready[] = _("That's trendy already!"); // Unused
const u8 gText_CombineTwoWordsOrPhrases3[] = _("Kombiniere 2 Wörter/Ausdrücke.");
const u8 gText_QuitGivingInfo[] = _("Quit giving information?"); // Unused
const u8 gText_StopGivingPkmnMail2[] = _("Pokémon keinen BRIEF geben?"); // Unused
const u8 gText_CreateAQuiz2[] = _("Quiz erstellen!"); // Unused
const u8 gText_SetTheAnswer[] = _("Antwort festlegen!"); // Unused
const u8 gText_CancelSelection[] = _("Auswahl abbrechen?"); // Unused
const u8 gText_Profile[] = _("Profil");
const u8 gText_AtTheBattlesStart[] = _("Zu Kampfbeginn:");
const u8 gText_UponWinningABattle[] = _("Bei einem Sieg:");
const u8 gText_UponLosingABattle[] = _("Bei einer Niederlage:");
const u8 gText_TheBardsSong[] = _("Das Lied des Barden");
const u8 gText_WhatsHipAndHappening[] = _("Was ist gerade hip?");
const u8 gText_Interview[] = _("Interview");
const u8 gText_GoodSaying[] = _("Guter Spruch");
const u8 gText_FansQuestion[] = _("Frage des Fans");
const u8 gJPText_WhatIsTheQuizAnswer[] = _("クイズの こたえは？"); // Unused
const u8 gText_ApprenticesPhrase[] = _("Spruch des Lehrlings");
const u8 gText_Questionnaire[] = _("Fragebogen");
const u8 gText_YouCannotQuitHere[] = _("Du kannst hier nicht abbrechen.");
const u8 gText_SectionMustBeCompleted[] = _("Dieser Teil muss ausgefüllt sein.");
const u8 gText_F700sQuiz[] = _("{DYNAMIC 0}s Quiz");
const u8 gText_Lady[] = _("Lady");
const u8 gText_AfterYouHaveReadTheQuiz[] = _("Drücke den A-Knopf, nachdem");
const u8 gText_QuestionPressTheAButton[] = _("du die Quizfrage gelesen hast.");
const u8 gText_TheQuizAnswerIs[] = _("Wie lautet die Antwort?");
const u8 gText_LikeToQuitQuiz[] = _("Möchtest du dieses Quiz");
const u8 gText_ChallengeQuestionMark[] = _("beenden?");
const u8 gText_IsThisQuizOK[] = _("Ist dieses Quiz o.k.?");
const u8 gText_CreateAQuiz[] = _("Quiz erstellen!");
const u8 gText_SelectTheAnswer[] = _("Wähle die Antwort!");
const u8 gText_LyricsCantBeDeleted[] = _("Phrasenlöschen ist unmöglich!");
const u8 gText_PokemonLeague[] = _("Pokémon LIGA");
const u8 gText_PokemonCenter[] = _("Pokémon-CENTER");
const u8 gText_GetsAPokeBlockQuestion[] = _(" erhält einen {POKEBLOCK}?");
const u8 gText_Coolness[] = _("Coolness ");
const u8 gText_Beauty3[] = _("Schönheit ");
const u8 gText_Cuteness[] = _("Anmut ");
const u8 gText_Smartness[] = _("Klugheit ");
const u8 gText_Toughness[] = _("Stärke ");
const u8 gText_WasEnhanced[] = _("wurde erhöht!");
const u8 gText_NothingChanged[] = _("Keine Veränderung eingetreten!");
const u8 gText_WontEatAnymore[] = _("Es will nicht mehr essen…");
const u8 gText_SaveFailedCheckingBackup[] = _(
    "Speicherfehler! Backup Memory\n"
    "wird geprüft. Bitte warten…\n"
    "{COLOR RED}“Benötigte Zeit: 1 Minute”");
const u8 gText_BackupMemoryDamaged[] = _(
    "Backup Memory defekt oder interne\n"
    "Batterie verbraucht! Weiterspielen\n"
    "möglich, speichern nicht!");
const u8 gText_GamePlayCannotBeContinued[] = _(
    "{COLOR RED}“Spiel fortsetzen nicht möglich.\n"
    "Zurück zum Titelbildschirm…”");
const u8 gText_CheckCompleted[] = _(
    "Überprüfung beendet.\n"
    "Neuer Speicherversuch erfolgt.\n"
    "Bitte warten…");
const u8 gText_SaveCompleteGameCannotContinue[] = _(
    "Speichern beendet.\n"
    "{COLOR RED}“Spiel fortsetzen nicht möglich.\n"
    "Zurück zum Titelbildschirm.”");
const u8 gText_SaveCompletePressA[] = _(
    "Speichern beendet.\n"
    "{COLOR RED}“Bitte A-Knopf drücken.”");
const u8 gText_Ferry[] = _("FÄHRE");
const u8 gText_SecretBase[] = _("GEHEIMBASIS");
const u8 gText_Hideout[] = _("VERSTECK");
const u8 gText_ResetRTCConfirmCancel[] = _(
    "Echtzeituhr zurücksetzen?\n"
    "A: Bestätigen, B: Zurück");
const u8 gText_PresentTime[] = _("Aktuelle Uhrzeit im Spiel");
const u8 gText_PreviousTime[] = _("Vorherige Uhrzeit im Spiel");
const u8 gText_PleaseResetTime[] = _("Bitte die Zeit zurückstellen.");
const u8 gText_ClockHasBeenReset[] = _(
    "Die Uhr wurde zurückgestellt. Daten\n"
    "werden gesichert. Bitte warten…");
const u8 gText_SaveCompleted[] = _("Speichern beendet.");
const u8 gText_SaveFailed[] = _("Speichern fehlgeschlagen.");
const u8 gText_NoSaveFileCantSetTime[] = _(
    "Es existiert kein Speicherstand. Uhr-\n"
    "zeit kann nicht eingestellt werden.");
const u8 gText_InGameClockUsable[] = _(
    "Das spielinterne Zeiteingabe-\n"
    "System ist jetzt verfügbar.");
const u8 gText_Slots[] = _("EINARMIGEN BANDITen");
const u8 gText_Roulette[] = _("ROULETTE");
const u8 gText_Good[] = _("Gut");
const u8 gText_VeryGood[] = _("Sehr gut");
const u8 gText_Excellent[] = _("Exzellent");
const u8 gText_SoSo[] = _("Naja");
const u8 gText_Bad[] = _("Schlecht");
const u8 gText_TheWorst[] = _("Ganz mies");
const u8 gText_Spicy2[] = _("scharf");
const u8 gText_Dry2[] = _("trocken");
const u8 gText_Sweet2[] = _("süß");
const u8 gText_Bitter2[] = _("bitter");
const u8 gText_Sour2[] = _("sauer");
const u8 gText_Single[] = _("EINZEL");
const u8 gText_Double[] = _("DOPPEL");
const u8 gText_Jackpot[] = _("Jackpot");
const u8 gText_First[] = _("ersten Preis");
const u8 gText_Second[] = _("zweiten Preis");
const u8 gText_Third[] = _("dritten Preis");
const u8 gText_0Pts[] = _("0 Pkt.");
const u8 gText_10Pts[] = _("10 Pkt.");
const u8 gText_20Pts[] = _("20 Pkt.");
const u8 gText_30Pts[] = _("30 Pkt.");
const u8 gText_40Pts[] = _("40 Pkt.");
const u8 gText_50Pts[] = _("50 Pkt.");
const u8 gText_60Pts[] = _("60 Pkt.");
const u8 gText_70Pts[] = _("70 Pkt.");
const u8 gText_80Pts[] = _("80 Pkt.");
const u8 gText_90Pts[] = _("90 Pkt.");
const u8 gText_100Pts[] = _("100 Pkt.");
const u8 gText_QuestionMark[] = _("?");
const u8 gText_KissPoster16BP[] = _("Kuss-Poster{CLEAR_TO 0x5E}16GP");
const u8 gText_KissCushion32BP[] = _("Kuss-Kissen{CLEAR_TO 0x5E}32GP");
const u8 gText_SmoochumDoll32BP[] = _("Kussilla-Puppe{CLEAR_TO 0x5E}32GP");
const u8 gText_TogepiDoll48BP[] = _("Togepi-Puppe{CLEAR_TO 0x5E}48GP");
const u8 gText_MeowthDoll48BP[] = _("Mauzi-Puppe{CLEAR_TO 0x5E}48GP");
const u8 gText_ClefairyDoll48BP[] = _("Piepi-Puppe{CLEAR_TO 0x5E}48GP");
const u8 gText_DittoDoll48BP[] = _("Ditto-Puppe{CLEAR_TO 0x5E}48GP");
const u8 gText_CyndaquilDoll80BP[] = _("Feurigel-Puppe{CLEAR_TO 0x5E}80GP");
const u8 gText_ChikoritaDoll80BP[] = _("Endivie-Puppe{CLEAR_TO 0x5E}80GP");
const u8 gText_TotodileDoll80BP[] = _("Karnimani-Puppe{CLEAR_TO 0x5E}80GP");
const u8 gText_LaprasDoll128BP[] = _("Lapras-Puppe{CLEAR_TO 0x58}128GP");
const u8 gText_SnorlaxDoll128BP[] = _("Relaxo-Puppe{CLEAR_TO 0x58}128GP");
const u8 gText_VenusaurDoll256BP[] = _("Bisaflor-Puppe{CLEAR_TO 0x58}256GP");
const u8 gText_CharizardDoll256BP[] = _("Glurak-Puppe{CLEAR_TO 0x58}256GP");
const u8 gText_BlastoiseDoll256BP[] = _("Turtok-Puppe{CLEAR_TO 0x58}256GP");
const u8 gText_Protein1BP[] = _("Äon-Ticket{CLEAR_TO 0x64}48GP");
const u8 gText_Calcium1BP[] = _("Geheimticket{CLEAR_TO 0x64}96GP");
const u8 gText_Iron1BP[] = _("Auroraticket{CLEAR_TO 0x64}96GP");
const u8 gText_Zinc1BP[] = _("Alte Seekarte{CLEAR_TO 0x64}96GP");
const u8 gText_Carbos1BP[] = _("Machoband{CLEAR_TO 0x64}4GP");
const u8 gText_HpUp1BP[] = _("Up-Grade{CLEAR_TO 0x64}16GP");
const u8 gText_Leftovers48BP[] = _("Überreste{CLEAR_TO 0x5E}48GP");
const u8 gText_WhiteHerb48BP[] = _("Schlohkraut{CLEAR_TO 0x5E}48GP");
const u8 gText_QuickClaw48BP[] = _("Flinkklaue{CLEAR_TO 0x5E}48GP");
const u8 gText_MentalHerb48BP[] = _("Mentalkraut{CLEAR_TO 0x5E}48GP");
const u8 gText_BrightPowder64BP[] = _("Blendpuder{CLEAR_TO 0x5E}64GP");
const u8 gText_ChoiceBand64BP[] = _("Wahlband{CLEAR_TO 0x5E}64GP");
const u8 gText_KingsRock64BP[] = _("King-Stein{CLEAR_TO 0x5E}64GP");
const u8 gText_FocusBand64BP[] = _("Fokus-Band{CLEAR_TO 0x5E}64GP");
const u8 gText_ScopeLens64BP[] = _("Scope-Linse{CLEAR_TO 0x5E}64GP");
const u8 gText_Softboiled16BP[] = _("Weichei{CLEAR_TO 0x4E}16GP");
const u8 gText_SeismicToss24BP[] = _("Geowurf{CLEAR_TO 0x4E}24GP");
const u8 gText_DreamEater24BP[] = _("Traumfresser{CLEAR_TO 0x4E}24GP");
const u8 gText_MegaPunch24BP[] = _("Megahieb{CLEAR_TO 0x4E}24GP");
const u8 gText_MegaKick48BP[] = _("Megakick{CLEAR_TO 0x4E}48GP");
const u8 gText_BodySlam48BP[] = _("Bodyslam{CLEAR_TO 0x4E}48GP");
const u8 gText_RockSlide48BP[] = _("Steinhagel{CLEAR_TO 0x4E}48GP");
const u8 gText_Counter48BP[] = _("Konter{CLEAR_TO 0x4E}48GP");
const u8 gText_ThunderWave48BP[] = _("Donnerwelle{CLEAR_TO 0x4E}48GP");
const u8 gText_SwordsDance48BP[] = _("Schwerttanz{CLEAR_TO 0x4E}48GP");
const u8 gText_DefenseCurl16BP[] = _("Einigler{CLEAR_TO 0x4E}16GP");
const u8 gText_Snore24BP[] = _("Schnarcher{CLEAR_TO 0x4E}24GP");
const u8 gText_MudSlap24BP[] = _("Lehmschelle{CLEAR_TO 0x4E}24GP");
const u8 gText_Swift24BP[] = _("Sternschauer{CLEAR_TO 0x4E}24GP");
const u8 gText_IcyWind24BP[] = _("Eissturm{CLEAR_TO 0x4E}24GP");
const u8 gText_Endure48BP[] = _("Ausdauer{CLEAR_TO 0x4E}48GP");
const u8 gText_PsychUp48BP[] = _("Psycho-Plus{CLEAR_TO 0x4E}48GP");
const u8 gText_IcePunch48BP[] = _("Eishieb{CLEAR_TO 0x4E}48GP");
const u8 gText_ThunderPunch48BP[] = _("Donnerschlag{CLEAR_TO 0x4E}48GP");
const u8 gText_FirePunch48BP[] = _("Feuerschlag{CLEAR_TO 0x4E}48GP");
const u8 gText_FrenzyPlant64BP[] = _("Fauna-Statue{CLEAR_TO 0x4E}64GP");
const u8 gText_BlastBurn64BP[] = _("Lohekanonade{CLEAR_TO 0x4E}64GP");
const u8 gText_HydroCannon64BP[] = _("Aquahaubitze{CLEAR_TO 0x4E}64GP");
const u8 gText_PkmnFainted_FldPsn[] = _(
    "{STR_VAR_1} wurde besiegt…\p"
    "\n");
const u8 gText_PkmnSurvived_FldPsn[] = _("{STR_VAR_1} hat das Gift überlebt.\nDie Vergiftung ließ nach!\p");
const u8 gText_Marco[] = _("MARCO");
const u8 gText_TrainerCardName[] = _("NAME ");
const u8 gText_TrainerCardIDNo[] = _("ID.Nr.");
const u8 gText_TrainerCardMoney[] = _("GELD");
const u8 gText_PokeDollar[] = _("¥"); // Unused
const u8 gText_TrainerCardPokedex[] = _("Pokédex");
const u8 gText_EmptyString6[] = _("");
const u8 gText_Colon2[] = _(":");
const u8 gText_Points[] = _(" Punkte"); // Unused
const u8 gText_TrainerCardTime[] = _("SPIELZEIT");
const u8 gJPText_BattlePoints[] = _("ゲ-ムポイント"); // Unused. Name presumed, translation is Game Points
const u8 gText_Var1sTrainerCard[] = _("TRAINERPASS von {STR_VAR_1}");
const u8 gText_HallOfFameDebut[] = _("ERSTE RUHMESHALLE:");
const u8 gText_LinkBattles[] = _("KÄMPFE via LINK");
const u8 gText_LinkCableBattles[] = _("KÄMPFE GG. FREUND/E");
const u8 gText_WinsLosses[] = _("W:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}  L:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_PokemonTrades[] = _("Pokémon-TAUSCH:");
const u8 gText_UnionTradesAndBattles[] = _("KONNEX-TAUSCHE & -KÄMP.:");
const u8 gText_BerryCrush[] = _("BEERENMÜHLE");
const u8 gText_WaitingTrainerFinishReading[] = _(
    "Der andere TRAINER hat deinen\n"
    "TRAINERPASS noch nicht gelesen.");
const u8 gText_PokeblocksWithFriends[] = _("{POKEBLOCK} MIT FREUND/EN:");
const u8 gText_NumPokeblocks[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_WonContestsWFriends[] = _("GEW. WETTBEWERBE M. FREUND/EN:");
const u8 gText_BattlePtsWon[] = _("ERHALTENE GEWINNPUNKTE:");
const u8 gText_NumBP[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}GP");
const u8 gText_BattleTower[] = _("DUELLTURM");
const u8 gText_WinsStraight[] = _("S.:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY} IN FOLGE:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}");
const u8 gText_BattleTower2[] = _("DUELLTURM");
const u8 gText_BattleDome[] = _("KAMPFSTADION");
const u8 gText_BattlePalace[] = _("KAMPFPALAST");
const u8 gText_BattleFactory[] = _("KAMPFFABRIK");
const u8 gText_BattleArena[] = _("KAMPFRING");
const u8 gText_BattlePike[] = _("KAMPFIPITIS");
const u8 gText_BattlePyramid[] = _("KAMPFPYRAMIDE");
const u8 gText_Easy[] = _("Leicht");
const u8 gText_Hard[] = _("Hart");
const u8 gText_Modern[] = _("Modern");
const u8 gText_Classic[] = _("Klassisch");

ALIGNED(4) const u8 gText_FacilitySingle[] = _("{STR_VAR_1} EINZEL");
ALIGNED(4) const u8 gText_FacilityDouble[] = _("{STR_VAR_1} DOPPEL");
ALIGNED(4) const u8 gText_FacilityMulti[] = _("{STR_VAR_1} MULTI");
ALIGNED(4) const u8 gText_FacilityLink[] = _("{STR_VAR_1} LINK");
ALIGNED(4) const u8 gText_Facility[] = _("{STR_VAR_1}");

const u8 gText_Give[] = _("Geben");
const u8 gText_NoNeed[] = _("Nein");
const u8 gText_ColorLightShadowDarkGray[] = _("{COLOR LIGHT_GRAY}{SHADOW DARK_GRAY}");
const u8 gText_ColorBlue[] = _("{COLOR BLUE}");
const u8 gText_ColorTransparent[] = _("{HIGHLIGHT TRANSPARENT}{COLOR TRANSPARENT}");
const u8 gText_CDot[] = _("C.");
const u8 gText_BDot[] = _("B.");
const u8 gText_AnnouncingResults[] = _("Bekanntgabe der Ergebnisse!");
const u8 gText_PreliminaryResults[] = _("Ergebnisse 1. Durchlauf!");
const u8 gText_Round2Results[] = _("Ergebnisse 2. Durchlauf!");
const u8 gText_ContestantsMonWon[] = _("Sieger ist: {STR_VAR_2} von {STR_VAR_1}!");
const u8 gText_CommunicationStandby[] = _("Verbindung…");
const u8 gText_ColorDarkGray[] = _("{COLOR DARK_GRAY}");
const u8 gText_ColorDynamic6WhiteDynamic5[] = _("{COLOR_HIGHLIGHT_SHADOW DYNAMIC_COLOR6 WHITE DYNAMIC_COLOR5}"); // Unused
const u8 gText_HealthboxNickname[] = _("{HIGHLIGHT DARK_GRAY}");
const u8 gText_EmptySpace2[] = _(" "); // Unused
const u8 gText_HealthboxGender_Male[] = _("{COLOR DYNAMIC_COLOR2}♂");
const u8 gText_HealthboxGender_Female[] = _("{COLOR DYNAMIC_COLOR1}♀");
const u8 gText_HealthboxGender_None[] = _("{COLOR DYNAMIC_COLOR2}");
const u8 gText_Upper[] = _("GROSS");
const u8 gText_Lower[] = _("klein");
const u8 gText_Others[] = _("OTHERS");
const u8 gText_Symbols[] = _("SYMBOLE");
const u8 gText_Register2[] = _("WÄHLEN");
const u8 gText_Exit2[] = _("KEINES");
const u8 gText_QuitChatting[] = _("Chat verlassen?");
const u8 gText_RegisterTextWhere[] = _("Text wo registrieren?");
const u8 gText_RegisterTextHere[] = _("Text hier registrieren?");
const u8 gText_InputText[] = _("Text eingeben.");
const u8 gText_F700JoinedChat[] = _("{DYNAMIC 0} betritt den Chat!");
const u8 gText_F700LeftChat[] = _("{DYNAMIC 0} verlässt den Chat.");
const u8 gJPText_PlayersXPokemon[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめ:"); // Unused
const u8 gJPText_PlayersXPokmonDoesNotExist[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめは いません"); // Unused
const u8 gText_ExitingChat[] = _("Chat wird verlassen…");
const u8 gText_LeaderLeftEndingChat[] = _("Leiter {DYNAMIC 0} hat den Chat\nverlassen. Der Chat endet.");
const u8 gText_RegisteredTextChangedOKToSave[] = _("Der Text wurde geändert.\nSpiel jetzt sichern?");
const u8 gText_AlreadySavedFile_Chat[] = _(
    "Es gibt bereits einen Spielstand.\n"
    "Spielstand überschreiben?");
const u8 gText_SavingDontTurnOff_Chat[] = _(
    "SPEICHERN…\n"
    "BITTE DAS GERÄT NICHT AUSSCHALTEN.");
const u8 gText_PlayerSavedGame_Chat[] = _("{DYNAMIC 0} hat das Spiel gesichert.");
const u8 gText_IfLeaderLeavesChatEnds[] = _(
    "Falls der Leiter den Chat\n"
    "verlässt, ist er vorüber, O.K.?");
const u8 gText_Hello[] = _("HALLO");
const u8 gText_Pokemon2[] = _("Pokémon");
const u8 gText_Trade[] = _("TAUSCH");
const u8 gText_Battle[] = _("KAMPF");
const u8 gText_Lets[] = _("AUF");
const u8 gText_Ok[] = _("O.K.!");
const u8 gText_Sorry[] = _("SORRY");
const u8 gText_YaySmileEmoji[] = _("YO{EMOJI_BIGSMILE}");
const u8 gText_ThankYou[] = _("DANKE");
const u8 gText_ByeBye[] = _("TSCHÜSS!");
const u8 gText_MatchCallSteven_Strategy[] = _("Nutze die Schwachpunkte!");
const u8 gText_MatchCallSteven_Pokemon[] = _("Ultimative STAHL-Pokémon.");
const u8 gText_MatchCallSteven_Intro1_BeforeMeteorFallsBattle[] = _("Ich erklimme Wasserfälle");
const u8 gText_MatchCallSteven_Intro2_BeforeMeteorFallsBattle[] = _("für einen seltenen Stein!");
const u8 gText_MatchCallSteven_Intro1_AfterMeteorFallsBattle[] = _("Schließlich bin ich der");
const u8 gText_MatchCallSteven_Intro2_AfterMeteorFallsBattle[] = _("Stärkste und Dynamischste!");
const u8 gText_MatchCallBrendan_Strategy[] = _("Kämpfe weise!");
const u8 gText_MatchCallBrendan_Pokemon[] = _("Ich setze viele PKMN ein!");
const u8 gText_MatchCallBrendan_Intro1[] = _("Ich werde ein besserer PKMN-");
const u8 gText_MatchCallBrendan_Intro2[] = _("Professor als mein Vater!");
const u8 gText_MatchCallMay_Strategy[] = _("Ich kämpfe nicht gut!");
const u8 gText_MatchCallMay_Pokemon[] = _("Ich setze jedes PKMN ein!");
const u8 gText_MatchCallMay_Intro1[] = _("Meine PKMN helfen Vater");
const u8 gText_MatchCallMay_Intro2[] = _("bei seinen Forschungen.");
const u8 gText_HatchedFromEgg[] = _("{STR_VAR_1} schlüpfte aus dem EI!");
const u8 gText_NicknameHatchPrompt[] = _(
    "Möchtest du dem geschlüpften\n"
    "{STR_VAR_1} einen Kosenamen geben?");
ALIGNED(4) const u8 gText_ReadyPickBerry[] = _(
    "Die BEERENMÜHLE starten?\n"
    "Bitte wähle eine BEERE aus!\p");
ALIGNED(4) const u8 gText_WaitForAllChooseBerry[] = _(
    "Bitte warte, bis alle Mitspieler\n"
    "BEEREn ausgewählt haben.");
ALIGNED(4) const u8 gText_EndedWithXUnitsPowder[] = _("{PAUSE_MUSIC}{PLAY_BGM MUS_LEVEL_UP}Du hast {STR_VAR_1} Einheiten feines\nBeerenpuder erhalten.{RESUME_MUSIC}\pDu besitzt nun insgesamt\n{STR_VAR_2} Beerenpuder.\p");
ALIGNED(4) const u8 gText_RecordingGameResults[] = _("Ergebnisse werden im Spielstand\ngesichert.\lBitte warten.");
ALIGNED(4) const u8 gText_PlayBerryCrushAgain[] = _("Nochmal Beerenmühle spielen?");
ALIGNED(4) const u8 gText_YouHaveNoBerries[] = _("Du hast keine Beeren.\nDas Spiel wird abgebrochen.");
ALIGNED(4) const u8 gText_MemberDroppedOut[] = _("Ein Mitglied ist ausgeschieden.\nDas Spiel wird abgebrochen.");
ALIGNED(4) const u8 gText_TimesUpNoGoodPowder[] = _("Die Zeit ist um.\pEs konnte kein gutes Beerenpuder\nhergestellt werden…\p");
ALIGNED(4) const u8 gText_CommunicationStandby2[] = _("Verbindung…");
ALIGNED(4) const u8 gText_1DotBlueF700[] = _("1. {COLOR BLUE}{SHADOW LIGHT_BLUE}{DYNAMIC 0}");
ALIGNED(4) const u8 gText_1DotF700[] = _("1. {DYNAMIC 0}");
ALIGNED(4) const u8 gText_SpaceTimes2[] = _("-mal");
ALIGNED(4) const u8 gText_XDotY[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_Var1Berry[] = _("{STR_VAR_1}BEERE");
ALIGNED(4) const u8 gText_TimeColon[] = _("Zeit:");
ALIGNED(4) const u8 gText_PressingSpeed[] = _("Mahltempo:");
ALIGNED(4) const u8 gText_Silkiness[] = _("Feinheit:");
ALIGNED(4) const u8 gText_StrVar1[] = _("{STR_VAR_1}");
ALIGNED(4) const u8 gText_SpaceMin[] = _("MIN. ");
ALIGNED(4) const u8 gText_XDotY2[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_SpaceSec[] = _("SEK.");
ALIGNED(4) const u8 gText_XDotY3[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_TimesPerSec[] = _("-mal/SEK.");
ALIGNED(4) const u8 gText_Var1Percent[] = _("{STR_VAR_1}%");
ALIGNED(4) const u8 gText_PressesRankings[] = _("Platz nach Druckvorgängen");
ALIGNED(4) const u8 gText_CrushingResults[] = _("Mahlresultat");
ALIGNED(4) const u8 gText_NeatnessRankings[] = _("Beschaffenheits-Platzierung");
ALIGNED(4) const u8 gText_CoopRankings[] = _("Kooperations-Platzierung");
ALIGNED(4) const u8 gText_PressingPowerRankings[] = _("Druckkraft-Platzierung");
const u8 gText_BerryCrush2[] = _("BEERENMÜHLE");
const u8 gText_PressingSpeedRankings[] = _("Drucktempo-Platzierung");
const u8 gText_Var1Players[] = _("{STR_VAR_1} SPIELER");
const u8 gText_SymbolsEarned[] = _("Gew. Symbole");
const u8 gText_BattleRecord[] = _("Video");
const u8 gText_BattlePoints[] = _("Gewinnpunkte");
const u8 gText_UnusedCancel[] = _("ZURÜCK"); // Unused
const u8 gText_EmptyString7[] = _("");
const u8 gText_CheckFrontierMap[] = _("KAMPFZONENKARTE ansehen");
const u8 gText_CheckTrainerCard[] = _("TRAINERPASS ansehen");
const u8 gText_ViewRecordedBattle[] = _("Kampfaufzeichnung ansehen");
const u8 gText_PutAwayFrontierPass[] = _("KAMPFZONENPASS wegstecken");
const u8 gText_CurrentBattlePoints[] = _("Aktuelle Anzahl der Gewinnpunkte");
const u8 gText_CollectedSymbols[] = _("Die erhaltenen Symbole");
const u8 gText_BattleTowerAbilitySymbol[] = _("Duellturm - Anlagesymbol");
const u8 gText_BattleDomeTacticsSymbol[] = _("Kampfstadion - Taktiksymbol");
const u8 gText_BattlePalaceSpiritsSymbol[] = _("Kampfpalast - Seelensymbol");
const u8 gText_BattleArenaGutsSymbol[] = _("Kampfring - Grobsymbol");
const u8 gText_BattleFactoryKnowledgeSymbol[] = _("Kampffabrik - Kenntnissymbol");
const u8 gText_BattlePikeLuckSymbol[] = _("Kampfipitis - Lossymbol");
const u8 gText_BattlePyramidBraveSymbol[] = _("Kampfpyramide - Bravursymbol");
const u8 gText_ThereIsNoBattleRecord[] = _("Es gibt keine Kampfaufzeichnung.");
const u8 gText_BattleTower3[] = _("DUELLTURM");
const u8 gText_BattleDome2[] = _("KAMPFSTADION");
const u8 gText_BattlePalace2[] = _("KAMPFPALAST");
const u8 gText_BattleArena2[] = _("KAMPFRING");
const u8 gText_BattleFactory2[] = _("KAMPFFABRIK");
const u8 gText_BattlePike2[] = _("KAMPFIPITIS");
const u8 gText_BattlePyramid2[] = _("KAMPFPYRAMIDE");
const u8 gText_BattleTowerDesc[] = _(
    "Kämpfe, bis du die Spitze erreichst!\n"
    "Deine Anlagen werden geprüft.");
const u8 gText_BattleDomeDesc[] = _(
    "Gewinne das Turnier!\n"
    "Deine Taktik wird geprüft.");
const u8 gText_BattlePalaceDesc[] = _(
    "Achte auf deine Pokémon!\n"
    "Deine Seele wird geprüft.");
const u8 gText_BattleArenaDesc[] = _(
    "Gewinne im Team!\n"
    "Deine Grobheit wird geprüft.");
const u8 gText_BattleFactoryDesc[] = _(
    "Gewinne mit Leih-Pokémon!\n"
    "Deine Kenntnisse werden geprüft.");
const u8 gText_BattlePikeDesc[] = _(
    "Wähle einen der drei Pfade aus!\n"
    "Dein Los wird geprüft.");
const u8 gText_BattlePyramidDesc[] = _(
    "Forsche dich ganz nach oben!\n"
    "Deine Bravur wird geprüft.");
const u8 gText_ContinueMenuPlayer[] = _("SPIELER");
const u8 gText_ContinueMenuTime[] = _("SPIELZEIT");
const u8 gText_ContinueMenuPokedex[] = _("Pokédex");
const u8 gText_ContinueMenuBadges[] = _("ORDEN");
const u8 gText_Powder[] = _("PUDER");
const u8 gText_BerryPickingRecords[] = _("REKORDE für BEERENERNTE mit DODRI");
const u8 gText_BerriesPicked[] = _("Geerntete BEEREn:");
const u8 gText_BestScore[] = _("Höchstpunktzahl:");
const u8 gText_BerriesInRowFivePlayers[] = _(
    "Geerntete BEEREn in Folge bei\n"
    "fünf Spielern:");
const u8 gText_BerryPickingResults[] = _("Resultat der BEERENERNTE!");
const u8 gText_10P30P50P50P[] = _("{CLEAR_TO 0x03}10P{CLEAR_TO 0x2B}30P{CLEAR_TO 0x53}50P{CLEAR_TO 0x77}{EMOJI_MINUS}50P");
const u8 gText_AnnouncingRankings[] = _("Die Platzierungen!");
const u8 gText_AnnouncingPrizes[] = _("Die Preise!");
const u8 gText_1Colon[] = _("1:");
const u8 gText_2Colon[] = _("2:");
const u8 gText_3Colon[] = _("3:");
const u8 gText_4Colon[] = _("4:");
const u8 gText_5Colon[] = _("5:");
const u8 gText_FirstPlacePrize[] = _("Der erste Platz gewinnt\ndieses Item: {DYNAMIC 0}!");
const u8 gText_CantHoldAnyMore[] = _("Mehr tragen unmöglich.");
const u8 gText_FilledStorageSpace[] = _("Der Lagerplatz wurde aufgebraucht.");
const u8 gText_WantToPlayAgain[] = _("Erneut spielen?");
const u8 gText_SomeoneDroppedOut[] = _(
    "Irgendjemand hat abgebrochen!\n"
    "Verbindung wird abgebrochen!");
const u8 gText_SpacePoints[] = _(" Punkte");
const u8 gText_CommunicationStandby3[] = _("Verbindung…");
const u8 gText_SpacePoints2[] = _(" Punkte");
const u8 gText_SpaceTimes3[] = _("-mal");
const u8 gText_PkmnJumpRecords[] = _("REKORDE für Pokémon-SPRUNG");
const u8 gText_JumpsInARow[] = _("Sprünge in Folge:");
const u8 gText_BestScore2[] = _("Höchstpunktzahl:");
const u8 gText_ExcellentsInARow[] = _("FAMOS in Folge:");
const u8 gText_AwesomeWonF701F700[] = _("Tolle Punktzahl! Du gewinnst\n{DYNAMIC 1}× {DYNAMIC 0}!");
const u8 gText_FilledStorageSpace2[] = _("Der Lagerplatz wurde aufgebraucht.");
const u8 gText_CantHoldMore[] = _("Mehr tragen unmöglich.");
const u8 gText_WantToPlayAgain2[] = _("Erneut spielen?");
const u8 gText_SomeoneDroppedOut2[] = _(
    "Irgendjemand hat abgebrochen!\n"
    "Verbindung wird abgebrochen!");
const u8 gText_CommunicationStandby4[] = _("Verbindung…");
const u8 gText_LinkContestResults[] = _("Linkwettbewerbsergebnis v. {PLAYER}");
const u8 gText_1st[] = _("1. ");
const u8 gText_2nd[] = _("2. ");
const u8 gText_3rd[] = _("3. ");
const u8 gText_4th[] = _("4. ");
const u8 gText_Friend[] = _("Friend");
const u8 gText_Pokemon3[] = _("Pokémon"); // Unused
const u8 gJPText_MysteryGift[] = _("ふしぎなもらいもの");
const u8 gJPText_DecideStop[] = _("{A_BUTTON}けってい {B_BUTTON}やめる");
const u8 gJPText_ReceiveMysteryGiftWithEReader[] = _("カードeリーダー{PLUS}　で\nふしぎなもらいものを　よみこみます");
const u8 gJPText_SelectConnectFromEReaderMenu[] = _("カードeリーダー{PLUS}の　メニューから\n‘つうしん'を　えらび");
const u8 gJPText_SelectConnectWithGBA[] = _("‘ゲームボーイアドバンスとつうしん'\nを　せんたく　してください");
const u8 gJPText_SelectConnectAndPressA[] = _("カードeリーダー{PLUS}の　‘つうしん'を\nえらんで　Aボタンを　おしてください"); // Unused
const u8 gJPText_LinkIsIncorrect[] = _("せつぞくが　まちがっています");
const u8 gJPText_CardReadingHasBeenHalted[] = _("カードの　よみこみを\nちゅうし　しました");
const u8 gJPText_UnableConnectWithEReader[] = _("カードeリーダー{PLUS}と\nつうしん　できません"); // Unused
const u8 gJPText_Connecting[] = _("つうしん　ちゅう　です");
const u8 gJPText_ConnectionErrorCheckLink[] = _("つうしん　エラーです\nせつぞくを　たしかめて　ください");
const u8 gJPText_ConnectionErrorTryAgain[] = _("つうしん　エラーです\nはじめから　やりなおして　ください"); // Link error
const u8 gJPText_AllowEReaderToLoadCard[] = _("カードeリーダー{PLUS}　に\nカードを　よみこませて　ください");
const u8 gJPText_ConnectionComplete[] = _("つうしん　しゅうりょう！");
const u8 gJPText_NewTrainerHasComeToHoenn[] = _("あらたな　トレーナーが\nホウエンに　やってきた！");
const u8 gJPText_PleaseWaitAMoment[] = _("しばらく　おまちください");
const u8 gJPText_WriteErrorUnableToSaveData[] = _("かきこみ　エラー　です\nデータが　ほぞん　できませんでした");
const u8 gText_Red[] = _("ROT");
const u8 gText_Blue[] = _("BLAU");
const u8 gText_3Dashes[] = _("---"); // Unused
const u8 gText_SingleBattleRoomResults[] = _("Einzelkampfraum von {PLAYER}");
const u8 gText_DoubleBattleRoomResults[] = _("Doppelkampfraum von {PLAYER}");
const u8 gText_MultiBattleRoomResults[] = _("Multikampfraum von {PLAYER}");
const u8 gText_LinkMultiBattleRoomResults[] = _("Link-Multiraum von {PLAYER}");
const u8 gText_SingleBattleTourneyResults[] = _("Einzelturnier von {PLAYER}");
const u8 gText_DoubleBattleTourneyResults[] = _("Doppelturnier von {PLAYER}");
const u8 gText_SingleBattleHallResults[] = _("Einzelhalle von {PLAYER}");
const u8 gText_DoubleBattleHallResults[] = _("Doppelhalle von {PLAYER}");
const u8 gText_BattleChoiceResults[] = _("Kampfwahl von {PLAYER}");
const u8 gText_SetKOTourneyResults[] = _("K.O.-Turnier von {PLAYER}");
const u8 gText_BattleSwapSingleResults[] = _("Wechsel-Einzel von {PLAYER}");
const u8 gText_BattleSwapDoubleResults[] = _("Wechsel-Doppel von {PLAYER}");
const u8 gText_BattleQuestResults[] = _("Kampfmission von {PLAYER}");
const u8 gText_Lv502[] = _("NORMAL");
const u8 gText_OpenLv[] = _("Hart");
const u8 gText_WinStreak[] = _("Siegesserie: {STR_VAR_1}");
const u8 gText_Current[] = _("MOMENT.");
const u8 gText_Record[] = _("REKORD");
const u8 gText_Prev[] = _("VORHER");
const u8 gText_RentalSwap[] = _("Leih/Wechsel");
const u8 gText_Total[] = _("Gesamt");
const u8 gText_ClearStreak[] = _("Erfolgsserie: {STR_VAR_1}");
const u8 gText_Championships[] = _("Gesamtgewinne: {STR_VAR_1}");
const u8 gText_RoomsCleared[] = _("Absolv. Räume: {STR_VAR_1}");
const u8 gText_TimesCleared[] = _("Absolviert:{CLEAR 0x05}{STR_VAR_1}");
const u8 gText_KOsInARow[] = _("K.O.-Serie: {STR_VAR_1}");
const u8 gText_TimesVar1[] = _("Anzahl: {STR_VAR_1}");
const u8 gText_FloorsCleared[] = _("Abs. Eb.: {STR_VAR_1}");

ALIGNED(4) const u8 gText_RecordsLv50[] = _("Normaler Level");
ALIGNED(4) const u8 gText_RecordsOpenLevel[] = _("Harter Level");
ALIGNED(4) const u8 gText_FrontierFacilityWinStreak[] = _("Siegesserie: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityClearStreak[] = _("Erfolgsserie: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityRoomsCleared[] = _("Absolv. Räume: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityKOsStreak[] = _("K.O.-Serie: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityFloorsCleared[] = _("Abs. Eb.: {STR_VAR_2}");
ALIGNED(4) const u8 gText_123Dot[][3] = {_("1."), _("2."), _("3.")};

const u8 gText_SavingDontTurnOff2[] = _(
    "SPEICHERN…\n"
    "BITTE DAS GERÄT NICHT AUSSCHALTEN.");
const u8 gText_BlenderMaxSpeedRecord[] = _(
    "BEERENMIXER\n"
    "MAXIMALTEMPO-REKORD!");
const u8 gText_234Players[] = _(
    "2 SPIELER\n"
    "3 SPIELER\n"
    "4 SPIELER");
const u8 gText_YesNo[] = _(
    "JA\n"
    "NEIN");
const u8 gText_3031[] = _("31\n30");
const u8 gText_SelectorArrow3[] = _("▶");
const u8 gText_Peekaboo[] = _("PRÜFBLICK");
const u8 gText_CommErrorCheckConnections[] = _(
    "Verbindungsfehler…\n"
    "Überprüfe bitte alle Verbindungen\n"
    "und schalte das Gerät AUS und wieder EIN.");
const u8 gText_CommErrorEllipsis[] = _("Verbindungsfehler…");
const u8 gText_MoveCloserToLinkPartner[] = _(
    "Verkürze die Distanz zum Mitspieler.\n"
    "Vermeide Hindernisse zum Mitspieler.");
const u8 gText_ABtnRegistrationCounter[] = _("A-Knopf: Rezeption");
const u8 gText_ABtnTitleScreen[] = _("A-Knopf: Titelbildschirm");
const u8 gText_Option[] = _("OPTIONEN");
const u8 gText_TextSpeed[] = _("TEXT-TEMPO");
const u8 gText_BattleScene[] = _("KAMPFANIM.");
const u8 gText_BattleStyle[] = _("KAMPFSTIL");
const u8 gText_Autorun[] = _("AUTORENNEN");
const u8 gText_Sound[] = _("TON");
const u8 gText_Frame[] = _("RAHMEN");
const u8 gText_OptionMenuCancel[] = _("ZURÜCK");
const u8 gText_FollowerEnable[] = _("{PKMN}-BEGLEITER");  //tx_optionsPlus
const u8 gText_AutorunEnable[] = _("AUTORENNEN");  //tx_optionsPlus
const u8 gText_OptionMatchCalls[] = _("POKENAV-RUF");  //tx_optionsPlus
const u8 gText_OptionMenuSave[] = _("SICHERN");  //tx_optionsPlus
const u8 gText_OptionStyle[] = _("PHYS./SPEZ.");  //tx_optionsPlus
const u8 gText_OptionDifficulty[] = _("SCHWIERIGK.");  //tx_optionsPlus
const u8 gText_ButtonMode[] = _("KNOPFBELEGUNG");
const u8 gText_TextSpeedSlow[] = _("Langs.");
const u8 gText_TextSpeedMid[] = _("Mittel");
const u8 gText_TextSpeedFast[] = _("Flott");
const u8 gText_BattleSceneOn[] = _("Ein");
const u8 gText_BattleSceneOff[] = _("Aus");
const u8 gText_BattleStyleShift[] = _("TAUSCHEN");
const u8 gText_BattleStyleSet[] = _("Folge");
const u8 gText_SoundMono[] = _("Mono");
const u8 gText_SoundStereo[] = _("Stereo");
const u8 gText_FrameType[] = _("Typ");
const u8 gText_FrameTypeNumber[] = _("");
const u8 gText_ButtonTypeNormal[] = _("NORMAL");
const u8 gText_ButtonTypeLR[] = _("LR");
const u8 gText_ButtonTypeLEqualsA[] = _("L=A");
const u8 gText_AutorunOff[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}AUS"); //OLD
const u8 gText_AutorunOn[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}EIN"); //OLD
const u8 gText_NumPlayerLink[] = _("{STR_VAR_1}SP-LINK");
const u8 gText_BronzeCard[] = _("BRONZE");
const u8 gText_CopperCard[] = _("KUPFERROT");
const u8 gText_SilverCard[] = _("SILBER");
const u8 gText_GoldCard[] = _("GOLD");
const u8 gText_Day[] = _("TAG");
const u8 gText_Colon3[] = _(":");
const u8 gText_Confirm2[] = _("O.K.");
const u8 gText_Days[] = _("Tage"); // Unused
const u8 gText_TimeColon2[] = _("Zeit:"); // Unused
const u8 gText_GameTime[] = _("Spielzeit"); // Unused
const u8 gText_RTCTime[] = _("Echtzeituhr"); // Unused
const u8 gText_UpdatedTime[] = _("Aktualisierte Zeit"); // Unused
const u8 gText_MenuPokedex[] = _("Pokédex");
const u8 gText_MenuPokemon[] = _("Pokémon");
const u8 gText_MenuBag[] = _("BEUTEL");
const u8 gText_MenuPokenav[] = _("PokéNav");
const u8 gText_MenuPlayer[] = _("{PLAYER}");
const u8 gText_MenuSave[] = _("SICHERN");
const u8 gText_MenuOption[] = _("OPTIONEN");
const u8 gText_MenuExit[] = _("KEINES");
const u8 gText_MenuRetire[] = _("SCHLUSS");
const u8 gText_MenuRest[] = _("ERHOLUNG");
const u8 gText_MenuSafariStats[] = _("Schritte: {STR_VAR_1}/{STR_VAR_2}\nSafaribälle: {STR_VAR_3}");
const u8 gText_BattlePyramidFloor[] = _("Kampfpyramide\n{STR_VAR_1}");
const u8 gText_Floor1[] = _("Ebene 1");
const u8 gText_Floor2[] = _("Ebene 2");
const u8 gText_Floor3[] = _("Ebene 3");
const u8 gText_Floor4[] = _("Ebene 4");
const u8 gText_Floor5[] = _("Ebene 5");
const u8 gText_Floor6[] = _("Ebene 6");
const u8 gText_Floor7[] = _("Ebene 7");
const u8 gText_Peak[] = _("Gipfel");
const u8 gText_LinkStandby2[] = _("Verbindung…\n… … B-Knopf: Abbruch");
const u8 gText_PressAToLoadEvent[] = _("Drücke A, um das Event zu laden.\n… … B-Knopf: Abbruch");
const u8 gText_LoadingEvent[] = _("Event wird geladen…");
const u8 gText_DontRemoveCableTurnOff[] = _("Link-Kabel nicht entfernen.\nGerät nicht ausschalten.");
const u8 gText_EventSafelyLoaded[] = _("Das Event wurde sicher geladen.");
const u8 gText_LoadErrorEndingSession[] = _("Ladefehler.\nSitzung wird beendet.");
const u8 gJPText_Player[] = _("プレイヤー"); // Unused
const u8 gJPText_Sama[] = _("さま"); // Unused
const u8 gText_DexHoenn[] = _("HOENN");
const u8 gText_DexNational[] = _("National");
const u8 gText_PokedexDiploma[] = _("Spieler: {CLEAR 0x10}{COLOR RED}{SHADOW LIGHT_RED}{PLAYER}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}\n\nHiermit wird bestätigt,\ndass du deinen\n{STR_VAR_1}-Pokédex\nvervollständigt hast.\n\n{CLEAR_TO 0x42}{COLOR RED}{SHADOW LIGHT_RED}Game Freak");
const u8 gJPText_GameFreak[] = _("{COLOR RED}{SHADOW LIGHT_RED}ゲ-ムフリ-ク"); // Unused
const u8 gText_DiplomaEmpty[] = _("{COLOR RED}{SHADOW LIGHT_RED}"); // Unused
const u8 gText_Hoenn[] = _("HOENN");
const u8 gText_OhABite[] = _("Oh! Da hat etwas angebissen!");
const u8 gText_PokemonOnHook[] = _("Du hast ein Pokémon am Haken!{PAUSE_UNTIL_PRESS}");
const u8 gText_NotEvenANibble[] = _("Nicht mal ein klitzekleines Knabbern…{PAUSE_UNTIL_PRESS}");
const u8 gText_ItGotAway[] = _("Es ist entkommen…{PAUSE_UNTIL_PRESS}");
const u8 gText_XWillBeSentToY[] = _(
    "{STR_VAR_2} wird\n"
    "{STR_VAR_1} zugesandt.");
const u8 gText_ByeByeVar1[] = _("Tschüss, {STR_VAR_2}!");
const u8 gText_XSentOverY[] = _("{STR_VAR_1} versandte {STR_VAR_3}.");
const u8 gText_TakeGoodCareOfX[] = _("Kümmere dich gut um {STR_VAR_3}!");

// Easy chat group names
const u8 gEasyChatGroupName_Pokemon[] = _("Pokémon");
const u8 gEasyChatGroupName_Trainer[] = _("TRAINER");
const u8 gEasyChatGroupName_Status[] = _("STATUS");
const u8 gEasyChatGroupName_Battle[] = _("KAMPF");
const u8 gEasyChatGroupName_Greetings[] = _("EMPFANG");
const u8 gEasyChatGroupName_People[] = _("PERSONEN");
const u8 gEasyChatGroupName_Voices[] = _("AUSRUFE");
const u8 gEasyChatGroupName_Speech[] = _("STILMITTEL");
const u8 gEasyChatGroupName_Endings[] = _("VERKNÜPFUNG");
const u8 gEasyChatGroupName_Feelings[] = _("GEFÜHLE");
const u8 gEasyChatGroupName_Conditions[] = _("KONDITIONEN");
const u8 gEasyChatGroupName_Actions[] = _("AKTIONEN");
const u8 gEasyChatGroupName_Lifestyle[] = _("LIFESTYLE");
const u8 gEasyChatGroupName_Hobbies[] = _("HOBBIES");
const u8 gEasyChatGroupName_Time[] = _("SPIELZEIT");
const u8 gEasyChatGroupName_Misc[] = _("POSITIONEN");
const u8 gEasyChatGroupName_Adjectives[] = _("GERÄUSCHE");
const u8 gEasyChatGroupName_Events[] = _("MISCHMASCH");
const u8 gEasyChatGroupName_Move1[] = _("ATTACKEN 1");
const u8 gEasyChatGroupName_Move2[] = _("ATTACKEN 2");
const u8 gEasyChatGroupName_TrendySaying[] = _("HIPPER SPRUCH");
const u8 gEasyChatGroupName_Pokemon2[] = _("Pokémon 2");

const u8 gText_ThreeQuestionMarks[] = _("???");
const u8 gText_MaxHP[] = _("MAX. KP");
const u8 gText_Attack[] = _("ANGRIFF");
const u8 gText_Defense[] = _("VERT.");
const u8 gText_Speed[] = _("INIT.");
const u8 gText_SpAtk[] = _("SP. ANG.");
const u8 gText_SpDef[] = _("SP. VER.");
const u8 gText_Plus[] = _("{PLUS}");
const u8 gText_Dash[] = _("-");
const u8 gText_FromSpace[] = _("Von ");
const u8 gText_MixingRecords[] = _("Rekorddaten-Austausch…");
const u8 gText_RecordMixingComplete[] = _(
    "Rekorddaten-Austausch beendet.\n"
    "Vielen Dank für deine Geduld.");
const u8 gText_YourName[] = _("DEIN NAME?");
const u8 gText_BoxName[] = _("NAME DER BOX?");
const u8 gText_PkmnsNickname[] = _("Kosename f. {STR_VAR_1}");
const u8 gText_TellHimTheWords[] = _("Sag ihm die Worte!");
const u8 gText_MoveOkBack[] = _("{DPAD_NONE}BEWEGEN {A_BUTTON}O.K. {B_BUTTON}ZURÜCK");
const u8 gText_CallCantBeMadeHere[] = _("Von hier kannst du nicht anrufen!");
const u8 gText_ContestLady_Handsome[] = _("HÜBSCH");
const u8 gText_ContestLady_Vinny[] = _("WINNIE");
const u8 gText_ContestLady_Moreme[] = _("SASCHA");
const u8 gText_ContestLady_Ironhard[] = _("EISENHART");
const u8 gText_ContestLady_Muscle[] = _("ARNIE");
const u8 gText_ContestLady_Coolness[] = _("Coolness");
const u8 gText_ContestLady_Beauty[] = _("Schönheit");
const u8 gText_ContestLady_Cuteness[] = _("Anmut");
const u8 gText_ContestLady_Smartness[] = _("Klugheit");
const u8 gText_ContestLady_Toughness[] = _("Stärke");
const u8 gText_QuizLady_Lady[] = _("Lady");
const u8 gText_FavorLady_Slippery[] = _("rutschig");
const u8 gText_FavorLady_Roundish[] = _("rundlich");
const u8 gText_FavorLady_Whamish[] = _("beschlagen");
const u8 gText_FavorLady_Shiny[] = _("funkelnd");
const u8 gText_FavorLady_Sticky[] = _("klebrig");
const u8 gText_FavorLady_Pointy[] = _("spitz");
const u8 gText_RentalPkmn2[] = _("LEIH-Pokémon");
const u8 gText_SelectFirstPkmn[] = _("Wähle das erste Pokémon!");
const u8 gText_SelectSecondPkmn[] = _("Wähle das zweite Pokémon!");
const u8 gText_SelectThirdPkmn[] = _("Wähle das dritte Pokémon!");
const u8 gText_Rent[] = _("VERLEIH");
const u8 gText_Summary[] = _("BERICHT");
const u8 gText_Others2[] = _("OTHERS");
const u8 gText_Deselect[] = _("ENTFERNEN");
const u8 gText_TheseThreePkmnOkay[] = _("Diese drei PKMN auswählen?");
const u8 gText_Yes2[] = _("JA");
const u8 gText_No2[] = _("NEIN");
const u8 gText_CantSelectSamePkmn[] = _("Wahl desselben {PKMN} unmögl.");
const u8 gText_PkmnSwap[] = _("Pokémon-WECHSEL");
const u8 gText_SelectPkmnToSwap[] = _("Wähle das zu wechselnde {PKMN}.");
const u8 gText_SelectPkmnToAccept[] = _("Bestätige das gewählte {PKMN}.");
const u8 gText_Swap[] = _("WECHSEL");
const u8 gText_Summary2[] = _("BERICHT");
const u8 gText_Rechoose[] = _("NEUWAHL");
const u8 gText_QuitSwapping[] = _("Wechseln beenden?");
const u8 gText_Yes3[] = _("JA");
const u8 gText_No3[] = _("NEIN");
const u8 gText_PkmnForSwap[] = _("WECHSELPKMN");
const u8 gText_Cancel3[] = _("ZURÜCK");
const u8 gText_Swap2[] = _("WECHSEL"); // Unused
const u8 gText_Accept[] = _("ACCEPT"); // Unused
const u8 gText_AcceptThisPkmn[] = _("Dieses {PKMN} annehmen?");
const u8 gText_4Spaces[] = _("    "); // Unused
const u8 gText_SamePkmnInPartyAlready[] = _("Selbes {PKMN} bereits im Team.");
const u8 gText_DecimalPoint[] = _(".");
const u8 gText_SavingPlayer[] = _("SPIELER");
const u8 gText_SavingBadges[] = _("ORDEN");
const u8 gText_SavingPokedex[] = _("Pokédex");
const u8 gText_SavingTime[] = _("SPIELZEIT");
const u8 gText_WirelessCommStatus[] = _("Drahtlose Verbindungen:");
const u8 gText_PeopleTrading[] = _("Tauscher:");
const u8 gText_PeopleBattling[] = _("Kämpfer:");
const u8 gText_PeopleInUnionRoom[] = _("Begegnungen im KONNEX-KLUB:");
const u8 gText_PeopleCommunicating[] = _("Eingegangene Verbindungen:");
const u8 gText_F700Players[] = _("{DYNAMIC 0} Spieler");
const u8 gText_F701Players[] = _("{DYNAMIC 1} Spieler");
const u8 gText_F702Players[] = _("{DYNAMIC 2} Spieler");
const u8 gText_F703Players[] = _("{DYNAMIC 3} Spieler");

const u8 *const gTextTable_Players[] = {
    gText_F700Players,
    gText_F701Players,
    gText_F702Players,
    gText_F703Players
};

ALIGNED(4) const u8 gText_WonderCards[] = _("Wunderkarten");
ALIGNED(4) const u8 gText_WonderNews[] = _("Wundernews");
ALIGNED(4) const u8 gText_WirelessCommunication[] = _("Drahtlose Verbindung");
ALIGNED(4) const u8 gText_Friend2[] = _("Friend");
ALIGNED(4) const u8 gText_Exit3[] = _("KEINES");
ALIGNED(4) const u8 gText_Receive[] = _(" ERHALTEN");
ALIGNED(4) const u8 gText_Send[] = _("   SENDEN");
ALIGNED(4) const u8 gText_Toss[] = _("WEGWERFEN");
ALIGNED(4) const u8 gText_VarietyOfEventsImportedWireless[] = _(
    "   Einige Geschehen werden über die\n"
    "Drahtlose Verbindung importiert.");
ALIGNED(4) const u8 gText_WonderCardsInPossession[] = _(
    "  Lies die WUNDERKARTEn in\n"
    "deinem Besitz.");
ALIGNED(4) const u8 gText_ReadNewsThatArrived[] = _("Lies die NEWS!");
ALIGNED(4) const u8 gText_ReturnToTitle[] = _(" Zurück zum Titelbildschirm.");
ALIGNED(4) const u8 gText_DontHaveCardNewOneInput[] = _(
    "Du hast keine WUNDERKARTE,\n"
    "also wird eine neue KARTE angelegt.");
ALIGNED(4) const u8 gText_DontHaveNewsNewOneInput[] = _(
    "Du hast keine WUNDERNEWS,\n"
    "also werden neue NEWS angelegt.");
ALIGNED(4) const u8 gText_WhereShouldCardBeAccessed[] = _(
    "Wo soll auf die WUNDERKARTE\n"
    "zugegriffen werden?");
ALIGNED(4) const u8 gText_WhereShouldNewsBeAccessed[] = _(
    "Wo soll auf die WUNDERNEWS\n"
    "zugegriffen werden?");
ALIGNED(4) const u8 gText_CommunicationStandbyBButtonCancel[] = _(
    "Communication standby…\n"
    "B Button: Cancel"); // Unused
ALIGNED(4) const u8 gText_Communicating[] = _("Übertragung… ");
ALIGNED(4) const u8 gText_CommunicationCompleted[] = _("Verbindung vollständig.");
ALIGNED(4) const u8 gText_CommunicationError[] = _("Übertragungsfehler.");
ALIGNED(4) const u8 gText_CommunicationCanceled[] = _("Die Verbindung wurde abgebrochen.");
ALIGNED(4) const u8 gText_ThrowAwayWonderCard[] = _(
    "Soll die WUNDERKARTE weggeworfen\n"
    "und die neue Karte benutzt werden?");
ALIGNED(4) const u8 gText_HaventReceivedCardsGift[] = _(
    "Geschenk dieser Karte noch nicht\n"
    "erhalten! Neue Karte benutzen?");
ALIGNED(4) const u8 gText_WonderCardReceivedFrom[] = _(
    "Eine WUNDERKARTE von {STR_VAR_1}\n"
    "erhalten.");
ALIGNED(4) const u8 gText_WonderNewsReceivedFrom[] = _(
    "Ein WUNDERNEWS-Item von {STR_VAR_1}\n"
    "erhalten.");
ALIGNED(4) const u8 gText_WonderCardReceived[] = _("Eine neue WUNDERKARTE erhalten.");
ALIGNED(4) const u8 gText_WonderNewsReceived[] = _("Ein neues WUNDERNEWS-Item erhalten.");
ALIGNED(4) const u8 gText_NewStampReceived[] = _("Einen neuen STEMPEL erhalten.");
ALIGNED(4) const u8 gText_NewTrainerReceived[] = _("Ein neuer TRAINER ist eingetroffen.");
ALIGNED(4) const u8 gText_AlreadyHadCard[] = _(
    "Diese WUNDERKARTE hattest\n"
    "du bereits!");
ALIGNED(4) const u8 gText_AlreadyHadNews[] = _(
    "Dieses WUNDERNEWS-Item\n"
    "hattest du bereits.");
ALIGNED(4) const u8 gText_AlreadyHadStamp[] = _(
    "Diesen STEMPEL hattest\n"
    "du bereits.");
ALIGNED(4) const u8 gText_NoMoreRoomForStamps[] = _(
    "Es gibt keinen Platz mehr, um\n"
    "STEMPEL hinzuzufügen.");
ALIGNED(4) const u8 gText_RecordUploadedViaWireless[] = _(
    "Dein Rekord wurde DRAHTLOS\n"
    "übertragen.");
ALIGNED(4) const u8 gText_CantAcceptCardFromTrainer[] = _(
    "Du kannst von diesem TRAINER\n"
    "keine WUNDERKARTE annehmen.");
ALIGNED(4) const u8 gText_CantAcceptNewsFromTrainer[] = _(
    "Du kannst von diesem TRAINER\n"
    "keine WUNDERNEWS annehmen.");
ALIGNED(4) const u8 gText_NothingSentOver[] = _("Es wurde nichts übertragen…");
ALIGNED(4) const u8 gText_WhatToDoWithCards[] = _(
    "Was möchtest du mit den\n"
    "WUNDERKARTEn anstellen?");
ALIGNED(4) const u8 gText_WhatToDoWithNews[] = _(
    "Was möchtest du mit den\n"
    "WUNDERNEWS anstellen?");
ALIGNED(4) const u8 gText_SendingWonderCard[] = _("WUNDERKARTE wird übertragen…");
ALIGNED(4) const u8 gText_SendingWonderNews[] = _("WUNDERNEWS werden übertragen…");
ALIGNED(4) const u8 gText_WonderCardSentTo[] = _(
    "Deine WUNDERKARTE wurde zu\n"
    "{STR_VAR_1} übertragen.");
ALIGNED(4) const u8 gText_WonderNewsSentTo[] = _(
    "Deine WUNDERNEWS wurden zu\n"
    "{STR_VAR_1} übertragen.");
ALIGNED(4) const u8 gText_StampSentTo[] = _("{STR_VAR_1} erhält einen STEMPEL.");
ALIGNED(4) const u8 gText_GiftSentTo[] = _("{STR_VAR_1} erhält GESCHEHEN.");
ALIGNED(4) const u8 gText_OtherTrainerHasCard[] = _(
    "Der andere TRAINER hat diese\n"
    "WUNDERKARTE bereits.");
ALIGNED(4) const u8 gText_OtherTrainerHasNews[] = _(
    "Der andere TRAINER hat diese\n"
    "WUNDERNEWS bereits.");
ALIGNED(4) const u8 gText_OtherTrainerHasStamp[] = _(
    "Der andere TRAINER hat diesen\n"
    "STEMPEL bereits.");
ALIGNED(4) const u8 gText_OtherTrainerCanceled[] = _(
    "Der andere TRAINER hat die\n"
    "Verbindung abgebrochen.");
ALIGNED(4) const u8 gText_CantSendGiftToTrainer[] = _(
    "Du kannst diesem TRAINER kein\n"
    "GEHEIMGESCHEHEN übertragen.");
ALIGNED(4) const u8 gText_IfThrowAwayCardEventWontHappen[] = _(
    "Wenn du die KARTE weg-\n"
    "wirfst, passiert nichts! O.K.?");
ALIGNED(4) const u8 gText_OkayToDiscardNews[] = _(
    "Soll dieses NEWS-Item weg-\n"
    "geworfen werden?");
ALIGNED(4) const u8 gText_HaventReceivedGiftOkayToDiscard[] = _(
    "Kein GEHEIMGESCHEHEN!\n"
    "Trotzdem wegwerfen?");
ALIGNED(4) const u8 gText_DataWillBeSaved[] = _(
    "Daten werden gesichert.\n"
    "Bitte warten…");
ALIGNED(4) const u8 gText_SaveCompletedPressA[] = _(
    "Speichern beendet.\n"
    "Bitte A-Knopf drücken.");
ALIGNED(4) const u8 gText_WonderCardThrownAway[] = _("WUNDERKARTE weggeworfen!");
ALIGNED(4) const u8 gText_WonderNewsThrownAway[] = _("WUNDERNEWS weggeworfen!");
ALIGNED(4) const u8 gText_MysteryGift[] = _("GEHEIMGESCHEHEN");
ALIGNED(4) const u8 gText_PickOKExit[] = _("{DPAD_UPDOWN}WAHL {A_BUTTON}O.K. {B_BUTTON}BEENDEN");
ALIGNED(4) const u8 gText_PickOKCancel[] = _("{DPAD_UPDOWN}WAHL {A_BUTTON}O.K. {B_BUTTON}ZURÜCK");
const u8 gText_PlayersBattleResults[] = _("KAMPFERGEBNISSE von {PLAYER}");
const u8 gText_TotalRecordWLD[] = _("GESAMT-REKORD S.:{STR_VAR_1} N.:{STR_VAR_2} P.:{STR_VAR_3}");
const u8 gText_WinLoseDraw[] = _("{CLEAR_TO 0x53}Sieg{CLEAR_TO 0x80}Ndrl.{CLEAR_TO 0xB0}Patt");
const u8 gText_CommunicationStandby5[] = _("Verbindung…");
const u8 gText_QuitTheGame[] = _("Spiel beenden?");
const u8 gText_YouveGot9999Coins[] = _("Du hast 9999 MÜNZEn.");
const u8 gText_YouveRunOutOfCoins[] = _(
    "Du hast keine MÜNZEn mehr.\n"
    "Game over!");
const u8 gText_YouDontHaveThreeCoins[] = _("Du hast keine drei MÜNZEn.");
const u8 gText_ReelTimeHelp[] = _(
    "REEL TIME\n"
    "Hier hast du die Chance, in\n"
    "Blitzesschnelle zu gewinnen!\n"
    "Die Glücksrunde wiederholt\n"
    "sich, so oft die Zahl anzeigt.\n"
    "Sie endet mit einem BIG BONUS.");
const u8 gDaycareText_GetAlongVeryWell[] = _(
    "Die beiden scheinen sich sehr zu\n"
    "mögen.");
const u8 gDaycareText_GetAlong[] = _(
    "Die beiden scheinen sich zu\n"
    "vertragen.");
const u8 gDaycareText_DontLikeOther[] = _("Die beiden mögen sich nicht sehr.");
const u8 gDaycareText_PlayOther[] = _(
    "Die beiden spielen lieber mit\n"
    "anderen Pokémon als miteinander.");
const u8 gText_NewLine2[] = _("\n");
const u8 gText_Exit4[] = _("KEINES");
const u8 gText_Lv[] = _("{LV}");
const u8 gText_TimeBoard[] = _("ZEITTAFEL");
const u8 gText_TimeCleared[] = _("BENÖTIGTE ZEIT ");
const u8 gText_XMinYDotZSec[] = _("{STR_VAR_1} Min. {STR_VAR_2},{STR_VAR_3} Sek.");
const u8 gText_TrainerHill1F[] = _("1F");
const u8 gText_TrainerHill2F[] = _("2F");
const u8 gText_TrainerHill3F[] = _("3F");
const u8 gText_TrainerHill4F[] = _("4F");
const u8 gText_TeachWhichMoveToPkmn[] = _("{STR_VAR_1} welche Att. beibr.?");
const u8 gText_MoveRelearnerTeachMoveConfirm[] = _("{STR_VAR_2} beibringen?");
const u8 gText_MoveRelearnerPkmnLearnedMove[] = _(
    "{STR_VAR_1} lernte\n"
    "{STR_VAR_2}.");
const u8 gText_MoveRelearnerPkmnTryingToLearnMove[] = _(
    "{STR_VAR_1} versucht,\n"
    "{STR_VAR_2} zu erlernen.\p"
    "Aber {STR_VAR_1} kann nicht mehr\n"
    "als vier Attacken erlernen.\p"
    "Soll eine Attacke zu Gunsten von\n"
    "{STR_VAR_2} vergessen werden?");
const u8 gText_MoveRelearnerStopTryingToTeachMove[] = _(
    "{STR_VAR_2} nicht\n"
    "erlernen?");
const u8 gText_MoveRelearnerAndPoof[] = _("{PAUSE 32}1, {PAUSE 15}2 {PAUSE 15}…{PAUSE 15}…{PAUSE 15}… {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1}Schwupp!\p");
const u8 gText_MoveRelearnerPkmnForgotMoveAndLearnedNew[] = _(
    "{STR_VAR_1} vergaß\n"
    "{STR_VAR_3}.\p"
    "Und…\p"
    "{STR_VAR_1} lernt {STR_VAR_2}.");
const u8 gText_MoveRelearnedPkmnDidNotLearnMove[] = _(
    "{STR_VAR_1} did not learn the\n"
    "move {STR_VAR_2}."); // Unused
const u8 gText_MoveRelearnerGiveUp[] = _(
    "Soll {STR_VAR_1} keine neue\n"
    "Attacke erlernen?");
const u8 gText_MoveRelearnerWhichMoveToForget[] = _(
    "Welche Attacke soll vergessen\n"
    "werden?\p");
const u8 gText_MoveRelearnerBattleMoves[] = _("ATTACKEN");
const u8 gText_MoveRelearnerContestMovesTitle[] = _("WETT.-ATTACKEN");
const u8 gText_MoveRelearnerType[] = _("TYP:"); // Unused
const u8 gText_MoveRelearnerPP[] = _("AP/");
const u8 gText_MoveRelearnerPower[] = _("STÄRKE/");
const u8 gText_MoveRelearnerAccuracy[] = _("GENAU./");
const u8 gText_MoveRelearnerAppeal[] = _("AUSDR.");
const u8 gText_MoveRelearnerJam[] = _("EINDR.");
const u8 gText_Kira[] = _("JULE");
const u8 gText_Amy[] = _("NORA");
const u8 gText_John[] = _("URS");
const u8 gText_Roy[] = _("KARL");
const u8 gText_Gabby[] = _("PIA");
const u8 gText_Anna[] = _("IRM");
const u8 gText_ClearAllSaveData[] = _("Alle gesich. Datenber. löschen?");
const u8 gText_ClearingData[] = _(
    "Daten werden gelöscht…\n"
    "Bitte warten…");
const u8 gText_IsThisTheCorrectTime[] = _("Ist die Uhrzeit korrekt?");
const u8 gText_Confirm3[] = _("O.K.");
const u8 gText_Cancel4[] = _("ZURÜCK");
const u8 gText_MrStoneMatchCallDesc[] = _("DEVON-CHEF");
const u8 gText_MrStoneMatchCallName[] = _("MR. TRUMM");
const u8 gText_StevenMatchCallDesc[] = _("STEINHART");
const u8 gText_StevenMatchCallName[] = _("TROY");
const u8 gText_MayBrendanMatchCallDesc[] = _("RADNACHBAR");
const u8 gText_NormanMatchCallDesc[] = _("ZUVERLÄSSIG");
const u8 gText_MomMatchCallDesc[] = _("RUHIG&NETT");
const u8 gText_WallyMatchCallDesc[] = _("{PKMN}-FAN");
const u8 gText_NormanMatchCallName[] = _("VATI");
const u8 gText_MomMatchCallName[] = _("MUTTI");
const u8 gText_ScottMatchCallDesc[] = _("TRUGAUGEN");
const u8 gText_ScottMatchCallName[] = _("SCOTT");
const u8 gText_RoxanneMatchCallDesc[] = _("GROOVIG");
const u8 gText_BrawlyMatchCallDesc[] = _("DER MEGAHIT");
const u8 gText_WattsonMatchCallDesc[] = _("TOLLSCHOCK");
const u8 gText_FlanneryMatchCallDesc[] = _("PASSIONIST");
const u8 gText_WinonaMatchCallDesc[] = _("FIRMAMIST");
const u8 gText_TateLizaMatchCallDesc[] = _("MYSTO DUO");
const u8 gText_JuanMatchCallDesc[] = _("FRAUENHELD");
const u8 gText_EliteFourMatchCallDesc[] = _("TOP VIER");
const u8 gText_ChampionMatchCallDesc[] = _("CHAMP");
const u8 gText_ProfBirchMatchCallDesc[] = _("{PKMN}-PROF.");
const u8 gText_CommStandbyAwaitingOtherPlayer[] = _(
    "Verbindungsaufbau…\n"
    "Mitspieler wird erwartet.");
const u8 gText_BattleWasRefused[] = _("Der Kampf wurde abgesagt.{PAUSE 60}");
const u8 gText_RefusedBattle[] = _("Kampfabsage.{PAUSE 60}");
const u8 gText_NoWeather[] = _("WETTERLOS"); // Below are unused debug names for weather types
const u8 gText_Sunny[] = _("SONNIG"); // Unused
const u8 gText_Sunny2[] = _("SONNIG 2"); // Unused
const u8 gText_Rain[] = _("REGEN"); // Unused
const u8 gText_Snow[] = _("SCHNEE"); // Unused
const u8 gText_Lightning[] = _("GEWITTER"); // Unused
const u8 gText_Fog[] = _("NEBEL"); // Unused
const u8 gText_VolcanoAsh[] = _("VULKANASCHE"); // Unused
const u8 gText_Sandstorm[] = _("SANDSTURM"); // Unused
const u8 gText_Fog2[] = _("NEBEL 2"); // Unused
const u8 gText_Seafloor[] = _("TIEFSEE"); // Unused
const u8 gText_Cloudy[] = _("WOLKIG"); // Unused
const u8 gText_Sunny3[] = _("SONNIG 3"); // Unused
const u8 gText_HeavyRain[] = _("WOLKENBRUCH"); // Unused
const u8 gText_Seafloor2[] = _("TIEFSEE2"); // Unused
const u8 gText_DelAll[] = _("LÖSCHEN");
const u8 gText_Cancel5[] = _("ZURÜCK");
const u8 gText_Ok2[] = _("O.K.");
const u8 gText_Quiz[] = _("QUIZ");
const u8 gText_Answer[] = _("ANTWORT");
const u8 gText_PokeBalls[] = _("Pokébälle");
const u8 gText_Berry[] = _("Beere");
const u8 gText_Berries[] = _("BEEREN");
const u8 gText_AshQty[] = _("Aschemenge:\n{STR_VAR_1}{PAUSE_UNTIL_PRESS}");
const u8 gMenuText_Move[] = _("BEWEGEN");
const u8 gText_MoveItemWhere[] = _("{STR_VAR_2} wohin bewegen?");
const u8 gText_XsYAnd[] = _("{STR_VAR_2} von {STR_VAR_1} und\n");
const u8 gText_XsYWereSwapped[] = _("{STR_VAR_2} von {STR_VAR_1} getauscht!{PAUSE_UNTIL_PRESS}");

// Exp. Share
const u8 gText_ExpShareOn[] = _("Der EP-Teiler wurde eingeschaltet.\pDas Team erhält nun einen Anteil\nder Erfahrungspunkte.{PAUSE_UNTIL_PRESS}");
const u8 gText_ExpShareOff[] = _("Der EP-Teiler wurde ausgeschaltet.\pDas Team erhält nun keinen Anteil\nder Erfahrungspunkte mehr.{PAUSE_UNTIL_PRESS}");
// Inf. Repel
const u8 gText_infiniteRepelOn[] = _("Endlos-Schutz eingeschaltet.{PAUSE_UNTIL_PRESS}");
const u8 gText_infiniteRepelOff[] = _("Endlos-Schutz ausgeschaltet.{PAUSE_UNTIL_PRESS}");
// Inf. Candies
const u8 gText_infiniteCandies[] = _("Du hast 999 Sonderbonbons\nerhalten!{PAUSE_UNTIL_PRESS}");
const u8 gText_HealingHeart[] = _("Das sanfte Heilherz hat dein\nTeam vollständig geheilt!{PAUSE 120}{WAIT_SE}");
const u8 gText_OutfitBox_RS[] = _("Du trägst nun dein alternatives\nOutfit!{PAUSE 120}{WAIT_SE}");
const u8 gText_OutfitBox_Em[] = _("Du trägst nun dein Standard-\nOutfit!{PAUSE 120}{WAIT_SE}");
const u8 gText_OutfitBox_CantUse[] = _("Die Outfit-Box kann nur aus\ndem Beutel benutzt werden.{PAUSE 120}");
const u8 gText_OutfitBox_CantUseBikeSurfUnderwater[] = _("Geht nicht beim Radfahren,\nSurfen oder Tauchen!{PAUSE 120}");

//tx_randomizer_and_challenges
const u8 gText_NuzlockeCantThrowPokeBallRoute[]             = _("Du hast deine Begegnung für\ndieses Gebiet schon genutzt!{PAUSE_UNTIL_PRESS}");
const u8 gText_NuzlockeCantThrowPokeBallSpeciesClause[]     = _("Du hast bereits ein Pokémon aus\ndieser Entwicklungsreihe gefangen!{PAUSE_UNTIL_PRESS}");
const u8 gText_NuzlockeCantThrowPokeBallAlreadyCaught[]     = _("Du hast dieses Pokémon bereits\ngefangen!{PAUSE_UNTIL_PRESS}");
const u8 gText_OneTypeChallengeCantThrowPokeBall[]          = _("Ein-Typ-Challenge aktiv!\nFangen blockiert!{PAUSE_UNTIL_PRESS}");
const u8 gText_BattleRules_NoItems_Player[]                 = _("Wettkampfregeln!\nKeine Items im Kampf!{PAUSE_UNTIL_PRESS}");


//HGSS_Ui PokedexPlus
const u8 gText_Stats_Buttons[]  = _("{A_BUTTON}Wechseln {DPAD_UPDOWN}Attacken");
const u8 gText_Stats_Buttons_Decapped[]  = _("{A_BUTTON}Wechseln {DPAD_UPDOWN}Attacken");
const u8 gText_Stats_HP[]       = _("KP");
const u8 gText_Stats_Attack[]   = _("Angr");
const u8 gText_Stats_Defense[]  = _("Vert");
const u8 gText_Stats_Speed[]    = _("Init");
const u8 gText_Stats_SpAttack[]    = _("Sp.A");
const u8 gText_Stats_SpDefense[]    = _("Sp.V");
const u8 gText_Stats_EV_Plus1[]     = _("{UP_ARROW_2}");
const u8 gText_Stats_EV_Plus2[]     = _("{UP_ARROW_2}{UP_ARROW_2}");
const u8 gText_Stats_EV_Plus3[]     = _("{UP_ARROW_2}{UP_ARROW_2}{UP_ARROW_2}");
const u8 gText_Stats_EvStr1Str2[]   = _("{STR_VAR_1}{STR_VAR_2}");
const u8 gText_Stats_MoveSelectedMax[]      = _("{STR_VAR_1} / {STR_VAR_2}");
const u8 gText_Stats_MoveLevel[]     = _("Lv.");
const u8 gText_Stats_Gender_0[]      = _("♂");
const u8 gText_Stats_Gender_12_5[]   = _("♀ 1/7 ♂"); //_("♀ 12.5 / 87.5 ♂");
const u8 gText_Stats_Gender_25[]     = _("♀ 1/3 ♂");     //_("♀ 25 / 75 ♂");
const u8 gText_Stats_Gender_50[]     = _("♀ 1/1 ♂");     //_("♀ 50 / 50 ♂");
const u8 gText_Stats_Gender_75[]     = _("♀ 3/1 ♂");     //_("♀ 75 / 25 ♂");
const u8 gText_Stats_Gender_87_5[]   = _("♀ 7/1 ♂");
const u8 gText_Stats_Gender_100[]    = _("♀");
const u8 gText_Stats_CatchRate[]     = _("Fang{0x5B}: ");
const u8 gText_Stats_CatchRate_Legend[]         = _("Legendär");
const u8 gText_Stats_CatchRate_VeryHard[]       = _("Sehr hart");
const u8 gText_Stats_CatchRate_Difficult[]      = _("Schwer");
const u8 gText_Stats_CatchRate_Medium[]         = _("Mittel");
const u8 gText_Stats_CatchRate_Relaxed[]        = _("LOCKER");
const u8 gText_Stats_CatchRate_Easy[]           = _("Leicht");
const u8 gText_Stats_ExpYield[]      = _("EP-Wert: ");
const u8 gText_Stats_EggCycles[]     = _("Schlüpf.:");
const u8 gText_Stats_EggCycles_VeryFast[]   = _("{EMOJI_BOLT}{EMOJI_DIZZYEGG}");
const u8 gText_Stats_EggCycles_Fast[]       = _("{EMOJI_DIZZYEGG}");
const u8 gText_Stats_EggCycles_Normal[]     = _("{EMOJI_DIZZYEGG}{EMOJI_DIZZYEGG}");
const u8 gText_Stats_EggCycles_Slow[]       = _("{EMOJI_DIZZYEGG}{EMOJI_DIZZYEGG}{EMOJI_DIZZYEGG}");
const u8 gText_Stats_Growthrate[]    = _("Wuchs: ");
const u8 gText_Stats_Friendship[]    = _("Zuneig.:");
const u8 gText_Stats_Friendship_BigAnger[]      = _("{EMOJI_BIGANGER}");
const u8 gText_Stats_Friendship_Neutral[]       = _("{EMOJI_NEUTRAL}");
const u8 gText_Stats_Friendship_Happy[]         = _("{EMOJI_HAPPY}");
const u8 gText_Stats_Friendship_BigSmile[]      = _("{EMOJI_BIGSMILE}");
const u8 gText_Stats_MEDIUM_FAST[]   = _("Mit.Schn.");
const u8 gText_Stats_ERRATIC[]       = _("Sprunghaft");
const u8 gText_Stats_FLUCTUATING[]   = _("Schwankend");
const u8 gText_Stats_MEDIUM_SLOW[]   = _("Mit.Langs.");
const u8 gText_Stats_FAST[]          = _("Schnell");
const u8 gText_Stats_SLOW[]          = _("Langsam");
const u8 gText_Stats_ContestHeart[]  = _("H");
const u8 gText_Stats_Minus[] = _("-");
const u8 gText_Stats_eggGroup[]             = _("Ei-Gr.:");
const u8 gText_Stats_eggGroup_Groups[]      = _("{STR_VAR_1}/{STR_VAR_2}");
const u8 gText_Stats_eggGroup_MONSTER[]     = _("Monster");
const u8 gText_Stats_eggGroup_WATER_1[]     = _("Wasser {CIRCLE_1}");
const u8 gText_Stats_eggGroup_BUG[]         = _("Käfer");
const u8 gText_Stats_eggGroup_FLYING[]      = _("Flug");
const u8 gText_Stats_eggGroup_FIELD[]       = _("Feld");
const u8 gText_Stats_eggGroup_FAIRY[]       = _("Fee");
const u8 gText_Stats_eggGroup_GRASS[]       = _("Pflanze");
const u8 gText_Stats_eggGroup_HUMAN_LIKE[]  = _("Humanotyp");
const u8 gText_Stats_eggGroup_WATER_3[]     = _("Wasser {CIRCLE_3}");
const u8 gText_Stats_eggGroup_MINERAL[]     = _("Mineral");
const u8 gText_Stats_eggGroup_AMORPHOUS[]   = _("Amorph");
const u8 gText_Stats_eggGroup_WATER_2[]     = _("Wasser {CIRCLE_2}");
const u8 gText_Stats_eggGroup_DITTO[]       = _("Ditto");
const u8 gText_Stats_eggGroup_DRAGON[]      = _("Drache");
const u8 gText_Stats_eggGroup_UNDISCOVERED[]= _("---");
const u8 gText_Dex_SEEN[]   = _("Ges.");
const u8 gText_Dex_OWN[]    = _("Gef.");

const u8 gText_EVO_Buttons[]                        = _("{DPAD_UPDOWN}ENTW. {A_BUTTON}PRÜFEN");
const u8 gText_EVO_Buttons_Decapped[]               = _("{DPAD_UPDOWN}Entw. {A_BUTTON}Prüfen");
const u8 gText_EVO_Buttons_PE[]                     = _("{DPAD_UPDOWN}ENTW. {A_BUTTON}PRÜFEN {START_BUTTON}FORMEN");
const u8 gText_EVO_Buttons_Decapped_PE[]            = _("{DPAD_UPDOWN}Entw. {A_BUTTON}Prüfen {START_BUTTON}Formen");
const u8 gText_EVO_Name[]                           = _("{STR_VAR_3}:");
const u8 gText_EVO_PreEvo[]                         = _("{STR_VAR_1} entwickelt sich aus {STR_VAR_2}");
const u8 gText_EVO_PreEvo_PE_Mega[]                 = _("{STR_VAR_1} Mega-Entw. mit {STR_VAR_2}");
const u8 gText_EVO_FRIENDSHIP[]                     = _("Lv.-Up, hohe Freundschaft");
const u8 gText_EVO_FRIENDSHIP_DAY[]                 = _("Lv.-Up, hohe Freundsch., Tag");
const u8 gText_EVO_FRIENDSHIP_NIGHT[]               = _("Lv.-Up, hohe Freundsch., Nacht");
const u8 gText_EVO_LEVEL[]                          = _("Lv.-Up auf {STR_VAR_2}");
const u8 gText_EVO_TRADE[]                          = _("Tausch");
const u8 gText_EVO_TRADE_ITEM[]                     = _("Tausch, trägt {STR_VAR_2}");
const u8 gText_EVO_ITEM[]                           = _("Mit {STR_VAR_2}");
const u8 gText_EVO_LEVEL_ATK_GT_DEF[]               = _("Lv.-Up auf {STR_VAR_2}, Angr > Vert");
const u8 gText_EVO_LEVEL_ATK_EQ_DEF[]               = _("Lv.-Up auf {STR_VAR_2}, Angr = Vert");
const u8 gText_EVO_LEVEL_ATK_LT_DEF[]               = _("Lv.-Up auf {STR_VAR_2}, Angr < Vert");
const u8 gText_EVO_LEVEL_SILCOON[]                  = _("Lv.-Up auf {STR_VAR_2}, Schaloko-Wert");
const u8 gText_EVO_LEVEL_CASCOON[]                  = _("Lv.-Up auf {STR_VAR_2}, Panekon-Wert");
const u8 gText_EVO_LEVEL_NINJASK[]                  = _("Lv.-Up auf {STR_VAR_2}");
const u8 gText_EVO_LEVEL_SHEDINJA[]                 = _("Lv.-Up auf {STR_VAR_2}, Team<6, 1x Pokéball");
const u8 gText_EVO_BEAUTY[]                         = _("Lv.-Up, hohe Schönheit");
const u8 gText_EVO_LEVEL_FEMALE[]                   = _("Lv.-Up auf {STR_VAR_2}, weiblich");
const u8 gText_EVO_LEVEL_MALE[]                     = _("Lv.-Up auf {STR_VAR_2}, männlich");
const u8 gText_EVO_LEVEL_NIGHT[]                    = _("Lv.-Up auf {STR_VAR_2}, Nacht");
const u8 gText_EVO_LEVEL_DAY[]                      = _("Lv.-Up auf {STR_VAR_2}, Tag");
const u8 gText_EVO_LEVEL_TIME_MALE[]                = _("Lv.-Up auf {STR_VAR_2}, ♂, morgens (6-9)");
const u8 gText_EVO_LEVEL_TIME_FEMALE[]              = _("Lv.-Up auf {STR_VAR_2}, ♀, morgens (6-9)");
const u8 gText_EVO_ITEM_HOLD_DAY[]                  = _("Lv.-Up, trägt {STR_VAR_2}, Tag");
const u8 gText_EVO_ITEM_HOLD_NIGHT[]                = _("Lv.-Up, trägt {STR_VAR_2}, Nacht");
const u8 gText_EVO_ITEM_HOLD[]                      = _("Lv.-Up, trägt {STR_VAR_2}");
const u8 gText_EVO_MOVE[]                           = _("Lv.-Up, kennt {STR_VAR_2}");
const u8 gText_EVO_MOVE_TYPE[]                      = _("Lv.-Up, kennt {STR_VAR_2}-Attacke");
const u8 gText_EVO_MAPSEC[]                         = _("Lv.-Up in {STR_VAR_2}");
const u8 gText_EVO_ITEM_MALE[]                      = _("{STR_VAR_2} bei männlich");
const u8 gText_EVO_ITEM_FEMALE[]                    = _("{STR_VAR_2} bei weiblich");
const u8 gText_EVO_LEVEL_RAIN[]                     = _("Lv.-Up auf {STR_VAR_2} bei Regen");
const u8 gText_EVO_SPECIFIC_MON_IN_PARTY[]          = _("Lv.-Up mit {STR_VAR_2} im Team");
const u8 gText_EVO_LEVEL_DARK_TYPE_MON_IN_PARTY[]   = _("Lv.-Up mit Unlicht-{PKMN} im Team");
const u8 gText_EVO_TRADE_SPECIFIC_MON[]             = _("Tausch gegen {STR_VAR_2}");
const u8 gText_EVO_SPECIFIC_MAP[]                   = _("Lv.-Up in {STR_VAR_2}");
const u8 gText_EVO_UNKNOWN[]                        = _("Methode unbekannt");
const u8 gText_EVO_NONE[]                           = _("{STR_VAR_1} entwickelt sich nicht.");

const u8 gText_FORMS_Buttons_PE[]                   = _("{A_BUTTON}FORM-MODUS {START_BUTTON}ENTW.");
const u8 gText_FORMS_Buttons_Decapped_PE[]          = _("{START_BUTTON}Entw.");
const u8 gText_FORMS_Buttons_Submenu_PE[]           = _("{DPAD_NONE}FORM {A_BUTTON}PRÜF. {START_BUTTON}ENTW.");
const u8 gText_FORMS_Buttons_Submenu_Decapped_PE[]  = _("{START_BUTTON}Entw.");
const u8 gText_FORMS_NONE[]                         = _("{STR_VAR_1} hat keine anderen Formen.");
const u8 gText_Var1DotVar2_Metric[]                 = _("{STR_VAR_1},{STR_VAR_2}cm");
const u8 gText_StatEditor[] = _("DVs/EVs ändern");
const u8 gText_Follow[] = _("Folgen");
const u8 gText_PkmnWillFollowYou[] = _("{STR_VAR_1} folgt dir\nab jetzt!{PAUSE_UNTIL_PRESS}");
