#include "global.h"
#include "random.h"
#include "shards.h"
#include "constants/items.h"
#include "constants/region_map_sections.h"
#include "constants/trainers.h"

// Repeatable shard sources: Rock Smash rocks (EventScript_RockSmashNoEncounter)
// and wins against Hikers and Ruin Maniacs (VARIOUS_GIVE_TRAINER_SHARD).

#define ROCK_SMASH_SHARD_CHANCE 40 // Only rolled if the rock had no wild encounter

struct RockSmashShardWeights
{
    u8 mapSec;
    u8 weights[SHARD_COUNT];
};

const u16 gShardItems[SHARD_COUNT] =
{
    [SHARD_RED]    = ITEM_RED_SHARD,
    [SHARD_BLUE]   = ITEM_BLUE_SHARD,
    [SHARD_YELLOW] = ITEM_YELLOW_SHARD,
    [SHARD_GREEN]  = ITEM_GREEN_SHARD,
};

// All weights add up to 100.
// Follows how many shards of each color the move tutors ask for.
//                                                  red, blue, yellow, green
static const u8 sDefaultShardWeights[SHARD_COUNT] = { 35,   25,     20,    20 };

static const struct RockSmashShardWeights sRockSmashShardWeights[] =
{
    //                       red, blue, yellow, green
    {MAPSEC_ROCK_TUNNEL,    { 40,   10,     40,    10 }},
    {MAPSEC_KINDLE_ROAD,    { 60,   10,     20,    10 }},
    {MAPSEC_MT_EMBER,       { 60,   10,     20,    10 }},
    {MAPSEC_SEVAULT_CANYON, { 15,   25,     20,    40 }},
    {MAPSEC_FOUR_ISLAND,    { 15,   25,     20,    40 }},
    {MAPSEC_CERULEAN_CAVE,  { 20,   45,     15,    20 }},
};

static u16 PickRandomShard(const u8 *weights)
{
    u8 i;
    u8 rval = Random() % 100;

    for (i = 0; i < SHARD_COUNT - 1; i++)
    {
        if (rval < weights[i])
            break;
        rval -= weights[i];
    }
    return gShardItems[i];
}

// Returns the shard found in a smashed rock, or ITEM_NONE
u16 TryGetRockSmashShard(void)
{
    u8 i;

    if (Random() % 100 >= ROCK_SMASH_SHARD_CHANCE)
        return ITEM_NONE;

    for (i = 0; i < ARRAY_COUNT(sRockSmashShardWeights); i++)
    {
        if (sRockSmashShardWeights[i].mapSec == gMapHeader.regionMapSectionId)
            return PickRandomShard(sRockSmashShardWeights[i].weights);
    }
    return PickRandomShard(sDefaultShardWeights);
}

// Returns the shard a beaten trainer hands over, or ITEM_NONE
u16 GetTrainerShardReward(u8 trainerClass, u8 *quantity)
{
    switch (trainerClass)
    {
    case TRAINER_CLASS_HIKER:
        *quantity = 1;
        break;
    case TRAINER_CLASS_RUIN_MANIAC:
        *quantity = 2;
        break;
    default:
        *quantity = 0;
        return ITEM_NONE;
    }
    return PickRandomShard(sDefaultShardWeights);
}
