#include "global.h"
#include "gflib.h"
#include "random.h"
#include "overworld.h"
#include "constants/items.h"
#include "constants/heal_locations.h"
#include "load_save.h"
#include "item_menu.h"
#include "tm_case.h"
#include "berry_pouch.h"
#include "quest_log.h"
#include "wild_encounter.h"
#include "event_data.h"
#include "mail_data.h"
#include "play_time.h"
#include "money.h"
#include "battle_records.h"
#include "battle_setup.h"
#include "pokemon_size_record.h"
#include "pokemon_storage_system.h"
#include "pokedex_screen.h"
#include "roamer.h"
#include "item.h"
#include "player_pc.h"
#include "berry.h"
#include "easy_chat.h"
#include "union_room_chat.h"
#include "mystery_gift.h"
#include "renewable_hidden_items.h"
#include "trainer_tower.h"
#include "script.h"
#include "berry_powder.h"
#include "pokemon_jump.h"
#include "event_scripts.h"
#include "pokemon.h"
#include "task.h"

// this file's functions
static void ResetMiniGamesResults(void);
static void InitGodModeSave(void);
static void GenerateGodModeBoxMons(u16 *monCount, u16 *species, u16 *variant, u16 count);
static void Task_GenerateGodModeBoxMons(u8 taskId);

#define GOD_MODE_BOX_MON_BATCH_SIZE 12
#define GOD_MODE_BOX_MON_COUNT (TOTAL_BOXES_COUNT * IN_BOX_COUNT)
#define GOD_MODE_PARTY_FIRST_SPECIES SPECIES_TURTWIG
#define GOD_MODE_BOX_FIRST_SPECIES (GOD_MODE_PARTY_FIRST_SPECIES + PARTY_SIZE)

// EWRAM vars
EWRAM_DATA bool8 gDifferentSaveFile = FALSE;

void SetTrainerId(u32 trainerId, u8 *dst)
{
    dst[0] = trainerId;
    dst[1] = trainerId >> 8;
    dst[2] = trainerId >> 16;
    dst[3] = trainerId >> 24;
}

void CopyTrainerId(u8 *dst, u8 *src)
{
    s32 i;
    for (i = 0; i < 4; i++)
        dst[i] = src[i];
}

static void InitPlayerTrainerId(void)
{
    u32 trainerId = (Random() << 0x10) | GetGeneratedTrainerIdLower();
    SetTrainerId(trainerId, gSaveBlock2Ptr->playerTrainerId);
}

static void SetDefaultOptions(void)
{
    gSaveBlock2Ptr->optionsTextSpeed = OPTIONS_TEXT_SPEED_FAST;
    gSaveBlock2Ptr->optionsWindowFrameType = 0;
    gSaveBlock2Ptr->optionsSound = OPTIONS_SOUND_MONO;
    gSaveBlock2Ptr->optionsBattleStyle = OPTIONS_BATTLE_STYLE_SET;
    gSaveBlock2Ptr->optionsBattleSceneOff = FALSE;
    gSaveBlock2Ptr->regionMapZoom = FALSE;
    gSaveBlock2Ptr->optionsButtonMode = OPTIONS_BUTTON_MODE_LR;
}

static void ClearPokedexFlags(void)
{
    memset(&gSaveBlock2Ptr->pokedex.owned, 0, sizeof(gSaveBlock2Ptr->pokedex.owned));
    memset(&gSaveBlock2Ptr->pokedex.seen, 0, sizeof(gSaveBlock2Ptr->pokedex.seen));
    memset(SAVE_BLOCK2_EXTRA_STORAGE(gSaveBlock2Ptr)->pokedexOwnedExtra, 0, sizeof(SAVE_BLOCK2_EXTRA_STORAGE(gSaveBlock2Ptr)->pokedexOwnedExtra));
    memset(SAVE_BLOCK2_EXTRA_STORAGE(gSaveBlock2Ptr)->pokedexSeenExtra, 0, sizeof(SAVE_BLOCK2_EXTRA_STORAGE(gSaveBlock2Ptr)->pokedexSeenExtra));
    memset(SAVE_BLOCK1_EXTRA_STORAGE(gSaveBlock1Ptr)->pokedexRegionalFormsSeen, 0, sizeof(SAVE_BLOCK1_EXTRA_STORAGE(gSaveBlock1Ptr)->pokedexRegionalFormsSeen));
}

static void ClearBattleTower(void)
{
    CpuFill32(0, &gSaveBlock2Ptr->battleTower, sizeof(gSaveBlock2Ptr->battleTower));
}

static void WarpToPalletTown(void)
{
    SetWarpDestinationToHealLocation(HEAL_LOCATION_PALLET_TOWN);
    WarpIntoMap();
}

static void InitGodModeSave(void)
{
    static const u16 sHmFlags[] =
    {
        FLAG_GOT_HM01,
        FLAG_GOT_HM02,
        FLAG_GOT_HM03,
        FLAG_GOT_HM04,
        FLAG_GOT_HM05,
        FLAG_GOT_HM06,
        FLAG_GOT_HM07,
    };
    static const u16 sChampionTrainers[] =
    {
        TRAINER_CHAMPION_FIRST_SQUIRTLE,
        TRAINER_CHAMPION_FIRST_BULBASAUR,
        TRAINER_CHAMPION_FIRST_CHARMANDER,
        TRAINER_CHAMPION_REMATCH_SQUIRTLE,
        TRAINER_CHAMPION_REMATCH_BULBASAUR,
        TRAINER_CHAMPION_REMATCH_CHARMANDER,
    };
    u16 species, dexFlag;
    u8 i;

    SetMoney(&gSaveBlock1Ptr->money, 999999);
    AddBagItem(ITEM_REPEL, 99);
    FlagSet(FLAG_SYS_GAME_CLEAR);
    FlagSet(FLAG_SYS_POKEMON_GET);
    FlagSet(FLAG_SYS_POKEDEX_GET);
    FlagSet(FLAG_SYS_B_DASH);
    FlagSet(FLAG_OPENED_START_MENU);

    for (dexFlag = FLAG_BADGE01_GET; dexFlag <= FLAG_BADGE08_GET; dexFlag++)
        FlagSet(dexFlag);

    for (dexFlag = FLAG_DEFEATED_BROCK; dexFlag <= FLAG_DEFEATED_LEADER_GIOVANNI; dexFlag++)
        FlagSet(dexFlag);
    for (dexFlag = FLAG_DEFEATED_LORELEI; dexFlag <= FLAG_DEFEATED_CHAMP; dexFlag++)
        FlagSet(dexFlag);

    for (i = 0; i < ARRAY_COUNT(sChampionTrainers); i++)
        SetTrainerFlag(sChampionTrainers[i]);

    for (dexFlag = FLAG_WORLD_MAP_PALLET_TOWN; dexFlag <= FLAG_WORLD_MAP_BIRTH_ISLAND_EXTERIOR; dexFlag++)
        FlagSet(dexFlag);

    for (i = 1; i <= 10; i++)
        AddBagItem(ITEM_HM01 + i - 1, 1);
    for (i = 0; i < ARRAY_COUNT(sHmFlags); i++)
        FlagSet(sHmFlags[i]);

    for (species = 1; species < NUM_SPECIES; species++)
    {
        DexScreen_GetSetPokedexFlag(species, FLAG_SET_SEEN, TRUE);
        DexScreen_GetSetPokedexFlag(species, FLAG_SET_CAUGHT, TRUE);
    }

    for (species = NUM_SPECIES; species < NUM_SPECIES_WITH_FORMS; species++)
    {
        if (GetRegionalBaseSpecies(species) != SPECIES_NONE)
        {
            DexScreen_GetSetPokedexFlag(species, FLAG_SET_SEEN, TRUE);
            DexScreen_GetSetPokedexFlag(species, FLAG_SET_CAUGHT, TRUE);
        }
    }

    EnableNationalPokedex();

    for (i = 0; i < PARTY_SIZE; i++)
        CreateMon(&gPlayerParty[i], GOD_MODE_PARTY_FIRST_SPECIES + i, 50, USE_RANDOM_IVS, FALSE, 0, OT_ID_PLAYER_ID, 0);
    gPlayerPartyCount = PARTY_SIZE;

    VarSet(VAR_MAP_SCENE_PALLET_TOWN_OAK, 3);
    VarSet(VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 9);
    VarSet(VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2);
    VarSet(VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2);
    VarSet(VAR_VIRIDIAN_POKECENTER_NPC_TRIGGER, 1);
    FlagSet(FLAG_VISITED_OAKS_LAB);
    FlagSet(FLAG_OAK_SKIP_22_RIVAL_CHECK);
    FlagSet(FLAG_GOT_POKEBALLS_FROM_OAK_AFTER_22_RIVAL);
    FlagSet(FLAG_PALLET_LADY_NOT_BLOCKING_SIGN);
    FlagSet(FLAG_HIDE_OAK_IN_HIS_LAB);
    FlagSet(FLAG_HIDE_OAK_IN_PALLET_TOWN);
}

void NewGame_StartGodModeBoxMonGeneration(void)
{
    u8 taskId = CreateTask(Task_GenerateGodModeBoxMons, 0);

    if (taskId == TASK_NONE)
    {
        u16 monCount = 0;
        u16 species = GOD_MODE_BOX_FIRST_SPECIES;
        u16 variant = GOD_MODE_BOX_FIRST_SPECIES;

        GenerateGodModeBoxMons(&monCount, &species, &variant, GOD_MODE_BOX_MON_COUNT);
        return;
    }

    gTasks[taskId].data[0] = 0;
    gTasks[taskId].data[1] = GOD_MODE_BOX_FIRST_SPECIES;
    gTasks[taskId].data[2] = GOD_MODE_BOX_FIRST_SPECIES;
    LockPlayerFieldControls();
}

// Boxes start after the party's species and run to the last species (each followed by
// its regional variants), then wrap around to Bulbasaur until the boxes are full.
static void GenerateGodModeBoxMons(u16 *monCount, u16 *species, u16 *variant, u16 count)
{
    u16 created;

    for (created = 0; created < count && *monCount < GOD_MODE_BOX_MON_COUNT; created++)
    {
        u8 boxId = *monCount / IN_BOX_COUNT;
        u8 boxPosition = *monCount % IN_BOX_COUNT;

        CreateBoxMon(GetBoxedMonPtr(boxId, boxPosition), *variant, 50, USE_RANDOM_IVS, FALSE, 0, OT_ID_PLAYER_ID, 0);
        (*monCount)++;
        *variant = GetRegionalVariantSpecies(*variant);
        if (*variant == SPECIES_NONE)
        {
            (*species)++;
            if (*species == NUM_SPECIES)
                *species = SPECIES_BULBASAUR;
            if (*species == GOD_MODE_BOX_FIRST_SPECIES) // Every species placed; stop
                *monCount = GOD_MODE_BOX_MON_COUNT;
            *variant = *species;
        }
    }
}

static void Task_GenerateGodModeBoxMons(u8 taskId)
{
    u16 monCount = gTasks[taskId].data[0];
    u16 species = gTasks[taskId].data[1];
    u16 variant = gTasks[taskId].data[2];

    GenerateGodModeBoxMons(&monCount, &species, &variant, GOD_MODE_BOX_MON_BATCH_SIZE);

    if (monCount == GOD_MODE_BOX_MON_COUNT)
    {
        UnlockPlayerFieldControls();
        DestroyTask(taskId);
        return;
    }

    gTasks[taskId].data[0] = monCount;
    gTasks[taskId].data[1] = species;
    gTasks[taskId].data[2] = variant;
}

void Sav2_ClearSetDefault(void)
{
    ClearSav2();
    SetDefaultOptions();
}

void ResetMenuAndMonGlobals(void)
{
    gDifferentSaveFile = FALSE;
    ZeroPlayerPartyMons();
    ZeroEnemyPartyMons();
    ResetBagCursorPositions();
    ResetTMCaseCursorPos();
    BerryPouch_CursorResetToTop();
    ResetQuestLog();
    SeedWildEncounterRng(Random());
    ResetSpecialVars();
}

void NewGameInitData(void)
{
    u8 rivalName[PLAYER_NAME_LENGTH + 1];

    StringCopy(rivalName, gSaveBlock1Ptr->rivalName);
    gDifferentSaveFile = TRUE;
    gSaveBlock2Ptr->encryptionKey = 0;
    ZeroPlayerPartyMons();
    ZeroEnemyPartyMons();
    ClearBattleTower();
    ClearSav1();
    ClearMailData();
    gSaveBlock2Ptr->specialSaveWarpFlags = 0;
    gSaveBlock2Ptr->gcnLinkFlags = 0;
    gSaveBlock2Ptr->unkFlag1 = TRUE;
    gSaveBlock2Ptr->unkFlag2 = FALSE;
    InitPlayerTrainerId();
    PlayTimeCounter_Reset();
    ClearPokedexFlags();
    InitEventData();
    ResetFameChecker();
    SetMoney(&gSaveBlock1Ptr->money, 3000);
    ResetGameStats();
    ClearPlayerLinkBattleRecords();
    InitHeracrossSizeRecord();
    InitMagikarpSizeRecord();
    EnableNationalPokedex_RSE();
    gPlayerPartyCount = 0;
    ZeroPlayerPartyMons();
    ResetPokemonStorageSystem();
    ClearRoamerData();
    gSaveBlock1Ptr->registeredItem = 0;
    ClearBag();
    NewGameInitPCItems();
    ClearEnigmaBerries();
    InitEasyChatPhrases();
    ResetTrainerFanClub();
    UnionRoomChat_InitializeRegisteredTexts();
    ResetMiniGamesResults();
    ClearMysteryGift();
    SetAllRenewableItemFlags();
    WarpToPalletTown();
    RunScriptImmediately(EventScript_ResetAllMapFlags);
    StringCopy(gSaveBlock1Ptr->rivalName, rivalName);
    ResetTrainerTowerResults();
    InitGodModeSave();
}

static void ResetMiniGamesResults(void)
{
    CpuFill16(0, &gSaveBlock2Ptr->berryCrush, sizeof(struct BerryCrush));
    SetBerryPowder(&gSaveBlock2Ptr->berryCrush.berryPowderAmount, 0);
    ResetPokemonJumpRecords();
    CpuFill16(0, &gSaveBlock2Ptr->berryPick, sizeof(struct BerryPickingResults));
}
