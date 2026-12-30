#ifndef GUARD_SHARDS_H
#define GUARD_SHARDS_H

enum
{
    SHARD_RED,
    SHARD_BLUE,
    SHARD_YELLOW,
    SHARD_GREEN,
    SHARD_COUNT
};

extern const u16 gShardItems[SHARD_COUNT];

u16 TryGetRockSmashShard(void);
u16 GetTrainerShardReward(u8 trainerClass, u8 *quantity);

#endif // GUARD_SHARDS_H
