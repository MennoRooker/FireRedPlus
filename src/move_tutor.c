#include "global.h"
#include "gflib.h"
#include "data.h"
#include "event_data.h"
#include "item.h"
#include "move_tutor.h"
#include "party_menu.h"
#include "pokemon.h"
#include "constants/items.h"
#include "constants/moves.h"
#include "constants/move_tutors.h"
#include "constants/party_menu.h"

// Multi-move tutors: each tutor NPC sells a list of moves (sMoveTutorLists),
// each move with its own price in shards (sTutorMoveCosts).
// Scripts: EventScript_RunMoveTutor in data/scripts/move_tutors.inc.
// List menu: LISTMENU_MOVE_TUTOR in src/field_specials.c.

enum
{
    SHARD_RED,
    SHARD_BLUE,
    SHARD_YELLOW,
    SHARD_GREEN,
    SHARD_COUNT
};

struct TutorMoveCost
{
    u8 shards[SHARD_COUNT];
};

#include "data/move_tutors.h"

static const u16 sShardItems[SHARD_COUNT] =
{
    [SHARD_RED]    = ITEM_RED_SHARD,
    [SHARD_BLUE]   = ITEM_BLUE_SHARD,
    [SHARD_YELLOW] = ITEM_YELLOW_SHARD,
    [SHARD_GREEN]  = ITEM_GREEN_SHARD,
};

static const u8 sText_Red[] = _("RED");
static const u8 sText_Blue[] = _("BLUE");
static const u8 sText_Yellow[] = _("YELLOW");
static const u8 sText_Green[] = _("GREEN");
static const u8 sText_CommaSpace[] = _(", ");
static const u8 sText_Space[] = _(" ");
static const u8 sText_Times[] = _("×");
static const u8 sText_ShardCost[] = _("SHARD COST");

static const u8 *const sShardNames[SHARD_COUNT] =
{
    [SHARD_RED]    = sText_Red,
    [SHARD_BLUE]   = sText_Blue,
    [SHARD_YELLOW] = sText_Yellow,
    [SHARD_GREEN]  = sText_Green,
};

// Starter lines that can be taught a Pledge move at Cape Brink.
// Regional forms count through GetLearnsetSpecies.
static const u16 sStarterPledges[][2] =
{
    {SPECIES_BULBASAUR,  TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_IVYSAUR,    TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_VENUSAUR,   TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_CHIKORITA,  TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_BAYLEEF,    TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_MEGANIUM,   TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_TREECKO,    TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_GROVYLE,    TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_SCEPTILE,   TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_TURTWIG,    TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_GROTLE,     TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_TORTERRA,   TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_SNIVY,      TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_SERVINE,    TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_SERPERIOR,  TUTOR_MOVE_GRASS_PLEDGE},
    {SPECIES_CHARMANDER, TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_CHARMELEON, TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_CHARIZARD,  TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_CYNDAQUIL,  TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_QUILAVA,    TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_TYPHLOSION, TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_TORCHIC,    TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_COMBUSKEN,  TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_BLAZIKEN,   TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_CHIMCHAR,   TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_MONFERNO,   TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_INFERNAPE,  TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_TEPIG,      TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_PIGNITE,    TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_EMBOAR,     TUTOR_MOVE_FIRE_PLEDGE},
    {SPECIES_SQUIRTLE,   TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_WARTORTLE,  TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_BLASTOISE,  TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_TOTODILE,   TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_CROCONAW,   TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_FERALIGATR, TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_MUDKIP,     TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_MARSHTOMP,  TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_SWAMPERT,   TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_PIPLUP,     TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_PRINPLUP,   TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_EMPOLEON,   TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_OSHAWOTT,   TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_DEWOTT,     TUTOR_MOVE_WATER_PLEDGE},
    {SPECIES_SAMUROTT,   TUTOR_MOVE_WATER_PLEDGE},
};

// Fills tutorMoves with the TUTOR_MOVE_* ids the tutor sells and returns how many there are
u8 MoveTutor_GetMoveList(u8 tutorId, u8 *tutorMoves)
{
    const u8 *list;
    u8 count = 0;

    if (tutorId >= MOVE_TUTOR_COUNT)
        return 0;
    list = sMoveTutorLists[tutorId];
    while (list[count] != MOVE_TUTOR_LIST_END && count < MOVE_TUTOR_MAX_MOVES)
    {
        tutorMoves[count] = list[count];
        count++;
    }
    return count;
}

// Prints the shard cost of a tutor move into the side window of the tutor list menu,
// one shard colour per line
void MoveTutor_PrintCost(u8 windowId, u8 tutorMove)
{
    u8 i;
    u8 y = 0;
    u8 *str;

    FillWindowPixelBuffer(windowId, PIXEL_FILL(1));
    AddTextPrinterParameterized(windowId, FONT_NORMAL, sText_ShardCost, 0, y, TEXT_SKIP_DRAW, NULL);
    y += 16;
    if (tutorMove < TUTOR_MOVE_COUNT)
    {
        for (i = 0; i < SHARD_COUNT; i++)
        {
            if (sTutorMoveCosts[tutorMove].shards[i] == 0)
                continue;
            str = StringCopy(gStringVar4, sShardNames[i]);
            str = StringAppend(str, sText_Space);
            str = StringAppend(str, sText_Times);
            ConvertIntToDecimalStringN(str, sTutorMoveCosts[tutorMove].shards[i], STR_CONV_MODE_LEFT_ALIGN, 2);
            AddTextPrinterParameterized(windowId, FONT_NORMAL, gStringVar4, 8, y, TEXT_SKIP_DRAW, NULL);
            y += 14;
        }
    }
    CopyWindowToVram(windowId, COPYWIN_GFX);
}

// Returns the Pledge TUTOR_MOVE_* id for a starter line species, or TUTOR_MOVE_COUNT if it is not a starter
u8 MoveTutor_GetStarterPledge(u16 species)
{
    u8 i;

    species = GetLearnsetSpecies(species);
    for (i = 0; i < NELEMS(sStarterPledges); i++)
    {
        if (sStarterPledges[i][0] == species)
            return sStarterPledges[i][1];
    }
    return TUTOR_MOVE_COUNT;
}

// Input:  VAR_0x8005 = TUTOR_MOVE_*
// Output: STR_VAR_1 = cost, e.g. "2 RED, 1 BLUE", STR_VAR_2 = move name
// gStringVar1 is 32 bytes; the cost table never uses all four colours on one move.
void BufferMoveTutorMoveAndCost(void)
{
    u8 i;
    u8 *str = gStringVar1;
    bool8 first = TRUE;
    u8 tutorMove = gSpecialVar_0x8005;

    gStringVar1[0] = EOS;
    StringCopy(gStringVar2, gMoveNames[GetTutorMove(tutorMove)]);
    if (tutorMove >= TUTOR_MOVE_COUNT)
        return;
    for (i = 0; i < SHARD_COUNT; i++)
    {
        if (sTutorMoveCosts[tutorMove].shards[i] == 0)
            continue;
        if (!first)
            str = StringAppend(str, sText_CommaSpace);
        str = ConvertIntToDecimalStringN(str, sTutorMoveCosts[tutorMove].shards[i], STR_CONV_MODE_LEFT_ALIGN, 2);
        str = StringAppend(str, sText_Space);
        str = StringAppend(str, sShardNames[i]);
        first = FALSE;
    }
}

// Input: VAR_0x8005 = TUTOR_MOVE_*
bool8 CanAffordMoveTutorMove(void)
{
    u8 i;
    u8 tutorMove = gSpecialVar_0x8005;

    if (tutorMove >= TUTOR_MOVE_COUNT)
        return FALSE;
    for (i = 0; i < SHARD_COUNT; i++)
    {
        if (sTutorMoveCosts[tutorMove].shards[i] != 0
         && !CheckBagHasItem(sShardItems[i], sTutorMoveCosts[tutorMove].shards[i]))
            return FALSE;
    }
    return TRUE;
}

// Input: VAR_0x8005 = TUTOR_MOVE_*
void PayMoveTutorMove(void)
{
    u8 i;
    u8 tutorMove = gSpecialVar_0x8005;

    if (tutorMove >= TUTOR_MOVE_COUNT)
        return;
    for (i = 0; i < SHARD_COUNT; i++)
    {
        if (sTutorMoveCosts[tutorMove].shards[i] != 0)
            RemoveBagItem(sShardItems[i], sTutorMoveCosts[tutorMove].shards[i]);
    }
}
