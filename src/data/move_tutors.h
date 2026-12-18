// Shard prices for every tutor move, indexed by TUTOR_MOVE_*.
// The vanilla moves keep their single FRLG shard. The rest are mostly
// Platinum's prices halved (shards are much rarer here).
static const struct TutorMoveCost sTutorMoveCosts[TUTOR_MOVE_COUNT] =
{
                                //  red, blue, yellow, green
    [TUTOR_MOVE_MEGA_PUNCH]     = {  1,    1,     0,     0 },
    [TUTOR_MOVE_SWORDS_DANCE]   = {  0,    0,     0,     1 },
    [TUTOR_MOVE_MEGA_KICK]      = {  1,    1,     0,     0 },
    [TUTOR_MOVE_BODY_SLAM]      = {  1,    0,     0,     0 },
    [TUTOR_MOVE_DOUBLE_EDGE]    = {  1,    0,     0,     0 },
    [TUTOR_MOVE_COUNTER]        = {  0,    0,     1,     0 },
    [TUTOR_MOVE_SEISMIC_TOSS]   = {  0,    0,     1,     0 },
    [TUTOR_MOVE_MIMIC]          = {  0,    0,     0,     0 }, // Paid with a POKé DOLL
    [TUTOR_MOVE_METRONOME]      = {  0,    0,     1,     0 },
    [TUTOR_MOVE_SOFT_BOILED]    = {  0,    0,     0,     1 },
    [TUTOR_MOVE_DREAM_EATER]    = {  0,    1,     1,     0 },
    [TUTOR_MOVE_THUNDER_WAVE]   = {  0,    0,     1,     0 },
    [TUTOR_MOVE_EXPLOSION]      = {  2,    0,     0,     0 },
    [TUTOR_MOVE_ROCK_SLIDE]     = {  2,    0,     0,     0 },
    [TUTOR_MOVE_SUBSTITUTE]     = {  0,    0,     0,     1 },
    [TUTOR_MOVE_FRENZY_PLANT]   = {  0,    0,     0,     1 },
    [TUTOR_MOVE_BLAST_BURN]     = {  1,    0,     0,     0 },
    [TUTOR_MOVE_HYDRO_CANNON]   = {  0,    1,     0,     0 },
    [TUTOR_MOVE_DARK_PULSE]     = {  1,    3,     0,     0 },
    [TUTOR_MOVE_DRAGON_PULSE]   = {  2,    2,     0,     0 },
    [TUTOR_MOVE_GUNK_SHOT]      = {  2,    1,     0,     1 },
    [TUTOR_MOVE_ZEN_HEADBUTT]   = {  0,    2,     2,     0 },
    [TUTOR_MOVE_BLAZE_KICK]     = {  3,    0,     1,     0 },
    [TUTOR_MOVE_JUMP_KICK]      = {  2,    0,     2,     0 },
    [TUTOR_MOVE_HI_JUMP_KICK]   = {  3,    0,     3,     0 },
    [TUTOR_MOVE_LOW_KICK]       = {  2,    0,     0,     2 },
    [TUTOR_MOVE_ICE_PUNCH]      = {  1,    3,     0,     0 },
    [TUTOR_MOVE_THUNDER_PUNCH]  = {  1,    3,     0,     0 },
    [TUTOR_MOVE_FIRE_PUNCH]     = {  1,    3,     0,     0 },
    [TUTOR_MOVE_DRAIN_PUNCH]    = {  2,    0,     0,     2 },
    [TUTOR_MOVE_DRILL_RUN]      = {  3,    0,     1,     0 },
    [TUTOR_MOVE_AIR_CUTTER]     = {  1,    2,     0,     1 },
    [TUTOR_MOVE_SEED_BOMB]      = {  2,    0,     0,     2 },
    [TUTOR_MOVE_SUCKER_PUNCH]   = {  0,    3,     1,     0 },
    [TUTOR_MOVE_ICY_WIND]       = {  0,    3,     0,     1 },
    [TUTOR_MOVE_HEAL_BELL]      = {  0,    0,     2,     2 },
    [TUTOR_MOVE_RECYCLE]        = {  0,    0,     2,     2 },
    [TUTOR_MOVE_ROOST]          = {  0,    2,     0,     2 },
    [TUTOR_MOVE_KNOCK_OFF]      = {  2,    2,     0,     0 },
    [TUTOR_MOVE_PAIN_SPLIT]     = {  0,    2,     2,     0 },
    [TUTOR_MOVE_SKILL_SWAP]     = {  0,    2,     2,     0 },
    [TUTOR_MOVE_FIRE_PLEDGE]    = {  1,    0,     0,     0 },
    [TUTOR_MOVE_GRASS_PLEDGE]   = {  0,    0,     0,     1 },
    [TUTOR_MOVE_WATER_PLEDGE]   = {  0,    1,     0,     0 },
    [TUTOR_MOVE_FLARE_BLITZ]    = {  6,    0,     0,     0 },
    [TUTOR_MOVE_DRACO_METEOR]   = {  3,    3,     0,     0 },
    [TUTOR_MOVE_OUTRAGE]        = {  3,    0,     1,     0 },
    [TUTOR_MOVE_EARTH_POWER]    = {  3,    0,     0,     1 },
    [TUTOR_MOVE_ANCIENT_POWER]  = {  3,    0,     0,     1 },
    [TUTOR_MOVE_STEALTH_ROCK]   = {  2,    0,     2,     0 },
    [TUTOR_MOVE_SYNTHESIS]      = {  0,    0,     1,     3 },
    [TUTOR_MOVE_HELPING_HAND]   = {  1,    0,     2,     1 },
    [TUTOR_MOVE_ENDURE]         = {  1,    0,     1,     2 },
    [TUTOR_MOVE_SLEEP_TALK]     = {  0,    0,     2,     2 },
    [TUTOR_MOVE_SNATCH]         = {  0,    2,     2,     0 },
    [TUTOR_MOVE_HEAT_WAVE]      = {  2,    1,     0,     1 },
    [TUTOR_MOVE_SUPERPOWER]     = {  3,    0,     0,     0 },
    [TUTOR_MOVE_IRON_HEAD]      = {  2,    0,     1,     0 },
    [TUTOR_MOVE_AQUA_TAIL]      = {  3,    0,     0,     1 },
    [TUTOR_MOVE_IRON_TAIL]      = {  3,    0,     1,     0 },
    [TUTOR_MOVE_ENDEAVOR]       = {  2,    0,     2,     0 },
    [TUTOR_MOVE_TAILWIND]       = {  0,    2,     1,     1 },
};

static const u8 sMoveTutorList_DreamEater[] =
{
    TUTOR_MOVE_DREAM_EATER,
    TUTOR_MOVE_DARK_PULSE,
    TUTOR_MOVE_DRAGON_PULSE,
    TUTOR_MOVE_GUNK_SHOT,
    TUTOR_MOVE_ZEN_HEADBUTT,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_MegaKick[] =
{
    TUTOR_MOVE_MEGA_KICK,
    TUTOR_MOVE_BLAZE_KICK,
    TUTOR_MOVE_JUMP_KICK,
    TUTOR_MOVE_HI_JUMP_KICK,
    TUTOR_MOVE_LOW_KICK,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_MegaPunch[] =
{
    TUTOR_MOVE_MEGA_PUNCH,
    TUTOR_MOVE_ICE_PUNCH,
    TUTOR_MOVE_THUNDER_PUNCH,
    TUTOR_MOVE_FIRE_PUNCH,
    TUTOR_MOVE_DRAIN_PUNCH,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_RockSlide[] =
{
    TUTOR_MOVE_ROCK_SLIDE,
    TUTOR_MOVE_DRILL_RUN,
    TUTOR_MOVE_AIR_CUTTER,
    TUTOR_MOVE_SEED_BOMB,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_Counter[] =
{
    TUTOR_MOVE_COUNTER,
    TUTOR_MOVE_SUCKER_PUNCH,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_ThunderWave[] =
{
    TUTOR_MOVE_THUNDER_WAVE,
    TUTOR_MOVE_ICY_WIND,
    TUTOR_MOVE_HEAL_BELL,
    TUTOR_MOVE_RECYCLE,
    TUTOR_MOVE_ROOST,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_Metronome[] =
{
    TUTOR_MOVE_METRONOME,
    TUTOR_MOVE_KNOCK_OFF,
    TUTOR_MOVE_PAIN_SPLIT,
    TUTOR_MOVE_SKILL_SWAP,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_DoubleEdge[] =
{
    TUTOR_MOVE_DOUBLE_EDGE,
    TUTOR_MOVE_FLARE_BLITZ,
    TUTOR_MOVE_DRACO_METEOR,
    TUTOR_MOVE_OUTRAGE,
    TUTOR_MOVE_EARTH_POWER,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_SeismicToss[] =
{
    TUTOR_MOVE_SEISMIC_TOSS,
    TUTOR_MOVE_ANCIENT_POWER,
    TUTOR_MOVE_STEALTH_ROCK,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_SoftBoiled[] =
{
    TUTOR_MOVE_SOFT_BOILED,
    TUTOR_MOVE_SYNTHESIS,
    TUTOR_MOVE_HELPING_HAND,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_Substitute[] =
{
    TUTOR_MOVE_SUBSTITUTE,
    TUTOR_MOVE_ENDURE,
    TUTOR_MOVE_SLEEP_TALK,
    TUTOR_MOVE_SNATCH,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_Explosion[] =
{
    TUTOR_MOVE_EXPLOSION,
    TUTOR_MOVE_HEAT_WAVE,
    TUTOR_MOVE_SUPERPOWER,
    TUTOR_MOVE_IRON_HEAD,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_BodySlam[] =
{
    TUTOR_MOVE_BODY_SLAM,
    TUTOR_MOVE_AQUA_TAIL,
    TUTOR_MOVE_IRON_TAIL,
    TUTOR_MOVE_ENDEAVOR,
    MOVE_TUTOR_LIST_END,
};

static const u8 sMoveTutorList_SwordsDance[] =
{
    TUTOR_MOVE_SWORDS_DANCE,
    TUTOR_MOVE_TAILWIND,
    MOVE_TUTOR_LIST_END,
};

static const u8 *const sMoveTutorLists[MOVE_TUTOR_COUNT] =
{
    [MOVE_TUTOR_DREAM_EATER]   = sMoveTutorList_DreamEater,
    [MOVE_TUTOR_MEGA_KICK]     = sMoveTutorList_MegaKick,
    [MOVE_TUTOR_MEGA_PUNCH]    = sMoveTutorList_MegaPunch,
    [MOVE_TUTOR_ROCK_SLIDE]    = sMoveTutorList_RockSlide,
    [MOVE_TUTOR_COUNTER]       = sMoveTutorList_Counter,
    [MOVE_TUTOR_THUNDER_WAVE]  = sMoveTutorList_ThunderWave,
    [MOVE_TUTOR_METRONOME]     = sMoveTutorList_Metronome,
    [MOVE_TUTOR_DOUBLE_EDGE]   = sMoveTutorList_DoubleEdge,
    [MOVE_TUTOR_SEISMIC_TOSS]  = sMoveTutorList_SeismicToss,
    [MOVE_TUTOR_SOFT_BOILED]   = sMoveTutorList_SoftBoiled,
    [MOVE_TUTOR_SUBSTITUTE]    = sMoveTutorList_Substitute,
    [MOVE_TUTOR_EXPLOSION]     = sMoveTutorList_Explosion,
    [MOVE_TUTOR_BODY_SLAM]     = sMoveTutorList_BodySlam,
    [MOVE_TUTOR_SWORDS_DANCE]  = sMoveTutorList_SwordsDance,
};
