#include "global.h"
#include "main.h"
#include "menu.h"
#include "scanline_effect.h"
#include "palette.h"
#include "sprite.h"
#include "sound.h"
#include "task.h"
#include "malloc.h"
#include "bg.h"
#include "gpu_regs.h"
#include "window.h"
#include "overworld.h"
#include "text.h"
#include "text_window.h"
#include "international_string_util.h"
#include "strings.h"
#include "string_util.h"
#include "gba/m4a_internal.h"

extern struct MusicPlayerInfo *gMPlay_PokemonCry;
#include "constants/rgb.h"
#include "battle_main.h"
#include "tx_randomizer_and_challenges.h"
#include "pokemon.h"
#include "event_data.h"

enum
{
    MENU_MODE,
    MENU_FEATURES,
    MENU_RANDOMIZER,
    MENU_NUZLOCKE,
    MENU_DIFFICULTY,
    MENU_CHALLENGES,
    MENU_COUNT,
};

// Menu items

enum
{
    //Preset selector
    MENUITEM_MODE_CLASSIC_MODERN,
    //Original / Post-game / New encounters
    MENUITEM_MODE_ALTERNATE_SPAWNS,
    //Gen VI+ / Improved
    MENUITEM_MODE_NEW_EFFECTIVENESS,
    //Original / Modern options
    MENUITEM_MODE_NEW_STATS,
    MENUITEM_MODE_FAIRY_TYPES,
    MENUITEM_MODE_MODERN_TYPES,
    MENUITEM_MODE_MODERN_MOVES,
    MENUITEM_MODE_SYNCHRONIZE,
    MENUITEM_MODE_STURDY,
    MENUITEM_MODE_NEW_CITRUS,
    //On / Off options
    MENUITEM_MODE_NEW_LEGENDARIES,
    MENUITEM_MODE_LEGENDARY_ABILITIES,
    MENUITEM_MODE_MINTS,
    MENUITEM_MODE_INFINITE_TMS,
    MENUITEM_MODE_SURVIVE_POISON,
    MENUITEM_MODE_NEXT,
    MENUITEM_MODE_COUNT,
};

enum
{
    MENUITEM_FEATURES_RTC_TYPE,
    MENUITEM_FEATURES_SHINY_CHANCE,
    MENUITEM_FEATURES_SHINY_COLOR,
    MENUITEM_FEATURES_ITEM_DROP,
    MENUITEM_FEATURES_WT,
    MENUITEM_FEATURES_UNLIMITED_WT,
    MENUITEM_FEATURES_EASY_FEEBAS,
    MENUITEM_FEATURES_FRONTIER_BANS,
    MENUITEM_FEATURES_NO_TRADE_EVOS,
    MENUITEM_FEATURES_NEXT,
    MENUITEM_FEATURES_COUNT,
};

enum
{
    MENUITEM_RANDOM_OFF_ON,
    MENUITEM_RANDOM_STARTER,
    MENUITEM_RANDOM_WILD_PKMN,
    MENUITEM_RANDOM_TRAINER,
    MENUITEM_RANDOM_STATIC,
    MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL,
    MENUITEM_RANDOM_INCLUDE_LEGENDARIES,
    MENUITEM_RANDOM_TYPE,
    MENUITEM_RANDOM_MOVES,
    MENUITEM_RANDOM_ABILITIES,
    MENUITEM_RANDOM_EVOLUTIONS,
    MENUITEM_RANDOM_EVOLUTIONS_METHODS,
    MENUITEM_RANDOM_TYPE_EFFEC,
    MENUITEM_RANDOM_ITEMS,
    MENUITEM_RANDOM_CHAOS,
    MENUITEM_RANDOM_NEXT,
    MENUITEM_RANDOM_COUNT,
};

enum
{
    MENUITEM_NUZLOCKE_NUZLOCKE,
    MENUITEM_NUZLOCKE_SPECIES_CLAUSE,
    MENUITEM_NUZLOCKE_SHINY_CLAUSE,
    MENUITEM_NUZLOCKE_NICKNAMING,
    MENUITEM_NUZLOCKE_DELETION,
    MENUITEM_NUZLOCKE_NEXT,
    MENUITEM_NUZLOCKE_COUNT,
};

enum
{
    MENUITEM_DIFFICULTY_LIMIT_DIFFICULTY,
    MENUITEM_DIFFICULTY_PARTY_LIMIT,
    MENUITEM_DIFFICULTY_LEVEL_CAP,
    MENUITEM_DIFFICULTY_EXP_MULTIPLIER,
    MENUITEM_DIFFICULTY_HARD_EXP,
    MENUITEM_DIFFICULTY_CATCH_RATE,
    MENUITEM_DIFFICULTY_ITEM_PLAYER,
    MENUITEM_DIFFICULTY_ITEM_TRAINER,
    MENUITEM_DIFFICULTY_MAX_PARTY_IVS,
    MENUITEM_DIFFICULTY_SCALING_IVS,
    MENUITEM_DIFFICULTY_NO_EVS,
    MENUITEM_DIFFICULTY_SCALING_EVS,
    MENUITEM_DIFFICULTY_LESS_ESCAPES,
    MENUITEM_DIFFICULTY_ESCAPE_ROPE_DIG,
    MENUITEM_DIFFICULTY_NEXT,
    MENUITEM_DIFFICULTY_COUNT,
};

enum
{
    MENUITEM_DIFFICULTY_POKECENTER,
    MENUITEM_CHALLENGES_PCHEAL,
    MENUITEM_CHALLENGES_EXPENSIVE,
    MENUITEM_CHALLENGES_EVO_LIMIT,
    MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE,
    MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER,
    MENUITEM_CHALLENGES_MIRROR,
    MENUITEM_CHALLENGES_MIRROR_THIEF,
    MENUITEM_CHALLENGES_SAVE,
    MENUITEM_CHALLENGES_COUNT,
};

// Window Ids
enum
{
    WIN_TOPBAR,
    WIN_OPTIONS,
    WIN_DESCRIPTION
};

static const struct WindowTemplate sOptionMenuWinTemplates[] =
{
    {//WIN_TOPBAR
        .bg = 1,
        .tilemapLeft = 0,
        .tilemapTop = 0,
        .width = 30,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 2
    },
    {//WIN_OPTIONS
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 3,
        .width = 26,
        .height = 10,
        .paletteNum = 1,
        .baseBlock = 62
    },
    {//WIN_DESCRIPTION
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 15,
        .width = 26,
        .height = 4,
        .paletteNum = 1,
        .baseBlock = 500
    },
    DUMMY_WIN_TEMPLATE
};

static const struct BgTemplate sOptionMenuBgTemplates[] =
{
    {
       .bg = 0,
       .charBaseIndex = 1,
       .mapBaseIndex = 30,
       .screenSize = 0,
       .paletteMode = 0,
       .priority = 1,
       .baseTile = 0
    },
    {
       .bg = 1,
       .charBaseIndex = 1,
       .mapBaseIndex = 31,
       .screenSize = 0,
       .paletteMode = 0,
       .priority = 0,
       .baseTile = 0
    },
};

struct OptionMenu
{
    u8 submenu;
    u8 sel_mode[MENUITEM_MODE_COUNT];
    u8 sel_features[MENUITEM_FEATURES_COUNT];
    u8 sel_randomizer[MENUITEM_RANDOM_COUNT];
    u8 sel_nuzlocke[MENUITEM_NUZLOCKE_COUNT];
    u8 sel_difficulty[MENUITEM_DIFFICULTY_COUNT];
    u8 sel_challenges[MENUITEM_CHALLENGES_COUNT];
    int menuCursor[MENU_COUNT];
    int visibleCursor[MENU_COUNT];
    u8 arrowTaskId;
};

#define Y_DIFF 16 // Difference in pixels between items.
#define OPTIONS_ON_SCREEN 5
#define NUM_OPTIONS_FROM_BORDER 1

// local functions
static void MainCB2(void);
static void VBlankCB(void);
static void DrawTopBarText(void); //top Option text
static void DrawLeftSideOptionText(int selection, int y);
static void DrawRightSideChoiceText(const u8 *str, int x, int y, bool8 choosen, bool8 active);
static void DrawOptionMenuTexts(void); //left side text;
static void DrawChoices(u32 id, int y); //right side draw function
static void HighlightOptionMenuItem(void);
static void Task_OptionMenuFadeIn(u8 taskId);
static void Task_OptionMenuProcessInput(u8 taskId);
static void Task_RandomizerChallengesMenuSave(u8 taskId);
static void Task_RandomizerChallengesMenuFadeOut(u8 taskId);
static void ScrollMenu(int direction);
static void ScrollAll(int direction); // to bottom or top
static int GetMiddleX(const u8 *txt1, const u8 *txt2, const u8 *txt3);
static int XOptions_ProcessInput(int x, int selection);
static int ProcessInput_Options_Two(int selection);
static int ProcessInput_Options_Three(int selection);
static int ProcessInput_Options_Four(int selection);
static int ProcessInput_Options_Five(int selection);
static int ProcessInput_Options_Six(int selection);
static int ProcessInput_Options_Eleven(int selection);
static int ProcessInput_Options_OneTypeChallenge(int selection);
static int ProcessInput_Sound(int selection);
static int ProcessInput_FrameType(int selection);
static const u8 *const OptionTextDescription(void);
static const u8 *const OptionTextRight(u8 menuItem);
static u8 MenuItemCount(void);
static u8 MenuItemCountFromIndex(u8 index);
static u8 MenuItemCancel(void);
static void DrawDescriptionText(void);
static void DrawOptionMenuChoice(const u8 *text, u8 x, u8 y, u8 style, bool8 active);
static void DrawChoices_Options_Three(const u8 *const *const strings, int selection, int y, bool8 active);
static void DrawChoices_Options_Four(const u8 *const *const strings, int selection, int y, bool8 active);
static void DrawChoices_Options_Five(const u8 *const *const strings, int selection, int y, bool8 active);
static void ReDrawAll(void);
static void DrawBgWindowFrames(void);

static void DrawChoices_Random_OffOn(int selection, int y, bool8 active);
static void DrawChoices_Random_OffRandom(int selection, int y, bool8 active);
static void DrawChoices_Random_Toggle(int selection, int y);
static void DrawChoices_Random_Starter(int selection, int y);
static void DrawChoices_Random_WildPkmn(int selection, int y);
static void DrawChoices_Random_Trainer(int selection, int y);
static void DrawChoices_Random_Static(int selection, int y);
static void DrawChoices_Random_EvoStages(int selection, int y);
static void DrawChoices_Random_Legendaries(int selection, int y);
static void DrawChoices_Random_Types(int selection, int y);
static void DrawChoices_Random_Moves(int selection, int y);
static void DrawChoices_Random_Abilities(int selection, int y);
static void DrawChoices_Random_Evolutions(int selection, int y);
static void DrawChoices_Random_EvolutionMethods(int selection, int y);
static void DrawChoices_Random_TypeEffect(int selection, int y);
static void DrawChoices_Random_Items(int selection, int y);
static void DrawChoices_Random_OffChaos(int selection, int y);

static void DrawChoices_Nuzlocke_OnOff(int selection, int y, bool8 active);
static void DrawChoices_Challenges_Nuzlocke(int selection, int y);
static void DrawChoices_Nuzlocke_SpeciesClause(int selection, int y);
static void DrawChoices_Nuzlocke_ShinyClause(int selection, int y);
static void DrawChoices_Nuzlocke_Nicknaming(int selection, int y);
static void DrawChoices_Nuzlocke_Deletion(int selection, int y);

static void DrawChoices_Challenges_PartyLimit(int selection, int y);
static void DrawChoices_Challenges_LevelCap(int selection, int y);
static void DrawChoices_Challenges_ExpMultiplier(int selection, int y);
static void DrawChoices_Challenges_YesNo(int selection, int y, bool8 active);
static void DrawChoices_Challenges_ItemsPlayer(int selection, int y);
static void DrawChoices_Challenges_ItemsTrainer(int selection, int y);
static void DrawChoices_Challenges_NoEVs(int selection, int y);
static void DrawChoices_Challenges_ScalingIVs(int selection, int y);
static void DrawChoices_Challenges_ScalingEVs(int selection, int y);
static void DrawChoices_Challenges_Pokecenters(int selection, int y);

static void DrawChoices_Challenges_EvoLimit(int selection, int y);
static void DrawChoices_Challenges_OneTypeChallenge(int selection, int y);
static void DrawChoices_Challenges_BaseStatEqualizer(int selection, int y);
static void DrawChoices_Challenges_Mirror(int selection, int y);
static void DrawChoices_Challenges_Mirror_Thief(int selection, int y);
static void DrawChoices_Challenges_LimitDifficulty(int selection, int y);
static void DrawChoices_Challenges_MaxPartyIVs(int selection, int y);
static void DrawChoices_Challenges_PCHeal(int selection, int y);
static void DrawChoices_Challenges_LessEscapes(int selection, int y);
static void DrawChoices_Challenges_Expensive(int selection, int y);

static void DrawChoices_Mode_Classic_Modern_Selector(int selection, int y);
static void DrawChoices_Mode_AlternateSpawns(int selection, int y);
static void DrawChoices_Features_ShinyChance(int selection, int y);
static void DrawChoices_Features_ItemDrop(int selection, int y);
static void DrawChoices_Mode_InfiniteTMs(int selection, int y);
static void DrawChoices_Mode_SurvivePoison(int selection, int y);
static void DrawChoices_Features_EasyFeebas(int selection, int y);
static void DrawChoices_Features_Rtc_Type(int selection, int y);
static void DrawChoices_Features_WT(int selection, int y);
static void DrawChoices_Features_Unlimited_WT(int selection, int y);
static void DrawChoices_Mode_Synchronize(int selection, int y);
static void DrawChoices_Mode_Mints(int selection, int y);
static void DrawChoices_Mode_New_Citrus(int selection, int y);
static void DrawChoices_Mode_Modern_Types(int selection, int y);
static void DrawChoices_Mode_Fairy_Types(int selection, int y);
static void DrawChoices_Mode_New_Stats(int selection, int y);
static void DrawChoices_Mode_Sturdy(int selection, int y);
static void DrawChoices_Mode_Modern_Moves(int selection, int y);
static void DrawChoices_Mode_Legendary_Abilities(int selection, int y);
static void DrawChoices_Mode_New_Legendaries(int selection, int y);
static void DrawChoices_Features_FrontierBans(int selection, int y);
static void DrawChoices_Features_NoTradeEvos(int selection, int y);
static void DrawChoices_Difficulty_HardExp(int selection, int y);
static void DrawChoices_Difficulty_CatchRate(int selection, int y);
static void DrawChoices_Mode_New_Effectiveness(int selection, int y);
static void DrawChoices_Features_Shiny_Colors(int selection, int y);

static void DrawChoices_Difficulty_Escape_Rope_Dig(int selection, int y);

static void PrintCurrentSelections(void);

// EWRAM vars
EWRAM_DATA static struct OptionMenu *sOptions = NULL;

// const data
static const u8 sEqualSignGfx[] = INCBIN_U8("graphics/interface/option_menu_equals_sign.4bpp"); // note: this is only used in the Japanese release
static const u16 sOptionMenuBg_Pal[] = {RGB(17, 18, 31)};
static const u16 sOptionMenuText_Pal[] = INCBIN_U16("graphics/interface/option_menu_text_custom.gbapal");

#define TEXT_COLOR_OPTIONS_WHITE                1
#define TEXT_COLOR_OPTIONS_GRAY_FG              2
#define TEXT_COLOR_OPTIONS_GRAY_SHADOW          3
#define TEXT_COLOR_OPTIONS_GRAY_LIGHT_FG        4
#define TEXT_COLOR_OPTIONS_ORANGE_FG            5
#define TEXT_COLOR_OPTIONS_ORANGE_SHADOW        6
#define TEXT_COLOR_OPTIONS_RED_FG               7
#define TEXT_COLOR_OPTIONS_RED_SHADOW           8
#define TEXT_COLOR_OPTIONS_GREEN_FG             9
#define TEXT_COLOR_OPTIONS_GREEN_SHADOW         10
#define TEXT_COLOR_OPTIONS_GREEN_DARK_FG        11
#define TEXT_COLOR_OPTIONS_GREEN_DARK_SHADOW    12
#define TEXT_COLOR_OPTIONS_RED_DARK_FG          13
#define TEXT_COLOR_OPTIONS_RED_DARK_SHADOW      14

struct // MENU_MODE
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsMode[MENUITEM_MODE_COUNT] =
{
    [MENUITEM_MODE_CLASSIC_MODERN]        = {DrawChoices_Mode_Classic_Modern_Selector,       ProcessInput_Options_Three},
    [MENUITEM_MODE_ALTERNATE_SPAWNS]      = {DrawChoices_Mode_AlternateSpawns,      ProcessInput_Options_Three},
    [MENUITEM_MODE_INFINITE_TMS]          = {DrawChoices_Mode_InfiniteTMs,          ProcessInput_Options_Two},
    [MENUITEM_MODE_SURVIVE_POISON]        = {DrawChoices_Mode_SurvivePoison,        ProcessInput_Options_Two},
    [MENUITEM_MODE_SYNCHRONIZE]           = {DrawChoices_Mode_Synchronize,          ProcessInput_Options_Two},
    [MENUITEM_MODE_STURDY]                = {DrawChoices_Mode_Sturdy,               ProcessInput_Options_Two},
    [MENUITEM_MODE_MINTS]                 = {DrawChoices_Mode_Mints,                ProcessInput_Options_Two},
    [MENUITEM_MODE_MODERN_TYPES]          = {DrawChoices_Mode_Modern_Types,         ProcessInput_Options_Two},
    [MENUITEM_MODE_FAIRY_TYPES]           = {DrawChoices_Mode_Fairy_Types,          ProcessInput_Options_Two},
    [MENUITEM_MODE_NEW_STATS]             = {DrawChoices_Mode_New_Stats,            ProcessInput_Options_Two},
    [MENUITEM_MODE_NEW_CITRUS]            = {DrawChoices_Mode_New_Citrus,           ProcessInput_Options_Two},
    [MENUITEM_MODE_MODERN_MOVES]          = {DrawChoices_Mode_Modern_Moves,         ProcessInput_Options_Two},
    [MENUITEM_MODE_LEGENDARY_ABILITIES]   = {DrawChoices_Mode_Legendary_Abilities,  ProcessInput_Options_Two},
    [MENUITEM_MODE_NEW_LEGENDARIES]       = {DrawChoices_Mode_New_Legendaries,      ProcessInput_Options_Two},
    [MENUITEM_MODE_NEW_EFFECTIVENESS]     = {DrawChoices_Mode_New_Effectiveness,    ProcessInput_Options_Two},
    [MENUITEM_MODE_NEXT]                  = {NULL, NULL},
};

struct // MENU_FEATURES
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsFeatures[MENUITEM_FEATURES_COUNT] =
{
    [MENUITEM_FEATURES_RTC_TYPE]              = {DrawChoices_Features_Rtc_Type,             ProcessInput_Options_Two},
    [MENUITEM_FEATURES_SHINY_CHANCE]          = {DrawChoices_Features_ShinyChance,          ProcessInput_Options_Five},
    [MENUITEM_FEATURES_ITEM_DROP]             = {DrawChoices_Features_ItemDrop,             ProcessInput_Options_Two},
    [MENUITEM_FEATURES_EASY_FEEBAS]           = {DrawChoices_Features_EasyFeebas,           ProcessInput_Options_Two},
    [MENUITEM_FEATURES_WT]                    = {DrawChoices_Features_WT,                   ProcessInput_Options_Two},
    [MENUITEM_FEATURES_UNLIMITED_WT]          = {DrawChoices_Features_Unlimited_WT,         ProcessInput_Options_Two},
    [MENUITEM_FEATURES_FRONTIER_BANS]         = {DrawChoices_Features_FrontierBans,         ProcessInput_Options_Two},
    [MENUITEM_FEATURES_SHINY_COLOR]           = {DrawChoices_Features_Shiny_Colors,         ProcessInput_Options_Two},
    [MENUITEM_FEATURES_NO_TRADE_EVOS]         = {DrawChoices_Features_NoTradeEvos,          ProcessInput_Options_Two},
    [MENUITEM_FEATURES_NEXT]                  = {NULL, NULL},
};

// Menu draw and input functions
struct // MENU_RANDOMIZER
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsRandom[MENUITEM_RANDOM_COUNT] =
{
    [MENUITEM_RANDOM_OFF_ON]                    = {DrawChoices_Random_Toggle,           ProcessInput_Options_Two},
    [MENUITEM_RANDOM_STARTER]                   = {DrawChoices_Random_Starter,          ProcessInput_Options_Two},
    [MENUITEM_RANDOM_WILD_PKMN]                 = {DrawChoices_Random_WildPkmn,         ProcessInput_Options_Two},
    [MENUITEM_RANDOM_TRAINER]                   = {DrawChoices_Random_Trainer,          ProcessInput_Options_Two},
    [MENUITEM_RANDOM_STATIC]                    = {DrawChoices_Random_Static,           ProcessInput_Options_Two},
    [MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL]   = {DrawChoices_Random_EvoStages,        ProcessInput_Options_Two},
    [MENUITEM_RANDOM_INCLUDE_LEGENDARIES]       = {DrawChoices_Random_Legendaries,      ProcessInput_Options_Two},
    [MENUITEM_RANDOM_TYPE]                      = {DrawChoices_Random_Types,            ProcessInput_Options_Two},
    [MENUITEM_RANDOM_MOVES]                     = {DrawChoices_Random_Moves,            ProcessInput_Options_Two},
    [MENUITEM_RANDOM_ABILITIES]                 = {DrawChoices_Random_Abilities,        ProcessInput_Options_Two},
    [MENUITEM_RANDOM_EVOLUTIONS]                = {DrawChoices_Random_Evolutions,       ProcessInput_Options_Two},
    [MENUITEM_RANDOM_EVOLUTIONS_METHODS]        = {DrawChoices_Random_EvolutionMethods, ProcessInput_Options_Two},
    [MENUITEM_RANDOM_TYPE_EFFEC]                = {DrawChoices_Random_TypeEffect,       ProcessInput_Options_Two},
    [MENUITEM_RANDOM_ITEMS]                     = {DrawChoices_Random_Items,            ProcessInput_Options_Two},
    [MENUITEM_RANDOM_CHAOS]                     = {DrawChoices_Random_OffChaos,         ProcessInput_Options_Two},
    [MENUITEM_RANDOM_NEXT]                      = {NULL, NULL},
};

struct // MENU_NUZLOCKE
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsNuzlocke[MENUITEM_NUZLOCKE_COUNT] =
{
    [MENUITEM_NUZLOCKE_NUZLOCKE]        = {DrawChoices_Challenges_Nuzlocke,     ProcessInput_Options_Four},
    [MENUITEM_NUZLOCKE_SPECIES_CLAUSE]  = {DrawChoices_Nuzlocke_SpeciesClause,  ProcessInput_Options_Two},
    [MENUITEM_NUZLOCKE_SHINY_CLAUSE]    = {DrawChoices_Nuzlocke_ShinyClause,    ProcessInput_Options_Two},
    [MENUITEM_NUZLOCKE_NICKNAMING]      = {DrawChoices_Nuzlocke_Nicknaming,     ProcessInput_Options_Two},
    [MENUITEM_NUZLOCKE_DELETION]        = {DrawChoices_Nuzlocke_Deletion,       ProcessInput_Options_Two},
    [MENUITEM_NUZLOCKE_NEXT]            = {NULL, NULL},
};

struct // MENU_DIFFICULTY
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsDifficulty[MENUITEM_DIFFICULTY_COUNT] =
{
    [MENUITEM_DIFFICULTY_PARTY_LIMIT]           = {DrawChoices_Challenges_PartyLimit,       ProcessInput_Options_Six},
    [MENUITEM_DIFFICULTY_LEVEL_CAP]             = {DrawChoices_Challenges_LevelCap,         ProcessInput_Options_Three},
    [MENUITEM_DIFFICULTY_EXP_MULTIPLIER]        = {DrawChoices_Challenges_ExpMultiplier,    ProcessInput_Options_Four},
    [MENUITEM_DIFFICULTY_ITEM_PLAYER]           = {DrawChoices_Challenges_ItemsPlayer,      ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_ITEM_TRAINER]          = {DrawChoices_Challenges_ItemsTrainer,     ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_NO_EVS]                = {DrawChoices_Challenges_NoEVs,            ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_SCALING_IVS]           = {DrawChoices_Challenges_ScalingIVs,       ProcessInput_Options_Three},
    [MENUITEM_DIFFICULTY_SCALING_EVS]           = {DrawChoices_Challenges_ScalingEVs,       ProcessInput_Options_Four},
    [MENUITEM_DIFFICULTY_LIMIT_DIFFICULTY]      = {DrawChoices_Challenges_LimitDifficulty,  ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_MAX_PARTY_IVS]         = {DrawChoices_Challenges_MaxPartyIVs,      ProcessInput_Options_Three},
    [MENUITEM_DIFFICULTY_LESS_ESCAPES]          = {DrawChoices_Challenges_LessEscapes,      ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_ESCAPE_ROPE_DIG]       = {DrawChoices_Difficulty_Escape_Rope_Dig,  ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_HARD_EXP]              = {DrawChoices_Difficulty_HardExp,          ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_CATCH_RATE]            = {DrawChoices_Difficulty_CatchRate,        ProcessInput_Options_Four},
    [MENUITEM_DIFFICULTY_NEXT] = {NULL, NULL},
};

struct // MENU_CHALLENGES
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsChallenges[MENUITEM_CHALLENGES_COUNT] =
{
    [MENUITEM_DIFFICULTY_POKECENTER]            = {DrawChoices_Challenges_Pokecenters,          ProcessInput_Options_Two},
    [MENUITEM_CHALLENGES_PCHEAL]                = {DrawChoices_Challenges_PCHeal,               ProcessInput_Options_Two},
    [MENUITEM_CHALLENGES_EXPENSIVE]             = {DrawChoices_Challenges_Expensive,            ProcessInput_Options_Four},
    [MENUITEM_CHALLENGES_EVO_LIMIT]             = {DrawChoices_Challenges_EvoLimit,             ProcessInput_Options_Three},
    [MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE]    = {DrawChoices_Challenges_OneTypeChallenge,     ProcessInput_Options_OneTypeChallenge},
    [MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER]   = {DrawChoices_Challenges_BaseStatEqualizer,    ProcessInput_Options_Four},
    [MENUITEM_CHALLENGES_MIRROR]                = {DrawChoices_Challenges_Mirror,               ProcessInput_Options_Two},
    [MENUITEM_CHALLENGES_MIRROR_THIEF]          = {DrawChoices_Challenges_Mirror_Thief,         ProcessInput_Options_Two},
    [MENUITEM_CHALLENGES_SAVE] = {NULL, NULL},
};


static const u8 sText_Gamemode[]            = _("SPIELMODUS");
static const u8 sText_AlternateSpawns[]     = _("BEGEGNUNGEN");
static const u8 sText_InfiniteTMs[]         = _("UNENDL. TMs");
static const u8 sText_Poison[]              = _("GIFT ÜBERLEBEN");
static const u8 sText_Synchronize[]         = _("SYNCHRO");
static const u8 sText_Mints[]               = _("WESEN-MINZEN");
static const u8 sText_NewCitrus[]           = _("TSITRUBEERE");
static const u8 sText_ModernTypes[]         = _("{PKMN}-TYPEN");
static const u8 sText_FairyTypes[]          = _("FEEN-TYP");
static const u8 sText_NewStats[]            = _("{PKMN}-WERTE");
static const u8 sText_Sturdy[]              = _("ROBUSTHEIT");
static const u8 sText_Modern_Moves[]        = _("{PKMN}-ATTACKEN");
static const u8 sText_Legendary_Abilities[] = _("LEG. FÄHIGK.");
static const u8 sText_New_Legendaries[]     = _("EXTRA-LEGEND.");
static const u8 sText_New_Effectiveness[]   = _("TYPENTABELLE");
static const u8 sText_Next[]                = _("WEITER");
// Menu left side option names text
static const u8 *const sOptionMenuItemsNamesMode[MENUITEM_MODE_COUNT] =
{
    [MENUITEM_MODE_CLASSIC_MODERN]            = sText_Gamemode,
    [MENUITEM_MODE_ALTERNATE_SPAWNS]          = sText_AlternateSpawns,
    [MENUITEM_MODE_INFINITE_TMS]              = sText_InfiniteTMs,
    [MENUITEM_MODE_SURVIVE_POISON]            = sText_Poison,
    [MENUITEM_MODE_SYNCHRONIZE]               = sText_Synchronize,
    [MENUITEM_MODE_STURDY]                    = sText_Sturdy,
    [MENUITEM_MODE_MINTS]                     = sText_Mints,
    [MENUITEM_MODE_NEW_CITRUS]                = sText_NewCitrus,
    [MENUITEM_MODE_MODERN_TYPES]              = sText_ModernTypes,
    [MENUITEM_MODE_FAIRY_TYPES]               = sText_FairyTypes,
    [MENUITEM_MODE_NEW_STATS]                 = sText_NewStats,
    [MENUITEM_MODE_MODERN_MOVES]              = sText_Modern_Moves,
    [MENUITEM_MODE_LEGENDARY_ABILITIES]       = sText_Legendary_Abilities,
    [MENUITEM_MODE_NEW_LEGENDARIES]           = sText_New_Legendaries,
    [MENUITEM_MODE_NEW_EFFECTIVENESS]         = sText_New_Effectiveness,
    [MENUITEM_MODE_NEXT]                      = sText_Next,
};

static const u8 sText_RTC_Type[]            = _("UHRZEIT-TYP");
static const u8 sText_ShinyChance[]         = _("SHINY-CHANCE");
static const u8 sText_ItemDrop[]            = _("ITEM-DROPS");
static const u8 sText_EasyFeebas[]          = _("MEHR BARSCHWA");
static const u8 sText_WT[]                  = _("WUNDERTAUSCH");
static const u8 sText_Unlimited_WT[]        = _("UNBEGR. WT");
static const u8 sText_FrontierBans[]        = _("KAMPFZ.-BANNS");
static const u8 sText_Shiny_Colors[]        = _("SHINY-FARBEN");
static const u8 sText_NoTradeEvos[]         = _("OHNE TAUSCH");
// Menu left side option names text
static const u8 *const sOptionMenuItemsNamesFeatures[MENUITEM_FEATURES_COUNT] =
{
    [MENUITEM_FEATURES_RTC_TYPE]                  = sText_RTC_Type,
    [MENUITEM_FEATURES_SHINY_CHANCE]              = sText_ShinyChance,
    [MENUITEM_FEATURES_ITEM_DROP]                 = sText_ItemDrop,
    [MENUITEM_FEATURES_EASY_FEEBAS]               = sText_EasyFeebas,
    [MENUITEM_FEATURES_WT]                        = sText_WT,
    [MENUITEM_FEATURES_UNLIMITED_WT]              = sText_Unlimited_WT,
    [MENUITEM_FEATURES_FRONTIER_BANS]             = sText_FrontierBans,
    [MENUITEM_FEATURES_SHINY_COLOR]               = sText_Shiny_Colors,
    [MENUITEM_FEATURES_NO_TRADE_EVOS]             = sText_NoTradeEvos,
    [MENUITEM_FEATURES_NEXT]                      = sText_Next,
};

static const u8 sText_Dummy[] =                     _("DUMMY");
static const u8 sText_Randomizer[] =                _("RANDOMIZER");
static const u8 sText_Starter[] =                   _("STARTER-{PKMN}");
static const u8 sText_WildPkmn[] =                  _("WILDE POKéMON");
static const u8 sText_Trainer[] =                   _("TRAINER");
static const u8 sText_Static[] =                    _("STAT. POKéMON");
static const u8 sText_SimiliarEvolutionLevel[] =    _("BALANCING");
static const u8 sText_InlcudeLegendaries[]=         _("LEGENDÄRE");
static const u8 sText_Type[] =                      _("TYP");
static const u8 sText_Moves[] =                     _("ATTACKEN");
static const u8 sText_Abilities[] =                 _("FÄHIGKEITEN");
static const u8 sText_Evolutions[] =                _("ENTWICKLUNGEN");
static const u8 sText_EvolutionMethods[] =          _("ENTW.-REIHEN");
static const u8 sText_TypeEff[] =                   _("EFFEKTIVITÄT");
static const u8 sText_Items[] =                     _("ITEMS");
static const u8 sText_Chaos[] =                     _("CHAOS-MODUS");
static const u8 *const sOptionMenuItemsNamesRandom[MENUITEM_RANDOM_COUNT] =
{
    [MENUITEM_RANDOM_OFF_ON]                    = sText_Randomizer,
    [MENUITEM_RANDOM_STARTER]                   = sText_Starter,
    [MENUITEM_RANDOM_WILD_PKMN]                 = sText_WildPkmn,
    [MENUITEM_RANDOM_TRAINER]                   = sText_Trainer,
    [MENUITEM_RANDOM_STATIC]                    = sText_Static,
    [MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL]   = sText_SimiliarEvolutionLevel,
    [MENUITEM_RANDOM_INCLUDE_LEGENDARIES]       = sText_InlcudeLegendaries,
    [MENUITEM_RANDOM_TYPE]                      = sText_Type,
    [MENUITEM_RANDOM_MOVES]                     = sText_Moves,
    [MENUITEM_RANDOM_ABILITIES]                 = sText_Abilities,
    [MENUITEM_RANDOM_EVOLUTIONS]                = sText_Evolutions,
    [MENUITEM_RANDOM_EVOLUTIONS_METHODS]        = sText_EvolutionMethods,
    [MENUITEM_RANDOM_TYPE_EFFEC]                = sText_TypeEff,
    [MENUITEM_RANDOM_ITEMS]                     = sText_Items,
    [MENUITEM_RANDOM_CHAOS]                     = sText_Chaos,
    [MENUITEM_RANDOM_NEXT]                      = sText_Next,
};

// MENU_NUZLOCKE
static const u8 sText_Nuzlocke[]        = _("NUZLOCKE");
static const u8 sText_SpeciesClause[]   = _("DOPPEL-KLAUSEL");
static const u8 sText_ShinyClause[]     = _("SHINY-KLAUSEL");
static const u8 sText_Nicknaming[]      = _("SPITZNAMEN");
static const u8 sText_Deletion[]        = _("K.O.-REGEL");
static const u8 *const sOptionMenuItemsNamesNuzlocke[MENUITEM_NUZLOCKE_COUNT] =
{
    [MENUITEM_NUZLOCKE_NUZLOCKE]        = sText_Nuzlocke,
    [MENUITEM_NUZLOCKE_SPECIES_CLAUSE]  = sText_SpeciesClause,
    [MENUITEM_NUZLOCKE_SHINY_CLAUSE]    = sText_ShinyClause,
    [MENUITEM_NUZLOCKE_NICKNAMING]      = sText_Nicknaming,
    [MENUITEM_NUZLOCKE_DELETION]        = sText_Deletion,
    [MENUITEM_NUZLOCKE_NEXT]            = sText_Next,
};

//MENU_DIFFICULTY
static const u8 sText_PartyLimit[]          = _("TEAM-LIMIT");
static const u8 sText_LessEscapes[]         = _("WENIGER FLUCHT");
static const u8 sText_LevelCap[]            = _("LEVELGRENZE");
static const u8 sText_ExpMultiplier[]       = _("EP-FAKTOR");
static const u8 sText_Items_Player[]        = _("SPIELER-ITEMS");
static const u8 sText_Items_Trainer[]       = _("TRAINER-ITEMS");
static const u8 sText_NoEVs[]               = _("SPIELER-EVs");
static const u8 sText_ScalingIVs[]          = _("TRAINER-DVs");
static const u8 sText_ScalingEVs[]          = _("TRAINER-EVs");
static const u8 sText_LimitDifficulty[]     = _("MODUS SPERREN");
static const u8 sText_HardExp[]             = _("EP (HART)");
static const u8 sText_CatchRate[]           = _("FANGRATE");
static const u8 sText_MaxPartyIvs[]         = _("SPIELER-DVs");
static const u8 sText_DigRope[]             = _("SEIL/SCHAUFLER");
static const u8 *const sOptionMenuItemsNamesDifficulty[MENUITEM_DIFFICULTY_COUNT] =
{
    [MENUITEM_DIFFICULTY_PARTY_LIMIT]           = sText_PartyLimit,
    [MENUITEM_DIFFICULTY_LEVEL_CAP]             = sText_LevelCap,
    [MENUITEM_DIFFICULTY_EXP_MULTIPLIER]        = sText_ExpMultiplier,
    [MENUITEM_DIFFICULTY_ITEM_PLAYER]           = sText_Items_Player,
    [MENUITEM_DIFFICULTY_ITEM_TRAINER]          = sText_Items_Trainer,
    [MENUITEM_DIFFICULTY_NO_EVS]                = sText_NoEVs,
    [MENUITEM_DIFFICULTY_SCALING_IVS]           = sText_ScalingIVs,
    [MENUITEM_DIFFICULTY_SCALING_EVS]           = sText_ScalingEVs,
    [MENUITEM_DIFFICULTY_LIMIT_DIFFICULTY]      = sText_LimitDifficulty,
    [MENUITEM_DIFFICULTY_HARD_EXP]              = sText_HardExp,
    [MENUITEM_DIFFICULTY_CATCH_RATE]            = sText_CatchRate,
    [MENUITEM_DIFFICULTY_MAX_PARTY_IVS]         = sText_MaxPartyIvs,
    [MENUITEM_DIFFICULTY_LESS_ESCAPES]          = sText_LessEscapes,
    [MENUITEM_DIFFICULTY_ESCAPE_ROPE_DIG]       = sText_DigRope,
    [MENUITEM_DIFFICULTY_NEXT]                  = sText_Next,
};

// MENU_CHALLENGES
static const u8 sText_Pokecenter[]          = _("POKéCENTER");
static const u8 sText_PCHeal[]              = _("PC HEILT {PKMN}");
static const u8 sText_Expensive[]           = _("ULTRA TEUER!");
static const u8 sText_EvoLimit[]            = _("ENTW.-LIMIT");
static const u8 sText_OneTypeChallenge[]    = _("NUR EIN TYP");
static const u8 sText_BaseStatEqualizer[]   = _("BST-ANGLEICH");
static const u8 sText_Mirror[]              = _("SPIEGEL-MODUS");
static const u8 sText_MirrorThief[]         = _("SPIEGEL-DIEB");
static const u8 sText_Save[]                = _("SPEICHERN");
static const u8 *const sOptionMenuItemsNamesChallenges[MENUITEM_CHALLENGES_COUNT] =
{
    [MENUITEM_DIFFICULTY_POKECENTER]            = sText_Pokecenter,
    [MENUITEM_CHALLENGES_PCHEAL]                = sText_PCHeal,
    [MENUITEM_CHALLENGES_EXPENSIVE]             = sText_Expensive,
    [MENUITEM_CHALLENGES_EVO_LIMIT]             = sText_EvoLimit,
    [MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE]    = sText_OneTypeChallenge,
    [MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER]   = sText_BaseStatEqualizer,
    [MENUITEM_CHALLENGES_MIRROR]                = sText_Mirror,
    [MENUITEM_CHALLENGES_MIRROR_THIEF]          = sText_MirrorThief,
    [MENUITEM_CHALLENGES_SAVE]                  = sText_Save,
};

static const u8 *const OptionTextRight(u8 menuItem)
{
    switch (sOptions->submenu)
    {
    case MENU_MODE:             return sOptionMenuItemsNamesMode[menuItem];
    case MENU_FEATURES:         return sOptionMenuItemsNamesFeatures[menuItem];
    case MENU_RANDOMIZER:       return sOptionMenuItemsNamesRandom[menuItem];
    case MENU_NUZLOCKE:         return sOptionMenuItemsNamesNuzlocke[menuItem];
    case MENU_DIFFICULTY:       return sOptionMenuItemsNamesDifficulty[menuItem];
    case MENU_CHALLENGES:       return sOptionMenuItemsNamesChallenges[menuItem];
    }
}

// Menu left side text conditions
static bool8 CheckConditions(int selection)
{
    switch (sOptions->submenu)
    {
    case MENU_MODE:
        switch(selection)
        {
            case MENUITEM_MODE_CLASSIC_MODERN:            return TRUE;
            case MENUITEM_MODE_NEXT:                      return TRUE;
            case MENUITEM_MODE_ALTERNATE_SPAWNS:          return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_MINTS:                     return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_SYNCHRONIZE:               return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_INFINITE_TMS:              return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_NEW_CITRUS:                return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_SURVIVE_POISON:            return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_MODERN_TYPES:              return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_FAIRY_TYPES:               return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_NEW_STATS:                 return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_STURDY:                    return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_MODERN_MOVES:              return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_LEGENDARY_ABILITIES:       return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_NEW_LEGENDARIES:           return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
            case MENUITEM_MODE_NEW_EFFECTIVENESS:         return sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN] == 2;
        default:       return FALSE;
        }
    case MENU_FEATURES:
        switch(selection)
        {
            default:       return TRUE;
        }
    case MENU_RANDOMIZER:
        switch(selection)
        {
            case MENUITEM_RANDOM_STARTER:                   return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_WILD_PKMN:                 return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_TRAINER:                   return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_STATIC:                    return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL:   return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON]
                                                                && (sOptions->sel_randomizer[MENUITEM_RANDOM_WILD_PKMN]
                                                                    || sOptions->sel_randomizer[MENUITEM_RANDOM_STARTER]
                                                                    || sOptions->sel_randomizer[MENUITEM_RANDOM_TRAINER]
                                                                    || sOptions->sel_randomizer[MENUITEM_RANDOM_STATIC])
                                                                && !sOptions->sel_randomizer[MENUITEM_RANDOM_CHAOS];
            case MENUITEM_RANDOM_INCLUDE_LEGENDARIES:       return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON]
                                                                && (sOptions->sel_randomizer[MENUITEM_RANDOM_WILD_PKMN]
                                                                    || sOptions->sel_randomizer[MENUITEM_RANDOM_STARTER]
                                                                    || sOptions->sel_randomizer[MENUITEM_RANDOM_TRAINER]
                                                                    || sOptions->sel_randomizer[MENUITEM_RANDOM_STATIC]);
            case MENUITEM_RANDOM_TYPE:                      return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_MOVES:                     return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_ABILITIES:                 return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_EVOLUTIONS:                return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_EVOLUTIONS_METHODS:        return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_TYPE_EFFEC:                return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_ITEMS:                     return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON];
            case MENUITEM_RANDOM_CHAOS:                     return sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON] && (sOptions->sel_randomizer[MENUITEM_RANDOM_WILD_PKMN]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_STARTER]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_TRAINER]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_STATIC]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_TYPE]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_MOVES]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_ABILITIES]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_EVOLUTIONS]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_EVOLUTIONS_METHODS]
                                                                || sOptions->sel_randomizer[MENUITEM_RANDOM_TYPE_EFFEC]);
            default:                                        return TRUE;
        }
    case MENU_NUZLOCKE:
        switch(selection)
        {
        case MENUITEM_NUZLOCKE_SPECIES_CLAUSE:
            if ((gSaveBlock1Ptr->tx_Nuzlocke_EasyMode) == 0)
                return sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
            else
                return !sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
        case MENUITEM_NUZLOCKE_SHINY_CLAUSE:
            if ((gSaveBlock1Ptr->tx_Nuzlocke_EasyMode) == 0)
                return sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
            else
                return !sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
        case MENUITEM_NUZLOCKE_NICKNAMING:
            if ((gSaveBlock1Ptr->tx_Nuzlocke_EasyMode) == 0)
                return sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
            else
                return !sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
        case MENUITEM_NUZLOCKE_DELETION:
            if ((gSaveBlock1Ptr->tx_Nuzlocke_EasyMode) == 0)
                return sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
            else
                return !sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE];
        default:                                return TRUE;
        }
    case MENU_DIFFICULTY:
        switch(selection)
        {
        default:       return TRUE;
        }
    case MENU_CHALLENGES:
        switch(selection)
        {
        case MENUITEM_CHALLENGES_PCHEAL:        return !sOptions->sel_challenges[MENUITEM_DIFFICULTY_POKECENTER];
        case MENUITEM_CHALLENGES_MIRROR_THIEF:  return sOptions->sel_challenges[MENUITEM_CHALLENGES_MIRROR];
        default:                                return TRUE;
        }
    }
}

// Descriptions
static const u8 sText_Empty[]               = _("");
static const u8 sText_Description_Save[]    = _("Auswahl speichern und fortfahren…");

static const u8 sText_Description_Mode_Gamemode_Classic[]         = _("Klassische Voreinstellung.\n{COLOR 7}{COLOR 8}Hinweis: Auswahl ist dauerhaft.");
static const u8 sText_Description_Mode_Gamemode_Modern[]          = _("Modernisierte Voreinstellung.\n{COLOR 7}{COLOR 8}Hinweis: Auswahl ist dauerhaft.");
static const u8 sText_Description_Mode_Gamemode_Custom[]          = _("Wähle deine eigenen Regeln.\n{COLOR 7}{COLOR 8}Hinweis: Auswahl ist dauerhaft.");
static const u8 sText_Description_Mode_AlternateSpawns_Vanilla[]        = _("Originale wilde Begegnungen.\nUnverändert wie in Smaragd.");
static const u8 sText_Description_Mode_AlternateSpawns_Postgame[]       = _("Original, aber als Champ werden\nalle 423 {PKMN} verfügbar.");
static const u8 sText_Description_Mode_AlternateSpawns_Modern[]         = _("Moderne wilde Begegnungen.\nAlle 423 {PKMN} sind verfügbar.");
static const u8 sText_Description_Mode_InfiniteTMs_On[]           = _("TMs sind unendlich nutzbar.\nFür Modern Emerald empfohlen.");
static const u8 sText_Description_Mode_InfiniteTMs_Off[]          = _("TMs werden nach Nutzung verbraucht.\nWie im Original.");
static const u8 sText_Description_Mode_SurvivePoison_On[]         = _("Deine Pokémon überleben Vergiftung\nmit 1 KP.");
static const u8 sText_Description_Mode_SurvivePoison_Off[]        = _("Deine Pokémon gehen durch Gift\naußerhalb des Kampfes K.O.");
static const u8 sText_Description_Mode_Synchronize_Old[]          = _("Synchro wirkt wie in Gen III.\n50%-Chance, das Wesen zu kopieren.");
static const u8 sText_Description_Mode_Synchronize_New[]          = _("Synchro wirkt wie in Gen VIII+.\n100%-Chance, das Wesen zu kopieren.");
static const u8 sText_Description_Mode_Mints_Off[]                = _("Minzen sind erst nach Abschluss\nder Hauptgeschichte verfügbar.");
static const u8 sText_Description_Mode_Mints_On[]                 = _("Minzen gibt es im Blumenladen\nBlütenpracht ab dem 4. Orden.");
static const u8 sText_Description_Mode_New_Citrus_Off[]           = _("Tsitrubeere heilt 30 KP.\nWie in Gen III.");
static const u8 sText_Description_Mode_New_Citrus_On[]            = _("Tsitrubeere heilt 25% der\nmax. KP. Wie ab Gen IV.");
static const u8 sText_Description_Mode_Modern_Types_Off[]         = _("Originale {PKMN}-Typen. Ohne {PKMN}, die\nin Gen VI den Feen-Typ erhielten.");
static const u8 sText_Description_Mode_Modern_Types_On[]          = _("Manche Pokémon haben neue Typen,\num im Kampf stärker zu sein.");
static const u8 sText_Description_Mode_Fairy_Types_Off[]          = _("Kein Feen-Typ für Pokémon, die\nihn in Gen VI erhielten.");
static const u8 sText_Description_Mode_Fairy_Types_On[]           = _("Bestimmte Pokémon erhalten den\nFeen-Typ, wie ab Gen VI.");
static const u8 sText_Description_Mode_New_Stats_Off[]            = _("Originale Gen-III-Werte und\nFähigkeiten für alle Pokémon.");
static const u8 sText_Description_Mode_New_Stats_On[]             = _("Angepasste Werte und Fähigkeiten,\num manche Pokémon zu stärken.");
static const u8 sText_Description_Mode_Sturdy_Off[]               = _("Robustheit wirkt wie in Gen III.\nBlockt nur K.O.-Attacken.");
static const u8 sText_Description_Mode_Sturdy_On[]                = _("Robustheit wirkt wie ab Gen V.\nÜberlebt K.O.-Treffer mit 1 KP.");
static const u8 sText_Description_Mode_Modern_Moves_Off[]         = _("Keine neuen Attacken, originale\nAttacken-Sets für alle Pokémon.");
static const u8 sText_Description_Mode_Modern_Moves_On[]          = _("14 neue Attacken, neue Sets für\nalle {PKMN} + neue Ei- und TM-Attacken.");
static const u8 sText_Description_Mode_Leg_Abilities_Off[]        = _("Erzwinger bleibt Hauptfähigkeit\neiniger Legendärer Pokémon.");
static const u8 sText_Description_Mode_Leg_Abilities_On[]         = _("Legendäre mit Erzwinger erhalten\nstattdessen bessere Fähigkeiten.");
static const u8 sText_Description_Mode_New_Legendaries_Off[]      = _("Keine zusätzlichen Legendären\nPokémon. Wie im Original.");
static const u8 sText_Description_Mode_New_Legendaries_On[]       = _("Neun extra Legendäre Pokémon sind\nüber Spiel-Events fangbar.");
static const u8 sText_Description_Mode_New_Effectiveness_Original[]  = _("Typentabelle aus Gen VI!\nGeist / Unlicht treffen Stahl x1.");
static const u8 sText_Description_Mode_New_Effectiveness_Modern[]    = _("Überarbeitete Typentabelle für\neinige Typen. Siehe Anleitung.");
static const u8 sText_Description_Mode_Next[]                     = _("Weiter zu den Funktionen.");

static const u8 *const sOptionMenuItemDescriptionsMode[MENUITEM_MODE_COUNT][5] =
{
    [MENUITEM_MODE_CLASSIC_MODERN]        = {sText_Description_Mode_Gamemode_Classic,       sText_Description_Mode_Gamemode_Modern,       sText_Description_Mode_Gamemode_Custom,             sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_ALTERNATE_SPAWNS]      = {sText_Description_Mode_AlternateSpawns_Vanilla,    sText_Description_Mode_AlternateSpawns_Modern,      sText_Description_Mode_AlternateSpawns_Postgame,                                         sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_INFINITE_TMS]          = {sText_Description_Mode_InfiniteTMs_Off,        sText_Description_Mode_InfiniteTMs_On,        sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_SURVIVE_POISON]        = {sText_Description_Mode_SurvivePoison_Off,      sText_Description_Mode_SurvivePoison_On,      sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_SYNCHRONIZE]           = {sText_Description_Mode_Synchronize_Old,        sText_Description_Mode_Synchronize_New,       sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_MINTS]                 = {sText_Description_Mode_Mints_Off,              sText_Description_Mode_Mints_On,              sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_NEW_CITRUS]            = {sText_Description_Mode_New_Citrus_Off,         sText_Description_Mode_New_Citrus_On,         sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_MODERN_TYPES]          = {sText_Description_Mode_Modern_Types_Off,       sText_Description_Mode_Modern_Types_On,       sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_FAIRY_TYPES]           = {sText_Description_Mode_Fairy_Types_Off,        sText_Description_Mode_Fairy_Types_On,        sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_NEW_STATS]             = {sText_Description_Mode_New_Stats_Off,          sText_Description_Mode_New_Stats_On,          sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_STURDY]                = {sText_Description_Mode_Sturdy_Off,             sText_Description_Mode_Sturdy_On,             sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_MODERN_MOVES]          = {sText_Description_Mode_Modern_Moves_Off,       sText_Description_Mode_Modern_Moves_On,       sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_LEGENDARY_ABILITIES]   = {sText_Description_Mode_Leg_Abilities_Off,      sText_Description_Mode_Leg_Abilities_On,      sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_NEW_LEGENDARIES]       = {sText_Description_Mode_New_Legendaries_Off,    sText_Description_Mode_New_Legendaries_On,    sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_NEW_EFFECTIVENESS]     = {sText_Description_Mode_New_Effectiveness_Original,    sText_Description_Mode_New_Effectiveness_Modern,    sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_MODE_NEXT]                  = {sText_Description_Mode_Next,                   sText_Empty,                                  sText_Empty,                                        sText_Empty,                                        sText_Empty},
};

static const u8 sText_Description_Features_RTC_Type_RTC[]             = _("Originale Echtzeituhr (RTC) nutzen.");
static const u8 sText_Description_Features_RTC_Type_FakeRTC[]         = _("Simulierte Echtzeituhr nutzen.\n1 echte Stunde = 1 Tag im Spiel.");
static const u8 sText_Description_Features_ItemDrop_On[]              = _("Besiegte wilde Pokémon lassen ihr\ngetragenes Item fallen.");
static const u8 sText_Description_Features_ItemDrop_Off[]             = _("Items wilder Pokémon nur durch\nFangen oder Raub erhältlich.");
static const u8 sText_Description_Features_ShinyChance_8192[]         = _("Sehr geringe Shiny-Chance.\nStandard aus Generation III.");
static const u8 sText_Description_Features_ShinyChance_4096[]         = _("Geringe Shiny-Chance.\nStandard ab Generation VI.");
static const u8 sText_Description_Features_ShinyChance_2048[]         = _("Ordentliche Shiny-Chance.");
static const u8 sText_Description_Features_ShinyChance_1024[]         = _("Hohe Shiny-Chance.");
static const u8 sText_Description_Features_ShinyChance_512[]          = _("Sehr hohe Shiny-Chance.");
static const u8 sText_Description_Features_EasyFeebas_On[]            = _("Barschwa ist leichter zu fangen und\ntaucht überall auf Route 119 auf.");
static const u8 sText_Description_Features_EasyFeebas_Off[]           = _("Barschwa taucht nur an zufälligen\nStellen auf Route 119 auf.");
static const u8 sText_Description_Features_WT_On[]                    = _("Wundertausch-Stationen sind von\nSpielbeginn an verfügbar.");
static const u8 sText_Description_Features_WT_Off[]                   = _("Wundertausch-Stationen werden erst\nals Champ freigeschaltet.");
static const u8 sText_Description_Features_Unlimited_WT_On[]          = _("Tageslimit von 3 Wundertauschen.\nEmpfohlen.");
static const u8 sText_Description_Features_Unlimited_WT_Off[]         = _("Kein Tageslimit beim Wundertausch.");
static const u8 sText_Description_Features_FrontierBans_Unban[]       = _("Alle Legendären Pokémon sind in\nder Kampfzone erlaubt.");
static const u8 sText_Description_Features_FrontierBans_Ban[]         = _("Je nach Schwierigkeit sind einige\nLegendäre in der Kampfzone gesperrt.");
static const u8 sText_Description_Features_Shiny_Colors_Original[]    = _("Originale Shiny-Farbpaletten für\nalle Pokémon. Standard.");
static const u8 sText_Description_Features_Shiny_Colors_Modern[]      = _("Einige Shiny-Pokémon haben neue\nFarbpaletten. Siehe Anleitung.");
static const u8 sText_Description_Features_NoTradeEvos_Off[]          = _("Tauschentwicklungen funktionieren\nwie gewohnt über Tausch.");
static const u8 sText_Description_Features_NoTradeEvos_On[]           = _("Tauschentw. per Lv. 37 oder\nLevel-Up mit getragenem Item.");

static const u8 sText_Description_Features_Next[]                     = _("Weiter zu den Randomizer-Optionen.");

static const u8 *const sOptionMenuItemDescriptionsFeatures[MENUITEM_FEATURES_COUNT][5] =
{
    [MENUITEM_FEATURES_RTC_TYPE]              = {sText_Description_Features_RTC_Type_RTC,           sText_Description_Features_RTC_Type_FakeRTC,      sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_SHINY_CHANCE]          = {sText_Description_Features_ShinyChance_8192,       sText_Description_Features_ShinyChance_4096,      sText_Description_Features_ShinyChance_2048,        sText_Description_Features_ShinyChance_1024,        sText_Description_Features_ShinyChance_512},
    [MENUITEM_FEATURES_ITEM_DROP]             = {sText_Description_Features_ItemDrop_Off,           sText_Description_Features_ItemDrop_On,           sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_EASY_FEEBAS]           = {sText_Description_Features_EasyFeebas_Off,         sText_Description_Features_EasyFeebas_On,         sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_WT]                    = {sText_Description_Features_WT_Off,                 sText_Description_Features_WT_On,                 sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_UNLIMITED_WT]          = {sText_Description_Features_Unlimited_WT_On,        sText_Description_Features_Unlimited_WT_Off,      sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_FRONTIER_BANS]         = {sText_Description_Features_FrontierBans_Ban,       sText_Description_Features_FrontierBans_Unban,    sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_SHINY_COLOR]           = {sText_Description_Features_Shiny_Colors_Original,  sText_Description_Features_Shiny_Colors_Modern,   sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_NO_TRADE_EVOS]         = {sText_Description_Features_NoTradeEvos_Off,        sText_Description_Features_NoTradeEvos_On,        sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_FEATURES_NEXT]                  = {sText_Description_Features_Next,                   sText_Empty,                                      sText_Empty,                                        sText_Empty,                                        sText_Empty},
};

static const u8 sText_Description_Randomizer_Off[]                  = _("Der Randomizer ist deaktiviert.");
static const u8 sText_Description_Randomizer_On[]                   = _("Spiele mit Zufalls-Einstellungen.\nDetails unten konfigurierbar!");
static const u8 sText_Description_Random_Starter_Off[]              = _("Standard-Starter-Pokémon.");
static const u8 sText_Description_Random_Starter_On[]               = _("Zufällige Starter-Pokémon.");
static const u8 sText_Description_Random_WildPokemon_Off[]          = _("Wilde Begegnungen wie im\nBasisspiel.");
static const u8 sText_Description_Random_WildPokemon_On[]           = _("Zufällige wilde Pokémon.");
static const u8 sText_Description_Random_Trainer_Off[]              = _("Trainer haben ihre normalen\nPokémon-Teams.");
static const u8 sText_Description_Random_Trainer_On[]               = _("Zufällige gegnerische Trainer-Teams.");
static const u8 sText_Description_Random_Static_Off[]               = _("Statische Begegnungen wie im\nBasisspiel.");
static const u8 sText_Description_Random_Static_On[]                = _("Zufällige statische Pokémon.\nWander-Pokémon ausgenommen!");
static const u8 sText_Description_Random_BalanceTiers_Off[]         = _("Pokémon werden {COLOR 7}{COLOR 8}nicht nach Stärke{COLOR 1}{COLOR 2}\nausbalanciert!");
static const u8 sText_Description_Random_BalanceTiers_On[]          = _("{PKMN} werden durch ähnlich starke\nersetzt (nach Entwicklungsstufe).");
static const u8 sText_Description_Random_IncludeLegendaries_Off[]   = _("Legendäre Pokémon werden nicht\nmit einbezogen und gemischt.");
static const u8 sText_Description_Random_IncludeLegendaries_On[]    = _("Legendäre Pokémon werden in den\nZufallsmodus mit einbezogen!");
static const u8 sText_Description_Random_Types_Off[]                = _("Pokémon-Typen bleiben wie im\nBasisspiel.");
static const u8 sText_Description_Random_Types_On[]                 = _("Alle Pokémon-Typen sind zufällig.");
static const u8 sText_Description_Random_Moves_Off[]                = _("Pokémon-Attacken bleiben wie im\nBasisspiel.");
static const u8 sText_Description_Random_Moves_On[]                 = _("Alle Pokémon-Attacken sind zufällig.");
static const u8 sText_Description_Random_Abilities_Off[]            = _("Fähigkeiten bleiben wie im\nBasisspiel.");
static const u8 sText_Description_Random_Abilities_On[]             = _("Alle Fähigkeiten sind zufällig.");
static const u8 sText_Description_Random_Evos_Off[]                 = _("Entwicklungen bleiben wie im\nBasisspiel.");
static const u8 sText_Description_Random_Evos_On[]                  = _("Alle Entwicklungen sind zufällig.");
static const u8 sText_Description_Random_Evo_Methods_Off[]          = _("Welche Pokémon sich entwickeln\nkönnen, bleibt unverändert.");
static const u8 sText_Description_Random_Evo_Methods_On[]           = _("Zufällige Entwicklungsreihen.\nNeue Reihen können entstehen!");
static const u8 sText_Description_Random_Effectiveness_Off[]        = _("Die Typentabelle bleibt wie im\nBasisspiel.");
static const u8 sText_Description_Random_Effectiveness_On[]         = _("Zufällige Typen-Effektivität.\n{COLOR 7}{COLOR 8}WARNUNG: KANN FEHLERHAFT SEIN!");
static const u8 sText_Description_Random_Items_Off[]                = _("Alle gefundenen oder erhaltenen\nItems bleiben wie im Basisspiel.");
static const u8 sText_Description_Random_Items_On[]                 = _("Gefundene, versteckte & erhaltene\nItems zufällig. Basis-Items normal!");
static const u8 sText_Description_Random_ChaosMode_Off[]            = _("Chaos-Modus deaktiviert.");
static const u8 sText_Description_Random_ChaosMode_On[]             = _("Alle gewählten Optionen oben werden\nsehr chaotisch. {COLOR 7}{COLOR 8}NICHT empfohlen!");
static const u8 sText_Description_Random_Next[]                     = _("Weiter zu den Nuzlocke-Optionen.");
static const u8 *const sOptionMenuItemDescriptionsRandomizer[MENUITEM_RANDOM_COUNT][2] =
{
    [MENUITEM_RANDOM_OFF_ON]                    = {sText_Description_Randomizer_Off,               sText_Description_Randomizer_On},
    [MENUITEM_RANDOM_STARTER]                   = {sText_Description_Random_Starter_Off,                  sText_Description_Random_Starter_On},
    [MENUITEM_RANDOM_WILD_PKMN]                 = {sText_Description_Random_WildPokemon_Off,              sText_Description_Random_WildPokemon_On},
    [MENUITEM_RANDOM_TRAINER]                   = {sText_Description_Random_Trainer_Off,           sText_Description_Random_Trainer_On},
    [MENUITEM_RANDOM_STATIC]                    = {sText_Description_Random_Static_Off,            sText_Description_Random_Static_On},
    [MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL]   = {sText_Description_Random_BalanceTiers_On,    sText_Description_Random_BalanceTiers_Off},
    [MENUITEM_RANDOM_INCLUDE_LEGENDARIES]       = {sText_Description_Random_IncludeLegendaries_Off,       sText_Description_Random_IncludeLegendaries_On},
    [MENUITEM_RANDOM_TYPE]                      = {sText_Description_Random_Types_Off,             sText_Description_Random_Types_On},
    [MENUITEM_RANDOM_MOVES]                     = {sText_Description_Random_Moves_Off,             sText_Description_Random_Moves_On},
    [MENUITEM_RANDOM_ABILITIES]                 = {sText_Description_Random_Abilities_Off,         sText_Description_Random_Abilities_On},
    [MENUITEM_RANDOM_EVOLUTIONS]                = {sText_Description_Random_Evos_Off,              sText_Description_Random_Evos_On},
    [MENUITEM_RANDOM_EVOLUTIONS_METHODS]        = {sText_Description_Random_Evo_Methods_Off,       sText_Description_Random_Evo_Methods_On},
    [MENUITEM_RANDOM_TYPE_EFFEC]                = {sText_Description_Random_Effectiveness_Off,     sText_Description_Random_Effectiveness_On},
    [MENUITEM_RANDOM_ITEMS]                     = {sText_Description_Random_Items_Off,             sText_Description_Random_Items_On},
    [MENUITEM_RANDOM_CHAOS]                     = {sText_Description_Random_ChaosMode_Off,               sText_Description_Random_ChaosMode_On},
    [MENUITEM_RANDOM_NEXT]                      = {sText_Description_Random_Next,                  sText_Empty},
};

static const u8 sText_Description_Nuzlocke_Base[]               = _("Nuzlocke-Modus ist deaktiviert.");
static const u8 sText_Description_Nuzlocke_Easy[]               = _("Besiegte {PKMN} sind unbrauchbar!\nKeine weiteren Regeln aktiv.");
static const u8 sText_Description_Nuzlocke_Normal[]             = _("Ein Fang pro Route! Besiegte {PKMN}\nkönnen nicht mehr genutzt werden.");
static const u8 sText_Description_Nuzlocke_Hard[]               = _("Wie Normal, aber {COLOR 7}{COLOR 8}löscht den\nSpielstand bei einer Niederlage!");
static const u8 sText_Description_Nuzlocke_SpeciesClause_Off[]  = _("Es muss immer das erste Pokémon\npro Route gefangen werden.");
static const u8 sText_Description_Nuzlocke_SpeciesClause_On[]   = _("Nur noch nicht gefangene {PKMN} zählen\nals Erstbegegnung. {COLOR 7}{COLOR 8}Empfohlen!");
static const u8 sText_Description_Nuzlocke_ShinyClause_Off[]    = _("Shiny-Pokémon dürfen nur gefangen\nwerden, wenn sie zuerst erscheinen.");
static const u8 sText_Description_Nuzlocke_ShinyClause_On[]     = _("Shiny-Pokémon dürfen immer\ngefangen werden. {COLOR 7}{COLOR 8}Empfohlen!");
static const u8 sText_Description_Nuzlocke_Nicknaming_Off[]     = _("Spitznamen sind freiwillig.");
static const u8 sText_Description_Nuzlocke_Nicknaming_On[]      = _("Jedes Pokémon muss einen\nSpitznamen erhalten. {COLOR 7}{COLOR 8}Empfohlen!");
static const u8 sText_Description_Nuzlocke_Deletion_Cemetery[]  = _("Besiegte Pokémon landen auf dem PC\nund sind nicht mehr abrufbar.");
static const u8 sText_Description_Nuzlocke_Deletion_Deletion[]  = _("Besiegte Pokémon werden nach dem\nKampf {COLOR 7}{COLOR 8}freigelassen{COLOR 1}{COLOR 2}!");
static const u8 sText_Description_Nuzlocke_Next[]               = _("Weiter zur Schwierigkeit.");
static const u8 *const sOptionMenuItemDescriptionsNuzlocke[MENUITEM_NUZLOCKE_COUNT][4] =
{
    [MENUITEM_NUZLOCKE_NUZLOCKE]            = {sText_Description_Nuzlocke_Base,                 sText_Description_Nuzlocke_Easy,                    sText_Description_Nuzlocke_Normal,  sText_Description_Nuzlocke_Hard},
    [MENUITEM_NUZLOCKE_SPECIES_CLAUSE]      = {sText_Description_Nuzlocke_SpeciesClause_On,     sText_Description_Nuzlocke_SpeciesClause_Off,       sText_Empty,                        sText_Empty},
    [MENUITEM_NUZLOCKE_SHINY_CLAUSE]        = {sText_Description_Nuzlocke_ShinyClause_On,       sText_Description_Nuzlocke_ShinyClause_Off,         sText_Empty,                        sText_Empty},
    [MENUITEM_NUZLOCKE_NICKNAMING]          = {sText_Description_Nuzlocke_Nicknaming_On,        sText_Description_Nuzlocke_Nicknaming_Off,          sText_Empty,                        sText_Empty},
    [MENUITEM_NUZLOCKE_DELETION]            = {sText_Description_Nuzlocke_Deletion_Cemetery,    sText_Description_Nuzlocke_Deletion_Deletion,       sText_Empty,                        sText_Empty},
    [MENUITEM_NUZLOCKE_NEXT]                = {sText_Description_Nuzlocke_Next,                 sText_Empty,                                        sText_Empty,                        sText_Empty},
};

static const u8 sText_Description_Difficulty_Party_Limit[]              = _("Begrenzt die Anzahl {PKMN} im Team.\n{COLOR 7}{COLOR 8}“1” hat Grafikfehler im Doppelkampf.");
static const u8 sText_Description_Difficulty_LevelCap_Base[]            = _("Keine Levelgrenze. Überleveln\nmöglich.");
static const u8 sText_Description_Difficulty_LevelCap_Normal[]          = _("Max. Level entspricht dem höchsten\nPokémon der nächsten Arena.");
static const u8 sText_Description_Difficulty_LevelCap_Hard[]            = _("Max. Level entspricht dem\n{COLOR 7}{COLOR 8}niedrigsten {PKMN} der nächsten Arena.");
static const u8 sText_Description_Difficulty_ExpMultiplier_1_0[]        = _("Pokémon erhalten normale EP.\nKombiniert mit EP (Hart).");
static const u8 sText_Description_Difficulty_ExpMultiplier_1_5[]        = _("Pokémon erhalten 50% mehr EP!\nKombiniert mit EP (Hart).");
static const u8 sText_Description_Difficulty_ExpMultiplier_2_0[]        = _("Pokémon erhalten doppelte EP!\nKombiniert mit EP (Hart).");
static const u8 sText_Description_Difficulty_ExpMultiplier_0_0[]        = _("Pokémon erhalten {COLOR 7}{COLOR 8}KEINE EP!!!\nGilt auch für EP (Hart).");
static const u8 sText_Description_Difficulty_Items_Player_Yes[]         = _("Spieler darf Kampf-Items nutzen.\nModus Hart hat ein 4-Item-Limit.");
static const u8 sText_Description_Difficulty_Items_Player_No[]          = _("Spieler darf {COLOR 7}{COLOR 8}KEINE Kampf-Items\nnutzen. Trage-Items erlaubt!");
static const u8 sText_Description_Difficulty_Items_Trainer_Yes[]        = _("Gegnerische Trainer dürfen\nKampf-Items einsetzen.");
static const u8 sText_Description_Difficulty_Items_Trainer_No[]         = _("Gegnerische Trainer dürfen {COLOR 7}{COLOR 8}KEINE\nKampf-Items einsetzen.");
static const u8 sText_Description_Difficulty_NoEVs_Off[]                = _("Eigene Pokémon erhalten wie\ngewohnt EVs im Kampf.");
static const u8 sText_Description_Difficulty_NoEVs_On[]                 = _("Eigene Pokémon erhalten {COLOR 7}{COLOR 8}KEINE{COLOR 1}{COLOR 2}\nEVs im Kampf!");
static const u8 sText_Description_Difficulty_ScalingIVs_Off[]           = _("Pokémon gegnerischer Trainer haben\nihre normalen DVs.");
static const u8 sText_Description_Difficulty_ScalingIVs_Scaling[]       = _("Die DVs von Trainer-Pokémon\nsteigen mit jedem Orden!");
static const u8 sText_Description_Difficulty_ScalingIVs_Hard[]          = _("Alle Trainer-Pokémon haben\nperfekte DVs!");
static const u8 sText_Description_Difficulty_ScalingEVs_Off[]           = _("Pokémon gegnerischer Trainer haben\nkeine EVs.");
static const u8 sText_Description_Difficulty_ScalingEVs_Scaling[]       = _("Die EVs von Trainer-Pokémon\nsteigen mit jedem Orden!");
static const u8 sText_Description_Difficulty_ScalingEVs_Hard[]          = _("Alle Trainer-Pokémon haben hohe EVs!");
static const u8 sText_Description_Difficulty_ScalingEVs_Extreme[]       = _("Alle Trainer-Pokémon haben {COLOR 7}{COLOR 8}252 EVs!\nSehr schwer!");
static const u8 sText_Description_Difficulty_Next[]                     = _("Weiter zu den Challenges.");
static const u8 sText_Description_Challenges_LimitDifficulty_Off[]      = _("Schwierigkeit kann jederzeit und\nüberall geändert werden.");
static const u8 sText_Description_Challenges_LimitDifficulty_On[]       = _("Schwierigkeit ist gesperrt. Modus\nHart sperrt Kampfstil auf Folge.");
static const u8 sText_Description_Difficulty_MaxPartyIvs_Off[]          = _("Deine Pokémon haben normale DVs\n(zwischen 0 und 31).");
static const u8 sText_Description_Difficulty_MaxPartyIvs_On[]           = _("Die DVs deiner Pokémon liegen\nimmer beim Maximum (31).");
static const u8 sText_Description_Difficulty_MaxPartyIvs_On_HP[]        = _("DVs liegen zwischen 30 und 31 für\nverschiedene Kraftreserve-Typen.");
static const u8 sText_Description_Difficulty_LessEscapes_Off[]          = _("Du kannst wie gewohnt leicht aus\nKämpfen fliehen.");
static const u8 sText_Description_Difficulty_LessEscapes_On[]           = _("Fliehen aus Kämpfen ist deutlich\nschwerer. Nutze Schutz!");
static const u8 sText_Description_Difficulty_EscapeRopeDig_Off[]        = _("Fluchtseil und Schaufler können in\nHöhlen nicht genutzt werden.");
static const u8 sText_Description_Difficulty_EscapeRopeDig_On[]         = _("Fluchtseil und Schaufler können in\nHöhlen normal genutzt werden.");
static const u8 sText_Description_Difficulty_HardExp_Enabled[]          = _("{PKMN} erhalten 60% EP im Modus Hart.\n{COLOR 7}{COLOR 8}Empfohlen für gute Herausforderung.");
static const u8 sText_Description_Difficulty_HardExp_Disabled[]         = _("{PKMN} erhalten normale EP auf Hart.\n{COLOR 7}{COLOR 8}NICHT empfohlen, macht Hart leicht.");
static const u8 sText_Description_Difficulty_CatchRate_05x[]            = _("Pokémon sind schwerer zu fangen\nals gewöhnlich.");
static const u8 sText_Description_Difficulty_CatchRate_1x[]             = _("Keine Änderung an der Fangrate.");
static const u8 sText_Description_Difficulty_CatchRate_2x[]             = _("Pokémon sind leichter zu fangen.");
static const u8 sText_Description_Difficulty_CatchRate_3x[]             = _("Pokémon sind viel leichter zu fangen.");
static const u8 *const sOptionMenuItemDescriptionsDifficulty[MENUITEM_DIFFICULTY_COUNT][4] =
{
    [MENUITEM_DIFFICULTY_PARTY_LIMIT]           = {sText_Description_Difficulty_Party_Limit,        sText_Empty,                                        sText_Empty,                                    sText_Empty},
    [MENUITEM_DIFFICULTY_LEVEL_CAP]             = {sText_Description_Difficulty_LevelCap_Base,      sText_Description_Difficulty_LevelCap_Normal,       sText_Description_Difficulty_LevelCap_Hard,     sText_Empty},
    [MENUITEM_DIFFICULTY_EXP_MULTIPLIER]        = {sText_Description_Difficulty_ExpMultiplier_1_0,  sText_Description_Difficulty_ExpMultiplier_1_5,     sText_Description_Difficulty_ExpMultiplier_2_0, sText_Description_Difficulty_ExpMultiplier_0_0},
    [MENUITEM_DIFFICULTY_LESS_ESCAPES]          = {sText_Description_Difficulty_LessEscapes_Off,    sText_Description_Difficulty_LessEscapes_On,        sText_Empty,                                        sText_Empty},
    [MENUITEM_DIFFICULTY_ITEM_PLAYER]           = {sText_Description_Difficulty_Items_Player_Yes,   sText_Description_Difficulty_Items_Player_No,       sText_Empty,                                    sText_Empty},
    [MENUITEM_DIFFICULTY_ITEM_TRAINER]          = {sText_Description_Difficulty_Items_Trainer_Yes,  sText_Description_Difficulty_Items_Trainer_No,      sText_Empty,                                    sText_Empty},
    [MENUITEM_DIFFICULTY_NO_EVS]                = {sText_Description_Difficulty_NoEVs_Off,          sText_Description_Difficulty_NoEVs_On,              sText_Empty,                                    sText_Empty},
    [MENUITEM_DIFFICULTY_SCALING_IVS]           = {sText_Description_Difficulty_ScalingIVs_Off,     sText_Description_Difficulty_ScalingIVs_Scaling,    sText_Description_Difficulty_ScalingIVs_Hard,   sText_Empty},
    [MENUITEM_DIFFICULTY_SCALING_EVS]           = {sText_Description_Difficulty_ScalingEVs_Off,     sText_Description_Difficulty_ScalingEVs_Scaling,    sText_Description_Difficulty_ScalingEVs_Hard,   sText_Description_Difficulty_ScalingEVs_Extreme},
    [MENUITEM_DIFFICULTY_NEXT]                  = {sText_Description_Difficulty_Next,               sText_Empty,                                        sText_Empty,                                    sText_Empty},
    [MENUITEM_DIFFICULTY_LIMIT_DIFFICULTY]      = {sText_Description_Challenges_LimitDifficulty_Off,    sText_Description_Challenges_LimitDifficulty_On,    sText_Empty,                                        sText_Empty},
    [MENUITEM_DIFFICULTY_ESCAPE_ROPE_DIG]       = {sText_Description_Difficulty_EscapeRopeDig_On,  sText_Description_Difficulty_EscapeRopeDig_Off,  sText_Empty,                                        sText_Empty},
    [MENUITEM_DIFFICULTY_MAX_PARTY_IVS]         = {sText_Description_Difficulty_MaxPartyIvs_Off,    sText_Description_Difficulty_MaxPartyIvs_On,    sText_Description_Difficulty_MaxPartyIvs_On_HP,                                        sText_Empty},
    [MENUITEM_DIFFICULTY_HARD_EXP]              = {sText_Description_Difficulty_HardExp_Enabled,    sText_Description_Difficulty_HardExp_Disabled,    sText_Empty,                                        sText_Empty},
    [MENUITEM_DIFFICULTY_CATCH_RATE]            = {sText_Description_Difficulty_CatchRate_1x,       sText_Description_Difficulty_CatchRate_05x,          sText_Description_Difficulty_CatchRate_2x,            sText_Description_Difficulty_CatchRate_3x},
};

static const u8 sText_Description_Difficulty_Pokecenter_Yes[]           = _("Du kannst PokéCenter und andere\nOrte zur Heilung nutzen.");
static const u8 sText_Description_Difficulty_Pokecenter_No[]            = _("Du kannst {COLOR 7}{COLOR 8}keine PokéCenter oder\nandere Orte zur Heilung nutzen.");
static const u8 sText_Description_Challenges_PCHeal_Yes[]               = _("Am PC gelagerte Pokémon werden\nwie gewohnt geheilt.");
static const u8 sText_Description_Challenges_PCHeal_No[]                = _("Am PC gelagerte Pokémon werden\nnicht geheilt.");
static const u8 sText_Description_Challenges_EvoLimit_Base[]            = _("Pokémon entwickeln sich normal.");
static const u8 sText_Description_Challenges_EvoLimit_First[]           = _("Pokémon können sich nur einmal\nentwickeln.");
static const u8 sText_Description_Challenges_EvoLimit_All[]             = _("Pokémon können sich {COLOR 7}{COLOR 8}GAR NICHT\nentwickeln!");
static const u8 sText_Description_Challenges_OneTypeChallenge[]         = _("Erlaubt nur einen Pokémon-Typ zum\nFangen und Kämpfen.");
static const u8 sText_Description_Challenges_BaseStatEqualizer_Base[]   = _("Alle Pokémon behalten ihre\noriginalen Basiswerte.");
static const u8 sText_Description_Challenges_BaseStatEqualizer_100[]    = _("Alle Basiswerte jedes Pokémon\nwerden auf 100 gesetzt.");
static const u8 sText_Description_Challenges_BaseStatEqualizer_255[]    = _("Alle Basiswerte jedes Pokémon\nwerden auf 255 gesetzt.");
static const u8 sText_Description_Challenges_BaseStatEqualizer_500[]    = _("Alle Basiswerte jedes Pokémon\nwerden auf 500 gesetzt.");
static const u8 sText_Description_Challenges_Mirror_Off[]               = _("Du kämpfst mit deinem eigenen Team.");
static const u8 sText_Description_Challenges_Mirror_Trainer[]           = _("In Trainerkämpfen erhältst du eine\nKopie des gegnerischen Teams!");
static const u8 sText_Description_Challenges_Mirror_All[]               = _("Du erhältst in {COLOR 7}{COLOR 8}allen Kämpfen\neine Kopie des gegnerischen Teams!");
static const u8 sText_Description_Challenges_MirrorThief_Off[]          = _("Nach dem Kampf erhältst du dein\neigenes Team zurück.");
static const u8 sText_Description_Challenges_MirrorThief_On[]           = _("Nach dem Kampf behältst du das\ngegnerische Team!");
static const u8 sText_Description_Challenges_Expensive_0ff[]            = _("Alles kostet den üblichen Preis.");
static const u8 sText_Description_Challenges_Expensive_5[]              = _("Alles ist 5-mal so teuer!");
static const u8 sText_Description_Challenges_Expensive_10[]             = _("Alles ist 10-mal so teuer!\nGuter alter Kapitalismus.");
static const u8 sText_Description_Challenges_Expensive_50[]             = _("Alles ist 50-mal so teuer!\nUltra-Kapitalismus!");
static const u8 *const sOptionMenuItemDescriptionsChallenges[MENUITEM_CHALLENGES_COUNT][5] =
{
    [MENUITEM_DIFFICULTY_POKECENTER]            = {sText_Description_Difficulty_Pokecenter_Yes,         sText_Description_Difficulty_Pokecenter_No,         sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_CHALLENGES_PCHEAL]                = {sText_Description_Challenges_PCHeal_Yes,             sText_Description_Challenges_PCHeal_No,             sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_CHALLENGES_EXPENSIVE]             = {sText_Description_Challenges_Expensive_0ff,          sText_Description_Challenges_Expensive_5,           sText_Description_Challenges_Expensive_10,          sText_Description_Challenges_Expensive_50,          sText_Empty},
    [MENUITEM_CHALLENGES_EVO_LIMIT]             = {sText_Description_Challenges_EvoLimit_Base,          sText_Description_Challenges_EvoLimit_First,        sText_Description_Challenges_EvoLimit_All,          sText_Empty,                                        sText_Empty},
    [MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE]    = {sText_Description_Challenges_OneTypeChallenge,       sText_Empty,                                        sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER]   = {sText_Description_Challenges_BaseStatEqualizer_Base, sText_Description_Challenges_BaseStatEqualizer_100, sText_Description_Challenges_BaseStatEqualizer_255, sText_Description_Challenges_BaseStatEqualizer_500, sText_Empty},
    [MENUITEM_CHALLENGES_MIRROR]                = {sText_Description_Challenges_Mirror_Off,             sText_Description_Challenges_Mirror_Trainer,        sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_CHALLENGES_MIRROR_THIEF]          = {sText_Description_Challenges_MirrorThief_Off,        sText_Description_Challenges_MirrorThief_On,        sText_Empty,                                        sText_Empty,                                        sText_Empty},
    [MENUITEM_CHALLENGES_SAVE]                  = {sText_Description_Save,                              sText_Empty,                                        sText_Empty,                                        sText_Empty,                                        sText_Empty},
};

// Disabled descriptions
static const u8 *const sOptionMenuItemDescriptionsDisabledMode[MENUITEM_MODE_COUNT] =
{
    [MENUITEM_MODE_CLASSIC_MODERN]        = sText_Empty,
    [MENUITEM_MODE_ALTERNATE_SPAWNS]      = sText_Empty,
    [MENUITEM_MODE_INFINITE_TMS]          = sText_Empty,
    [MENUITEM_MODE_SURVIVE_POISON]        = sText_Empty,
    [MENUITEM_MODE_SYNCHRONIZE]           = sText_Empty,
    [MENUITEM_MODE_STURDY]                = sText_Empty,
    [MENUITEM_MODE_MINTS]                 = sText_Empty,
    [MENUITEM_MODE_NEW_CITRUS]            = sText_Empty,
    [MENUITEM_MODE_MODERN_TYPES]          = sText_Empty,
    [MENUITEM_MODE_FAIRY_TYPES]           = sText_Empty,
    [MENUITEM_MODE_NEW_STATS]             = sText_Empty,
    [MENUITEM_MODE_MODERN_MOVES]          = sText_Empty,
    [MENUITEM_MODE_NEXT]                  = sText_Empty,
    [MENUITEM_MODE_LEGENDARY_ABILITIES]   = sText_Empty,
    [MENUITEM_MODE_NEW_LEGENDARIES]       = sText_Empty,
    [MENUITEM_MODE_NEW_EFFECTIVENESS]     = sText_Empty,
};

// Disabled descriptions
static const u8 sText_Description_Disabled_Nuzlocke_MiniMode[]  = _("Bereits über die Nuzlocke-\nChallenge aktiviert.");
static const u8 *const sOptionMenuItemDescriptionsDisabledFeatures[MENUITEM_FEATURES_COUNT] =
{
    [MENUITEM_FEATURES_RTC_TYPE]              = sText_Empty,
    [MENUITEM_FEATURES_SHINY_CHANCE]          = sText_Empty,
    [MENUITEM_FEATURES_ITEM_DROP]             = sText_Empty,
    [MENUITEM_FEATURES_EASY_FEEBAS]           = sText_Empty,
    [MENUITEM_FEATURES_WT]                    = sText_Empty,
    [MENUITEM_FEATURES_UNLIMITED_WT]          = sText_Empty,
    [MENUITEM_FEATURES_SHINY_COLOR]           = sText_Empty,
    [MENUITEM_FEATURES_NO_TRADE_EVOS]         = sText_Empty,
    [MENUITEM_FEATURES_NEXT]                  = sText_Empty,
};

static const u8 sText_Description_Disabled_Random_SimiliarEvolutionLevel[]  = _("Nur mit zufälligen Starter-, Trainer-,\nwilden oder statischen {PKMN} nutzbar.");
static const u8 sText_Description_Disabled_Random_IncludeLegendaries[]      = _("Nur mit zufälligen Starter-, Trainer-,\nwilden oder statischen {PKMN} nutzbar.");
static const u8 sText_Description_Disabled_Random_Chaos_Mode[]              = _("Nur nutzbar, wenn andere Zufalls-\nOptionen aktiviert sind.");
static const u8 sText_Description_Disabled_Random_Type_Effectiveness[]      = _("Derzeit nicht verfügbar.");
static const u8 *const sOptionMenuItemDescriptionsDisabledRandomizer[MENUITEM_RANDOM_COUNT] =
{
    [MENUITEM_RANDOM_OFF_ON]                    = sText_Empty,
    [MENUITEM_RANDOM_STARTER]                   = sText_Empty,
    [MENUITEM_RANDOM_WILD_PKMN]                 = sText_Empty,
    [MENUITEM_RANDOM_TRAINER]                   = sText_Empty,
    [MENUITEM_RANDOM_STATIC]                    = sText_Empty,
    [MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL]   = sText_Description_Disabled_Random_SimiliarEvolutionLevel,
    [MENUITEM_RANDOM_INCLUDE_LEGENDARIES]       = sText_Description_Disabled_Random_IncludeLegendaries,
    [MENUITEM_RANDOM_TYPE]                      = sText_Empty,
    [MENUITEM_RANDOM_MOVES]                     = sText_Empty,
    [MENUITEM_RANDOM_ABILITIES]                 = sText_Empty,
    [MENUITEM_RANDOM_EVOLUTIONS]                = sText_Empty,
    [MENUITEM_RANDOM_EVOLUTIONS_METHODS]        = sText_Empty,
    [MENUITEM_RANDOM_TYPE_EFFEC]                = sText_Description_Disabled_Random_Type_Effectiveness,
    [MENUITEM_RANDOM_ITEMS]                     = sText_Empty,
    [MENUITEM_RANDOM_CHAOS]                     = sText_Description_Disabled_Random_Chaos_Mode,
    [MENUITEM_RANDOM_NEXT]                      = sText_Empty,
};

static const u8 sText_Description_Disabled_Nuzlocke_Nuzlocke[]   = _("Nur mit Nuzlocke nutzbar!");
static const u8 *const sOptionMenuItemDescriptionsDisabledNuzlocke[MENUITEM_NUZLOCKE_COUNT] =
{
    [MENUITEM_NUZLOCKE_NUZLOCKE]            = sText_Empty,
    [MENUITEM_NUZLOCKE_SPECIES_CLAUSE]      = sText_Description_Disabled_Nuzlocke_Nuzlocke,
    [MENUITEM_NUZLOCKE_SHINY_CLAUSE]        = sText_Description_Disabled_Nuzlocke_Nuzlocke,
    [MENUITEM_NUZLOCKE_NICKNAMING]          = sText_Description_Disabled_Nuzlocke_Nuzlocke,
    [MENUITEM_NUZLOCKE_DELETION]            = sText_Description_Disabled_Nuzlocke_Nuzlocke,
    [MENUITEM_NUZLOCKE_NEXT]                = sText_Empty,
};

static const u8 *const sOptionMenuItemDescriptionsDisabledDifficulty[MENUITEM_DIFFICULTY_COUNT] =
{
    [MENUITEM_DIFFICULTY_PARTY_LIMIT]           = sText_Empty,
    [MENUITEM_DIFFICULTY_LESS_ESCAPES]          = sText_Empty,
    [MENUITEM_DIFFICULTY_LEVEL_CAP]             = sText_Empty,
    [MENUITEM_DIFFICULTY_EXP_MULTIPLIER]        = sText_Empty,
    [MENUITEM_DIFFICULTY_ITEM_PLAYER]           = sText_Empty,
    [MENUITEM_DIFFICULTY_ITEM_TRAINER]          = sText_Empty,
    [MENUITEM_DIFFICULTY_NO_EVS]                = sText_Empty,
    [MENUITEM_DIFFICULTY_SCALING_IVS]           = sText_Empty,
    [MENUITEM_DIFFICULTY_SCALING_EVS]           = sText_Empty,
    [MENUITEM_DIFFICULTY_CATCH_RATE]            = sText_Empty,
    [MENUITEM_DIFFICULTY_NEXT]                  = sText_Empty,
};

static const u8 sText_Description_Disabled_Challenges_MirrorThief[]    = _("Nur im Spiegel-Modus nutzbar!");
static const u8 sText_Description_Disabled_Features_PCHeal[]  = _("Bei der PokéCenter-Challenge\nimmer deaktiviert.");
static const u8 *const sOptionMenuItemDescriptionsDisabledChallenges[MENUITEM_CHALLENGES_COUNT] =
{
    [MENUITEM_DIFFICULTY_POKECENTER]            = sText_Empty,
    [MENUITEM_CHALLENGES_PCHEAL]                = sText_Description_Disabled_Features_PCHeal,
    [MENUITEM_CHALLENGES_EVO_LIMIT]             = sText_Empty,
    [MENUITEM_CHALLENGES_EXPENSIVE]             = sText_Empty,
    [MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE]    = sText_Empty,
    [MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER]   = sText_Empty,
    [MENUITEM_CHALLENGES_MIRROR]                = sText_Empty,
    [MENUITEM_CHALLENGES_MIRROR_THIEF]          = sText_Description_Disabled_Challenges_MirrorThief,
    [MENUITEM_CHALLENGES_SAVE]                  = sText_Empty,
};

// Functions to dynamically retrieve data
static const u8 *const OptionTextDescription(void)
{
    u8 menuItem = sOptions->menuCursor[sOptions->submenu];
    u8 selection;

    switch (sOptions->submenu)
    {
    case MENU_MODE:
        if (!CheckConditions(menuItem) && sOptionMenuItemDescriptionsDisabledMode[menuItem] != sText_Empty)
            return sOptionMenuItemDescriptionsDisabledMode[menuItem];
        selection = sOptions->sel_mode[menuItem];
        return sOptionMenuItemDescriptionsMode[menuItem][selection];
    case MENU_FEATURES:
        if (!CheckConditions(menuItem) && sOptionMenuItemDescriptionsDisabledFeatures[menuItem] != sText_Empty)
            return sOptionMenuItemDescriptionsDisabledFeatures[menuItem];
        selection = sOptions->sel_features[menuItem];
        return sOptionMenuItemDescriptionsFeatures[menuItem][selection];
    case MENU_RANDOMIZER:
        if (!CheckConditions(menuItem) && sOptionMenuItemDescriptionsDisabledRandomizer[menuItem] != sText_Empty)
            return sOptionMenuItemDescriptionsDisabledRandomizer[menuItem];
        selection = sOptions->sel_randomizer[menuItem];
        return sOptionMenuItemDescriptionsRandomizer[menuItem][selection];
    case MENU_NUZLOCKE:
        if (!CheckConditions(menuItem) && sOptionMenuItemDescriptionsDisabledNuzlocke[menuItem] != sText_Empty)
            return sOptionMenuItemDescriptionsDisabledNuzlocke[menuItem];
        selection = sOptions->sel_nuzlocke[menuItem];
        return sOptionMenuItemDescriptionsNuzlocke[menuItem][selection];
    case MENU_DIFFICULTY:
        if (!CheckConditions(menuItem) && sOptionMenuItemDescriptionsDisabledDifficulty[menuItem] != sText_Empty)
            return sOptionMenuItemDescriptionsDisabledDifficulty[menuItem];
        selection = sOptions->sel_difficulty[menuItem];
        if (sOptions->menuCursor[MENU_DIFFICULTY] == MENUITEM_DIFFICULTY_PARTY_LIMIT)
            return sOptionMenuItemDescriptionsDifficulty[menuItem][0];
        else
            return sOptionMenuItemDescriptionsDifficulty[menuItem][selection];
    case MENU_CHALLENGES:
        if (!CheckConditions(menuItem) && sOptionMenuItemDescriptionsDisabledChallenges[menuItem] != sText_Empty)
            return sOptionMenuItemDescriptionsDisabledChallenges[menuItem];
        selection = sOptions->sel_challenges[menuItem];
        if (sOptions->menuCursor[MENU_CHALLENGES] == MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE)
            return sOptionMenuItemDescriptionsChallenges[menuItem][0];
        else
            return sOptionMenuItemDescriptionsChallenges[menuItem][selection];
    }
}

static u8 MenuItemCount(void)
{
    switch (sOptions->submenu)
    {
    case MENU_MODE:         return MENUITEM_MODE_COUNT;
    case MENU_FEATURES:     return MENUITEM_FEATURES_COUNT;
    case MENU_RANDOMIZER:   return MENUITEM_RANDOM_COUNT;
    case MENU_NUZLOCKE:     return MENUITEM_NUZLOCKE_COUNT;
    case MENU_DIFFICULTY:   return MENUITEM_DIFFICULTY_COUNT;
    case MENU_CHALLENGES:   return MENUITEM_CHALLENGES_COUNT;
    }
}

static u8 MenuItemCountFromIndex(u8 index)
{
    switch (index)
    {
    case MENU_MODE:         return MENUITEM_MODE_COUNT;
    case MENU_FEATURES:     return MENUITEM_FEATURES_COUNT;
    case MENU_RANDOMIZER:   return MENUITEM_RANDOM_COUNT;
    case MENU_NUZLOCKE:     return MENUITEM_NUZLOCKE_COUNT;
    case MENU_DIFFICULTY:   return MENUITEM_DIFFICULTY_COUNT;
    case MENU_CHALLENGES:   return MENUITEM_CHALLENGES_COUNT;
    }
}

static u8 MenuItemCancel(void)
{
    switch (sOptions->submenu)
    {
    case MENU_MODE:         return MENUITEM_MODE_NEXT;
    case MENU_FEATURES:     return MENUITEM_FEATURES_NEXT;
    case MENU_RANDOMIZER:   return MENUITEM_RANDOM_NEXT;
    case MENU_NUZLOCKE:     return MENUITEM_NUZLOCKE_NEXT;
    case MENU_DIFFICULTY:   return MENUITEM_DIFFICULTY_NEXT;
    case MENU_CHALLENGES:   return MENUITEM_CHALLENGES_SAVE;
    }
}

// Main code
static void MainCB2(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void VBlankCB(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

static const u8 sText_TopBar_Left[]             = _("{L_BUTTON}Zurück");
static const u8 sText_TopBar_Right[]            = _("{R_BUTTON}Weiter");
static const u8 sText_TopBar_Mode[]             = _("Spielmodus");
static const u8 sText_TopBar_Features[]         = _("Funktionen");
static const u8 sText_TopBar_Randomizer[]       = _("Randomizer");
static const u8 sText_TopBar_Nuzlocke[]         = _("Nuzlocke");
static const u8 sText_TopBar_Difficulty[]       = _("Schwierigkeit");
static const u8 sText_TopBar_Challenges[]       = _("Challenges");
static void DrawTopBarText(void)
{
    const u8 color[3] = { TEXT_DYNAMIC_COLOR_6, TEXT_COLOR_WHITE, TEXT_COLOR_OPTIONS_GRAY_FG };
    int width = 0;
    int right = 240 - GetStringWidth(FONT_SMALL, sText_TopBar_Right, 0) - 5;

    FillWindowPixelBuffer(WIN_TOPBAR, PIXEL_FILL(15));
    switch (sOptions->submenu)
    {
        case MENU_MODE:
            width = GetStringWidth(FONT_SMALL, sText_TopBar_Mode, 0) / 2;
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 120-width, 1, color, 0, sText_TopBar_Mode);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, right, 1, color, 0, sText_TopBar_Right);
            break;
        case MENU_FEATURES:
            width = GetStringWidth(FONT_SMALL, sText_TopBar_Features, 0) / 2;
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 5, 1, color, 0, sText_TopBar_Left);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 120-width, 1, color, 0, sText_TopBar_Features);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, right, 1, color, 0, sText_TopBar_Right);
            break;
        case MENU_RANDOMIZER:
            width = GetStringWidth(FONT_SMALL, sText_TopBar_Randomizer, 0) / 2;
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 5, 1, color, 0, sText_TopBar_Left);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 120-width, 1, color, 0, sText_TopBar_Randomizer);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, right, 1, color, 0, sText_TopBar_Right);
            break;
        case MENU_NUZLOCKE:
            width = GetStringWidth(FONT_SMALL, sText_TopBar_Nuzlocke, 0) / 2;
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 5, 1, color, 0, sText_TopBar_Left);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 120-width, 1, color, 0, sText_TopBar_Nuzlocke);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, right, 1, color, 0, sText_TopBar_Right);
            break;
        case MENU_DIFFICULTY:
            width = GetStringWidth(FONT_SMALL, sText_TopBar_Difficulty, 0) / 2;
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 5, 1, color, 0, sText_TopBar_Left);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 120-width, 1, color, 0, sText_TopBar_Difficulty);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, right, 1, color, 0, sText_TopBar_Right);
            break;
        case MENU_CHALLENGES:
            width = GetStringWidth(FONT_SMALL, sText_TopBar_Challenges, 0) / 2;
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 5, 1, color, 0, sText_TopBar_Left);
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 120-width, 1, color, 0, sText_TopBar_Challenges);
            break;
    }
    PutWindowTilemap(WIN_TOPBAR);
    CopyWindowToVram(WIN_TOPBAR, COPYWIN_FULL);
}

static void DrawOptionMenuTexts(void) //left side text
{
    u8 i;

    FillWindowPixelBuffer(WIN_OPTIONS, PIXEL_FILL(1));
    for (i = 0; i < MenuItemCount(); i++)
        DrawLeftSideOptionText(i, (i * Y_DIFF) + 1);
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_FULL);
}

static void DrawDescriptionText(void)
{
    u8 color_gray[3];
    color_gray[0] = TEXT_COLOR_TRANSPARENT;
    color_gray[1] = TEXT_COLOR_OPTIONS_GRAY_FG;
    color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_SHADOW;

    FillWindowPixelBuffer(WIN_DESCRIPTION, PIXEL_FILL(1));
    AddTextPrinterParameterized4(WIN_DESCRIPTION, FONT_NORMAL, 8, 1, 0, 0, color_gray, TEXT_SKIP_DRAW, OptionTextDescription());
    CopyWindowToVram(WIN_DESCRIPTION, COPYWIN_FULL);
}

static void DrawLeftSideOptionText(int selection, int y)
{
    u8 color_yellow[3];
    u8 color_gray[3];

    color_yellow[0] = TEXT_COLOR_TRANSPARENT;
    color_yellow[1] = TEXT_COLOR_OPTIONS_ORANGE_FG;
    color_yellow[2] = TEXT_COLOR_OPTIONS_ORANGE_SHADOW;
    color_gray[0] = TEXT_COLOR_TRANSPARENT;
    color_gray[1] = TEXT_COLOR_OPTIONS_GRAY_LIGHT_FG;
    color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_SHADOW;

    if (CheckConditions(selection))
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, 8, y, 0, 0, color_yellow, TEXT_SKIP_DRAW, OptionTextRight(selection));
    else
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, 8, y, 0, 0, color_gray, TEXT_SKIP_DRAW, OptionTextRight(selection));
}

static void DrawRightSideChoiceText(const u8 *text, int x, int y, bool8 choosen, bool8 active)
{
    u8 color_red[3];
    u8 color_gray[3];

    if (active)
    {
        color_red[0] = TEXT_COLOR_TRANSPARENT;
        color_red[1] = TEXT_COLOR_OPTIONS_RED_FG;
        color_red[2] = TEXT_COLOR_OPTIONS_RED_SHADOW;
        color_gray[0] = TEXT_COLOR_TRANSPARENT;
        color_gray[1] = TEXT_COLOR_OPTIONS_GRAY_FG;
        color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_SHADOW;
    }
    else
    {
        color_red[0] = TEXT_COLOR_TRANSPARENT;
        color_red[1] = TEXT_COLOR_OPTIONS_RED_DARK_FG;
        color_red[2] = TEXT_COLOR_OPTIONS_RED_DARK_SHADOW;
        color_gray[0] = TEXT_COLOR_TRANSPARENT;
        color_gray[1] = TEXT_COLOR_OPTIONS_GRAY_LIGHT_FG;
        color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_SHADOW;
    }


    if (choosen)
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, x, y, 0, 0, color_red, TEXT_SKIP_DRAW, text);
    else
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, x, y, 0, 0, color_gray, TEXT_SKIP_DRAW, text);
}

static void DrawChoices(u32 id, int y) //right side draw function
{
    switch (sOptions->submenu)
    {
        case MENU_MODE:
            if (sItemFunctionsMode[id].drawChoices != NULL)
                sItemFunctionsMode[id].drawChoices(sOptions->sel_mode[id], y);
            break;
        case MENU_FEATURES:
            if (sItemFunctionsFeatures[id].drawChoices != NULL)
                sItemFunctionsFeatures[id].drawChoices(sOptions->sel_features[id], y);
            break;
        case MENU_RANDOMIZER:
            if (sItemFunctionsRandom[id].drawChoices != NULL)
                sItemFunctionsRandom[id].drawChoices(sOptions->sel_randomizer[id], y);
            break;
        case MENU_NUZLOCKE:
            if (sItemFunctionsNuzlocke[id].drawChoices != NULL)
                sItemFunctionsNuzlocke[id].drawChoices(sOptions->sel_nuzlocke[id], y);
            break;
        case MENU_DIFFICULTY:
            if (sItemFunctionsDifficulty[id].drawChoices != NULL)
                sItemFunctionsDifficulty[id].drawChoices(sOptions->sel_difficulty[id], y);
            break;
        case MENU_CHALLENGES:
            if (sItemFunctionsChallenges[id].drawChoices != NULL)
                sItemFunctionsChallenges[id].drawChoices(sOptions->sel_challenges[id], y);
            break;
    }
}

static void HighlightOptionMenuItem(void)
{
    int cursor = sOptions->visibleCursor[sOptions->submenu];

    SetGpuReg(REG_OFFSET_WIN0H, WIN_RANGE(Y_DIFF, 224));
    SetGpuReg(REG_OFFSET_WIN0V, WIN_RANGE(cursor * Y_DIFF + 24, cursor * Y_DIFF + 40));
}

void CB2_InitTxRandomizerChallengesMenu(void)
{
    u32 i, taskId;
    switch (gMain.state)
    {
    default:
    case 0:
        SetVBlankCallback(NULL);
        gMain.state++;
        break;
    case 1:
        DmaClearLarge16(3, (void*)(VRAM), VRAM_SIZE, 0x1000);
        DmaClear32(3, OAM, OAM_SIZE);
        DmaClear16(3, PLTT, PLTT_SIZE);
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sOptionMenuBgTemplates, ARRAY_COUNT(sOptionMenuBgTemplates));
        ResetBgPositions();
        InitWindows(sOptionMenuWinTemplates);
        DeactivateAllTextPrinters();
        SetGpuReg(REG_OFFSET_WIN0H, 0);
        SetGpuReg(REG_OFFSET_WIN0V, 0);
        SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_BG0 | WININ_WIN1_BG0 | WININ_WIN0_OBJ);
        SetGpuReg(REG_OFFSET_WINOUT, WINOUT_WIN01_BG0 | WINOUT_WIN01_BG1 | WINOUT_WIN01_OBJ | WINOUT_WIN01_CLR);
        SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_EFFECT_DARKEN | BLDCNT_TGT1_BG0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 4);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON | DISPCNT_WIN1_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(1);
        gMain.state++;
        break;
    case 2:
        ResetPaletteFade();
        ScanlineEffect_Stop();
        if (gMPlay_PokemonCry != NULL)
            StopCryAndClearCrySongs();
        ResetTasks();
        ResetSpriteData();
        gMain.state++;
        break;
    case 3:
        LoadBgTiles(1, GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->tiles, 0x120, 0x1A2);
        gMain.state++;
        break;
    case 4:
        LoadPalette(sOptionMenuBg_Pal, 0, sizeof(sOptionMenuBg_Pal));
        LoadPalette(GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->pal, 0x70, 0x20);
        gMain.state++;
        break;
    case 5:
        LoadPalette(sOptionMenuText_Pal, 16, sizeof(sOptionMenuText_Pal));
        gMain.state++;
        break;
    case 6:
        //tx_randomizer_and_challenges
        gSaveBlock1Ptr->tx_Mode_Encounters                  = TX_MODE_ALTERNATE_SPAWNS;
        gSaveBlock1Ptr->tx_Mode_InfiniteTMs                 = TX_MODE_INFINITE_TMS;
        gSaveBlock1Ptr->tx_Mode_PoisonSurvive               = TX_MODE_SURVIVE_POISON;
        gSaveBlock1Ptr->tx_Mode_Synchronize                 = TX_MODE_NEW_SYNCHRONIZE;
        gSaveBlock1Ptr->tx_Mode_Mints                       = TX_MODE_MINTS;
        gSaveBlock1Ptr->tx_Mode_New_Citrus                  = TX_MODE_NEW_CITRUS;
        gSaveBlock1Ptr->tx_Mode_Modern_Types                = TX_MODE_MODERN_TYPES;
        gSaveBlock1Ptr->tx_Mode_Fairy_Types                 = TX_MODE_FAIRY_TYPES;
        gSaveBlock1Ptr->tx_Mode_New_Stats                   = TX_MODE_NEW_STATS;
        gSaveBlock1Ptr->tx_Mode_Sturdy                      = TX_MODE_STURDY;
        gSaveBlock1Ptr->tx_Mode_Modern_Moves                = TX_MODE_MODERN_MOVES;
        gSaveBlock1Ptr->tx_Mode_Legendary_Abilities         = TX_MODE_LEGENDARY_ABILITIES;
        gSaveBlock1Ptr->tx_Mode_New_Legendaries             = TX_MODE_NEW_LEGENDARIES;
        gSaveBlock1Ptr->tx_Mode_TypeEffectiveness           = TX_MODE_TYPE_EFFECTIVENESS;

        gSaveBlock1Ptr->tx_Features_RTCType                 = TX_FEATURES_RTC_TYPE;
        gSaveBlock1Ptr->tx_Features_ShinyChance             = TX_FEATURES_SHINY_CHANCE;
        gSaveBlock1Ptr->tx_Features_WildMonDropItems        = TX_FEATURES_ITEM_DROP;
        gSaveBlock1Ptr->tx_Features_EasierFeebas            = TX_FEATURES_EASIER_FEEBAS;
        gSaveBlock1Ptr->tx_Features_WT                      = TX_FEATURES_WT;
        gSaveBlock1Ptr->tx_Features_Unlimited_WT            = TX_FEATURES_UNLIMITED_WT;
        gSaveBlock1Ptr->tx_Features_FrontierBans            = TX_FEATURES_FRONTIER_BANS;
        gSaveBlock1Ptr->tx_Features_ShinyColors             = TX_FEATURES_SHINY_COLORS;
        gSaveBlock1Ptr->tx_Features_NoTradeEvos             = TX_FEATURES_NO_TRADE_EVOS;

        gSaveBlock1Ptr->tx_Random_Starter                   = TX_RANDOM_STARTER;
        gSaveBlock1Ptr->tx_Random_WildPokemon               = TX_RANDOM_WILD_POKEMON;
        gSaveBlock1Ptr->tx_Random_Trainer                   = TX_RANDOM_TRAINER;
        gSaveBlock1Ptr->tx_Random_Static                    = TX_RANDOM_STATIC;
        gSaveBlock1Ptr->tx_Random_Similar                   = TX_RANDOM_SIMILAR;
        gSaveBlock1Ptr->tx_Random_MapBased                  = TX_RANDOM_MAP_BASED;
        gSaveBlock1Ptr->tx_Random_IncludeLegendaries        = TX_RANDOM_INCLUDE_LEGENDARIES;
        gSaveBlock1Ptr->tx_Random_Type                      = TX_RANDOM_TYPE;
        gSaveBlock1Ptr->tx_Random_Moves                     = TX_RANDOM_MOVES;
        gSaveBlock1Ptr->tx_Random_Abilities                 = TX_RANDOM_ABILITIES;
        gSaveBlock1Ptr->tx_Random_Evolutions                = TX_RANDOM_EVOLUTION;
        gSaveBlock1Ptr->tx_Random_EvolutionMethods          = TX_RANDOM_EVOLUTION_METHODE;
        gSaveBlock1Ptr->tx_Random_TypeEffectiveness         = TX_RANDOM_TYPE_EFFECTIVENESS;
        gSaveBlock1Ptr->tx_Random_Items                     = TX_RANDOM_ITEMS;
        gSaveBlock1Ptr->tx_Random_Chaos                     = TX_RANDOM_CHAOS_MODE;
        gSaveBlock1Ptr->tx_Challenges_LessEscapes           = TX_CHALLENGES_LESS_ESCAPES;

        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode               = TX_NUZLOCKE_MINI_MODE;
        gSaveBlock1Ptr->tx_Challenges_Nuzlocke              = TX_NUZLOCKE_NUZLOCKE;
        gSaveBlock1Ptr->tx_Challenges_NuzlockeHardcore      = TX_NUZLOCKE_NUZLOCKE_HARDCORE;
        gSaveBlock1Ptr->tx_Nuzlocke_SpeciesClause           = TX_NUZLOCKE_SPECIES_CLAUSE;
        gSaveBlock1Ptr->tx_Nuzlocke_ShinyClause             = TX_NUZLOCKE_SHINY_CLAUSE;
        gSaveBlock1Ptr->tx_Nuzlocke_Nicknaming              = TX_NUZLOCKE_NICKNAMING;
        gSaveBlock1Ptr->tx_Nuzlocke_Deletion                = TX_NUZLOCKE_DELETION;

        gSaveBlock1Ptr->tx_Challenges_PartyLimit            = TX_DIFFICULTY_PARTY_LIMIT;
        gSaveBlock1Ptr->tx_Challenges_LevelCap              = TX_DIFFICULTY_LEVEL_CAP;
        gSaveBlock1Ptr->tx_Challenges_ExpMultiplier         = TX_DIFFICULTY_EXP_MULTIPLIER;
        gSaveBlock1Ptr->tx_Challenges_NoItemPlayer          = TX_DIFFICULTY_NO_ITEM_PLAYER;
        gSaveBlock1Ptr->tx_Challenges_NoItemTrainer         = TX_DIFFICULTY_NO_ITEM_TRAINER;
        gSaveBlock1Ptr->tx_Challenges_NoEVs                 = TX_DIFFICULTY_NO_EVS;
        gSaveBlock1Ptr->tx_Challenges_TrainerScalingIVs     = TX_DIFFICULTY_SCALING_IVS;
        gSaveBlock1Ptr->tx_Challenges_TrainerScalingEVs     = TX_DIFFICULTY_SCALING_EVS;
        gSaveBlock1Ptr->tx_Challenges_PkmnCenter            = TX_DIFFICULTY_PKMN_CENTER;
        gSaveBlock1Ptr->tx_Features_LimitDifficulty         = TX_DIFFICULTY_LIMIT_DIFFICULTY;
        gSaveBlock1Ptr->tx_Challenges_MaxPartyIVs           = TX_DIFFICULTY_MAX_PARTY_IVS;
        gSaveBlock1Ptr->tx_Difficulty_EscapeRopeDig         = TX_DIFFICULTY_ESCAPE_ROPE_DIG;
        gSaveBlock1Ptr->tx_Difficulty_HardExp               = TX_DIFFICULTY_HARD_EXP;

        gSaveBlock1Ptr->tx_Challenges_PCHeal                = TX_CHALLENGE_PCHEAL;
        gSaveBlock1Ptr->tx_Challenges_Expensive             = TX_CHALLENGES_EXPENSIVE;
        gSaveBlock1Ptr->tx_Challenges_EvoLimit              = TX_CHALLENGE_EVO_LIMIT;
        gSaveBlock1Ptr->tx_Challenges_OneTypeChallenge      = TX_CHALLENGE_TYPE;
        gSaveBlock1Ptr->tx_Challenges_BaseStatEqualizer     = TX_CHALLENGE_BASE_STAT_EQUALIZER;
        gSaveBlock1Ptr->tx_Challenges_Mirror                = TX_CHALLENGE_MIRROR;
        gSaveBlock1Ptr->tx_Challenges_Mirror_Thief          = TX_CHALLENGE_MIRROR_THIEF;


        sOptions = AllocZeroed(sizeof(*sOptions));
        //MENU MODE
        sOptions->sel_mode[MENUITEM_MODE_CLASSIC_MODERN]         = FALSE;
        sOptions->sel_mode[MENUITEM_MODE_ALTERNATE_SPAWNS]       = gSaveBlock1Ptr->tx_Mode_Encounters;
        sOptions->sel_mode[MENUITEM_MODE_INFINITE_TMS]           = gSaveBlock1Ptr->tx_Mode_InfiniteTMs;
        sOptions->sel_mode[MENUITEM_MODE_SURVIVE_POISON]         = gSaveBlock1Ptr->tx_Mode_PoisonSurvive;
        sOptions->sel_mode[MENUITEM_MODE_SYNCHRONIZE]            = gSaveBlock1Ptr->tx_Mode_Synchronize;
        sOptions->sel_mode[MENUITEM_MODE_MINTS]                  = gSaveBlock1Ptr->tx_Mode_Mints;
        sOptions->sel_mode[MENUITEM_MODE_NEW_CITRUS]             = gSaveBlock1Ptr->tx_Mode_New_Citrus;
        sOptions->sel_mode[MENUITEM_MODE_MODERN_TYPES]           = gSaveBlock1Ptr->tx_Mode_Modern_Types;
        sOptions->sel_mode[MENUITEM_MODE_FAIRY_TYPES]            = gSaveBlock1Ptr->tx_Mode_Fairy_Types;
        sOptions->sel_mode[MENUITEM_MODE_NEW_STATS]              = gSaveBlock1Ptr->tx_Mode_New_Stats;
        sOptions->sel_mode[MENUITEM_MODE_STURDY]                 = gSaveBlock1Ptr->tx_Mode_Sturdy;
        sOptions->sel_mode[MENUITEM_MODE_MODERN_MOVES]           = gSaveBlock1Ptr->tx_Mode_Modern_Moves;
        sOptions->sel_mode[MENUITEM_MODE_LEGENDARY_ABILITIES]    = gSaveBlock1Ptr->tx_Mode_Legendary_Abilities;
        sOptions->sel_mode[MENUITEM_MODE_NEW_LEGENDARIES]        = gSaveBlock1Ptr->tx_Mode_New_Legendaries;
        sOptions->sel_mode[MENUITEM_MODE_NEW_EFFECTIVENESS]      = gSaveBlock1Ptr->tx_Mode_TypeEffectiveness;
        //MENU FEATURES
        sOptions->sel_features[MENUITEM_FEATURES_RTC_TYPE]               = gSaveBlock1Ptr->tx_Features_RTCType;
        sOptions->sel_features[MENUITEM_FEATURES_SHINY_CHANCE]           = gSaveBlock1Ptr->tx_Features_ShinyChance;
        sOptions->sel_features[MENUITEM_FEATURES_ITEM_DROP]              = gSaveBlock1Ptr->tx_Features_WildMonDropItems;
        sOptions->sel_features[MENUITEM_FEATURES_EASY_FEEBAS]            = gSaveBlock1Ptr->tx_Features_EasierFeebas;
        sOptions->sel_features[MENUITEM_FEATURES_WT]                     = gSaveBlock1Ptr->tx_Features_WT;
        sOptions->sel_features[MENUITEM_FEATURES_UNLIMITED_WT]           = gSaveBlock1Ptr->tx_Features_Unlimited_WT;
        sOptions->sel_features[MENUITEM_FEATURES_FRONTIER_BANS]          = gSaveBlock1Ptr->tx_Features_FrontierBans;
        sOptions->sel_features[MENUITEM_FEATURES_SHINY_COLOR]            = gSaveBlock1Ptr->tx_Features_ShinyColors;
        sOptions->sel_features[MENUITEM_FEATURES_NO_TRADE_EVOS]          = gSaveBlock1Ptr->tx_Features_NoTradeEvos;

        //MENU RANDOMIZER
        sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON]                     = FALSE;
        sOptions->sel_randomizer[MENUITEM_RANDOM_STARTER]                    = gSaveBlock1Ptr->tx_Random_Starter;
        sOptions->sel_randomizer[MENUITEM_RANDOM_WILD_PKMN]                  = gSaveBlock1Ptr->tx_Random_WildPokemon;
        sOptions->sel_randomizer[MENUITEM_RANDOM_TRAINER]                    = gSaveBlock1Ptr->tx_Random_Trainer;
        sOptions->sel_randomizer[MENUITEM_RANDOM_STATIC]                     = gSaveBlock1Ptr->tx_Random_Static;
        sOptions->sel_randomizer[MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL]    = !gSaveBlock1Ptr->tx_Random_Similar;
        sOptions->sel_randomizer[MENUITEM_RANDOM_INCLUDE_LEGENDARIES]        = gSaveBlock1Ptr->tx_Random_IncludeLegendaries;
        sOptions->sel_randomizer[MENUITEM_RANDOM_TYPE]                       = gSaveBlock1Ptr->tx_Random_Type;
        sOptions->sel_randomizer[MENUITEM_RANDOM_MOVES]                      = gSaveBlock1Ptr->tx_Random_Moves;
        sOptions->sel_randomizer[MENUITEM_RANDOM_ABILITIES]                  = gSaveBlock1Ptr->tx_Random_Abilities;
        sOptions->sel_randomizer[MENUITEM_RANDOM_EVOLUTIONS]                 = gSaveBlock1Ptr->tx_Random_Evolutions;
        sOptions->sel_randomizer[MENUITEM_RANDOM_EVOLUTIONS_METHODS]         = gSaveBlock1Ptr->tx_Random_EvolutionMethods;
        sOptions->sel_randomizer[MENUITEM_RANDOM_TYPE_EFFEC]                 = gSaveBlock1Ptr->tx_Random_TypeEffectiveness;
        sOptions->sel_randomizer[MENUITEM_RANDOM_ITEMS]                      = gSaveBlock1Ptr->tx_Random_Items;
        sOptions->sel_randomizer[MENUITEM_RANDOM_CHAOS]                      = gSaveBlock1Ptr->tx_Random_Chaos;

        // MENU_NUZLOCKE
        if (gSaveBlock1Ptr->tx_Challenges_Nuzlocke && gSaveBlock1Ptr->tx_Challenges_NuzlockeHardcore)
            sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE] = 2;
        else if (gSaveBlock1Ptr->tx_Challenges_Nuzlocke)
            sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE] = 1;
        else if (gSaveBlock1Ptr->tx_Nuzlocke_EasyMode)
            sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE] = 0;
        else
            sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE] = 0;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SPECIES_CLAUSE]    = !gSaveBlock1Ptr->tx_Nuzlocke_SpeciesClause;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SHINY_CLAUSE]      = !gSaveBlock1Ptr->tx_Nuzlocke_ShinyClause;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NICKNAMING]        = !gSaveBlock1Ptr->tx_Nuzlocke_Nicknaming;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_DELETION]          = gSaveBlock1Ptr->tx_Nuzlocke_Deletion;

        // MENU_DIFFICULTY
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_PARTY_LIMIT]    = gSaveBlock1Ptr->tx_Challenges_PartyLimit;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_LEVEL_CAP]      = gSaveBlock1Ptr->tx_Challenges_LevelCap;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_EXP_MULTIPLIER] = gSaveBlock1Ptr->tx_Challenges_ExpMultiplier;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_LESS_ESCAPES]   = gSaveBlock1Ptr->tx_Challenges_LessEscapes;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_ITEM_PLAYER]    = gSaveBlock1Ptr->tx_Challenges_NoItemPlayer;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_ITEM_TRAINER]   = gSaveBlock1Ptr->tx_Challenges_NoItemTrainer;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_NO_EVS]         = gSaveBlock1Ptr->tx_Challenges_NoEVs;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_SCALING_IVS]    = gSaveBlock1Ptr->tx_Challenges_TrainerScalingIVs;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_SCALING_EVS]    = gSaveBlock1Ptr->tx_Challenges_TrainerScalingEVs;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_LIMIT_DIFFICULTY]      = gSaveBlock1Ptr->tx_Features_LimitDifficulty;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_MAX_PARTY_IVS]         = gSaveBlock1Ptr->tx_Challenges_MaxPartyIVs;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_ESCAPE_ROPE_DIG]       = gSaveBlock1Ptr->tx_Difficulty_EscapeRopeDig;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_HARD_EXP]              = gSaveBlock1Ptr->tx_Difficulty_HardExp;
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_CATCH_RATE]             = gSaveBlock1Ptr->tx_Difficulty_CatchRate;
        // MENU_CHALLENGES
        sOptions->sel_challenges[MENUITEM_DIFFICULTY_POKECENTER]             = gSaveBlock1Ptr->tx_Challenges_PkmnCenter;
        sOptions->sel_challenges[MENUITEM_CHALLENGES_PCHEAL]                 = gSaveBlock1Ptr->tx_Challenges_PCHeal;
        sOptions->sel_challenges[MENUITEM_CHALLENGES_EXPENSIVE]              = gSaveBlock1Ptr->tx_Challenges_Expensive;
        sOptions->sel_challenges[MENUITEM_CHALLENGES_EVO_LIMIT]              = gSaveBlock1Ptr->tx_Challenges_EvoLimit;
        sOptions->sel_challenges[MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE]     = gSaveBlock1Ptr->tx_Challenges_OneTypeChallenge;
        sOptions->sel_challenges[MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER]    = gSaveBlock1Ptr->tx_Challenges_BaseStatEqualizer;
        sOptions->sel_challenges[MENUITEM_CHALLENGES_MIRROR]                 = gSaveBlock1Ptr->tx_Challenges_Mirror;
        sOptions->sel_challenges[MENUITEM_CHALLENGES_MIRROR_THIEF]           = gSaveBlock1Ptr->tx_Challenges_Mirror_Thief;

        sOptions->submenu = MENU_MODE;

        gMain.state++;
        break;
    case 7:
        PutWindowTilemap(WIN_TOPBAR);
        DrawTopBarText();
        gMain.state++;
        break;
    case 8:
        PutWindowTilemap(WIN_DESCRIPTION);
        DrawDescriptionText();
        gMain.state++;
        break;
    case 9:
        PutWindowTilemap(WIN_OPTIONS);
        DrawOptionMenuTexts();
        gMain.state++;
        break;
    case 10:
        taskId = CreateTask(Task_OptionMenuFadeIn, 0);

        sOptions->arrowTaskId = AddScrollIndicatorArrowPairParameterized(SCROLL_ARROW_UP, 240 / 2, 20, 110, MENUITEM_MODE_COUNT - 1, 110, 110, 0);

        for (i = 0; i < OPTIONS_ON_SCREEN; i++)
            DrawChoices(i, i * Y_DIFF);

        HighlightOptionMenuItem();

        CopyWindowToVram(WIN_OPTIONS, COPYWIN_FULL);
        gMain.state++;
        break;
    case 11:
        DrawBgWindowFrames();
        gMain.state++;
        break;
    case 12:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0x10, 0, RGB_BLACK);
        SetVBlankCallback(VBlankCB);
        SetMainCallback2(MainCB2);
        return;
    }
}

void Task_ChooseChallenge_NoNewGame(u8 taskId)
{
    gMain.savedCallback = CB2_ReturnToField_SaveChallengesData;
    SetMainCallback2(CB2_InitTxRandomizerChallengesMenu);
    DestroyTask(taskId);
}

static void Task_OptionMenuFadeIn(u8 taskId)
{
    if (!gPaletteFade.active)
        gTasks[taskId].func = Task_OptionMenuProcessInput;
}

static void Task_OptionMenuProcessInput(u8 taskId)
{
    int i, scrollCount = 0, itemsToRedraw;
    // Treat the L BUTTON as an L BUTTON even if the user has L=A set.
    if (JOY_NEW(A_BUTTON) && !(JOY_NEW(L_BUTTON)))
    {
        if (sOptions->menuCursor[sOptions->submenu] == MenuItemCancel())
        {
            if (sOptions->submenu == MENU_COUNT-1)
                gTasks[taskId].func = Task_RandomizerChallengesMenuSave;
            else
            {
                sOptions->submenu++;
                DrawTopBarText();
                ReDrawAll();
                HighlightOptionMenuItem();
                DrawDescriptionText();
            }
        }
    }
    else if (JOY_NEW(DPAD_UP))
    {
        if (sOptions->visibleCursor[sOptions->submenu] == NUM_OPTIONS_FROM_BORDER) // don't advance visible cursor until scrolled to the bottom
        {
            if (--sOptions->menuCursor[sOptions->submenu] == 0)
                sOptions->visibleCursor[sOptions->submenu]--;
            else
                ScrollMenu(1);
        }
        else
        {
            if (--sOptions->menuCursor[sOptions->submenu] < 0) // Scroll all the way to the bottom.
            {
                sOptions->visibleCursor[sOptions->submenu] = sOptions->menuCursor[sOptions->submenu] = 3;
                ScrollAll(0);
                sOptions->visibleCursor[sOptions->submenu] = 4;
                sOptions->menuCursor[sOptions->submenu] = MenuItemCount() - 1;
            }
            else
            {
                sOptions->visibleCursor[sOptions->submenu]--;
            }
        }
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
    else if (JOY_NEW(DPAD_DOWN))
    {
        if (sOptions->visibleCursor[sOptions->submenu] == 3) // don't advance visible cursor until scrolled to the bottom
        {
            if (++sOptions->menuCursor[sOptions->submenu] == MenuItemCount() - 1)
                sOptions->visibleCursor[sOptions->submenu]++;
            else
                ScrollMenu(0);
        }
        else
        {
            if (++sOptions->menuCursor[sOptions->submenu] >= MenuItemCount()-1) // Scroll all the way to the top.
            {
                sOptions->visibleCursor[sOptions->submenu] = 3;
                sOptions->menuCursor[sOptions->submenu] = MenuItemCount() - 4;
                ScrollAll(1);
                sOptions->visibleCursor[sOptions->submenu] = sOptions->menuCursor[sOptions->submenu] = 0;
            }
            else
            {
                sOptions->visibleCursor[sOptions->submenu]++;
            }
        }
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
    else if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
    {
        if (sOptions->submenu == MENU_MODE)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_mode[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsMode[cursor].processInput != NULL)
                {
                    sOptions->sel_mode[cursor] = sItemFunctionsMode[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_mode[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_FEATURES)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_features[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsFeatures[cursor].processInput != NULL)
                {
                    sOptions->sel_features[cursor] = sItemFunctionsFeatures[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_features[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_RANDOMIZER)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_randomizer[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsRandom[cursor].processInput != NULL)
                {
                    sOptions->sel_randomizer[cursor] = sItemFunctionsRandom[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_randomizer[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_NUZLOCKE)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_nuzlocke[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsNuzlocke[cursor].processInput != NULL)
                {
                    sOptions->sel_nuzlocke[cursor] = sItemFunctionsNuzlocke[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_nuzlocke[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_DIFFICULTY)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_difficulty[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsDifficulty[cursor].processInput != NULL)
                {
                    sOptions->sel_difficulty[cursor] = sItemFunctionsDifficulty[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_difficulty[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_CHALLENGES)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_challenges[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsChallenges[cursor].processInput != NULL)
                {
                    sOptions->sel_challenges[cursor] = sItemFunctionsChallenges[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_challenges[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
    }
    else if (JOY_NEW(R_BUTTON))
    {
        if (sOptions->submenu != MENU_COUNT-1)
            sOptions->submenu++;

        DrawTopBarText();
        ReDrawAll();
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
    else if (JOY_NEW(L_BUTTON))
    {
        if (sOptions->submenu != 0)
            sOptions->submenu--;

        DrawTopBarText();
        ReDrawAll();
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
}

static void Task_RandomizerChallengesMenuSave(u8 taskId)
{
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
    gTasks[taskId].func = Task_RandomizerChallengesMenuFadeOut;
}

static void Task_RandomizerChallengesMenuFadeOut(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        DestroyTask(taskId);
        FreeAllWindowBuffers();
        SetMainCallback2(gMain.savedCallback);
    }
}

void SaveData_TxRandomizerAndChallenges(void)
{
    PrintCurrentSelections();
    //MENU MODE
    gSaveBlock1Ptr->tx_Mode_Encounters                  = sOptions->sel_mode[MENUITEM_MODE_ALTERNATE_SPAWNS];
    gSaveBlock1Ptr->tx_Mode_InfiniteTMs                 = sOptions->sel_mode[MENUITEM_MODE_INFINITE_TMS];
    gSaveBlock1Ptr->tx_Mode_PoisonSurvive               = sOptions->sel_mode[MENUITEM_MODE_SURVIVE_POISON];
    gSaveBlock1Ptr->tx_Mode_Synchronize                 = sOptions->sel_mode[MENUITEM_MODE_SYNCHRONIZE];
    gSaveBlock1Ptr->tx_Mode_Mints                       = sOptions->sel_mode[MENUITEM_MODE_MINTS];
    gSaveBlock1Ptr->tx_Mode_New_Citrus                  = sOptions->sel_mode[MENUITEM_MODE_NEW_CITRUS];
    gSaveBlock1Ptr->tx_Mode_Modern_Types                = sOptions->sel_mode[MENUITEM_MODE_MODERN_TYPES];
    gSaveBlock1Ptr->tx_Mode_Fairy_Types                 = sOptions->sel_mode[MENUITEM_MODE_FAIRY_TYPES];
    gSaveBlock1Ptr->tx_Mode_New_Stats                   = sOptions->sel_mode[MENUITEM_MODE_NEW_STATS];
    gSaveBlock1Ptr->tx_Mode_Sturdy                      = sOptions->sel_mode[MENUITEM_MODE_STURDY];
    gSaveBlock1Ptr->tx_Mode_Modern_Moves                = sOptions->sel_mode[MENUITEM_MODE_MODERN_MOVES];
    gSaveBlock1Ptr->tx_Mode_Legendary_Abilities         = sOptions->sel_mode[MENUITEM_MODE_LEGENDARY_ABILITIES];
    gSaveBlock1Ptr->tx_Mode_New_Legendaries             = sOptions->sel_mode[MENUITEM_MODE_NEW_LEGENDARIES];
    gSaveBlock1Ptr->tx_Mode_TypeEffectiveness           = sOptions->sel_mode[MENUITEM_MODE_NEW_EFFECTIVENESS];
    //MENU FEAUTRES
    gSaveBlock1Ptr->tx_Features_RTCType                     = sOptions->sel_features[MENUITEM_FEATURES_RTC_TYPE];
    gSaveBlock1Ptr->tx_Features_ShinyChance                 = sOptions->sel_features[MENUITEM_FEATURES_SHINY_CHANCE];
    gSaveBlock1Ptr->tx_Features_WildMonDropItems            = sOptions->sel_features[MENUITEM_FEATURES_ITEM_DROP];
    gSaveBlock1Ptr->tx_Features_EasierFeebas                = sOptions->sel_features[MENUITEM_FEATURES_EASY_FEEBAS];
    gSaveBlock1Ptr->tx_Features_WT                          = sOptions->sel_features[MENUITEM_FEATURES_WT];
    gSaveBlock1Ptr->tx_Features_Unlimited_WT                = sOptions->sel_features[MENUITEM_FEATURES_UNLIMITED_WT];
    gSaveBlock1Ptr->tx_Features_FrontierBans                = sOptions->sel_features[MENUITEM_FEATURES_FRONTIER_BANS];
    gSaveBlock1Ptr->tx_Features_ShinyColors                 = sOptions->sel_features[MENUITEM_FEATURES_SHINY_COLOR];
    gSaveBlock1Ptr->tx_Features_NoTradeEvos                 = sOptions->sel_features[MENUITEM_FEATURES_NO_TRADE_EVOS];
    // MENU_RANDOMIZER
    if (sOptions->sel_randomizer[MENUITEM_RANDOM_OFF_ON] == TRUE)
    {
        gSaveBlock1Ptr->tx_Random_Starter            = sOptions->sel_randomizer[MENUITEM_RANDOM_STARTER];
        gSaveBlock1Ptr->tx_Random_WildPokemon        = sOptions->sel_randomizer[MENUITEM_RANDOM_WILD_PKMN];
        gSaveBlock1Ptr->tx_Random_Trainer            = sOptions->sel_randomizer[MENUITEM_RANDOM_TRAINER];
        gSaveBlock1Ptr->tx_Random_Static             = sOptions->sel_randomizer[MENUITEM_RANDOM_STATIC];
        gSaveBlock1Ptr->tx_Random_Similar            = !sOptions->sel_randomizer[MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL];
        gSaveBlock1Ptr->tx_Random_MapBased           = TX_RANDOM_MAP_BASED;
        gSaveBlock1Ptr->tx_Random_IncludeLegendaries = sOptions->sel_randomizer[MENUITEM_RANDOM_INCLUDE_LEGENDARIES];
        gSaveBlock1Ptr->tx_Random_Type               = sOptions->sel_randomizer[MENUITEM_RANDOM_TYPE];
        gSaveBlock1Ptr->tx_Random_Moves              = sOptions->sel_randomizer[MENUITEM_RANDOM_MOVES];
        gSaveBlock1Ptr->tx_Random_Abilities          = sOptions->sel_randomizer[MENUITEM_RANDOM_ABILITIES];
        gSaveBlock1Ptr->tx_Random_Evolutions         = sOptions->sel_randomizer[MENUITEM_RANDOM_EVOLUTIONS];
        gSaveBlock1Ptr->tx_Random_EvolutionMethods   = sOptions->sel_randomizer[MENUITEM_RANDOM_EVOLUTIONS_METHODS];
        gSaveBlock1Ptr->tx_Random_TypeEffectiveness  = sOptions->sel_randomizer[MENUITEM_RANDOM_TYPE_EFFEC];
        gSaveBlock1Ptr->tx_Random_Items              = sOptions->sel_randomizer[MENUITEM_RANDOM_ITEMS];
        gSaveBlock1Ptr->tx_Random_Chaos              = sOptions->sel_randomizer[MENUITEM_RANDOM_CHAOS];
    }
    else
    {
        gSaveBlock1Ptr->tx_Random_Starter            = FALSE;
        gSaveBlock1Ptr->tx_Random_WildPokemon        = FALSE;
        gSaveBlock1Ptr->tx_Random_Trainer            = FALSE;
        gSaveBlock1Ptr->tx_Random_Static             = FALSE;
        gSaveBlock1Ptr->tx_Random_Similar            = FALSE;
        gSaveBlock1Ptr->tx_Random_MapBased           = FALSE;
        gSaveBlock1Ptr->tx_Random_IncludeLegendaries = FALSE;
        gSaveBlock1Ptr->tx_Random_Type               = FALSE;
        gSaveBlock1Ptr->tx_Random_Moves              = FALSE;
        gSaveBlock1Ptr->tx_Random_Abilities          = FALSE;
        gSaveBlock1Ptr->tx_Random_Evolutions         = FALSE;
        gSaveBlock1Ptr->tx_Random_EvolutionMethods   = FALSE;
        gSaveBlock1Ptr->tx_Random_TypeEffectiveness  = FALSE;
        gSaveBlock1Ptr->tx_Random_Chaos              = FALSE;
    }
    //MENU_NUZLOCKE
    switch (sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NUZLOCKE])
    {
    case 0:
        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode           = FALSE;
        gSaveBlock1Ptr->tx_Challenges_Nuzlocke          = FALSE;
        gSaveBlock1Ptr->tx_Challenges_NuzlockeHardcore  = FALSE;
        break;
    case 1:
        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode           = TRUE;
        gSaveBlock1Ptr->tx_Challenges_Nuzlocke          = FALSE;
        gSaveBlock1Ptr->tx_Challenges_NuzlockeHardcore  = FALSE;
        break;
    case 2:
        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode           = FALSE;
        gSaveBlock1Ptr->tx_Challenges_Nuzlocke          = TRUE;
        gSaveBlock1Ptr->tx_Challenges_NuzlockeHardcore  = FALSE;
        break;
    case 3:
        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode           = FALSE;
        gSaveBlock1Ptr->tx_Challenges_Nuzlocke          = TRUE;
        gSaveBlock1Ptr->tx_Challenges_NuzlockeHardcore  = TRUE;
        break;
    }
    if (gSaveBlock1Ptr->tx_Challenges_Nuzlocke)
    {
        gSaveBlock1Ptr->tx_Nuzlocke_SpeciesClause   = !sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SPECIES_CLAUSE];
        gSaveBlock1Ptr->tx_Nuzlocke_ShinyClause     = !sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SHINY_CLAUSE];
        gSaveBlock1Ptr->tx_Nuzlocke_Nicknaming      = !sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NICKNAMING];
        gSaveBlock1Ptr->tx_Nuzlocke_Deletion        = sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_DELETION];
    }
    else
    {
        gSaveBlock1Ptr->tx_Nuzlocke_SpeciesClause   = FALSE;
        gSaveBlock1Ptr->tx_Nuzlocke_ShinyClause     = FALSE;
        gSaveBlock1Ptr->tx_Nuzlocke_Nicknaming      = FALSE;
    }
    // MENU_DIFFICULTY
    gSaveBlock1Ptr->tx_Challenges_PartyLimit    = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_PARTY_LIMIT];
    gSaveBlock1Ptr->tx_Challenges_LevelCap      = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_LEVEL_CAP];
    gSaveBlock1Ptr->tx_Challenges_ExpMultiplier = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_EXP_MULTIPLIER];
    gSaveBlock1Ptr->tx_Challenges_LessEscapes   = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_LESS_ESCAPES];
    gSaveBlock1Ptr->tx_Challenges_NoItemPlayer  = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_ITEM_PLAYER];
    gSaveBlock1Ptr->tx_Challenges_NoItemTrainer = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_ITEM_TRAINER];
    gSaveBlock1Ptr->tx_Challenges_NoEVs                 = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_NO_EVS];
    gSaveBlock1Ptr->tx_Challenges_TrainerScalingIVs     = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_SCALING_IVS];
    gSaveBlock1Ptr->tx_Challenges_TrainerScalingEVs     = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_SCALING_EVS];
    gSaveBlock1Ptr->tx_Features_LimitDifficulty              = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_LIMIT_DIFFICULTY];
    gSaveBlock1Ptr->tx_Challenges_MaxPartyIVs                         = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_MAX_PARTY_IVS];
    // MENU_CHALLENGES
    gSaveBlock1Ptr->tx_Challenges_EvoLimit             = sOptions->sel_challenges[MENUITEM_CHALLENGES_EVO_LIMIT];
    if (sOptions->sel_challenges[MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE] > NUMBER_OF_MON_TYPES-1)
        gSaveBlock1Ptr->tx_Challenges_OneTypeChallenge = TX_CHALLENGE_TYPE_OFF;
    else if (sOptions->sel_challenges[MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE] == NUMBER_OF_MON_TYPES-1)
        gSaveBlock1Ptr->tx_Challenges_OneTypeChallenge = GetRandomType();
    else if (sOptions->sel_challenges[MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE] >= TYPE_MYSTERY)
        gSaveBlock1Ptr->tx_Challenges_OneTypeChallenge = sOptions->sel_challenges[MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE] + 1;
    else
        gSaveBlock1Ptr->tx_Challenges_OneTypeChallenge = sOptions->sel_challenges[MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE];
    gSaveBlock1Ptr->tx_Challenges_BaseStatEqualizer    = sOptions->sel_challenges[MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER];
    gSaveBlock1Ptr->tx_Challenges_Mirror               = sOptions->sel_challenges[MENUITEM_CHALLENGES_MIRROR];
    gSaveBlock1Ptr->tx_Challenges_Mirror_Thief         = sOptions->sel_challenges[MENUITEM_CHALLENGES_MIRROR_THIEF];
    gSaveBlock1Ptr->tx_Challenges_PCHeal               = sOptions->sel_challenges[MENUITEM_CHALLENGES_PCHEAL];
    gSaveBlock1Ptr->tx_Challenges_PkmnCenter           = sOptions->sel_challenges[MENUITEM_DIFFICULTY_POKECENTER];
    gSaveBlock1Ptr->tx_Challenges_Expensive            = sOptions->sel_challenges[MENUITEM_CHALLENGES_EXPENSIVE];
    gSaveBlock1Ptr->tx_Difficulty_EscapeRopeDig        = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_ESCAPE_ROPE_DIG];
    gSaveBlock1Ptr->tx_Difficulty_HardExp              = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_HARD_EXP];
    gSaveBlock1Ptr->tx_Difficulty_CatchRate            = sOptions->sel_difficulty[MENUITEM_DIFFICULTY_CATCH_RATE];

    PrintTXSaveData();

    FREE_AND_SET_NULL(sOptions);
}

static void ScrollMenu(int direction)
{
    int menuItem, pos;

    if (direction == 0) // scroll down
        menuItem = sOptions->menuCursor[sOptions->submenu] + NUM_OPTIONS_FROM_BORDER, pos = OPTIONS_ON_SCREEN - 1;
    else
        menuItem = sOptions->menuCursor[sOptions->submenu] - NUM_OPTIONS_FROM_BORDER, pos = 0;

    // Hide one
    ScrollWindow(WIN_OPTIONS, direction, Y_DIFF, PIXEL_FILL(0));
    // Show one
    FillWindowPixelRect(WIN_OPTIONS, PIXEL_FILL(1), 0, Y_DIFF * pos, 26 * 8, Y_DIFF);
    // Print
    DrawChoices(menuItem, pos * Y_DIFF);
    DrawLeftSideOptionText(menuItem, (pos * Y_DIFF) + 1);
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
}
static void ScrollAll(int direction) // to bottom or top
{
    int i, y, menuItem, pos;
    int scrollCount;

    scrollCount = MenuItemCount() - OPTIONS_ON_SCREEN;

    // Move items up/down
    ScrollWindow(WIN_OPTIONS, direction, Y_DIFF * scrollCount, PIXEL_FILL(1));

    // Clear moved items
    if (direction == 0)
    {
        y = OPTIONS_ON_SCREEN - scrollCount;
        if (y < 0)
            y = OPTIONS_ON_SCREEN;
        y *= Y_DIFF;
    }
    else
    {
        y = 0;
    }

    FillWindowPixelRect(WIN_OPTIONS, PIXEL_FILL(1), 0, y, 26 * 8, Y_DIFF * scrollCount);
    // Print new texts
    for (i = 0; i < scrollCount; i++)
    {
        if (direction == 0) // From top to bottom
            menuItem = MenuItemCount() - 1 - i, pos = OPTIONS_ON_SCREEN - 1 - i;
        else // From bottom to top
            menuItem = i, pos = i;
        DrawChoices(menuItem, pos * Y_DIFF);
        DrawLeftSideOptionText(menuItem, (pos * Y_DIFF) + 1);
    }
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
}

// Process Input functions ****GENERIC****
static int GetMiddleX(const u8 *txt1, const u8 *txt2, const u8 *txt3)
{
    int xMid;
    int widthLeft = GetStringWidth(1, txt1, 0);
    int widthMid = GetStringWidth(1, txt2, 0);
    int widthRight = GetStringWidth(1, txt3, 0);

    widthMid -= (198 - 104);
    xMid = (widthLeft - widthMid - widthRight) / 2 + 104;
    return xMid;
}

static int XOptions_ProcessInput(int x, int selection)
{
    if (JOY_NEW(DPAD_RIGHT))
    {
        if (++selection > (x - 1))
            selection = 0;
    }
    if (JOY_NEW(DPAD_LEFT))
    {
        if (--selection < 0)
            selection = (x - 1);
    }
    return selection;
}

static int ProcessInput_Options_Two(int selection)
{
    if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
        selection ^= 1;

    return selection;
}

static int ProcessInput_Options_Three(int selection)
{
    return XOptions_ProcessInput(3, selection);
}

static int ProcessInput_Options_Four(int selection)
{
    return XOptions_ProcessInput(4, selection);
}

static int ProcessInput_Options_Five(int selection)
{
    return XOptions_ProcessInput(5, selection);
}

static int ProcessInput_Options_Six(int selection)
{
    return XOptions_ProcessInput(6, selection);
}

static int ProcessInput_Options_Eleven(int selection)
{
    return XOptions_ProcessInput(11, selection);
}

static int ProcessInput_Options_OneTypeChallenge(int selection)
{
    return XOptions_ProcessInput(NUMBER_OF_MON_TYPES+1, selection);
}

// Process Input functions ****SPECIFIC****
static int ProcessInput_Sound(int selection)
{
    if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
    {
        selection ^= 1;
        SetPokemonCryStereo(selection);
    }

    return selection;
}

static int ProcessInput_FrameType(int selection)
{
    if (JOY_NEW(DPAD_RIGHT))
    {
        if (selection < WINDOW_FRAMES_COUNT - 1)
            selection++;
        else
            selection = 0;

        LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
        LoadPalette(GetWindowFrameTilesPal(selection)->pal, 0x70, 0x20);
    }
    if (JOY_NEW(DPAD_LEFT))
    {
        if (selection != 0)
            selection--;
        else
            selection = WINDOW_FRAMES_COUNT - 1;

        LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
        LoadPalette(GetWindowFrameTilesPal(selection)->pal, 0x70, 0x20);
    }
    return selection;
}

// Draw Choices functions ****GENERIC****
static void DrawOptionMenuChoice(const u8 *text, u8 x, u8 y, u8 style, bool8 active)
{
    bool8 choosen = FALSE;
    if (style != 0)
        choosen = TRUE;

    DrawRightSideChoiceText(text, x, y+1, choosen, active);
}

static void DrawChoices_Options_Four(const u8 *const *const strings, int selection, int y, bool8 active)
{
    static const u8 choiceOrders[][3] =
    {
        {0, 1, 2},
        {0, 1, 2},
        {1, 2, 3},
        {1, 2, 3},
    };
    u8 styles[4] = {0};
    int xMid;
    const u8 *order = choiceOrders[selection];
    styles[selection] = 1;
    xMid = GetMiddleX(strings[order[0]], strings[order[1]], strings[order[2]]);

    DrawOptionMenuChoice(strings[order[0]], 104, y, styles[order[0]], active);
    DrawOptionMenuChoice(strings[order[1]], xMid, y, styles[order[1]], active);
    DrawOptionMenuChoice(strings[order[2]], GetStringRightAlignXOffset(1, strings[order[2]], 198), y, styles[order[2]], active);
}


static void DrawChoices_Options_Three(const u8 *const *const strings, int selection, int y, bool8 active)
{
    static const u8 choiceOrders[][2] =
    {
        {0, 1},
        {1, 2},
        {1, 2},
    };
    u8 styles[3] = {0};
    const u8 *order = choiceOrders[selection];
    styles[selection] = 1;

    DrawOptionMenuChoice(strings[order[0]], 104, y, styles[order[0]], active);
    DrawOptionMenuChoice(strings[order[1]], GetStringRightAlignXOffset(1, strings[order[1]], 198), y, styles[order[1]], active);
}


static void DrawChoices_Options_Five(const u8 *const *const strings, int selection, int y, bool8 active)
{
    static const u8 choiceOrders[][3] =
    {
        {0, 1, 2},
        {0, 1, 2},
        {1, 2, 3},
        {2, 3, 4},
        {2, 3, 4},
    };
    u8 styles[5] = {0};
    int xMid;
    const u8 *order = choiceOrders[selection];
    styles[selection] = 1;
    xMid = GetMiddleX(strings[order[0]], strings[order[1]], strings[order[2]]);

    DrawOptionMenuChoice(strings[order[0]], 104, y, styles[order[0]], active);
    DrawOptionMenuChoice(strings[order[1]], xMid, y, styles[order[1]], active);
    DrawOptionMenuChoice(strings[order[2]], GetStringRightAlignXOffset(1, strings[order[2]], 198), y, styles[order[2]], active);
}

static void ReDrawAll(void)
{
    u8 menuItem = sOptions->menuCursor[sOptions->submenu] - sOptions->visibleCursor[sOptions->submenu];
    u8 i;

    if (MenuItemCount() <= 5) // Draw or delete the scrolling arrows based on options in the menu
    {
        if (sOptions->arrowTaskId != TASK_NONE)
        {
            RemoveScrollIndicatorArrowPair(sOptions->arrowTaskId);
            sOptions->arrowTaskId = TASK_NONE;
        }
    }
    else
    {
        if (sOptions->arrowTaskId == TASK_NONE)
            sOptions->arrowTaskId = sOptions->arrowTaskId = AddScrollIndicatorArrowPairParameterized(SCROLL_ARROW_UP, 240 / 2, 20, 110, MenuItemCount() - 1, 110, 110, 0);

    }

    FillWindowPixelBuffer(WIN_OPTIONS, PIXEL_FILL(1));
    for (i = 0; i < OPTIONS_ON_SCREEN; i++)
    {
        DrawChoices(menuItem+i, i * Y_DIFF);
        DrawLeftSideOptionText(menuItem+i, (i * Y_DIFF) + 1);
    }
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
}

// Draw Choices functions ****SPECIFIC****
// MENU_RANDOMIZER
static const u8 sText_Off[]  = _("Aus");
static const u8 sText_On[]   = _("An");
static const u8 sText_None[] = _("Keine");
static void DrawChoices_Random_OffOn(int selection, int y, bool8 active)
{
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}


static const u8 sClassic[]  = _("Klassik");
static const u8 sModern[]   = _("Modern");
static const u8 sCustom[]   = _("Eigen");
static const u8 *const sText_Mode_Strings[] = {sClassic,  sModern,  sCustom};

static void DrawChoices_Mode_Classic_Modern_Selector(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_CLASSIC_MODERN);
    DrawChoices_Options_Three(sText_Mode_Strings, selection, y, active);

    if (selection == 0)
    {
        sOptions->sel_mode[MENUITEM_MODE_ALTERNATE_SPAWNS]          = TX_MODE_ALTERNATE_SPAWNS;
        gSaveBlock1Ptr->tx_Mode_Encounters = 0;
        sOptions->sel_mode[MENUITEM_MODE_INFINITE_TMS]              = TX_MODE_INFINITE_TMS;
        gSaveBlock1Ptr->tx_Mode_InfiniteTMs = 0;
        FlagSet(FLAG_FINITE_TMS);
        sOptions->sel_mode[MENUITEM_MODE_SURVIVE_POISON]            = TX_MODE_SURVIVE_POISON;
        gSaveBlock1Ptr->tx_Mode_PoisonSurvive = 0;
        sOptions->sel_mode[MENUITEM_MODE_SYNCHRONIZE]               = TX_MODE_NEW_SYNCHRONIZE;
        gSaveBlock1Ptr->tx_Mode_Synchronize = 0;
        sOptions->sel_mode[MENUITEM_MODE_MINTS]                     = TX_MODE_MINTS;
        gSaveBlock1Ptr->tx_Mode_Mints = 0;
        FlagClear(FLAG_MINTS_ENABLED);
        sOptions->sel_mode[MENUITEM_MODE_NEW_CITRUS]                = TX_MODE_NEW_CITRUS;
        gSaveBlock1Ptr->tx_Mode_New_Citrus = 0;
        sOptions->sel_mode[MENUITEM_MODE_MODERN_TYPES]              = TX_MODE_MODERN_TYPES;
        gSaveBlock1Ptr->tx_Mode_Modern_Types = 0;
        sOptions->sel_mode[MENUITEM_MODE_FAIRY_TYPES]               = TX_MODE_FAIRY_TYPES;
        gSaveBlock1Ptr->tx_Mode_Fairy_Types = 0;
        sOptions->sel_mode[MENUITEM_MODE_NEW_STATS]                 = TX_MODE_NEW_STATS;
        gSaveBlock1Ptr->tx_Mode_New_Stats = 0;
        sOptions->sel_mode[MENUITEM_MODE_STURDY]                    = TX_MODE_STURDY;
        gSaveBlock1Ptr->tx_Mode_Sturdy = 0;
        sOptions->sel_mode[MENUITEM_MODE_MODERN_MOVES]              = TX_MODE_MODERN_MOVES;
        gSaveBlock1Ptr->tx_Mode_Modern_Moves = 0;
        sOptions->sel_mode[MENUITEM_MODE_LEGENDARY_ABILITIES]       = TX_MODE_LEGENDARY_ABILITIES;
        gSaveBlock1Ptr->tx_Mode_Legendary_Abilities = 0;
        sOptions->sel_mode[MENUITEM_MODE_NEW_LEGENDARIES]           = TX_MODE_NEW_LEGENDARIES;
        gSaveBlock1Ptr->tx_Mode_New_Legendaries = 0;
        FlagClear(FLAG_EXTRA_LEGENDARIES);
        sOptions->sel_mode[MENUITEM_MODE_NEW_EFFECTIVENESS]         = TX_MODE_TYPE_EFFECTIVENESS;
        gSaveBlock1Ptr->tx_Mode_TypeEffectiveness = 0;
    }
    else if (selection == 1)
    {
        sOptions->sel_mode[MENUITEM_MODE_ALTERNATE_SPAWNS]          = !TX_MODE_ALTERNATE_SPAWNS;
        gSaveBlock1Ptr->tx_Mode_Encounters = 1;
        sOptions->sel_mode[MENUITEM_MODE_INFINITE_TMS]              = !TX_MODE_INFINITE_TMS;
        gSaveBlock1Ptr->tx_Mode_InfiniteTMs = 1;
        FlagClear(FLAG_FINITE_TMS);
        sOptions->sel_mode[MENUITEM_MODE_SURVIVE_POISON]            = !TX_MODE_SURVIVE_POISON;
        gSaveBlock1Ptr->tx_Mode_PoisonSurvive = 1;
        sOptions->sel_mode[MENUITEM_MODE_SYNCHRONIZE]               = !TX_MODE_NEW_SYNCHRONIZE;
        gSaveBlock1Ptr->tx_Mode_Synchronize = 1;
        sOptions->sel_mode[MENUITEM_MODE_MINTS]                     = !TX_MODE_MINTS;
        gSaveBlock1Ptr->tx_Mode_Mints = 1;
        FlagSet (FLAG_MINTS_ENABLED);
        sOptions->sel_mode[MENUITEM_MODE_NEW_CITRUS]                = !TX_MODE_NEW_CITRUS;
        gSaveBlock1Ptr->tx_Mode_New_Citrus = 1;
        sOptions->sel_mode[MENUITEM_MODE_MODERN_TYPES]              = !TX_MODE_MODERN_TYPES;
        gSaveBlock1Ptr->tx_Mode_Modern_Types = 1;
        sOptions->sel_mode[MENUITEM_MODE_FAIRY_TYPES]               = !TX_MODE_FAIRY_TYPES;
        gSaveBlock1Ptr->tx_Mode_Fairy_Types = 1;
        sOptions->sel_mode[MENUITEM_MODE_NEW_STATS]                 = !TX_MODE_NEW_STATS;
        gSaveBlock1Ptr->tx_Mode_New_Stats = 1;
        sOptions->sel_mode[MENUITEM_MODE_STURDY]                    = !TX_MODE_STURDY;
        gSaveBlock1Ptr->tx_Mode_Sturdy = 1;
        sOptions->sel_mode[MENUITEM_MODE_MODERN_MOVES]              = !TX_MODE_MODERN_MOVES;
        gSaveBlock1Ptr->tx_Mode_Modern_Moves = 1;
        sOptions->sel_mode[MENUITEM_MODE_LEGENDARY_ABILITIES]       = !TX_MODE_LEGENDARY_ABILITIES;
        gSaveBlock1Ptr->tx_Mode_Legendary_Abilities = 1;
        sOptions->sel_mode[MENUITEM_MODE_NEW_LEGENDARIES]           = !TX_MODE_NEW_LEGENDARIES;
        gSaveBlock1Ptr->tx_Mode_New_Legendaries = 1;
        FlagSet(FLAG_EXTRA_LEGENDARIES);
        sOptions->sel_mode[MENUITEM_MODE_NEW_EFFECTIVENESS]         = !TX_MODE_TYPE_EFFECTIVENESS;
        gSaveBlock1Ptr->tx_Mode_TypeEffectiveness = 1;
    }
}

static const u8 sText_Random[]  = _("Zufall");
static void DrawChoices_Random_OffRandom(int selection, int y, bool8 active)
{
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Random, GetStringRightAlignXOffset(1, sText_Random, 198), y, styles[1], active);
}

static void DrawChoices_Random_Toggle(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_OFF_ON);
    DrawChoices_Random_OffOn(selection, y, active);
}
static void DrawChoices_Random_Starter(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_STARTER);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_WildPkmn(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_WILD_PKMN);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_Trainer(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_TRAINER);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_Static(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_STATIC);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_EvoStages(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_On, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Off, GetStringRightAlignXOffset(1, sText_Off, 198), y, styles[1], active);
}
static void DrawChoices_Random_Legendaries(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_INCLUDE_LEGENDARIES);
    DrawChoices_Random_OffOn(selection, y, active);
}
static void DrawChoices_Random_Types(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_TYPE);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_Moves(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_MOVES);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_Abilities(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_ABILITIES);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_Evolutions(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_EVOLUTIONS);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_EvolutionMethods(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_EVOLUTIONS_METHODS);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_TypeEffect(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_TYPE_EFFEC);
    DrawChoices_Random_OffRandom(selection, y, active);
}
static void DrawChoices_Random_Items(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_ITEMS);
    DrawChoices_Random_OffRandom(selection, y, active);
}

static const u8 sText_Random_Chaos[] = _("Chaos");
static void DrawChoices_Random_OffChaos(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_RANDOM_CHAOS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Random_Chaos, GetStringRightAlignXOffset(1, sText_Random_Chaos, 198), y, styles[1], active);

    if (selection == 1)
        sOptions->sel_randomizer[MENUITEM_RANDOM_SIMILAR_EVOLUTION_LEVEL] = 1;
}

// MENU_NUZLOCKE
static void DrawChoices_Nuzlocke_OnOff(int selection, int y, bool8 active)
{
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_On, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Off, GetStringRightAlignXOffset(1, sText_Off, 198), y, styles[1], active);
}
static const u8 sText_Challenges_Nuzlocke_Easy[]        = _("Leicht");
static const u8 sText_Challenges_Nuzlocke_Normal[]      = _("Normal");
static const u8 sText_Challenges_Nuzlocke_Hardcore[]    = _("Hart");
static const u8 *const sText_Nuzlocke_Strings[] = {sText_Off, sText_Challenges_Nuzlocke_Easy, sText_Challenges_Nuzlocke_Normal, sText_Challenges_Nuzlocke_Hardcore};

static void DrawChoices_Challenges_Nuzlocke(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_NUZLOCKE_NUZLOCKE);
    DrawChoices_Options_Four(sText_Nuzlocke_Strings, selection, y, active);

    if (selection == 0)
    {
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SPECIES_CLAUSE]    = !TX_NUZLOCKE_SPECIES_CLAUSE;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SHINY_CLAUSE]      = !TX_NUZLOCKE_SHINY_CLAUSE;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NICKNAMING]        = !TX_NUZLOCKE_NICKNAMING;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_DELETION]          = TX_NUZLOCKE_DELETION;
        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode = 0; //off
    }
    else if (selection == 1)
    {
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SPECIES_CLAUSE]    = !TX_NUZLOCKE_SPECIES_CLAUSE;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_SHINY_CLAUSE]      = !TX_NUZLOCKE_SHINY_CLAUSE;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_NICKNAMING]        = !TX_NUZLOCKE_NICKNAMING;
        sOptions->sel_nuzlocke[MENUITEM_NUZLOCKE_DELETION]          = TX_NUZLOCKE_DELETION;
        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode = 1; //on
    }
    else
        gSaveBlock1Ptr->tx_Nuzlocke_EasyMode = 0; //off

}

static void DrawChoices_Nuzlocke_SpeciesClause(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_NUZLOCKE_SPECIES_CLAUSE);
    DrawChoices_Nuzlocke_OnOff(selection, y, active);
}
static void DrawChoices_Nuzlocke_ShinyClause(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_NUZLOCKE_SHINY_CLAUSE);
    DrawChoices_Nuzlocke_OnOff(selection, y, active);
}
static void DrawChoices_Nuzlocke_Nicknaming(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_NUZLOCKE_NICKNAMING);
    DrawChoices_Nuzlocke_OnOff(selection, y, active);
}
static const u8 sText_Nuzlocke_Cemetery[]  = _("Friedhof");
static const u8 sText_Nuzlocke_Deletion[]  = _("Freil.");
static void DrawChoices_Nuzlocke_Deletion(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_NUZLOCKE_DELETION);
    u8 styles[2] = {0};
    styles[selection] = 1;
    DrawOptionMenuChoice(sText_Nuzlocke_Cemetery, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Nuzlocke_Deletion, GetStringRightAlignXOffset(1, sText_Nuzlocke_Deletion, 198), y, styles[1], active);
}

// MENU_DIFFICULTY
static const u8 sText_Yes[] = _("Ja");
static const u8 sText_No[]  = _("Nein");
static void DrawChoices_Challenges_YesNo(int selection, int y, bool8 active)
{
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Yes, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_No, GetStringRightAlignXOffset(1, sText_No, 198), y, styles[1], active);
}
static void DrawChoices_Challenges_ItemsPlayer(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_ITEM_PLAYER);
    DrawChoices_Challenges_YesNo(selection, y, active);
}
static void DrawChoices_Challenges_ItemsTrainer(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_ITEM_TRAINER);
    DrawChoices_Challenges_YesNo(selection, y, active);
}
static void DrawChoices_Challenges_NoEVs(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_NO_EVS);
    DrawChoices_Challenges_YesNo(selection, y, active);
}
static const u8 sText_ScalingIVsEVs_Scaling[]   = _("Skal.");
static const u8 sText_ScalingIVsEVs_Hard[]      = _("Hart");
static void DrawChoices_Challenges_ScalingIVs(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_SCALING_IVS);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(sText_Off, sText_ScalingIVsEVs_Scaling, sText_ScalingIVsEVs_Hard);
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_ScalingIVsEVs_Scaling, xMid, y, styles[1], active);
    DrawOptionMenuChoice(sText_ScalingIVsEVs_Hard, GetStringRightAlignXOffset(1, sText_ScalingIVsEVs_Hard, 198), y, styles[2], active);
}
static const u8 sText_ScalingIVsEVs_Extrem[]    = _("Extrem");
static const u8 *const sText_ScalingEVs_Strings[] = {sText_Off, sText_ScalingIVsEVs_Scaling, sText_ScalingIVsEVs_Hard, sText_ScalingIVsEVs_Extrem};
static void DrawChoices_Challenges_ScalingEVs(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_SCALING_EVS);
    DrawChoices_Options_Four(sText_ScalingEVs_Strings, selection, y, active);
}

static const u8 sText_Challenges_PartyLimit_1[]  = _("1");
static const u8 sText_Challenges_PartyLimit_2[]  = _("2");
static const u8 sText_Challenges_PartyLimit_3[]  = _("3");
static const u8 sText_Challenges_PartyLimit_4[]  = _("4");
static const u8 sText_Challenges_PartyLimit_5[]  = _("5");
static void DrawChoices_Challenges_PartyLimit(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_PARTY_LIMIT);
    u8 styles[6] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Challenges_PartyLimit_5, 130, y, styles[1], active);
    DrawOptionMenuChoice(sText_Challenges_PartyLimit_4, 146, y, styles[2], active);
    DrawOptionMenuChoice(sText_Challenges_PartyLimit_3, 161, y, styles[3], active);
    DrawOptionMenuChoice(sText_Challenges_PartyLimit_2, 176, y, styles[4], active);
    DrawOptionMenuChoice(sText_Challenges_PartyLimit_1, 192, y, styles[5], active);
}

static const u8 sText_Challenges_LevelCap_Normal[]  = _("Normal");
static const u8 sText_Challenges_LevelCap_Hard[]    = _("Hart");
static void DrawChoices_Challenges_LevelCap(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_LEVEL_CAP);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(sText_Off, sText_Challenges_LevelCap_Normal, sText_Challenges_LevelCap_Hard);
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Challenges_LevelCap_Normal, xMid, y, styles[1], active);
    DrawOptionMenuChoice(sText_Challenges_LevelCap_Hard, GetStringRightAlignXOffset(1, sText_Challenges_LevelCap_Hard, 198), y, styles[2], active);
}

static const u8 sText_Challenges_ExpMultiplier_1_0[]   = _("x1.0");
static const u8 sText_Challenges_ExpMultiplier_1_5[]   = _("x1.5");
static const u8 sText_Challenges_ExpMultiplier_2_0[]   = _("x2.0");
static const u8 sText_Challenges_ExpMultiplier_0_0[]   = _("x0.0");
static const u8 *const sText_Challenges_ExpMultiplier_Strings[] = {sText_Challenges_ExpMultiplier_1_0, sText_Challenges_ExpMultiplier_1_5, sText_Challenges_ExpMultiplier_2_0, sText_Challenges_ExpMultiplier_0_0};
static void DrawChoices_Challenges_ExpMultiplier(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_EXP_MULTIPLIER);
    DrawChoices_Options_Four(sText_Challenges_ExpMultiplier_Strings, selection, y, active);
}

static void DrawChoices_Challenges_Pokecenters(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_POKECENTER);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Yes, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_No, GetStringRightAlignXOffset(1, sText_No, 198), y, styles[1], active);
}


// MENU_CHALLENGES
static const u8 sText_Challenges_EvoLimit_First[]   = _("Erste");
static const u8 sText_Challenges_EvoLimit_All[]     = _("Alle");
static void DrawChoices_Challenges_EvoLimit(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_CHALLENGES_EVO_LIMIT);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(sText_Off, sText_Challenges_EvoLimit_First, sText_None);
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Challenges_EvoLimit_First, xMid, y, styles[1], active);
    DrawOptionMenuChoice(sText_Challenges_EvoLimit_All, GetStringRightAlignXOffset(1, sText_Challenges_EvoLimit_All, 198), y, styles[2], active);
}

static void DrawChoices_Challenges_OneTypeChallenge(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_CHALLENGES_ONE_TYPE_CHALLENGE);
    u8 n = selection;

    if (n > NUMBER_OF_MON_TYPES-1)
        StringCopyPadded(gStringVar1, sText_Off, 0, 15);
    else if (n == NUMBER_OF_MON_TYPES-1)
        StringCopyPadded(gStringVar1, sText_Random, 0, 15);
    else if (n >= TYPE_MYSTERY)
        StringCopyPadded(gStringVar1, gTypeNames[n+1], 0, 10);
    else
        StringCopyPadded(gStringVar1, gTypeNames[n], 0, 10);

    DrawOptionMenuChoice(gStringVar1, 104, y, 1, active);
}

static const u8 sText_Challenges_BaseStatEqualizer_100[]   = _("100");
static const u8 sText_Challenges_BaseStatEqualizer_255[]   = _("255");
static const u8 sText_Challenges_BaseStatEqualizer_500[]   = _("500");
static const u8 *const sText_Challenges_BaseStatEqualizer_Strings[] = {sText_Off, sText_Challenges_BaseStatEqualizer_100, sText_Challenges_BaseStatEqualizer_255, sText_Challenges_BaseStatEqualizer_500};
static void DrawChoices_Challenges_BaseStatEqualizer(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_CHALLENGES_BASE_STAT_EQUALIZER);
    DrawChoices_Options_Four(sText_Challenges_BaseStatEqualizer_Strings, selection, y, active);
}

static const u8 sText_Challenges_Mirror_All[]   = _("Alle");
static void DrawChoices_Challenges_Mirror(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_CHALLENGES_MIRROR);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);

    if (selection == 0)
        sOptions->sel_challenges[MENUITEM_CHALLENGES_MIRROR_THIEF] = 0;
}
static void DrawChoices_Challenges_Mirror_Thief(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_CHALLENGES_MIRROR_THIEF);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static const u8 sText_Features_RTC_RTC[]   = _("RTC");
static const u8 sText_Features_RTC_Fake_RTC[]   = _("Fake-RTC");
static void DrawChoices_Features_Rtc_Type(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_RTC_TYPE);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_RTCType = 0; //Off, RTC
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_RTCType = 1; //On, Fake RTC
    }

    DrawOptionMenuChoice(sText_Features_RTC_RTC, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Features_RTC_Fake_RTC, GetStringRightAlignXOffset(1, sText_Features_RTC_Fake_RTC, 198), y, styles[1], active);
}

static const u8 sText_Encounters_Vanilla[]   = _("Orig.");
static const u8 sText_Encounters_Postgame[]  = _("Post");
static const u8 sText_Encounters_Modern[]    = _("Neu");
static const u8 sText_Encounters_Vanilla_Long[]   = _("Original");
static const u8 sText_Encounters_Modern_Long[]    = _("Modern");

static void DrawChoices_Mode_AlternateSpawns(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_ALTERNATE_SPAWNS);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(sText_Encounters_Vanilla, sText_Encounters_Modern, sText_Encounters_Postgame);
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Encounters = 0; //Vanilla, unmodified encounters
    }
    else if (selection == 1)
    {
        gSaveBlock1Ptr->tx_Mode_Encounters = 1; //Full modern encounters
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Encounters = 2; //Vanilla encounters, with post-game pokémon
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern, xMid, y, styles[1], active);
    DrawOptionMenuChoice(sText_Encounters_Postgame, GetStringRightAlignXOffset(1, sText_Encounters_Postgame, 198), y, styles[2], active);
}

static void DrawChoices_Challenges_LimitDifficulty(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_LIMIT_DIFFICULTY);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_LimitDifficulty = 0; //Don't limit difficulty
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_LimitDifficulty = 1; //limit difficulty
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static const u8 sText_Max_Party_IVs_30_31[]   = _("Nein (KR)");
static void DrawChoices_Challenges_MaxPartyIVs(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_MAX_PARTY_IVS);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(sText_Yes, sText_No, sText_Max_Party_IVs_30_31);
    styles[selection] = 1;



    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Challenges_MaxPartyIVs = 0; //Ivs set to normal
    }
    else if (selection == 1)
    {
        gSaveBlock1Ptr->tx_Challenges_MaxPartyIVs = 1; //Ivs are always 31
    }
    else
    {
        gSaveBlock1Ptr->tx_Challenges_MaxPartyIVs = 2; //Ivs are set between 30 and 31
    }


    DrawOptionMenuChoice(sText_Yes, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_No, xMid, y, styles[1], active);
    DrawOptionMenuChoice(sText_Max_Party_IVs_30_31, GetStringRightAlignXOffset(1, sText_Max_Party_IVs_30_31, 198), y, styles[2], active);
}

static void DrawChoices_Features_ItemDrop(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_ITEM_DROP);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_WildMonDropItems = 0; //items don't drop
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_WildMonDropItems = 1; //items do drop
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Mode_InfiniteTMs(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_INFINITE_TMS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_InfiniteTMs = 0; //TMs are finite
        FlagSet(FLAG_FINITE_TMS);
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_InfiniteTMs = 1; //TMs are infinite
        FlagClear(FLAG_FINITE_TMS);
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Mode_SurvivePoison(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_SURVIVE_POISON);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_PoisonSurvive = 0; //Poison will kill
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_PoisonSurvive = 1; //1hp survive poison
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Features_EasyFeebas(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_EASY_FEEBAS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_EasierFeebas = 0; //off
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_EasierFeebas = 1; //on
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Features_NoTradeEvos(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_NO_TRADE_EVOS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_NoTradeEvos = 0; //off
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_NoTradeEvos = 1; //on
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Challenges_PCHeal(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_CHALLENGES_PCHEAL);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Challenges_PCHeal = 0; //PC heal enabled
    }
    else
    {
        gSaveBlock1Ptr->tx_Challenges_PCHeal = 1; //PC heal disabled
    }

    DrawOptionMenuChoice(sText_Yes, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_No, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static const u8 sText_Challenges_ShinyChance_8192[]   = _("8192");
static const u8 sText_Challenges_ShinyChance_4096[]   = _("4096");
static const u8 sText_Challenges_ShinyChance_2048[]   = _("2048");
static const u8 sText_Challenges_ShinyChance_1024[]   = _("1024");
static const u8 sText_Challenges_ShinyChance_512[]    = _("512");
static const u8 *const sText_Challenges_ShinyChance_Strings[] = {sText_Challenges_ShinyChance_8192,  sText_Challenges_ShinyChance_4096,  sText_Challenges_ShinyChance_2048,  sText_Challenges_ShinyChance_1024,  sText_Challenges_ShinyChance_512};
static void DrawChoices_Features_ShinyChance(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_SHINY_CHANCE);
    DrawChoices_Options_Five(sText_Challenges_ShinyChance_Strings, selection, y, active);

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_ShinyChance = 0; // 1/8192
    }
    else if (selection == 1)
    {
        gSaveBlock1Ptr->tx_Features_ShinyChance = 1; // 1/4096 -> Gen VI
    }
    else if (selection == 2)
    {
        gSaveBlock1Ptr->tx_Features_ShinyChance = 2; // 1/2048
    }
    else if (selection == 3)
    {
        gSaveBlock1Ptr->tx_Features_ShinyChance = 3; // 1/1024
    }
    else //(selection == 4)
    {
        gSaveBlock1Ptr->tx_Features_ShinyChance = 4; // 1/512
    }
}

static void DrawChoices_Features_WT(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_WT);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_WT = 0; //WonderTrade is disabled until beating the game
        FlagClear(FLAG_WT_ENABLED);
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_WT = 1; //WonderTrade is enabled
        FlagSet(FLAG_WT_ENABLED);
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Features_Unlimited_WT(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_UNLIMITED_WT);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_Unlimited_WT = 0; //WTs are capped to 3 daily
        FlagClear(FLAG_UNLIMITIED_WONDERTRADE);
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_Unlimited_WT = 1; //WTs are uncapped
        FlagSet(FLAG_UNLIMITIED_WONDERTRADE);
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Mode_Synchronize(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_SYNCHRONIZE);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Synchronize = 0; //Old synchronize
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Synchronize = 1; //New synchronize
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla_Long, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern_Long, GetStringRightAlignXOffset(1, sText_Encounters_Modern_Long, 198), y, styles[1], active);
}

static void DrawChoices_Mode_Mints(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_MINTS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Mints = 0; //No mints
        FlagClear(FLAG_MINTS_ENABLED);
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Mints = 1; //Yes mints
        FlagSet(FLAG_MINTS_ENABLED);
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Mode_New_Citrus(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_NEW_CITRUS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_New_Citrus = 0; //No new citrus, old citrus
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_New_Citrus = 1; //Yes new citrus
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla_Long, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern_Long, GetStringRightAlignXOffset(1, sText_Encounters_Modern_Long, 198), y, styles[1], active);
}

static void DrawChoices_Mode_Modern_Types(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_MODERN_TYPES);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Modern_Types = 0; //No type changes, except fairy
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Modern_Types = 1; //New typings
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla_Long, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern_Long, GetStringRightAlignXOffset(1, sText_Encounters_Modern_Long, 198), y, styles[1], active);
}

static void DrawChoices_Mode_Fairy_Types(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_FAIRY_TYPES);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Fairy_Types = 0; //Pkmn who have fairy since GEN VI don't have it
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Fairy_Types = 1; //They do now
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla_Long, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern_Long, GetStringRightAlignXOffset(1, sText_Encounters_Modern_Long, 198), y, styles[1], active);
}

static void DrawChoices_Mode_New_Stats(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_NEW_STATS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_New_Stats = 0; //Old stats
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_New_Stats = 1; //New stats
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla_Long, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern_Long, GetStringRightAlignXOffset(1, sText_Encounters_Modern_Long, 198), y, styles[1], active);
}

static void DrawChoices_Mode_Sturdy(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_STURDY);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Sturdy = 0; //Old sturdy
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Sturdy = 1; //New sturdy
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla_Long, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern_Long, GetStringRightAlignXOffset(1, sText_Encounters_Modern_Long, 198), y, styles[1], active);
}

static void DrawChoices_Mode_Modern_Moves(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_MODERN_MOVES);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Modern_Moves = 0; //Old movepool, and moves
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Modern_Moves = 1; //New movepool, and moves
    }

    DrawOptionMenuChoice(sText_Encounters_Vanilla_Long, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Modern_Long, GetStringRightAlignXOffset(1, sText_Encounters_Modern_Long, 198), y, styles[1], active);
}

static const u8 sText_Encounters_Encounters_Gen6[]   = _("Gen VI+");
static const u8 sText_Encounters_Encounters_New[]    = _("Besser");
static void DrawChoices_Mode_New_Effectiveness(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_NEW_EFFECTIVENESS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_TypeEffectiveness = 0; //Old type chart
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_TypeEffectiveness = 1; //New type chart
    }

    DrawOptionMenuChoice(sText_Encounters_Encounters_Gen6, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Encounters_Encounters_New, GetStringRightAlignXOffset(1, sText_Encounters_Encounters_New, 198), y, styles[1], active);
}

static void DrawChoices_Mode_Legendary_Abilities(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_LEGENDARY_ABILITIES);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_Legendary_Abilities = 0; //Pressure as main ability
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_Legendary_Abilities = 1; //New abilities
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Mode_New_Legendaries(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_MODE_NEW_LEGENDARIES);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Mode_New_Legendaries = 0; //No extra legendaries
        FlagClear(FLAG_EXTRA_LEGENDARIES);
    }
    else
    {
        gSaveBlock1Ptr->tx_Mode_New_Legendaries = 1; //7 extra legendaries
        FlagSet(FLAG_EXTRA_LEGENDARIES);
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static void DrawChoices_Challenges_LessEscapes(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_LESS_ESCAPES);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Challenges_LessEscapes = 0; //Run away as usual
    }
    else
    {
        gSaveBlock1Ptr->tx_Challenges_LessEscapes = 1; //Less running away
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

static const u8 sText_Challenges_Expensive_Off[]   = _("Aus");
static const u8 sText_Challenges_Expensive_5[]     = _("x5");
static const u8 sText_Challenges_Expensive_10[]    = _("x10");
static const u8 sText_Challenges_Expensive_50[]    = _("x50!");
static const u8 *const sText_Challenges_Expensive_Strings[] = {sText_Challenges_Expensive_Off, sText_Challenges_Expensive_5, sText_Challenges_Expensive_10, sText_Challenges_Expensive_50};
static void DrawChoices_Challenges_Expensive(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_CHALLENGES_EXPENSIVE);
    DrawChoices_Options_Four(sText_Challenges_Expensive_Strings, selection, y, active);
}

static void DrawChoices_Difficulty_Escape_Rope_Dig(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_ESCAPE_ROPE_DIG);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Difficulty_EscapeRopeDig = 0; //YES, Escape rope and dig are allowed. DEFAULT.
    }
    else
    {
        gSaveBlock1Ptr->tx_Difficulty_EscapeRopeDig = 1; //NO, Escape rope and dig are disallowed
    }

    DrawOptionMenuChoice(sText_Yes, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_No, GetStringRightAlignXOffset(1, sText_No, 198), y, styles[1], active);
}

static const u8 sText_Features_Frontier_Ban[]   = _("Bann");
static const u8 sText_Features_Frontier_UnBan[]     = _("Erlaubt");
static void DrawChoices_Features_FrontierBans(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_FRONTIER_BANS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_FrontierBans = 0; //Ban
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_FrontierBans = 1; //Unban
    }

    DrawOptionMenuChoice(sText_Features_Frontier_Ban, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Features_Frontier_UnBan, GetStringRightAlignXOffset(1, sText_Features_Frontier_UnBan, 198), y, styles[1], active);
}

static const u8 sText_Difficulty_HardExp_Enabled[]   = _("Stand.");
static const u8 sText_Difficulty_HardExp_Disabled[]  = _("Normal");
static void DrawChoices_Difficulty_HardExp(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_HARD_EXP);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Difficulty_HardExp = 0; //50% EXP gain in HARD
    }
    else
    {
        gSaveBlock1Ptr->tx_Difficulty_HardExp = 1; //100% (usual) EXP gain in HARD
    }

    DrawOptionMenuChoice(sText_Difficulty_HardExp_Enabled, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_Difficulty_HardExp_Disabled, GetStringRightAlignXOffset(1, sText_Difficulty_HardExp_Disabled, 198), y, styles[1], active);
}

static const u8 sText_Difficulty_CatchRate_05x[]  = _("0.5x");
static const u8 sText_Difficulty_CatchRate_1x[]   = _("Stand.");
static const u8 sText_Difficulty_CatchRate_2x[]   = _("2x");
static const u8 sText_Difficulty_CatchRate_3x[]   = _("3x");
static const u8 *const sText_Difficulty_CatchRate_Strings[] = {sText_Difficulty_CatchRate_1x, sText_Difficulty_CatchRate_05x,  sText_Difficulty_CatchRate_2x,  sText_Difficulty_CatchRate_3x};
static void DrawChoices_Difficulty_CatchRate(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_CATCH_RATE);
    DrawChoices_Options_Four(sText_Difficulty_CatchRate_Strings, selection, y, active);

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Difficulty_CatchRate = 0; // Normal, Set to 1 for save compatibiity reasons
    }
    else if (selection == 1)
    {
        gSaveBlock1Ptr->tx_Difficulty_CatchRate = 1; // Half, Set to 1 for save compatibiity reasons
    }
    else if (selection == 2)
    {
        gSaveBlock1Ptr->tx_Difficulty_CatchRate = 2; // Double
    }
    else
    {
        gSaveBlock1Ptr->tx_Difficulty_CatchRate = 3; // Triple
    }
}

static void DrawChoices_Features_Shiny_Colors(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_FEATURES_SHINY_COLOR);
    u8 styles[2] = {0};
    styles[selection] = 1;

    if (selection == 0)
    {
        gSaveBlock1Ptr->tx_Features_ShinyColors = 0; //Old shinies
    }
    else
    {
        gSaveBlock1Ptr->tx_Features_ShinyColors = 1; //New shinies
    }

    DrawOptionMenuChoice(sText_Off, 104, y, styles[0], active);
    DrawOptionMenuChoice(sText_On, GetStringRightAlignXOffset(1, sText_On, 198), y, styles[1], active);
}

// Background tilemap
#define TILE_TOP_CORNER_L 0x1A2 // 418
#define TILE_TOP_EDGE     0x1A3 // 419
#define TILE_TOP_CORNER_R 0x1A4 // 420
#define TILE_LEFT_EDGE    0x1A5 // 421
#define TILE_RIGHT_EDGE   0x1A7 // 423
#define TILE_BOT_CORNER_L 0x1A8 // 424
#define TILE_BOT_EDGE     0x1A9 // 425
#define TILE_BOT_CORNER_R 0x1AA // 426

static void DrawBgWindowFrames(void)
{
    //                     bg, tile,              x, y, width, height, palNum
    // Option Texts window
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L,  1,  2,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_EDGE,      2,  2, 26,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28,  2,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_LEFT_EDGE,     1,  3,  1, 16,  7);
    FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE,   28,  3,  1, 16,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L,  1, 13,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_EDGE,      2, 13, 26,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28, 13,  1,  1,  7);

    // Description window
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L,  1, 14,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_EDGE,      2, 14, 27,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28, 14,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_LEFT_EDGE,     1, 15,  1,  2,  7);
    FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE,   28, 15,  1,  2,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L,  1, 19,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_EDGE,      2, 19, 27,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28, 19,  1,  1,  7);

    CopyBgTilemapBufferToVram(1);
}


// Debug
static void PrintCurrentSelections(void)
{
    u8 i, j;
    #ifndef NDEBUG
    for (i = 0; i < MENU_COUNT; i++)
    {
        MgbaPrintf(MGBA_LOG_DEBUG, "Menu = %d", i);
        for (j = 0; j < MenuItemCountFromIndex(i); j++)
        {
            switch (i)
            {
            case MENU_RANDOMIZER:   MgbaPrintf(MGBA_LOG_DEBUG, "MENU_RANDOMIZER %d",   sOptions->sel_randomizer[j]); break;
            case MENU_NUZLOCKE:     MgbaPrintf(MGBA_LOG_DEBUG, "MENU_NUZLOCKE %d",     sOptions->sel_nuzlocke[j]); break;
            case MENU_DIFFICULTY:   MgbaPrintf(MGBA_LOG_DEBUG, "MENU_DIFFICULTY %d",   sOptions->sel_difficulty[j]); break;
            case MENU_CHALLENGES:   MgbaPrintf(MGBA_LOG_DEBUG, "MENU_CHALLENGES %d",   sOptions->sel_challenges[j]); break;
            }
        }

    }
    #endif
}
