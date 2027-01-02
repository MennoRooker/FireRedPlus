// Trainer party data exists for all of the RS trainer classes, but
// are only filled with one of the following placeholder pokemon.
// The actual FRLG trainer party data starts after these.
#define DUMMY_TRAINER_MON           \
    {                               \
        .species = SPECIES_EKANS,   \
        .lvl = 5,                   \
    }

#define DUMMY_TRAINER_MON_IV        \
    {                               \
        .species = SPECIES_EKANS,   \
        .lvl = 5,                   \
        .iv = 10,                   \
    }

// Copy of Swimmer Male Finn's party
#define DUMMY_TRAINER_STARMIE       \
    {                               \
        .species = SPECIES_STARMIE, \
        .lvl = 38,                  \
    }

static const struct TrainerMonNoItemDefaultMoves sParty_AquaLeader[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_AquaGruntM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_AquaGruntF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSAromaLady[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSRuinManiac[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Interviewer[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSTuberF[] = {DUMMY_TRAINER_STARMIE};
static const struct TrainerMonNoItemDefaultMoves sParty_RSTuberM[] = {DUMMY_TRAINER_STARMIE};
static const struct TrainerMonNoItemDefaultMoves sParty_RSCooltrainerM[] = {DUMMY_TRAINER_MON_IV};
static const struct TrainerMonNoItemDefaultMoves sParty_RSCooltrainerF[] = {DUMMY_TRAINER_MON_IV};
static const struct TrainerMonNoItemDefaultMoves sParty_HexManiac[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSLady[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSBeauty[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RichBoy[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPokemaniac[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSSwimmerM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSBlackBelt[] = {DUMMY_TRAINER_MON_IV};
static const struct TrainerMonNoItemDefaultMoves sParty_Guitarist[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Kindler[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSCamper[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugManiac[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPsychicM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPsychicF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSGentleman[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_EliteFourSidney[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_EliteFourPhoebe[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderRoxanne[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderBrawly[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderTateLiza[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SchoolKidM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SchoolKidF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SrAndJr[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PokefanM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PokefanF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ExpertM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ExpertF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSYoungster[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSChampion[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSFisherman[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_CyclingTriathleteM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_CyclingTriathleteF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RunningTriathleteM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RunningTriathleteF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmingTriathleteM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmingTriathleteF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_DragonTamer[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSBirdKeeper[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_NinjaBoy[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BattleGirl[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ParasolLady[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSSwimmerF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPicnicker[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSTwins[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSSailor[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BoarderM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BoarderF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Collector[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Wally[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Brendan[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Brendan2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Brendan3[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_May[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_May2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_May3[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPkmnBreederM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPkmnBreederF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPkmnRangerM[] = {DUMMY_TRAINER_MON_IV};
static const struct TrainerMonNoItemDefaultMoves sParty_RSPkmnRangerF[] = {DUMMY_TRAINER_MON_IV};
static const struct TrainerMonNoItemDefaultMoves sParty_MagmaLeader[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_MagmaGruntM[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_MagmaGruntF[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSLass[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSBugCatcher[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSHiker[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSYoungCouple[] = {DUMMY_TRAINER_MON, DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_OldCouple[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_RSSisAndBro[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_AquaAdminMatt[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_AquaAdminShelly[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_MagmaAdminTabitha[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_MagmaAdminCourtney[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderWattson[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderFlannery[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderNorman[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderWinona[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LeaderWallace[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_EliteFourGlacia[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_EliteFourDrake[] = {DUMMY_TRAINER_MON};

// Unused FRLG
static const struct TrainerMonNoItemDefaultMoves sParty_Camper2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Biker1[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Biker2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Gamer1[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Lass2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerHannah[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerd1[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerd2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerd3[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Burglar1[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Burglar2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Burglar3[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_Burglar4[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntKeir[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher2[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher3[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher4[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher5[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher6[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher7[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcher8[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PkmnProfProfOak[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerBrendan[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerMay[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerRed[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PlayerLeaf[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_CueBallChase[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherDoug[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherGreg[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_HikerWayne[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDan[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDave[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanWalter[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SailorDwayne[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacWinston[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_HikerEric[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_HikerOliver[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_HikerClark[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanHank[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BikerRicardo[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDorian[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntMalcolm[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_LassLisa[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerTina[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BeautyTamia[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerPatricia[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerCarly[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerPaula[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerTammy[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerKarina[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ChannelerJanae[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperSebastian[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerGwen[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMitch[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBeck[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperDonald[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerCelia[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperEdwin[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BikerLao[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_CueBallZeek[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BikerVirgil[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperWilton[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRamiro[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_JugglerKayden[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_JugglerShawn[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistJerry[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntCallum[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistBeau[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntSoren[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntCalder[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleRichard[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDavid[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleConnie[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleBarry[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanRonald[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJerome[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRoger[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleNora[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BurglarSimon[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdErik[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMaria[] = {DUMMY_TRAINER_MON};
static const struct TrainerMonNoItemDefaultMoves sParty_BlackBeltAtsushi[] = {DUMMY_TRAINER_MON};



// Example usage for regular trainer mons:
// 1) Legacy-style spread over selected stats:
//    .evSpread = F_EV_SPREAD_SPEED | F_EV_SPREAD_SP_ATTACK,
// 2) Exact per-stat EVs/IVs (array implies exact mode).
//    Stat order: HP, Atk, Def, SpAtk, SpDef, Speed
//    .evs = { 4, 0, 0, 252, 0, 252 },
//    .ivs = { 31, 0, 31, 31, 31, 31 },
// 3) EVs scaled to the mon's level (macros in include/battle.h):
//    .ev = EV_EVEN(25),
//    .evs = EVS_RECKLESS(25),
//    .evs = EVS(25, 20, 0, 0, 40, 0, 40),

// Start of actual trainer data

// ======================================================================================= //
// ====================================== Oak's Lab ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabSquirtle[] = {
    {
        .species = SPECIES_SQUIRTLE,
        .lvl = 5,
        .iv = 0,
        .ev = EV_EVEN(5),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabBulbasaur[] = {
    {
        .species = SPECIES_BULBASAUR,
        .lvl = 5,
        .iv = 0,
        .ev = EV_EVEN(5),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabCharmander[] = {
    {
        .species = SPECIES_CHARMANDER,
        .lvl = 5,
        .iv = 0,
        .ev = EV_EVEN(5),
    },
};


// ======================================================================================= //
// ==================================== Route 2 South ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_CamperMax[] = {
    {
        .species = SPECIES_ZIGZAGOON,
        .lvl = 5,
        .iv = 0,
        .ev = EV_EVEN(5),
    },
    {
        .species = SPECIES_BIDOOF,
        .lvl = 5,
        .iv = 0,
        .ev = EV_EVEN(5),
    },
};


// ======================================================================================= //
// =================================== Viridian Forest =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherRick[] = {
    {
        .species = SPECIES_KRICKETOT,
        .lvl = 6,
        .iv = 0,
        .ev = EV_EVEN(6),
    },
    {
        .species = SPECIES_CATERPIE,
        .lvl = 6,
        .iv = 0,
        .ev = EV_EVEN(6),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherAnthony[] = {
    {
        .species = SPECIES_WEEDLE,
        .lvl = 7,
        .iv = 0,
        .ev = EV_EVEN(7),
    },
    {
        .species = SPECIES_BURMY_PLANT,
        .lvl = 7,
        .iv = 0,
        .ev = EV_EVEN(7),
    },
    {
        .species = SPECIES_METAPOD,
        .lvl = 7,
        .iv = 0,
        .ev = EV_EVEN(7),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherCharlie[] = {
    {
        .species = SPECIES_LEDYBA,
        .lvl = 7,
        .iv = 0,
        .ev = EV_EVEN(7),
    },
    {
        .species = SPECIES_CASCOON,
        .lvl = 7,
        .iv = 0,
        .ev = EV_EVEN(7),
    },
    {
        .species = SPECIES_VOLBEAT,
        .lvl = 8,
        .iv = 0,
        .ev = EV_EVEN(8),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherSammy[] = {
    {
        .species = SPECIES_SPINARAK,
        .lvl = 7,
        .iv = 0,
        .ev = EV_EVEN(7),
    },
    {
        .species = SPECIES_SILCOON,
        .lvl = 8,
        .iv = 0,
        .ev = EV_EVEN(8),
    },
    {
        .species = SPECIES_ILLUMISE,
        .lvl = 8,
        .iv = 0,
        .ev = EV_EVEN(8),
    },
};


// ======================================================================================= //
// ======================================= Route 22 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_RivalRoute22EarlySquirtle[] = {
    {
        .species = SPECIES_MANKEY,
        .lvl = 8,
        .iv = 5,
        .ev = EV_EVEN(8),
        .moves = {MOVE_LOW_KICK, MOVE_SCRATCH, MOVE_LEER, MOVE_NONE},
    },
    {
        .species = SPECIES_PIDGEY,
        .lvl = 9,
        .iv = 5,
        .ev = EV_EVEN(9),
        .moves = {MOVE_GUST, MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_NONE},
    },
    {
        .species = SPECIES_SQUIRTLE,
        .lvl = 10,
        .iv = 5,
        .ev = EV_EVEN(10),
        .moves = {MOVE_BUBBLE, MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalRoute22EarlyBulbasaur[] = {
    {
        .species = SPECIES_MANKEY,
        .lvl = 8,
        .iv = 5,
        .ev = EV_EVEN(8),
        .moves = {MOVE_LOW_KICK, MOVE_SCRATCH, MOVE_LEER, MOVE_NONE},
    },
    {
        .species = SPECIES_PIDGEY,
        .lvl = 9,
        .iv = 5,
        .ev = EV_EVEN(9),
        .moves = {MOVE_GUST, MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_NONE},
    },
    {
        .species = SPECIES_BULBASAUR,
        .lvl = 10,
        .iv = 5,
        .ev = EV_EVEN(10),
        .moves = {MOVE_VINE_WHIP, MOVE_TACKLE, MOVE_GROWL, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalRoute22EarlyCharmander[] = {
    {
        .species = SPECIES_MANKEY,
        .lvl = 8,
        .iv = 5,
        .ev = EV_EVEN(8),
        .moves = {MOVE_LOW_KICK, MOVE_SCRATCH, MOVE_LEER, MOVE_NONE},
    },
    {
        .species = SPECIES_PIDGEY,
        .lvl = 9,
        .iv = 5,
        .ev = EV_EVEN(9),
        .moves = {MOVE_GUST, MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_NONE},
    },
    {
        .species = SPECIES_CHARMANDER,
        .lvl = 10,
        .iv = 5,
        .ev = EV_EVEN(10),
        .moves = {MOVE_EMBER, MOVE_SCRATCH, MOVE_GROWL, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalRoute22LateSquirtle[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_DOUBLE_EDGE, MOVE_QUICK_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 56,
        .iv = 30,
        .evs = EVS(56, 40, 20, 40, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_YAWN, MOVE_CURSE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_GIGA_DRAIN, MOVE_PSYBEAM},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTREME_SPEED, MOVE_BITE, MOVE_AGILITY},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HERACROSS,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_BRICK_BREAK, MOVE_MEGAHORN, MOVE_AERIAL_ACE, MOVE_STRENGTH},
        .nature = NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 60,
        .iv = 30,
        .evs = EVS(60, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATER_PULSE, MOVE_RAIN_DANCE, MOVE_ICE_BEAM, MOVE_BITE},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalRoute22LateBulbasaur[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_DOUBLE_EDGE, MOVE_QUICK_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 56,
        .iv = 30,
        .evs = EVS(56, 40, 20, 40, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_YAWN, MOVE_CURSE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_SHOCK_WAVE, MOVE_DISABLE},
        .nature = NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTREME_SPEED, MOVE_BITE, MOVE_AGILITY},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_TWISTER, MOVE_RAIN_DANCE},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_VENUSAUR,
        .lvl = 60,
        .iv = 30,
        .evs = EVS(60, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_GROWTH, MOVE_SYNTHESIS},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalRoute22LateCharmander[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_DOUBLE_EDGE, MOVE_QUICK_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 56,
        .iv = 30,
        .evs = EVS(56, 40, 20, 40, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_YAWN, MOVE_CURSE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_GIGA_DRAIN, MOVE_PSYBEAM},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_SHOCK_WAVE, MOVE_DISABLE},
        .nature = NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 57,
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_TWISTER, MOVE_RAIN_DANCE},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHARIZARD,
        .lvl = 60,
        .iv = 30,
        .evs = EVS(60, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_WING_ATTACK, MOVE_DRAGON_BREATH, MOVE_SMOKESCREEN},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};


// ======================================================================================= //
// ===================================== Pewter City ===================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BurglarKelvin[] = {
    {
        .species = SPECIES_POOCHYENA,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
    {
        .species = SPECIES_STUNKY,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
};


// ======================================================================================= //
// =================================== Pewter City Gym =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_CamperLiam[] = {
    {
        .species = SPECIES_SHIELDON,
        .lvl = 10,
        .iv = 0,
        .ev = EV_EVEN(10),
        .moves = {MOVE_ROCK_TOMB, MOVE_METAL_SOUND, MOVE_TAUNT, MOVE_TACKLE},
    },
    {
        .species = SPECIES_GEODUDE,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
        .moves = {MOVE_ROLLOUT, MOVE_DEFENSE_CURL, MOVE_ROCK_POLISH, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderBrock[] = {
    {
        .species = SPECIES_BONSLY,
        .lvl = 12,
        .iv = 3,
        .evs = EVS(12, 40, 40, 20, 0, 0, 0),
        .moves = {MOVE_ROCK_THROW, MOVE_LOW_KICK, MOVE_FAKE_TEARS, MOVE_FLAIL},
        .heldItem = ITEM_NONE,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LILEEP,
        .lvl = 12,
        .iv = 3,
        .evs = EVS(12, 40, 0, 0, 40, 20, 0),
        .moves = {MOVE_ASTONISH, MOVE_MEGA_DRAIN, MOVE_CONSTRICT, MOVE_GROWTH},
        .heldItem = ITEM_NONE,
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 14,
        .iv = 3,
        .evs = EVS(14, 40, 20, 0, 0, 40, 0),
        .moves = {MOVE_ROCK_TOMB, MOVE_TACKLE, MOVE_BIND, MOVE_SCREECH},
        .heldItem = ITEM_NONE,
        .nature = NATURE_CALM,
        .abilitySlot = 1,
    },
};


// ======================================================================================= //
// ======================================= Route 3 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_LassJanice[] = {
    {
        .species = SPECIES_STARLY,
        .lvl = 9,
        .iv = 0,
        .ev = EV_EVEN(9),
    },
    {
        .species = SPECIES_CUBONE,
        .lvl = 9,
        .iv = 0,
        .ev = EV_EVEN(9),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJaniceRematch[] = {
    {
        .species = SPECIES_STARAVIA,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_CUBONE,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_BUNEARY,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJaniceRematchAfterFuchsia[] = {
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_MAROWAK,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_LOPUNNY,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_TOGETIC,
        .lvl = 38,
        .iv = 6,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColton[] = {
    {
        .species = SPECIES_KRICKETOT,
        .lvl = 8,
        .iv = 0,
        .ev = EV_EVEN(8),
    },
    {
        .species = SPECIES_PINECO,
        .lvl = 9,
        .iv = 0,
        .ev = EV_EVEN(9),
    },
    {
        .species = SPECIES_LEDYBA,
        .lvl = 9,
        .iv = 0,
        .ev = EV_EVEN(9),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColtonRematch[] = {
    {
        .species = SPECIES_KRICKETUNE,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_PINECO,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_LEDIAN,
        .lvl = 22,
        .iv = 2,
        .ev = EV_EVEN(22),
    },
    {
        .species = SPECIES_COMBEE,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColtonRematchAfterFuchsia[] = {
    {
        .species = SPECIES_KRICKETUNE,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_FORRETRESS,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_LEDIAN,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_VESPIQUEN,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColtonRematchAfterSapphire[] = {
    {
        .species = SPECIES_KRICKETUNE,
        .lvl = 51,
        .iv = 12,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_FORRETRESS,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
    },
    {
        .species = SPECIES_LEDIAN,
        .lvl = 56,
        .iv = 12,
        .ev = EV_EVEN(56),
    },
    {
        .species = SPECIES_VESPIQUEN,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
    },
    {
        .species = SPECIES_GALVANTULA,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBen[] = {
    {
        .species = SPECIES_POLIWAG,
        .lvl = 10,
        .iv = 0,
        .ev = EV_EVEN(10),
    },
    {
        .species = SPECIES_BIDOOF,
        .lvl = 10,
        .iv = 0,
        .ev = EV_EVEN(10),
    },
    {
        .species = SPECIES_EKANS,
        .lvl = 10,
        .iv = 0,
        .ev = EV_EVEN(10),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBenRematch[] = {
    {
        .species = SPECIES_POLIWAG,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_BIBAREL,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_EKANS,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_LUXIO,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBenRematchAfterFuchsia[] = {
    {
        .species = SPECIES_POLIWHIRL,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_BIBAREL,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_LUXRAY,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBenRematchAfterLeague[] = {
    {
        .species = SPECIES_POLITOED,
        .lvl = 58,
        .iv = 12,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_BIBAREL,
        .lvl = 58,
        .iv = 12,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 58,
        .iv = 12,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_LUXRAY,
        .lvl = 58,
        .iv = 12,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_STOUTLAND,
        .lvl = 58,
        .iv = 12,
        .ev = EV_EVEN(58),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterCalvin[] = {
    {
        .species = SPECIES_SPEAROW,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_BUTTERFREE,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassSally[] = {
    {
        .species = SPECIES_CHIMCHAR,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_SQUIRTLE,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherJames[] = {
    {
        .species = SPECIES_PARAS,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
    {
        .species = SPECIES_SHUCKLE,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassRobin[] = {
    {
        .species = SPECIES_SHELLOS_WEST,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_BUNEARY,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
};


// ======================================================================================= //
// ====================================== Mt. Moon ======================================= //
// ========================================= 1F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherKent[] = {
    {
        .species = SPECIES_NINCADA,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_ANORITH,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_BURMY_SANDY,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_LassIris[] = {
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
        .moves = {MOVE_DISARMING_VOICE, MOVE_SING, MOVE_DEFENSE_CURL, MOVE_DOUBLE_SLAP},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdAron[] = {
    {
        .species = SPECIES_ARON,
        .lvl = 13,
        .iv = 0,
        .ev = EV_EVEN(13),
    },
    {
        .species = SPECIES_JIGGLYPUFF,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherRobby[] = {
    {
        .species = SPECIES_PARAS,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_SKORUPI,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_VENONAT,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMiriam[] = {
    {
        .species = SPECIES_CHERUBI,
        .lvl = 13,
        .iv = 5,
        .ev = EV_EVEN(13),
    },
    {
        .species = SPECIES_BULBASAUR,
        .lvl = 13,
        .iv = 5,
        .ev = EV_EVEN(13),
    },
    {
        .species = SPECIES_MAGIKARP,
        .lvl = 12,
        .iv = 5,
        .ev = EV_EVEN(12),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJosh[] = {
    {
        .species = SPECIES_AIPOM,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
    {
        .species = SPECIES_EEVEE,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_STARLY,
        .lvl = 11,
        .iv = 0,
        .ev = EV_EVEN(11),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerMarcos[] = {
    {
        .species = SPECIES_GEODUDE_ALOLA,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_TRAPINCH,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
};

// ========================================= B2F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntKeiran[] = {
    {
        .species = SPECIES_WHISMUR,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
    {
        .species = SPECIES_STUNKY,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
    {
        .species = SPECIES_WYNAUT,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntLars[] = {
    {
        .species = SPECIES_RATTATA_ALOLA,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
    {
        .species = SPECIES_EKANS,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
    {
        .species = SPECIES_SABLEYE,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntCaleb[] = {
    {
        .species = SPECIES_BALTOY,
        .lvl = 14,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
    {
        .species = SPECIES_CACNEA,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
    {
        .species = SPECIES_GASTLY,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
};


static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntKellan[] = {
    {
        .species = SPECIES_SLAKOTH,
        .lvl = 14,
        .iv = 0,
        .evs = EVS_RECKLESS(14),
    },
    {
        .species = SPECIES_MEOWTH_ALOLA,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
    {
        .species = SPECIES_HOOTHOOT,
        .lvl = 13,
        .iv = 0,
        .evs = EVS_RECKLESS(13),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistMiguel[] = {
    {
        .species = SPECIES_GRIMER_ALOLA,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_KOFFING,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
    {
        .species = SPECIES_VOLTORB,
        .lvl = 12,
        .iv = 0,
        .ev = EV_EVEN(12),
    },
};


// ======================================================================================== //
// ==================================== Cerulean City ===================================== //
// ======================================================================================== //
static const struct TrainerMonNoItemCustomMoves sParty_RivalCeruleanSquirtle[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 17,
        .iv = 10,
        .ev = EV_EVEN(17),
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .species = SPECIES_ABRA,
        .lvl = 16,
        .iv = 10,
        .ev = EV_EVEN(16),
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE}, // Hidden Power FIGHTING
    },
    {
        .species = SPECIES_RATTATA,
        .lvl = 16,
        .iv = 10,
        .ev = EV_EVEN(16),
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .species = SPECIES_WARTORTLE,
        .lvl = 18,
        .iv = 10,
        .ev = EV_EVEN(18),
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_WITHDRAW, MOVE_WATER_GUN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalCeruleanBulbasaur[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 17,
        .iv = 10,
        .ev = EV_EVEN(17),
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .species = SPECIES_ABRA,
        .lvl = 16,
        .iv = 10,
        .ev = EV_EVEN(16),
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE}, // Hidden Power FIGHTING
    },
    {
        .species = SPECIES_RATTATA,
        .lvl = 16,
        .iv = 10,
        .ev = EV_EVEN(16),
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .species = SPECIES_IVYSAUR,
        .lvl = 18,
        .iv = 10,
        .ev = EV_EVEN(18),
        .moves = {MOVE_SLEEP_POWDER, MOVE_POISON_POWDER, MOVE_VINE_WHIP, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalCeruleanCharmander[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 17,
        .iv = 10,
        .ev = EV_EVEN(17),
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .species = SPECIES_ABRA,
        .lvl = 16,
        .iv = 10,
        .ev = EV_EVEN(16),
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE}, // Hidden Power FIGHTING
    },
    {
        .species = SPECIES_RATTATA,
        .lvl = 16,
        .iv = 10,
        .ev = EV_EVEN(16),
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .species = SPECIES_CHARMELEON,
        .lvl = 18,
        .iv = 10,
        .ev = EV_EVEN(18),
        .moves = {MOVE_METAL_CLAW, MOVE_EMBER, MOVE_GROWL, MOVE_SCRATCH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntEmmet[] = {
    {
        .species = SPECIES_NUZLEAF,
        .lvl = 20,
        .iv = 0,
        .evs = EVS_RECKLESS(20),
    },
    {
        .species = SPECIES_DROWZEE,
        .lvl = 20,
        .iv = 0,
        .evs = EVS_RECKLESS(20),
    },
    {
        .species = SPECIES_GLAMEOW,
        .lvl = 19,
        .iv = 0,
        .evs = EVS_RECKLESS(19),
    },
};


// ======================================================================================== //
// ======================================= Route 24 ======================================= //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherCale[] = {
    {
        .species = SPECIES_COMBEE,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
    {
        .species = SPECIES_YANMA,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
    {
        .species = SPECIES_DUSTOX,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassAli[] = {
    {
        .species = SPECIES_BUDEW,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
    {
        .species = SPECIES_ODDISH,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
    {
        .species = SPECIES_BELLSPROUT,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmy[] = {
    {
        .species = SPECIES_SENTRET,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_STUNKY,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_ZUBAT,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmyRematch[] = {
    {
        .species = SPECIES_FURRET,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_STUNKY,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_ZUBAT,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_GROWLITHE,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmyRematchAfterFuchsia[] = {
    {
        .species = SPECIES_FURRET,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_GOLBAT,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungsterTimmyRematchAfterSapphire[] = {
    {
        .species = SPECIES_FURRET,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
        .moves = {MOVE_SUCKER_PUNCH, MOVE_AMNESIA, MOVE_ME_FIRST, MOVE_SLAM},
    },
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
        .moves = {MOVE_ACID_SPRAY, MOVE_FLAMETHROWER, MOVE_NIGHT_SLASH, MOVE_SLASH}
    },
    {
        .species = SPECIES_ZOROARK,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
        .moves = {MOVE_DARK_PULSE, MOVE_AGILITY, MOVE_U_TURN, MOVE_GRASS_KNOT},
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
        .moves = {MOVE_THUNDER_FANG, MOVE_CRUNCH, MOVE_EXTREME_SPEED, MOVE_FLARE_BLITZ},
    },
    {
        .species = SPECIES_CROBAT,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
        .moves = {MOVE_POISON_FANG, MOVE_WING_ATTACK, MOVE_HAZE, MOVE_VENOSHOCK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReli[] = {
    {
        .species = SPECIES_NIDORAN_M,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_NIDORINA,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReliRematch[] = {
    {
        .species = SPECIES_NIDORINO,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_NIDORINA,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 20,
        .iv = 2,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReliRematchAfterFuchsia[] = {
    {
        .species = SPECIES_NIDORINO,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_WIGGLYTUFF,
        .lvl = 38,
        .iv = 6,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperEthan[] = {
    {
        .species = SPECIES_SHINX,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
    {
        .species = SPECIES_SUNKERN,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    }
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntBriggs[] = {
    {
        .species = SPECIES_CROAGUNK,
        .lvl = 17,
        .iv = 0,
        .evs = EVS_RECKLESS(17),
    },
    {
        .species = SPECIES_ZUBAT,
        .lvl = 17,
        .iv = 0,
        .evs = EVS_RECKLESS(17),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperShane[] = {
    {
        .species = SPECIES_BUIZEL,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
    {
        .species = SPECIES_MAGBY,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
};


// ======================================================================================== //
// ======================================= Route 25 ======================================= //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_HikerFranklin[] = {
    {
        .species = SPECIES_SWINUB,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_HIPPOPOTAS,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerFranklinRematchAfterCeladon[] = {
    {
        .species = SPECIES_PILOSWINE,
        .lvl = 31,
        .iv = 8,
        .ev = EV_EVEN(31),
    },
    {
        .species = SPECIES_HIPPOPOTAS,
        .lvl = 31,
        .iv = 8,
        .ev = EV_EVEN(31),
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 32,
        .iv = 8,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_SUDOWOODO,
        .lvl = 31,
        .iv = 8,
        .ev = EV_EVEN(31),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJoey[] = {
    {
        .species = SPECIES_RALTS,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_STARLY,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_SLOWPOKE,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelsey[] = {
    {
        .species = SPECIES_NIDORINO,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
    {
        .species = SPECIES_PONYTA,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelseyRematch[] = {
    {
        .species = SPECIES_NIDORINO,
        .lvl = 21,
        .iv = 4,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_PONYTA,
        .lvl = 21,
        .iv = 4,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 21,
        .iv = 4,
        .ev = EV_EVEN(21),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelseyRematchAfterFuchsia[] = {
    {
        .species = SPECIES_NIDOKING,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_MILTANK,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelseyRematchAfterLeague[] = {
    {
        .species = SPECIES_NIDOKING,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_MILTANK,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_SAWSBUCK,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerNob[] = {
    {
        .species = SPECIES_SLAKOTH,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
    {
        .species = SPECIES_RHYHORN,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
    {
        .species = SPECIES_NUMEL,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
    {
        .species = SPECIES_GIBLE,
        .lvl = 14,
        .iv = 0,
        .ev = EV_EVEN(14),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperFlint[] = {
    {
        .species = SPECIES_POOCHYENA,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_GROWLITHE_HISUI,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChad[] = {
    {
        .species = SPECIES_CACNEA,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_RIOLU,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChadRematch[] = {
    {
        .species = SPECIES_CACNEA,
        .lvl = 20,
        .iv = 4,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_RIOLU,
        .lvl = 20,
        .iv = 4,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_TRAPINCH,
        .lvl = 20,
        .iv = 4,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChadRematchAfterFuchsia[] = {
    {
        .species = SPECIES_CACTURNE,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_LUCARIO,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_VIBRAVA,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChadRematchAfterLeague[] = {
    {
        .species = SPECIES_CACTURNE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_LUCARIO,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_FLYGON,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_KROOKODILE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassHaley[] = {
    {
        .species = SPECIES_ODDISH,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_LOMBRE,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 15,
        .iv = 0,
        .ev = EV_EVEN(15),
    },
};


// ======================================================================================== //
// ================================== Cerulean City Gym =================================== //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleLuis[] = {
    {
        .species = SPECIES_PSYDUCK,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_BUIZEL,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerDiana[] = {
    {
        .species = SPECIES_GOLDEEN,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_SHELLOS_WEST,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemCustomMovesNatureAbility sParty_LeaderMisty[] = {
    {
        .species = SPECIES_STARYU,
        .lvl = 21,
        .iv = 6,
        .evs = EVS(21, 20, 0, 0, 40, 0, 40),
        .moves = {MOVE_CONFUSION, MOVE_HARDEN, MOVE_RECOVER, MOVE_WATER_PULSE},
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_POLIWHIRL,
        .lvl = 21,
        .iv = 6,
        .evs = EVS(21, 0, 20, 0, 40, 0, 40),
        .moves = {MOVE_POUND, MOVE_HYPNOSIS, MOVE_BUBBLE_BEAM, MOVE_DOUBLE_SLAP},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PRINPLUP,
        .lvl = 21,
        .iv = 6,
        .evs = EVS(21, 40, 20, 0, 40, 0, 0),
        .moves = {MOVE_BUBBLE_BEAM, MOVE_METAL_CLAW, MOVE_PLUCK, MOVE_ICY_WIND},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 23,
        .iv = 6,
        .evs = EVS(23, 20, 0, 0, 40, 0, 40),
        .moves = {MOVE_CONFUSION, MOVE_RECOVER, MOVE_RAPID_SPIN, MOVE_WATER_PULSE},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ======================================= Route 5 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_YoungsterThomas[] = {
    {
        .species = SPECIES_TEDDIURSA,
        .lvl = 21,
        .iv = 5,
        .ev = EV_EVEN(21),
        .moves = {MOVE_SCRATCH, MOVE_LICK, MOVE_YAWN, MOVE_METAL_CLAW},
    },
    {
        .species = SPECIES_GROWLITHE,
        .lvl = 21,
        .iv = 5,
        .ev = EV_EVEN(21),
        .moves = {MOVE_EMBER, MOVE_BITE, MOVE_TACKLE, MOVE_GROWL},
    },
};


// ======================================================================================= //
// ======================================= Route 6 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherKeigo[] = {
    {
        .species = SPECIES_EXEGGCUTE,
        .lvl = 17,
        .iv = 0,
        .ev = EV_EVEN(17),
    },
    {
        .species = SPECIES_KRICKETUNE,
        .lvl = 17,
        .iv = 0,
        .ev = EV_EVEN(17),
    },
    {
        .species = SPECIES_BEEDRILL,
        .lvl = 18,
        .iv = 0,
        .ev = EV_EVEN(18),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRicky[] = {
    {
        .species = SPECIES_WARTORTLE,
        .lvl = 21,
        .iv = 0,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_GEODUDE_ALOLA,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRickyRematch[] = {
    {
        .species = SPECIES_WARTORTLE,
        .lvl = 23,
        .iv = 2,
        .ev = EV_EVEN(23),
    },
    {
        .species = SPECIES_GEODUDE_ALOLA,
        .lvl = 23,
        .iv = 2,
        .ev = EV_EVEN(23),
    },
    {
        .species = SPECIES_BUIZEL,
        .lvl = 23,
        .iv = 2,
        .ev = EV_EVEN(23),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRickyRematchAfterFuchsia[] = {
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_GRAVELER_ALOLA,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRickyRematchAfterSapphire[] = {
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 65,
        .iv = 12,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_GOLEM_ALOLA,
        .lvl = 65,
        .iv = 12,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 65,
        .iv = 12,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_SEISMITOAD,
        .lvl = 65,
        .iv = 12,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_EXCADRILL,
        .lvl = 65,
        .iv = 12,
        .ev = EV_EVEN(65),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerNancy[] = {
    {
        .species = SPECIES_FURRET,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 16,
        .iv = 0,
        .ev = EV_EVEN(16),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BugCatcherElijah[] = {
    {
        .species = SPECIES_PARASECT,
        .lvl = 24,
        .iv = 0,
        .ev = EV_EVEN(24),
        .moves = {MOVE_SCRATCH, MOVE_SPORE, MOVE_POISON_POWDER, MOVE_LEECH_LIFE}
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelle[] = {
    {
        .species = SPECIES_EEVEE,
        .lvl = 17,
        .iv = 0,
        .ev = EV_EVEN(17),
    },
    {
        .species = SPECIES_PHANPY,
        .lvl = 17,
        .iv = 0,
        .ev = EV_EVEN(17),
    },
    {
        .species = SPECIES_STARAVIA,
        .lvl = 18,
        .iv = 0,
        .ev = EV_EVEN(18),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelleRematch[] = {
    {
        .species = SPECIES_EEVEE,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_PHANPY,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_STARAVIA,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_BUNEARY,
        .lvl = 21,
        .iv = 2,
        .ev = EV_EVEN(21),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelleRematchAfterFuchsia[] = {
    {
        .species = SPECIES_ESPEON,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_DONPHAN,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_LOPUNNY,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelleRematchAfterLeague[] = {
    {
        .species = SPECIES_ESPEON,
        .lvl = 58,
        .iv = 8,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_DONPHAN,
        .lvl = 58,
        .iv = 8,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 58,
        .iv = 8,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_LOPUNNY,
        .lvl = 58,
        .iv = 8,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_CINCCINO,
        .lvl = 58,
        .iv = 8,
        .ev = EV_EVEN(58),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeff[] = {
    {
        .species = SPECIES_STARLY,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeffRematch[] = {
    {
        .species = SPECIES_STARAVIA,
        .lvl = 22,
        .iv = 2,
        .ev = EV_EVEN(22),
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 23,
        .iv = 2,
        .ev = EV_EVEN(23),
    },
    {
        .species = SPECIES_HIPPOPOTAS,
        .lvl = 23,
        .iv = 2,
        .ev = EV_EVEN(23),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeffRematchAfterFuchsia[] = {
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_HIPPOWDON,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeffRematchAfterSapphire[] = {
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 56,
        .iv = 12,
        .ev = EV_EVEN(56),
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 56,
        .iv = 12,
        .ev = EV_EVEN(56),
    },
    {
        .species = SPECIES_HIPPOWDON,
        .lvl = 56,
        .iv = 12,
        .ev = EV_EVEN(56),
    },
    {
        .species = SPECIES_BOUFFALANT,
        .lvl = 56,
        .iv = 12,
        .ev = EV_EVEN(56),
    },
    {
        .species = SPECIES_MIENSHAO,
        .lvl = 56,
        .iv = 12,
        .ev = EV_EVEN(56),
    },
};


// ======================================================================================= //
// ======================================= Route 11 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterEddie[] = {
    {
        .species = SPECIES_TAILLOW,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_MARSHTOMP,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerHugo[] = {
    {
        .species = SPECIES_KRABBY,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_SHELLOS_WEST,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBernie[] = {
    {
        .species = SPECIES_MAGNEMITE,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_BRONZOR,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_PINECO,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBernieRematchAfterFuchsia[] = {
    {
        .species = SPECIES_MAGNETON,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_BRONZONG,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_FORRETRESS,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 37,
        .iv = 6,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDillon[] = {
    {
        .species = SPECIES_PLUSLE,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_MINUN,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerJasper[] = {
    {
        .species = SPECIES_GROWLITHE_HISUI,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_VULPIX,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBraxton[] = {
    {
        .species = SPECIES_MAGNEMITE,
        .lvl = 21,
        .iv = 0,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_SHINX,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerDarian[] = {
    {
        .species = SPECIES_BELLSPROUT,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_CHERUBI,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerDarianRematchAfterFuchsia[] = {
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_CHERRIM,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_BELLOSSOM,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_CARNIVINE,
        .lvl = 38,
        .iv = 6,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasu[] = {
    {
        .species = SPECIES_RATICATE_ALOLA,
        .lvl = 20,
        .iv = 0,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_CROCONAW,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_QUILAVA,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasuRematchAfterCeladon[] = {
    {
        .species = SPECIES_RATICATE_ALOLA,
        .lvl = 29,
        .iv = 4,
        .ev = EV_EVEN(29),
    },
    {
        .species = SPECIES_CROCONAW,
        .lvl = 28,
        .iv = 4,
        .ev = EV_EVEN(28),
    },
    {
        .species = SPECIES_QUILAVA,
        .lvl = 28,
        .iv = 4,
        .ev = EV_EVEN(28),
    },
    {
        .species = SPECIES_BAYLEEF,
        .lvl = 28,
        .iv = 4,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasuRematchAfterLeague[] = {
    {
        .species = SPECIES_RATICATE_ALOLA,
        .lvl = 57,
        .iv = 8,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_FERALIGATR,
        .lvl = 57,
        .iv = 8,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_TYPHLOSION,
        .lvl = 57,
        .iv = 8,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_MEGANIUM,
        .lvl = 57,
        .iv = 8,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_AMPHAROS,
        .lvl = 57,
        .iv = 8,
        .ev = EV_EVEN(57),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerDirk[] = {
    {
        .species = SPECIES_VOLTORB_HISUI,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 19,
        .iv = 0,
        .ev = EV_EVEN(19),
    },
};

// ======================================================================================= //
// ====================================== S.S. Anne ====================================== //
// ========================================= 1F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_LassAnn[] = {
    {
        .species = SPECIES_SWABLU,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_GLAMEOW,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_BURMY_TRASH,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTyler[] = {
    {
        .species = SPECIES_CORPHISH,
        .lvl = 21,
        .iv = 3,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_BIDOOF,
        .lvl = 20,
        .iv = 3,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanHenderson[] = {
    {
        .species = SPECIES_HOUNDOUR,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_GROWLITHE,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanArthur[] = {
    {
        .species = SPECIES_BAGON,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_SHIELDON,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
};

// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SailorLeonard[] = {
    {
        .species = SPECIES_VAPOREON,
        .lvl = 21,
        .iv = 3,
        .ev = EV_EVEN(21),
    },
    {
        .species = SPECIES_BUIZEL,
        .lvl = 20,
        .iv = 3,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorDuncan[] = {
    {
        .species = SPECIES_HORSEA,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_FINNEON,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_OMANYTE,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorDylan[] = {
    {
        .species = SPECIES_LUVDISC,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_CHINCHOU,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_SHELLOS_WEST,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorHuey[] = {
    {
        .species = SPECIES_PSYDUCK,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_MANTYKE,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanBarny[] = {
    {
        .species = SPECIES_QWILFISH_HISUI,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_STARYU,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_SHELLDER,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorPhillip[] = {
    {
        .species = SPECIES_MACHOP,
        .lvl = 20,
        .iv = 3,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_CROAGUNK,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
};


// ======================================== Deck ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SailorTrevor[] = {
    {
        .species = SPECIES_WINGULL,
        .lvl = 17,
        .iv = 3,
        .ev = EV_EVEN(17),
    },
    {
        .species = SPECIES_CLAMPERL,
        .lvl = 17,
        .iv = 3,
        .ev = EV_EVEN(17),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorEdmond[] = {
    {
        .species = SPECIES_SPHEAL,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_SHELLOS_EAST,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
};

// ========================================= 2F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanDale[] = {
    {
        .species = SPECIES_REMORAID,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_BARBOACH,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_GOLDEEN,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanBrooks[] = {
    {
        .species = SPECIES_PIKACHU,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
    },
    {
        .species = SPECIES_MEOWTH_GALAR,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassDawn[] = {
    {
        .species = SPECIES_ROSELIA,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
    {
        .species = SPECIES_PIPLUP,
        .lvl = 18,
        .iv = 3,
        .ev = EV_EVEN(18),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanLamar[] = {
    {
        .species = SPECIES_PONYTA_GALAR,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
    {
        .species = SPECIES_DODUO,
        .lvl = 19,
        .iv = 3,
        .ev = EV_EVEN(19),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSsAnneSquirtle[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 24,
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK, MOVE_FAINT_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 26,
        .iv = 15,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_SURF},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 24,
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,    
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 25,
        .iv = 15,
        .evs = EVS(25, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_SNATCH, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_WARTORTLE,
        .lvl = 27,
        .iv = 15,
        .evs = EVS(27, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_AURORA_BEAM, MOVE_BITE, MOVE_WITHDRAW},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSsAnneBulbasaur[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 24,
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK, MOVE_FAINT_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 26,
        .iv = 15,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_SURF},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 24,
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,     
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 25,
        .iv = 15,
        .evs = EVS(25, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_SNATCH, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_IVYSAUR,
        .lvl = 27,
        .iv = 15,
        .evs = EVS(27, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_LEECH_SEED, MOVE_SLUDGE, MOVE_SLEEP_POWDER},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSsAnneCharmander[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 24,
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK, MOVE_FAINT_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 26,
        .iv = 15,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_SURF},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 24,
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,      
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 25,
        .iv = 15,
        .evs = EVS(25, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_SNATCH, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_CHARMELEON,
        .lvl = 27,
        .iv = 15,
        .evs = EVS(27, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FLAME_WHEEL, MOVE_SCARY_FACE, MOVE_METAL_CLAW, MOVE_DRAGON_RAGE},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,    
    },
};


// ============================================================================================= //
// ==================================== Vermilion City Gym ==================================== //
// ============================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBaily[] = {
    {
        .species = SPECIES_ELEKID,
        .lvl = 25,
        .iv = 3,
        .ev = EV_EVEN(25),
    },
    {
        .species = SPECIES_LUXIO,
        .lvl = 25,
        .iv = 3,
        .ev = EV_EVEN(25),
    },
    {
        .species = SPECIES_MAGNEMITE,
        .lvl = 25,
        .iv = 3,
        .ev = EV_EVEN(25),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanTucker[] = {
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_JOLTEON,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderLtSurge[] = {
    {
        .species = SPECIES_VOLTORB,
        .lvl = 26,
        .iv = 9,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TM24,
        .moves = {MOVE_SONIC_BOOM, MOVE_CHARGE_BEAM, MOVE_SCREECH, MOVE_VOLT_SWITCH},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 26,
        .iv = 9,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_LIGHT_BALL,
        .moves = {MOVE_THUNDERBOLT, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK, MOVE_SURF},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_RAICHU,
        .lvl = 28,
        .iv = 9,
        .evs = EVS(28, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_HIDDEN_POWER, MOVE_SHOCK_WAVE}, // Hidden Power FAIRY
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LUXRAY,
        .lvl = 30,
        .iv = 9,
        .evs = EVS(30, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_THUNDER_FANG, MOVE_FIRE_FANG, MOVE_FACADE, MOVE_ROAR},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_MAGNETON,
        .lvl = 31,
        .iv = 9,
        .evs = EVS(31, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_TRI_ATTACK, MOVE_THUNDER_WAVE, MOVE_METAL_SOUND, MOVE_SHOCK_WAVE},
        .nature = NATURE_GENTLE,
        .abilitySlot = 1,    
    },
};


// ======================================================================================= //
// ======================================= Route 9 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_PicnickerAlicia[] = {
    {
        .species = SPECIES_BELLSPROUT,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
        .moves = {MOVE_VINE_WHIP, MOVE_ACID, MOVE_GROWTH, MOVE_STUN_SPORE}
    },
    {
        .species = SPECIES_NUMEL,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
        .moves = {MOVE_MAGNITUDE, MOVE_EMBER, MOVE_REST, MOVE_GROWL}
    },
    {
        .species = SPECIES_MEOWTH,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
        .moves = {MOVE_BITE, MOVE_SCRATCH, MOVE_PAY_DAY, MOVE_GROWL},
    },
    {
        .species = SPECIES_ODDISH,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
        .moves = {MOVE_SLEEP_POWDER, MOVE_ABSORB, MOVE_ACID, MOVE_PROTECT}
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAliciaRematchAfterCeladon[] = {
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 30,
        .iv = 4,
        .ev = EV_EVEN(30),
    },
    {
        .species = SPECIES_CAMERUPT,
        .lvl = 30,
        .iv = 4,
        .ev = EV_EVEN(30),
    },
    {
        .species = SPECIES_MEOWTH,
        .lvl = 30,
        .iv = 4,
        .ev = EV_EVEN(30),
    },
    {
        .species = SPECIES_GLOOM,
        .lvl = 30,
        .iv = 4,
        .ev = EV_EVEN(30),
    },
    {
        .species = SPECIES_TANGELA,
        .lvl = 30,
        .iv = 4,
        .ev = EV_EVEN(30),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAliciaRematchAfterFuchsia[] = {
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 36,
        .iv = 6,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_CAMERUPT,
        .lvl = 36,
        .iv = 6,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_PERSIAN,
        .lvl = 36,
        .iv = 6,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 36,
        .iv = 6,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_TANGELA,
        .lvl = 36,
        .iv = 6,
        .ev = EV_EVEN(36),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAliciaRematchAfterSapphire[] = {
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 61,
        .iv = 12,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_CAMERUPT,
        .lvl = 61,
        .iv = 12,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_PERSIAN,
        .lvl = 61,
        .iv = 12,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 61,
        .iv = 12,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_TANGROWTH,
        .lvl = 61,
        .iv = 12,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_LILLIGANT,
        .lvl = 61,
        .iv = 12,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerJeremy[] = {
    {
        .species = SPECIES_MACHOP,
        .lvl = 24,
        .iv = 3,
        .ev = EV_EVEN(24),
    },
    {
        .species = SPECIES_HIPPOPOTAS,
        .lvl = 24,
        .iv = 3,
        .ev = EV_EVEN(24),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerJeremyRematchAfterFuchsia[] = {
    {
        .species = SPECIES_MACHOKE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_HIPPOWDON,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_GRAVELER,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_GABITE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChris[] = {
    {
        .species = SPECIES_GROWLITHE,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
    },
    {
        .species = SPECIES_MONFERNO,
        .lvl = 24,
        .iv = 3,
        .ev = EV_EVEN(24),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChrisRematchAfterCeladon[] = {
    {
        .species = SPECIES_GROWLITHE,
        .lvl = 31,
        .iv = 4,
        .ev = EV_EVEN(31),
    },
    {
        .species = SPECIES_MONFERNO,
        .lvl = 32,
        .iv = 4,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_PONYTA,
        .lvl = 31,
        .iv = 4,
        .ev = EV_EVEN(31),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChrisRematchAfterFuchsia[] = {
    {
        .species = SPECIES_ARCANINE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_INFERNAPE,
        .lvl = 40,
        .iv = 6,
        .ev = EV_EVEN(40),
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChrisRematchAfterSapphire[] = {
    {
        .species = SPECIES_ARCANINE,
        .lvl = 63,
        .iv = 12,
        .ev = EV_EVEN(63),
    },
    {
        .species = SPECIES_INFERNAPE,
        .lvl = 64,
        .iv = 12,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 63,
        .iv = 12,
        .ev = EV_EVEN(63),
    },
    {
        .species = SPECIES_DARMANITAN,
        .lvl = 63,
        .iv = 12,
        .ev = EV_EVEN(63),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherBrent[] = {
    {
        .species = SPECIES_MOTHIM,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
    },
    {
        .species = SPECIES_PINSIR,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerAlan[] = {
    {
        .species = SPECIES_TRAPINCH,
        .lvl = 24,
        .iv = 3,
        .ev = EV_EVEN(24),
        .moves = {MOVE_BITE, MOVE_SAND_ATTACK, MOVE_MUD_SLAP, MOVE_SAND_TOMB},
    },
    {
        .species = SPECIES_SUDOWOODO,
        .lvl = 24,
        .iv = 3,
        .ev = EV_EVEN(24),
        .moves = {MOVE_MIMIC, MOVE_ROCK_THROW, MOVE_FLAIL, MOVE_LOW_KICK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherConner[] = {
    {
        .species = SPECIES_KRICKETUNE,
        .lvl = 24,
        .iv = 3,
        .ev = EV_EVEN(24),
    },
    {
        .species = SPECIES_ARIADOS,
        .lvl = 24,
        .iv = 3,
        .ev = EV_EVEN(24),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperDrew[] = {
    {
        .species = SPECIES_EXEGGCUTE,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
    },
    {
        .species = SPECIES_LUXIO,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
    },
    {
        .species = SPECIES_VIGOROTH,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
    },
    {
        .species = SPECIES_LOUDRED,
        .lvl = 23,
        .iv = 3,
        .ev = EV_EVEN(23),
    },
};

static const struct TrainerMonNoItemCustomMovesNatureAbility sParty_HikerBrice[] = {
    {
        .species = SPECIES_RHYHORN,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
        .moves = {MOVE_ROCK_TOMB, MOVE_SANDSTORM, MOVE_TAKE_DOWN, MOVE_HORN_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_GLIGAR,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
        .moves = {MOVE_DIG, MOVE_SAND_ATTACK, MOVE_POISON_STING, MOVE_QUICK_ATTACK},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 22,
        .iv = 3,
        .ev = EV_EVEN(22),
        .moves = {MOVE_CONFUSION, MOVE_PECK, MOVE_HYPNOSIS, MOVE_REFLECT},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_PicnickerCaitlin[] = {
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BUNEARY,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ==================================== Route 10 North =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMovesNatureAbility sParty_PicnickerHeidi[] = {
    {
        .species = SPECIES_PIKACHU,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
        .moves = {MOVE_THUNDER_SHOCK, MOVE_SLAM, MOVE_QUICK_ATTACK, MOVE_DOUBLE_TEAM},
        .nature = NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
        .moves = {MOVE_SECRET_POWER, MOVE_DOUBLE_SLAP, MOVE_MINIMIZE, MOVE_DEFENSE_CURL},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
};

// ======================================================================================= //
// ===================================== Rock Tunnel ===================================== //
// ========================================= 1F ========================================== //
static const struct TrainerMonNoItemCustomMoves sParty_PokemaniacAbe[] = {
    {
        .species = SPECIES_DONPHAN,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_BULLDOZE, MOVE_FIRE_FANG, MOVE_THUNDER_FANG, MOVE_DEFENSE_CURL}
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_POISON_FANG, MOVE_BITE, MOVE_GLARE, MOVE_ICE_FANG}
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerLenny[] = {
    {
        .species = SPECIES_BRONZOR,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_BELDUM,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_SUDOWOODO,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerLucas[] = {
    {
        .species = SPECIES_HARIYAMA,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
        .moves = {MOVE_ARM_THRUST, MOVE_FAINT_ATTACK ,MOVE_FAKE_OUT, MOVE_WHIRLWIND}
    },
    {
        .species = SPECIES_DUGTRIO,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_MAGNITUDE, MOVE_DIG, MOVE_FURY_SWIPES, MOVE_TRI_ATTACK},
    },
    {
        .species = SPECIES_GRAVELER,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerLeah[] = {
    {
        .species = SPECIES_COMBUSKEN,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
    },
    {
        .species = SPECIES_STARAVIA,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAriana[] = {
    {
        .species = SPECIES_MUNCHLAX,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 25,
        .iv = 3,
        .ev = EV_EVEN(25),
    },
    {
        .species = SPECIES_BAYLEEF,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerDana[] = {
    {
        .species = SPECIES_DRATINI,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_LUXIO,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_GLOOM,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
};

// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_PicnickerMartha[] = {
    {
        .species = SPECIES_CHANSEY,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_SEISMIC_TOSS, MOVE_SING, MOVE_SOFT_BOILED, MOVE_WATER_PULSE},
    },
    {
        .species = SPECIES_IVYSAUR,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
        .moves = {MOVE_RAZOR_LEAF, MOVE_LEECH_SEED, MOVE_POISON_POWDER, MOVE_SLEEP_POWDER},
    },
    {
        .species = SPECIES_TOGETIC,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
        .moves = {MOVE_ANCIENT_POWER, MOVE_ENCORE, MOVE_YAWN, MOVE_METRONOME},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacSteve[] = {
    {
        .species = SPECIES_CRANIDOS,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_LARVITAR,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerAllen[] = {
    {
        .species = SPECIES_LAIRON,
        .lvl = 32,
        .iv = 3,
        .ev = EV_EVEN(32),
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_METAL_CLAW, MOVE_HARDEN},
    },
    {
        .species = SPECIES_MACHOKE,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_KARATE_CHOP, MOVE_ROCK_TOMB, MOVE_BULK_UP, MOVE_REVENGE},
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_BULLDOZE, MOVE_ROCK_THROW, MOVE_BIND, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PicnickerSofia[] = {
    {
        .species = SPECIES_MILTANK,
        .lvl = 30,
        .iv = 3,
        .ev = EV_EVEN(30),
        .moves = {MOVE_STOMP, MOVE_ATTRACT, MOVE_MILK_DRINK, MOVE_ROLLOUT},
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 30,
        .iv = 3,
        .ev = EV_EVEN(30),
        .moves = {MOVE_ENCORE, MOVE_MIMIC, MOVE_DOUBLE_SLAP, MOVE_METRONOME},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerDudley[] = {
    {
        .species = SPECIES_GRAVELER,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .species = SPECIES_QUAGSIRE,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
        .moves = {MOVE_BUBBLE_BEAM, MOVE_MUD_SHOT, MOVE_TAIL_WHIP, MOVE_SLAM},
    },
    {
        .species = SPECIES_GRANBULL,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
        .moves = {MOVE_BITE, MOVE_CHARM, MOVE_SCARY_FACE, MOVE_TAKE_DOWN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacCooper[] = {
    {
        .species = SPECIES_SLOWPOKE_GALAR,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_KIRLIA,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
    },
    {
        .species = SPECIES_GRIMER,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
};


// ======================================================================================= //
// ==================================== Route 10 South =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerCarol[] = {
    {
        .species = SPECIES_KADABRA,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_WOBBUFFET,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_CHINGLING,
        .lvl = 26,
        .iv = 3,
        .ev = EV_EVEN(26),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerTrent[] = {
    {
        .species = SPECIES_LUNATONE,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_SOLROCK,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_BRONZOR,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerTrentRematchAfterFuchsia[] = {
    {
        .species = SPECIES_LUNATONE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_SOLROCK,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_BRONZONG,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_CLAYDOL,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHerman[] = {
    {
        .species = SPECIES_SNEASEL_HISUI,
        .lvl = 27,
        .iv = 3,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_MASQUERAIN,
        .lvl = 28,
        .iv = 3,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHermanRematchAfterFuchsia[] = {
    {
        .species = SPECIES_SNEASEL_HISUI,
        .lvl = 39,
        .iv = 9,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_MASQUERAIN,
        .lvl = 39,
        .iv = 9,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_RAMPARDOS,
        .lvl = 39,
        .iv = 9,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHermanRematchAfterSapphire[] = {
    {
        .species = SPECIES_SNEASLER,
        .lvl = 64,
        .iv = 15,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_MASQUERAIN,
        .lvl = 64,
        .iv = 15,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_RAMPARDOS,
        .lvl = 64,
        .iv = 15,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_DRUDDIGON,
        .lvl = 64,
        .iv = 15,
        .ev = EV_EVEN(64),
    },
};


// ======================================================================================= //
// =================================== Route 12 North ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanNed[] = {
    {
        .species = SPECIES_SEAKING,
        .lvl = 33,
        .iv = 5,
        .ev = EV_EVEN(33),
    },
    {
        .species = SPECIES_GASTRODON_WEST,
        .lvl = 30,
        .iv = 5,
        .ev = EV_EVEN(30),
    },
    {
        .species = SPECIES_WAILMER,
        .lvl = 30,
        .iv = 5,
        .ev = EV_EVEN(30),
    },
};

static const struct TrainerMonItemDefaultMoves sParty_FishermanLuc[] = {
    {
        .species = SPECIES_GYARADOS,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_WHISCASH,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .heldItem = ITEM_CHESTO_BERRY,
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .heldItem = ITEM_CHESTO_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_FishermanLucRematchAfterFuchsia[] = {
    {
        .species = SPECIES_GYARADOS,
        .lvl = 38,
        .iv = 15,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_WHISCASH,
        .lvl = 38,
        .iv = 15,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 38,
        .iv = 15,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_OCTILLERY,
        .lvl = 38,
        .iv = 15,
        .ev = EV_EVEN(38),
        .heldItem = ITEM_NONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanElliot[] = {
    {
        .species = SPECIES_FINNEON,
        .lvl = 29,
        .iv = 5,
        .ev = EV_EVEN(29),
    },
    {
        .species = SPECIES_SHELLDER,
        .lvl = 29,
        .iv = 5,
        .ev = EV_EVEN(29),
    },
    {
        .species = SPECIES_SPHEAL,
        .lvl = 29,
        .iv = 5,
        .ev = EV_EVEN(29),
    },
    {
        .species = SPECIES_MARSHTOMP,
        .lvl = 29,
        .iv = 5,
        .ev = EV_EVEN(29),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanElliotRematchAfterFuchsia[] = {
    {
        .species = SPECIES_LUMINEON,
        .lvl = 36,
        .iv = 16,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 36,
        .iv = 16,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_SEALEO,
        .lvl = 36,
        .iv = 16,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_SWAMPERT,
        .lvl = 36,
        .iv = 16,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_GASTRODON_WEST,
        .lvl = 36,
        .iv = 16,
        .ev = EV_EVEN(36),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJes[] = {
    {
        .species = SPECIES_NIDORINO,
        .lvl = 30,
        .iv = 5,
        .ev = EV_EVEN(30),
    },
    {
        .species = SPECIES_NIDORINA,
        .lvl = 30,
        .iv = 5,
        .ev = EV_EVEN(30),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJesRematchAfterFuchsia[] = {
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 38,
        .iv = 6,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_NIDOKING,
        .lvl = 38,
        .iv = 6,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_VOLBEAT,
        .lvl = 38,
        .iv = 6,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_ILLUMISE,
        .lvl = 38,
        .iv = 6,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJesRematchAfterSapphire[] = {
    {
        .species = SPECIES_NIDOKING,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_VOLBEAT,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_ILLUMISE,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
};


// ======================================================================================= //
// ======================================= Route 8 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_LassJulia[] = {
    {
        .species = SPECIES_SMOOCHUM,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
    {
        .species = SPECIES_CHERRIM,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerRich[] = {
    {
        .species = SPECIES_GROWLITHE,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
    {
        .species = SPECIES_VULPIX_ALOLA,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerRichRematchAfterFuchsia[] = {
    {
        .species = SPECIES_ARCANINE,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_NINETALES_ALOLA,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdGlenn[] = {
    {
        .species = SPECIES_SEVIPER,
        .lvl = 27,
        .iv = 5,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_GRIMER_ALOLA,
        .lvl = 27,
        .iv = 5,
        .ev = EV_EVEN(27),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdGlennRematchAfterFuchsia[] = {
    {
        .species = SPECIES_SEVIPER,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_MUK_ALOLA,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_WEEZING_GALAR,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TwinsEliAnne[] = {
    {
        .species = SPECIES_CHIMECHO,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_ASTONISH, MOVE_YAWN, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TROPIUS,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAZOR_LEAF, MOVE_WHIRLWIND, MOVE_GROWTH, MOVE_STOMP},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_OCTILLERY,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_OCTAZOOKA, MOVE_BULLET_SEED, MOVE_AURORA_BEAM, MOVE_ROCK_BLAST},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NINJASK,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_LEECH_LIFE, MOVE_AERIAL_ACE, MOVE_SLASH, MOVE_SWORDS_DANCE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TwinsEliAnneRematchAfterFuchsia[] = {
    {
        .species = SPECIES_CHIMECHO,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_ASTONISH, MOVE_YAWN, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TROPIUS,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAZOR_LEAF, MOVE_WHIRLWIND, MOVE_GROWTH, MOVE_STOMP},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_OCTILLERY,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_OCTAZOOKA, MOVE_BULLET_SEED, MOVE_AURORA_BEAM, MOVE_ROCK_BLAST},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NINJASK,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_LEECH_LIFE, MOVE_AERIAL_ACE, MOVE_SLASH, MOVE_SWORDS_DANCE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PLUSLE,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_DISCHARGE, MOVE_HELPING_HAND, MOVE_ENCORE, MOVE_AGILITY},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MINUN,
        .lvl = 37,
        .iv = 12,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ELECTRO_BALL, MOVE_HELPING_HAND, MOVE_FAKE_TEARS, MOVE_AGILITY},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassPaige[] = {
    {
        .species = SPECIES_NIDORINA,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },    
    {
        .species = SPECIES_GLAMEOW,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SuperNerdLeslie[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 33,
        .iv = 5,
        .ev = EV_EVEN(33),
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassAndrea[] = {
    {
        .species = SPECIES_MEOWTH_ALOLA,
        .lvl = 27,
        .iv = 5,
        .ev = EV_EVEN(27),
    },    
    {
        .species = SPECIES_BAYLEEF,
        .lvl = 27,
        .iv = 5,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMegan[] = {
    {
        .species = SPECIES_CHATOT,
        .lvl = 26,
        .iv = 5,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_MARILL,
        .lvl = 26,
        .iv = 5,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_SNUBBULL,
        .lvl = 26,
        .iv = 5,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_SPOINK,
        .lvl = 26,
        .iv = 5,
        .ev = EV_EVEN(26),
    },
    {
        .species = SPECIES_KECLEON,
        .lvl = 26,
        .iv = 5,
        .ev = EV_EVEN(26),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMeganRematchAfterCeladon[] = {
    {
        .species = SPECIES_CHATOT,
        .lvl = 31,
        .iv = 8,
        .ev = EV_EVEN(31),
    },
    {
        .species = SPECIES_MARILL,
        .lvl = 31,
        .iv = 8,
        .ev = EV_EVEN(31),
    },
    {
        .species = SPECIES_GRANBULL,
        .lvl = 31,
        .iv = 8,
        .ev = EV_EVEN(31),
    },
    {
        .species = SPECIES_SPOINK,
        .lvl = 31,
        .iv = 8,
        .ev = EV_EVEN(31),
    },
    {
        .species = SPECIES_KECLEON,
        .lvl = 32,
        .iv = 8,
        .ev = EV_EVEN(32),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMeganRematchAfterLeague[] = {
    {
        .species = SPECIES_CHATOT,
        .lvl = 48,
        .iv = 28,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_AZUMARILL,
        .lvl = 48,
        .iv = 28,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_GRANBULL,
        .lvl = 47,
        .iv = 28,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_GRUMPIG,
        .lvl = 47,
        .iv = 28,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_KECLEON,
        .lvl = 50,
        .iv = 28,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 48,
        .iv = 28,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerJaren[] = {
    {
        .species = SPECIES_CARVANHA,
        .lvl = 29,
        .iv = 5,
        .ev = EV_EVEN(29),
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_RAGE, MOVE_FOCUS_ENERGY},
    },
    {
        .species = SPECIES_GRIMER,
        .lvl = 29,
        .iv = 5,
        .ev = EV_EVEN(29),
        .moves = {MOVE_SLUDGE, MOVE_MUD_SHOT, MOVE_MINIMIZE, MOVE_SCREECH},
    },
    {
        .species = SPECIES_LUNATONE,
        .lvl = 29,
        .iv = 5,
        .ev = EV_EVEN(29),
        .moves = {MOVE_CONFUSION, MOVE_ROCK_THROW, MOVE_HYPNOSIS, MOVE_PSYWAVE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerJarenRematchAfterFuchsia[] = {
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_ICE_FANG, MOVE_FOCUS_ENERGY},
    },
    {
        .species = SPECIES_MUK,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
        .moves = {MOVE_SLUDGE_BOMB, MOVE_MUD_SHOT, MOVE_MINIMIZE, MOVE_SCREECH},
    },
    {
        .species = SPECIES_LUNATONE,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
        .moves = {MOVE_PSYBEAM, MOVE_ROCK_SLIDE, MOVE_HYPNOSIS, MOVE_PSYWAVE},
    },
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 39,
        .iv = 12,
        .ev = EV_EVEN(39),
        .moves = {MOVE_SLASH, MOVE_TOXIC, MOVE_FLAMETHROWER, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerStan[] = {
    {
        .species = SPECIES_CHINCHOU,
        .lvl = 27,
        .iv = 5,
        .ev = EV_EVEN(27),
    },
    {
        .species = SPECIES_WAILMER,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 28,
        .iv = 5,
        .ev = EV_EVEN(28),
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdAidan[] = {
    {
        .species = SPECIES_GRAVELER,
        .lvl = 31,
        .iv = 5,
        .ev = EV_EVEN(31),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_DEFENSE_CURL, MOVE_NONE, MOVE_NONE},
    },
    {
        .species = SPECIES_GOLBAT,
        .lvl = 31,
        .iv = 5,
        .ev = EV_EVEN(31),
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_WING_ATTACK, MOVE_BITE, MOVE_TAUNT, MOVE_SUPERSONIC},
    },
    {
        .species = SPECIES_MAGNETON,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_CHARGE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC},
    },

    {
        .species = SPECIES_METANG,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_CONFUSION, MOVE_METAL_CLAW, MOVE_TAKE_DOWN, MOVE_ROCK_SMASH},
    },
};


// ======================================================================================= //
// ==================================== Pokémon Tower ==================================== //
// ========================================= 2F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalPokemonTowerSquirtle[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 34,
        .iv = 20,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_WING_ATTACK, MOVE_SAND_ATTACK, MOVE_QUICK_ATTACK, MOVE_FEATHER_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 33,
        .iv = 20,
        .evs = EVS(33, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_BITE, MOVE_FLAME_WHEEL, MOVE_WILL_O_WISP, MOVE_HOWL},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 34,
        .iv = 20,
        .evs = EVS(34, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYBEAM, MOVE_STOMP, MOVE_HYPNOSIS},
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 33,
        .iv = 20,
        .evs = EVS(33, 40, 40, 0, 0, 20, 0),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_BULK_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_WARTORTLE,
        .lvl = 35,
        .iv = 20,
        .evs = EVS(35, 40, 40, 0, 20, 0, 0),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_BITE, MOVE_ICE_BEAM, MOVE_WITHDRAW},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalPokemonTowerBulbasaur[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 34,
        .iv = 20,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_WING_ATTACK, MOVE_SAND_ATTACK, MOVE_QUICK_ATTACK, MOVE_FEATHER_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 33,
        .iv = 20,
        .evs = EVS(33, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_BITE, MOVE_FLAME_WHEEL, MOVE_WILL_O_WISP, MOVE_HOWL},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 33,
        .iv = 20,
        .evs = EVS(33, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SLUDGE, MOVE_AURORA_BEAM, MOVE_HAZE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 33,
        .iv = 20,
        .evs = EVS(33, 40, 40, 0, 0, 20, 0),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_BULK_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_IVYSAUR,
        .lvl = 35,
        .iv = 20,
        .evs = EVS(35, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_SLUDGE, MOVE_LEECH_SEED, MOVE_SLEEP_POWDER},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalPokemonTowerCharmander[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 34,
        .iv = 20,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_WING_ATTACK, MOVE_SAND_ATTACK, MOVE_QUICK_ATTACK, MOVE_FEATHER_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 34,
        .iv = 20,
        .evs = EVS(34, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYBEAM, MOVE_STOMP, MOVE_HYPNOSIS},
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 33,
        .iv = 20,
        .evs = EVS(33, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SLUDGE, MOVE_AURORA_BEAM, MOVE_HAZE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 33,
        .iv = 20,
        .evs = EVS(33, 40, 40, 0, 0, 20, 0),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_BULK_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHARMELEON,
        .lvl = 35,
        .iv = 20,
        .evs = EVS(35, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_METAL_CLAW, MOVE_DRAGON_CLAW, MOVE_SMOKESCREEN},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

// ========================================= 3F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerHope[] = {
    {
        .species = SPECIES_HAUNTER,
        .lvl = 34,
        .iv = 5,
        .ev = EV_EVEN(34),
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_GIGA_DRAIN, MOVE_HYPNOSIS, MOVE_DREAM_EATER},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MURKROW,
        .lvl = 35,
        .iv = 5,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAINT_ATTACK, MOVE_AERIAL_ACE, MOVE_NIGHT_SHADE, MOVE_PURSUIT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

// ========================================= 4F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerLaurel[] = {
    {
        .species = SPECIES_XATU,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_PSYCHIC, MOVE_DRILL_PECK, MOVE_FEATHER_DANCE, MOVE_HAZE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNEASEL,
        .lvl = 34,
        .iv = 5,
        .ev = EV_EVEN(34),
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_FAINT_ATTACK, MOVE_ICICLE_SPEAR, MOVE_FAKE_OUT, MOVE_SWORDS_DANCE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerJody[] = {
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 34,
        .iv = 5,
        .ev = EV_EVEN(34),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_CALM_MIND},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHIMECHO,
        .lvl = 33,
        .iv = 5,
        .ev = EV_EVEN(33),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_PSYWAVE, MOVE_ASTONISH, MOVE_YAWN, MOVE_REFLECT},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MISDREAVUS,
        .lvl = 34,
        .iv = 5,
        .ev = EV_EVEN(34),
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYBEAM, MOVE_CONFUSE_RAY, MOVE_DESTINY_BOND},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};

// ========================================= 5F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerRuth[] = {
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 33,
        .iv = 5,
        .ev = EV_EVEN(33),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_STOMP, MOVE_AGILITY, MOVE_STRENGTH, MOVE_BEAT_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HAUNTER,
        .lvl = 33,
        .iv = 5,
        .ev = EV_EVEN(33),
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_THUNDERBOLT, MOVE_PSYCHIC, MOVE_SLUDGE_BOMB},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_WOBBUFFET,
        .lvl = 34,
        .iv = 5,
        .ev = EV_EVEN(34),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_MIRROR_COAT, MOVE_COUNTER, MOVE_SAFEGUARD, MOVE_ENCORE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

// ========================================= 6F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerAngelica[] = {
    {
        .species = SPECIES_DUSKULL,
        .lvl = 33,
        .iv = 5,
        .ev = EV_EVEN(33),
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_DESTINY_BOND, MOVE_NIGHT_SHADE, MOVE_WILL_O_WISP, MOVE_RETURN},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CLAYDOL,
        .lvl = 33,
        .iv = 5,
        .ev = EV_EVEN(33),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYWAVE, MOVE_ANCIENT_POWER, MOVE_ICE_BEAM},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SABLEYE,
        .lvl = 34,
        .iv = 5,
        .ev = EV_EVEN(34),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_CONFUSE_RAY, MOVE_KNOCK_OFF, MOVE_ROCK_SMASH},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerJennifer[] = {
    {
        .species = SPECIES_UMBREON,
        .lvl = 35,
        .iv = 5,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_CHARM, MOVE_PURSUIT, MOVE_FACADE, MOVE_WISH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ESPEON,
        .lvl = 35,
        .iv = 5,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_QUICK_ATTACK},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerEmilia[] = {
    {
        .species = SPECIES_SHIFTRY,
        .lvl = 35,
        .iv = 5,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEAF_BLADE, MOVE_THIEF, MOVE_QUICK_ATTACK, MOVE_GROWTH},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_BANETTE,
        .lvl = 36,
        .iv = 5,
        .ev = EV_EVEN(36),
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_KNOCK_OFF, MOVE_WILL_O_WISP, MOVE_FACADE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

// ========================================= 7F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntTristan[] = {
    {
        .species = SPECIES_HONCHKROW,
        .lvl = 35,
        .iv = 10,
        .evs = EVS_RECKLESS(35),
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 35,
        .iv = 10,
        .evs = EVS_RECKLESS(35),
    },
    {
        .species = SPECIES_WHISCASH,
        .lvl = 35,
        .iv = 10,
        .evs = EVS_RECKLESS(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntAdrian[] = {
    {
        .species = SPECIES_TOXICROAK,
        .lvl = 37,
        .iv = 10,
        .evs = EVS_RECKLESS(37),
    },
    {
        .species = SPECIES_TYPHLOSION_HISUI,
        .lvl = 37,
        .iv = 10,
        .evs = EVS_RECKLESS(37),
    },
    {
        .species = SPECIES_ARIADOS,
        .lvl = 37,
        .iv = 10,
        .evs = EVS_RECKLESS(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDesmond[] = {
    {
        .species = SPECIES_GLALIE,
        .lvl = 34,
        .iv = 10,
        .evs = EVS_RECKLESS(34),
    },
    {
        .species = SPECIES_SHELGON,
        .lvl = 34,
        .iv = 10,
        .evs = EVS_RECKLESS(34),
    },
    {
        .species = SPECIES_RATICATE_ALOLA,
        .lvl = 34,
        .iv = 10,
        .evs = EVS_RECKLESS(34),
    },
    {
        .species = SPECIES_MIGHTYENA,
        .lvl = 34,
        .iv = 10,
        .evs = EVS_RECKLESS(34),
    },
};


// ======================================================================================= //
// ==================================== Route 16 East ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_YoungCoupleLeaJed[] = {
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 37,
        .iv = 15,
        .ev = EV_EVEN(37),
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NINETALES,
        .lvl = 37,
        .iv = 15,
        .ev = EV_EVEN(37),
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_EXEGGUTOR_ALOLA,
        .lvl = 37,
        .iv = 15,
        .ev = EV_EVEN(37),
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HYPNO,
        .lvl = 37,
        .iv = 15,
        .ev = EV_EVEN(37),
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ===================================== Game Corner ===================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntAlec[] = {
    {
        .species = SPECIES_RATICATE,
        .lvl = 30,
        .iv = 5,
        .evs = EVS_RECKLESS(30),
    },
    {
        .species = SPECIES_STUNKY,
        .lvl = 30,
        .iv = 5,
        .evs = EVS_RECKLESS(30),
    },
};

// ======================================================================================= //
// ==================================== Rocket Hideout =================================== //
// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntGavin[] = {
    {
        .species = SPECIES_MACHOKE,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .moves = {MOVE_KARATE_CHOP, MOVE_STRENGTH, MOVE_REVENGE, MOVE_MACH_PUNCH},
    },
    {
        .species = SPECIES_DODRIO,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .moves = {MOVE_TRI_ATTACK, MOVE_PURSUIT, MOVE_PECK, MOVE_FURY_ATTACK},
    },
    {
        .species = SPECIES_GRUMPIG,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .moves = {MOVE_PSYBEAM, MOVE_HEADBUTT, MOVE_POISON_GAS, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntRonan[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
    {
        .species = SPECIES_MAROWAK,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntClive[] = {
    {
        .species = SPECIES_SOLROCK,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .moves = {MOVE_ROCK_SLIDE, MOVE_SOLAR_BEAM, MOVE_SHADOW_BALL, MOVE_COSMIC_POWER},
    },
    {
        .species = SPECIES_LUNATONE,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .moves = {MOVE_ROCK_TOMB, MOVE_HIDDEN_POWER, MOVE_FUTURE_SIGHT, MOVE_COSMIC_POWER},
    },
    {
        .species = SPECIES_SEVIPER,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .moves = {MOVE_POISON_FANG, MOVE_SNATCH, MOVE_BITE, MOVE_GLARE},
    },
    {
        .species = SPECIES_CRAWDAUNT,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .moves = {MOVE_CRABHAMMER, MOVE_KNOCK_OFF, MOVE_ANCIENT_POWER, MOVE_BRICK_BREAK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntDarius[] = {
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 34,
        .iv = 5,
        .evs = EVS_RECKLESS(34),
        .moves = {MOVE_SLASH, MOVE_AERIAL_ACE, MOVE_BRICK_BREAK, MOVE_PURSUIT},
    },
    {
        .species = SPECIES_CACTURNE,
        .lvl = 34,
        .iv = 5,
        .evs = EVS_RECKLESS(34),
        .moves = {MOVE_FAINT_ATTACK, MOVE_NEEDLE_ARM, MOVE_PIN_MISSILE, MOVE_DYNAMIC_PUNCH},
    },
    {
        .species = SPECIES_DUGTRIO,
        .lvl = 32,
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .moves = {MOVE_DIG, MOVE_FURY_SWIPES, MOVE_SAND_TOMB, MOVE_AERIAL_ACE}
    },
};

// ========================================= B2F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntVictor[] = {
    {
        .species = SPECIES_GOLBAT,
        .lvl = 31,
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .moves = {MOVE_BITE, MOVE_ASTONISH, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
    {
        .species = SPECIES_CROCONAW,
        .lvl = 31,
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .moves = {MOVE_BITE, MOVE_WATER_PULSE, MOVE_DRAGON_CLAW, MOVE_COUNTER},
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 31,
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .moves = {MOVE_PSYBEAM, MOVE_CALM_MIND, MOVE_HIDDEN_POWER, MOVE_SHOCK_WAVE},
    },
    {
        .species = SPECIES_ELECTABUZZ,
        .lvl = 31,
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_BRICK_BREAK},
    },
    {
        .species = SPECIES_MAGMAR,
        .lvl = 31,
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .moves = {MOVE_FLAMETHROWER, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_PSYCHIC},
    },
};

// ========================================= B3F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntBeck[] = {
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .moves = {MOVE_CONFUSION, MOVE_HYPNOSIS, MOVE_REFLECT, MOVE_TAKE_DOWN},
    },
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_SLASH, MOVE_SCARY_FACE},
    },
    {
        .species = SPECIES_PILOSWINE,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .moves = {MOVE_BULLDOZE, MOVE_ICICLE_SPEAR, MOVE_TAKE_DOWN, MOVE_ROCK_SLIDE},
    },
};

// ========================================= B4F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntNolan[] = {
    {
        .species = SPECIES_PINSIR,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
    {
        .species = SPECIES_DONPHAN,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
    {
        .species = SPECIES_HIPPOWDON,
        .lvl = 34,
        .iv = 5,
        .evs = EVS_RECKLESS(34),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntKendrick[] = {
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 34,
        .iv = 5,
        .evs = EVS_RECKLESS(34),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDevin[] = {
    {
        .species = SPECIES_PUPITAR,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
    {
        .species = SPECIES_QWILFISH_HISUI,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 33,
        .iv = 5,
        .evs = EVS_RECKLESS(33),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BossGiovanniRocketHideout[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 34,
        .iv = 8,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .moves = {MOVE_THIEF, MOVE_ASSIST, MOVE_PAY_DAY, MOVE_FAKE_OUT},
        .heldItem = ITEM_NONE,
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 34,
        .iv = 8,
        .evs = EVS(34, 40, 20, 0, 0, 40, 0),
        .moves = {MOVE_BULLDOZE, MOVE_ROCK_SLIDE, MOVE_DRAGON_BREATH, MOVE_SCREECH},
        .heldItem = ITEM_HARD_STONE,
        .nature = NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_WEEZING,
        .lvl = 35,
        .iv = 8,
        .evs = EVS(35, 40, 0, 20, 40, 0, 0),
        .moves = {MOVE_SLUDGE, MOVE_HAZE, MOVE_FLAMETHROWER, MOVE_SELF_DESTRUCT},
        .heldItem = ITEM_POISON_BARB,
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CLAYDOL,
        .lvl = 36,
        .iv = 8,
        .evs = EVS(36, 40, 0, 40, 20, 0, 0),
        .moves = {MOVE_PSYBEAM, MOVE_ANCIENT_POWER, MOVE_SANDSTORM, MOVE_RAPID_SPIN},
        .heldItem = ITEM_LEFTOVERS,
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 36,
        .iv = 8,
        .evs = EVS(36, 20, 40, 0, 0, 0, 40),
        .moves = {MOVE_MEGA_PUNCH, MOVE_BITE, MOVE_ROCK_SMASH, MOVE_FAKE_OUT},
        .heldItem = ITEM_SITRUS_BERRY,
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


// ============================================================================================= //
// ====================================== Celadon City Gym ===================================== //
// ============================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_LassKay[] = {
    {
        .species = SPECIES_SMEARGLE,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .moves = {MOVE_SPORE, MOVE_GROWTH, MOVE_BATON_PASS, MOVE_DOUBLE_EDGE},
    },
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .moves = {MOVE_SLUDGE, MOVE_MEGA_DRAIN, MOVE_LEECH_LIFE, MOVE_SUNNY_DAY},
    },
    {
        .species = SPECIES_NUZLEAF,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
        .moves = {MOVE_FAINT_ATTACK, MOVE_NATURE_POWER, MOVE_FAKE_OUT, MOVE_BULLET_SEED},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyBridget[] = {
    {
        .species = SPECIES_GLOOM,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_KIRLIA,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_CHERRIM,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMary[] = {
    {
        .species = SPECIES_GROVYLE,
        .lvl = 32,
        .iv = 10,
        .ev = EV_EVEN(32),
        .moves = {MOVE_LEAF_BLADE, MOVE_PURSUIT, MOVE_QUICK_ATTACK, MOVE_FURY_CUTTER},
    },
    {
        .species = SPECIES_BELLOSSOM,
        .lvl = 32,
        .iv = 10,
        .ev = EV_EVEN(32),
        .moves = {MOVE_MAGICAL_LEAF, MOVE_STUN_SPORE, MOVE_INGRAIN, MOVE_ACID},
    },
    {
        .species = SPECIES_JUMPLUFF,
        .lvl = 32,
        .iv = 10,
        .ev = EV_EVEN(32),
        .moves = {MOVE_AERIAL_ACE, MOVE_MEGA_DRAIN, MOVE_TOXIC, MOVE_LEECH_SEED},
    },
    {
        .species = SPECIES_SUNFLORA,
        .lvl = 32,
        .iv = 10,
        .ev = EV_EVEN(32),
        .moves = {MOVE_BULLET_SEED, MOVE_GROWTH, MOVE_REST, MOVE_INGRAIN},
    },
    {
        .species = SPECIES_MEGANIUM,
        .lvl = 32,
        .iv = 10,
        .ev = EV_EVEN(32),
        .moves = {MOVE_RAZOR_LEAF, MOVE_SYNTHESIS, MOVE_LIGHT_SCREEN, MOVE_ANCIENT_POWER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLori[] = {
    {
        .species = SPECIES_TROPIUS,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_IVYSAUR,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_CARNIVINE,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_CRADILY,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
    {
        .species = SPECIES_BEAUTIFLY,
        .lvl = 32,
        .iv = 5,
        .ev = EV_EVEN(32),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderErika[] = {
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 35,
        .iv = 12,
        .evs = EVS(35, 0, 20, 0, 40, 0, 40),
        .moves = {MOVE_STUN_SPORE, MOVE_POISON_FANG, MOVE_GROWTH, MOVE_GIGA_DRAIN},
        .heldItem = ITEM_LEFTOVERS,
        .nature = NATURE_NAIVE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BRELOOM,
        .lvl = 36,
        .iv = 12,
        .evs = EVS(36, 20, 40, 0, 0, 0, 40),
        .moves = {MOVE_SPORE, MOVE_SKY_UPPERCUT, MOVE_BULLET_SEED, MOVE_MACH_PUNCH},
        .heldItem = ITEM_FOCUS_SASH,
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SUDOWOODO,
        .lvl = 36,
        .iv = 12,
        .evs = EVS(36, 40, 40, 20, 0, 0, 0),
        .moves = {MOVE_ROCK_SLIDE, MOVE_LOW_KICK, MOVE_BODY_SLAM, MOVE_EARTHQUAKE},
        .heldItem = ITEM_KINGS_ROCK,
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LUDICOLO,
        .lvl = 36,
        .iv = 12,
        .evs = EVS(36, 40, 0, 0, 40, 20, 0),
        .moves = {MOVE_WATER_PULSE, MOVE_GIGA_DRAIN, MOVE_RAIN_DANCE, MOVE_ICE_BEAM},
        .heldItem = ITEM_MYSTIC_WATER,
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 39,
        .iv = 12,
        .evs = EVS(39, 40, 0, 0, 40, 20, 0),
        .moves = {MOVE_SLEEP_POWDER, MOVE_SLUDGE_BOMB, MOVE_STUN_SPORE, MOVE_GIGA_DRAIN},
        .heldItem = ITEM_MIRACLE_SEED,
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};


// ============================================================================================= //
// ===================================== Saffron City Dojo ===================================== //
// ============================================================================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltYouri[] = {
    {
        .species = SPECIES_MACHOKE,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_FORESIGHT, MOVE_REVENGE, MOVE_MEGA_KICK, MOVE_ROCK_SLIDE},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_HARIYAMA,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FAKE_OUT, MOVE_WHIRLWIND, MOVE_KNOCK_OFF, MOVE_SMELLING_SALT},
        .nature = NATURE_BRAVE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltHitoshi[] = {
    {
        .species = SPECIES_HERACROSS,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_ENDURE, MOVE_BRICK_BREAK, MOVE_PIN_MISSILE, MOVE_SWORDS_DANCE},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_BULK_UP, MOVE_BLAZE_KICK, MOVE_QUICK_ATTACK, MOVE_BRICK_BREAK},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_RAGE, MOVE_FOCUS_ENERGY, MOVE_FAINT_ATTACK},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltMike[] = {
    {
        .species = SPECIES_MEDICHAM,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_STRENGTH, MOVE_MIND_READER, MOVE_THUNDER_PUNCH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_HYPNOSIS, MOVE_SUBMISSION, MOVE_BLIZZARD},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltAaron[] = {
    {
        .species = SPECIES_MACHAMP,
        .lvl = 39,
        .iv = 10,
        .ev = EV_EVEN(39),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_BULK_UP, MOVE_EARTHQUAKE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltKoichi[] = {
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_FOCUS_ENERGY, MOVE_HI_JUMP_KICK, MOVE_MIND_READER, MOVE_STRENGTH},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT, MOVE_MEGA_PUNCH},
        .nature = NATURE_NAIVE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONTOP,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_KINGS_ROCK,
        .moves = {MOVE_TRIPLE_KICK, MOVE_RAPID_SPIN, MOVE_COUNTER, MOVE_AGILITY},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// =================================== Route 12 South ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_RockerLuca[] = {
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_ELECTABUZZ,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RockerLucaRematchAfterFuchsia[] = {
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
        .moves = {MOVE_SPARK, MOVE_QUICK_ATTACK, MOVE_SELF_DESTRUCT, MOVE_ROLLOUT},
    },
    {
        .species = SPECIES_ELECTABUZZ,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
        .moves = {MOVE_THUNDER_PUNCH, MOVE_LOW_KICK, MOVE_SCREECH, MOVE_LIGHT_SCREEN},
    },
    {
        .species = SPECIES_EXPLOUD,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
        .moves = {MOVE_HYPER_VOICE, MOVE_UPROAR, MOVE_THUNDER_FANG, MOVE_SCREECH},
    },
    {
        .species = SPECIES_JOLTEON,
        .lvl = 39,
        .iv = 6,
        .ev = EV_EVEN(39),
        .moves = {MOVE_DISCHARGE, MOVE_DOUBLE_KICK, MOVE_PIN_MISSILE, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJustin[] = {
    {
        .species = SPECIES_VIBRAVA,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_SEALEO,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_GABITE,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanAndrew[] = {
    {
        .species = SPECIES_LANTURN,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
};


// ======================================================================================= //
// ======================================= Route 13 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAlma[] = {
    {
        .species = SPECIES_TANGELA,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_VESPIQUEN,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_AZUMARILL,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerSusie[] = {
    {
        .species = SPECIES_HAUNTER,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_LAIRON,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_DRATINI,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
};

static const struct TrainerMonItemDefaultMoves sParty_PicnickerSusieRematchAfterFuchsia[] = {
    {
        .species = SPECIES_HAUNTER,
        .lvl = 38,
        .iv = 12,
        .ev = EV_EVEN(38),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_LAIRON,
        .lvl = 38,
        .iv = 12,
        .ev = EV_EVEN(38),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_DRAGONAIR,
        .lvl = 38,
        .iv = 12,
        .ev = EV_EVEN(38),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 38,
        .iv = 12,
        .ev = EV_EVEN(38),
        .heldItem = ITEM_LIGHT_BALL,
    },
    {
        .species = SPECIES_GABITE,
        .lvl = 38,
        .iv = 12,
        .ev = EV_EVEN(38),
        .heldItem = ITEM_NONE,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusieRematchAfterLeague[] = {
    {
        .species = SPECIES_GENGAR,
        .lvl = 52,
        .iv = 16,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_CURSE},
    },
    {
        .species = SPECIES_AGGRON,
        .lvl = 52,
        .iv = 16,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BULLDOZE, MOVE_IRON_TAIL, MOVE_HEADBUTT, MOVE_PROTECT},
    },
    {
        .species = SPECIES_DRAGONAIR,
        .lvl = 52,
        .iv = 16,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SLAM, MOVE_DRAGON_BREATH, MOVE_AGILITY},
    },
    {
        .species = SPECIES_RAICHU,
        .lvl = 52,
        .iv = 16,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_QUICK_ATTACK, MOVE_THUNDERBOLT, MOVE_ENCORE, MOVE_BRICK_BREAK},
    },
    {
        .species = SPECIES_GARCHOMP,
        .lvl = 52,
        .iv = 16,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_DIG, MOVE_CRUNCH, MOVE_SANDSTORM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusieRematchAfterSapphire[] = {
    {
        .species = SPECIES_GENGAR,
        .lvl = 58,
        .iv = 22,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_PSYCHIC},
    },
    {
        .species = SPECIES_AGGRON,
        .lvl = 58,
        .iv = 22,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_ROCK_SLIDE, MOVE_PROTECT},
    },
    {
        .species = SPECIES_DRAGONITE,
        .lvl = 58,
        .iv = 22,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_DRAGON_CLAW, MOVE_EXTREME_SPEED, MOVE_THUNDER_WAVE, MOVE_WING_ATTACK},
    },
    {
        .species = SPECIES_RAICHU,
        .lvl = 58,
        .iv = 22,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_THUNDERBOLT, MOVE_ENCORE, MOVE_BRICK_BREAK},
    },
    {
        .species = SPECIES_GARCHOMP,
        .lvl = 58,
        .iv = 22,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_RUSH, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_FIRE_FANG},
    },
    {
        .species = SPECIES_HAXORUS,
        .lvl = 58,
        .iv = 22,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_SLASH, MOVE_TAUNT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLola[] = {
    {
        .species = SPECIES_ALTARIA,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_LOPUNNY,
        .lvl = 38,
        .iv = 10,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautySheila[] = {
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_MR_MIME,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_PURUGLY,
        .lvl = 38,
        .iv = 10,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautySheilaRematchAfterLeague[] = {
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 57,
        .iv = 18,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_MR_MIME,
        .lvl = 57,
        .iv = 18,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_PURUGLY,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_MILOTIC,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_GOTHITELLE,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerValerie[] = {
    {
        .species = SPECIES_GASTRODON_WEST,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_CASTFORM,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_DELCATTY,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobert[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_SWELLOW,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobertRematchAfterFuchsia[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_SWELLOW,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobertRematchAfterLeague[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 55,
        .iv = 18,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_SWELLOW,
        .lvl = 55,
        .iv = 18,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 55,
        .iv = 18,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 55,
        .iv = 18,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_UNFEZANT,
        .lvl = 55,
        .iv = 18,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperPerry[] = {
    {
        .species = SPECIES_TOGETIC,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_XATU,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_CHATOT,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_MURKROW,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerJared[] = {
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_DIVE, MOVE_TOXIC, MOVE_SPIKES},
    },
    {
        .species = SPECIES_GRANBULL,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_BITE, MOVE_TAUNT, MOVE_TOXIC, MOVE_BODY_SLAM},
    },
    {
        .species = SPECIES_WEEZING,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_THUNDERBOLT, MOVE_HEADBUTT},
    },
};


// ======================================================================================= //
// ======================================= Route 14 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperCarter[] = {
    {
        .species = SPECIES_SKARMORY,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_PELIPPER,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_DRIFBLIM,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BirdKeeperMarlon[] = {
    {
        .species = SPECIES_DELIBIRD,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_ICY_WIND, MOVE_ICE_BEAM, MOVE_DRILL_PECK, MOVE_AERIAL_ACE},
    },    
    {
        .species = SPECIES_FARFETCHD,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_KNOCK_OFF, MOVE_DETECT, MOVE_FLY, MOVE_AGILITY},
    },
    {
        .species = SPECIES_GLIGAR,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_KNOCK_OFF, MOVE_BULLDOZE, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BirdKeeperMarlonRematchAfterFuchsia[] = {
    {
        .species = SPECIES_DELIBIRD,
        .lvl = 39,
        .iv = 13,
        .ev = EV_EVEN(39),
        .moves = {MOVE_ICY_WIND, MOVE_ICE_BEAM, MOVE_DRILL_PECK, MOVE_AERIAL_ACE},
    },
    {
        .species = SPECIES_FARFETCHD,
        .lvl = 39,
        .iv = 13,
        .ev = EV_EVEN(39),
        .moves = {MOVE_KNOCK_OFF, MOVE_DETECT, MOVE_FLY, MOVE_AGILITY},
    },
    {
        .species = SPECIES_GLIGAR,
        .lvl = 40,
        .iv = 13,
        .ev = EV_EVEN(40),
        .moves = {MOVE_KNOCK_OFF, MOVE_BULLDOZE, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
    },
    {
        .species = SPECIES_SKARMORY,
        .lvl = 40,
        .iv = 13,
        .ev = EV_EVEN(40),
        .moves = {MOVE_STEEL_WING, MOVE_AGILITY, MOVE_SPIKES, MOVE_SLASH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMarlonRematchAfterLeague[] = {
    {
        .species = SPECIES_DELIBIRD,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_ICY_WIND, MOVE_ICE_BEAM, MOVE_DRILL_PECK, MOVE_AERIAL_ACE},
    },
    {
        .species = SPECIES_FARFETCHD,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_STICK,
        .moves = {MOVE_KNOCK_OFF, MOVE_DETECT, MOVE_FLY, MOVE_AGILITY},
    },
    {
        .species = SPECIES_GLISCOR,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_KNOCK_OFF, MOVE_BULLDOZE, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
    },
    {
        .species = SPECIES_SKARMORY,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_SPIKES, MOVE_AIR_SLASH},
    },
    {
        .species = SPECIES_BRAVIARY,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BRAVE_BIRD, MOVE_CRUSH_CLAW, MOVE_TAILWIND, MOVE_SUPERPOWER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBenny[] = {
    {
        .species = SPECIES_COMBUSKEN,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_HONCHKROW,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_FLYGON,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBennyRematchAfterFuchsia[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_HONCHKROW,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_FLYGON,
        .lvl = 39,
        .iv = 10,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_ALTARIA,
        .lvl = 38,
        .iv = 10,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBennyRematchAfterLeague[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_HONCHKROW,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_FLYGON,
        .lvl = 60,
        .iv = 10,
        .ev = EV_EVEN(60),
    },
    {
        .species = SPECIES_ALTARIA,
        .lvl = 59,
        .iv = 10,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_MANDIBUZZ,
        .lvl = 59,
        .iv = 10,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsKiriJan[] = {
    {
        .species = SPECIES_CHARMELEON,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_WARTORTLE,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_GROTLE,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_MANECTRIC,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerGerald[] = {
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .moves = {MOVE_BITE, MOVE_FLAME_WHEEL, MOVE_SMOG, MOVE_HOWL},
    },
    {
        .species = SPECIES_QWILFISH,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .moves = {MOVE_PIN_MISSILE, MOVE_BUBBLE_BEAM, MOVE_REVENGE, MOVE_POISON_STING},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerMalik[] = {
    {
        .species = SPECIES_FERALIGATR,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_WATERFALL, MOVE_BITE, MOVE_SCARY_FACE, MOVE_MEGA_PUNCH},
    },
    {
        .species = SPECIES_SLAKING,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_YAWN, MOVE_SLACK_OFF, MOVE_FAINT_ATTACK, MOVE_CRUSH_CLAW},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerIsaac[] = {
    {
        .species = SPECIES_MAGCARGO,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_ROCK_TOMB, MOVE_HEAT_WAVE, MOVE_YAWN, MOVE_SMOG}
    },
    {
        .species = SPECIES_CACTURNE,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_FAINT_ATTACK, MOVE_NEEDLE_ARM, MOVE_GROWTH, MOVE_REVENGE},
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_ICICLE_SPEAR, MOVE_PROTECT, MOVE_RAPID_SPIN, MOVE_BUBBLE_BEAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerLukas[] = {
    {
        .species = SPECIES_MAGMAR,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .moves = {MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB, MOVE_SMOG, MOVE_LEER},
    },
    {
        .species = SPECIES_WEEZING,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .moves = {MOVE_REST, MOVE_SLUDGE, MOVE_TOXIC, MOVE_SHOCK_WAVE},
    },
    {
        .species = SPECIES_MUK,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
        .moves = {MOVE_STRENGTH, MOVE_GIGA_DRAIN, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerLukasRematchAfterLeague[] = {
    {
        .species = SPECIES_MAGMORTAR,
        .lvl = 58,
        .iv = 20,
        .ev = EV_EVEN(58),
        .moves = {MOVE_FLAMETHROWER, MOVE_THUNDER_PUNCH, MOVE_CLEAR_SMOG, MOVE_CONFUSE_RAY},
    },
    {
        .species = SPECIES_WEEZING,
        .lvl = 58,
        .iv = 20,
        .ev = EV_EVEN(58),
        .moves = {MOVE_REST, MOVE_SLUDGE_BOMB, MOVE_TOXIC, MOVE_THUNDERBOLT},
    },
    {
        .species = SPECIES_MUK,
        .lvl = 58,
        .iv = 20,
        .ev = EV_EVEN(58),
        .moves = {MOVE_STRENGTH, MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_DISABLE},
    },
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 58,
        .iv = 20,
        .ev = EV_EVEN(58),
        .moves = {MOVE_NIGHT_SLASH, MOVE_FLAMETHROWER, MOVE_TOXIC, MOVE_EXPLOSION},
    },
};


// ======================================================================================= //
// ==================================== Route 15 North =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBecky[] = {
    {
        .species = SPECIES_MAWILE,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_RAICHU_ALOLA,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBeckyRematchAfterFuchsia[] = {
    {
        .species = SPECIES_MAWILE,
        .lvl = 40,
        .iv = 16,
        .ev = EV_EVEN(40),
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 39,
        .iv = 10,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_RAICHU_ALOLA,
        .lvl = 40,
        .iv = 16,
        .ev = EV_EVEN(40),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 39,
        .iv = 16,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBeckyRematchAfterLeague[] = {
    {
        .species = SPECIES_MAWILE,
        .lvl = 59,
        .iv = 20,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 59,
        .iv = 20,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_RAICHU_ALOLA,
        .lvl = 59,
        .iv = 20,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 59,
        .iv = 20,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_EMOLGA,
        .lvl = 59,
        .iv = 20,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBeckyRematchAfterSapphire[] = {
    {
        .species = SPECIES_MAWILE,
        .lvl = 64,
        .iv = 22,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 65,
        .iv = 22,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_RAICHU_ALOLA,
        .lvl = 64,
        .iv = 22,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_PACHIRISU,
        .lvl = 64,
        .iv = 22,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_EMOLGA,
        .lvl = 64,
        .iv = 22,
        .ev = EV_EVEN(64),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMya[] = {
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMyaRematchAfterFuchsia[] = {
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 39,
        .iv = 11,
        .ev = EV_EVEN(39),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 39,
        .iv = 11,
        .ev = EV_EVEN(39),
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONTOP,
        .lvl = 39,
        .iv = 11,
        .ev = EV_EVEN(39),
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_TRIPLE_KICK, MOVE_RAPID_SPIN, MOVE_FAKE_OUT, MOVE_COUNTER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMyaRematchAfterLeague[] = {
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 59,
        .iv = 13,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 59,
        .iv = 13,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONTOP,
        .lvl = 59,
        .iv = 13,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_FAKE_OUT, MOVE_TRIPLE_KICK, MOVE_DETECT},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MEDICHAM,
        .lvl = 59,
        .iv = 13,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_ZEN_HEADBUTT, MOVE_ICE_PUNCH, MOVE_DETECT},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMyaRematchAfterSapphire[] = {
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 66,
        .iv = 17,
        .ev = EV_EVEN(66),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 66,
        .iv = 17,
        .ev = EV_EVEN(66),
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONTOP,
        .lvl = 66,
        .iv = 17,
        .ev = EV_EVEN(66),
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_FAKE_OUT, MOVE_TRIPLE_KICK, MOVE_DETECT},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MEDICHAM,
        .lvl = 66,
        .iv = 17,
        .ev = EV_EVEN(66),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_ZEN_HEADBUTT, MOVE_ICE_PUNCH, MOVE_DETECT},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ==================================== Route 15 South =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_BikerErnest[] = {
    {
        .species = SPECIES_MEDICHAM,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_HI_JUMP_KICK, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH},
    },
    {
        .species = SPECIES_ABSOL,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_TAUNT, MOVE_SLASH, MOVE_SWORDS_DANCE, MOVE_FAINT_ATTACK},
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_FIRE_SPIN, MOVE_QUICK_ATTACK, MOVE_FLAME_WHEEL, MOVE_THRASH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerAlex[] = {
    {
        .species = SPECIES_GOLBAT,
        .lvl = 38,
        .iv = 10,
        .ev = EV_EVEN(38),
        .moves = {MOVE_POISON_FANG, MOVE_WING_ATTACK, MOVE_SUPERSONIC, MOVE_BITE},
    },
    {
        .species = SPECIES_EXPLOUD,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .moves = {MOVE_DOUBLE_EDGE, MOVE_REST, MOVE_STRENGTH, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyGrace[] = {
    {
        .species = SPECIES_JYNX,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_WIGGLYTUFF,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_ROSERADE,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyGraceRematchAfterLeague[] = {
    {
        .species = SPECIES_JYNX,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_WIGGLYTUFF,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_ROSERADE,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_FROSLASS,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_LILLIGANT,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyOlivia[] = {
    {
        .species = SPECIES_LAPRAS,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_VENUSAUR,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_GASTRODON_EAST,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKindra[] = {
    {
        .species = SPECIES_GLOOM,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_BELLOSSOM,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChester[] = {
    {
        .species = SPECIES_DODRIO,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_AERODACTYL,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChesterRematchAfterFuchsia[] = {
    {
        .species = SPECIES_DODRIO,
        .lvl = 41,
        .iv = 16,
        .ev = EV_EVEN(41),
    },
    {
        .species = SPECIES_AERODACTYL,
        .lvl = 41,
        .iv = 16,
        .ev = EV_EVEN(41),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 41,
        .iv = 16,
        .ev = EV_EVEN(41),
    },
    {
        .species = SPECIES_XATU,
        .lvl = 41,
        .iv = 16,
        .ev = EV_EVEN(41),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChesterRematchAfterLeague[] = {
    {
        .species = SPECIES_DODRIO,
        .lvl = 61,
        .iv = 28,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_AERODACTYL,
        .lvl = 61,
        .iv = 28,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 61,
        .iv = 28,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_XATU,
        .lvl = 61,
        .iv = 28,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_ARCHEOPS,
        .lvl = 61,
        .iv = 28,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerYazmin[] = {
    {
        .species = SPECIES_PERSIAN_ALOLA,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_PARASECT,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
};

// ======================================================================================= //
// ==================================== Route 16 West =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_CueBallKoji[] = {
    {
        .species = SPECIES_LOUDRED,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_BRONZONG,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallLuke[] = {
    {
        .species = SPECIES_MACHOKE,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_TOXICROAK,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerHideo[] = {
    {
        .species = SPECIES_WEEZING_GALAR,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_UMBREON,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerRuben[] = {
    {
        .species = SPECIES_KOFFING,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .species = SPECIES_GRIMER,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .species = SPECIES_NOSEPASS,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_ROCK_TOMB, MOVE_THUNDER_WAVE, MOVE_MAGNITUDE, MOVE_SHOCK_WAVE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerRubenRematchAfterLeague[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_MUK,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_PROBOPASS,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_GARBODOR,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCamron[] = {
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
    {
        .species = SPECIES_LUCARIO,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCamronRematchAfterLeague[] = {
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_LUCARIO,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_CONKELDURR,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_TOXICROAK,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
};


// ======================================================================================= //
// ====================================== Route 17 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_CueBallIsaiah[] = {
    {
        .species = SPECIES_TAUROS_PALDEA_COMBAT,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_OMASTAR,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_FORRETRESS,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallIsaiahRematchAfterLeague[] = {
    {
        .species = SPECIES_TAUROS_PALDEA_COMBAT,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_OMASTAR,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_FORRETRESS,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_SCRAFTY,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_RHYPERIOR,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallRaul[] = {
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_FLAREON,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_MAROWAK,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerBilly[] = {
    {
        .species = SPECIES_MUK_ALOLA,
        .lvl = 38,
        .iv = 10,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_ESPEON,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    }
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallJamal[] = {
    {
        .species = SPECIES_KINGLER,
        .lvl = 34,
        .iv = 10,
        .ev = EV_EVEN(34),
    },
    {
        .species = SPECIES_LUXRAY,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_NIDOKING,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerNikolas[] = {
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_THUNDERBOLT, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
    {
        .species = SPECIES_CAMERUPT,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_SLIDE, MOVE_OVERHEAT, MOVE_AMNESIA},
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_BITE, MOVE_MEGA_PUNCH, MOVE_SEISMIC_TOSS, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCorey[] = {
    {
        .species = SPECIES_SLOWBRO_GALAR,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
    {
        .species = SPECIES_MIGHTYENA,
        .lvl = 37,
        .iv = 10,
        .ev = EV_EVEN(37),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCoreyRematchAfterLeague[] = {
    {
        .species = SPECIES_SLOWBRO_GALAR,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_MIGHTYENA,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_BISHARP,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerJaxon[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_HEADBUTT},
    },
    {
        .species = SPECIES_MUK,
        .lvl = 38,
        .iv = 10,
        .ev = EV_EVEN(38),
        .moves = {MOVE_SCREECH, MOVE_FACADE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerJaxonRematchAfterLeague[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_MUK,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_GRUMPIG,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerWilliam[] = {
    {
        .species = SPECIES_PINSIR,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_CUT, MOVE_BULK_UP},
    },
    {
        .species = SPECIES_TAUROS,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_HORN_ATTACK, MOVE_TAIL_WHIP, MOVE_ROCK_SMASH, MOVE_IRON_TAIL},
    },
    {
        .species = SPECIES_MAGMAR,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_FIRE_PUNCH, MOVE_SLUDGE_BOMB, MOVE_SMOG, MOVE_KARATE_CHOP},
    },
    {
        .species = SPECIES_ELECTABUZZ,
        .lvl = 36,
        .iv = 10,
        .ev = EV_EVEN(36),
        .moves = {MOVE_THUNDER_PUNCH, MOVE_LIGHT_SCREEN, MOVE_QUICK_ATTACK, MOVE_PSYCHIC},
    },
};


// ======================================================================================= //
// ====================================== Route 18 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacob[] = {
    {
        .species = SPECIES_COMBUSKEN,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_FEAROW,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_STARAVIA,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacobRematchAfterFuchsia[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_FEAROW,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
    {
        .species = SPECIES_SWELLOW,
        .lvl = 38,
        .iv = 16,
        .ev = EV_EVEN(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacobRematchAfterLeague[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 57,
        .iv = 18,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_FEAROW,
        .lvl = 57,
        .iv = 18,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_STARAPTOR,
        .lvl = 57,
        .iv = 18,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_SWELLOW,
        .lvl = 57,
        .iv = 18,
        .ev = EV_EVEN(57),
    },
    {
        .species = SPECIES_SIGILYPH,
        .lvl = 57,
        .iv = 18,
        .ev = EV_EVEN(57),
    },
};


// ======================================================================================= //
// =================================== Fuchsia City Gym ================================== //
// ======================================================================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerKirk[] = {
    {
        .species = SPECIES_VENOMOTH,
        .lvl = 39,
        .iv = 10,
        .ev = EV_EVEN(39),
        .heldItem = ITEM_WISE_GLASSES,
        .moves = {MOVE_PSYCHIC, MOVE_LEECH_LIFE, MOVE_DISABLE, MOVE_STUN_SPORE},
        .nature = NATURE_RASH,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_SABLEYE,
        .lvl = 39,
        .iv = 10,
        .ev = EV_EVEN(39),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_KNOCK_OFF, MOVE_FAKE_OUT, MOVE_DETECT, MOVE_NIGHT_SHADE},
        .nature = NATURE_BRAVE,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 39,
        .iv = 10,
        .ev = EV_EVEN(39),
        .heldItem = ITEM_COLBUR_BERRY,
        .moves = {MOVE_PSYBEAM, MOVE_RECOVER, MOVE_CALM_MIND, MOVE_HIDDEN_POWER},
        .nature = NATURE_LAX,
        .abilitySlot = 1,    
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_ACID, MOVE_SLUDGE, MOVE_CONFUSE_RAY},
        .nature = NATURE_CALM,
        .abilitySlot = 1,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerEdgar[] = {
    {
        .species = SPECIES_SEVIPER,
        .lvl = 41,
        .iv = 10,
        .ev = EV_EVEN(41),
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_POISON_FANG, MOVE_CRUNCH, MOVE_GLARE, MOVE_SCREECH},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,    
    },
    {
        .species = SPECIES_DONPHAN,
        .lvl = 41,
        .iv = 10,
        .ev = EV_EVEN(41),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_ROCK_SLIDE, MOVE_RAPID_SPIN, MOVE_BULLDOZE, MOVE_FIRE_FANG},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerPhil[] = {
    {
        .species = SPECIES_QWILFISH,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_PIN_MISSILE, MOVE_REVENGE, MOVE_HYDRO_PUMP, MOVE_TAKE_DOWN},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_EXPLOUD,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_FLAMETHROWER, MOVE_HYPER_BEAM, MOVE_ROAR, MOVE_WATER_PULSE},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_HYPNO,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_KASIB_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_HEADBUTT, MOVE_POISON_GAS},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerNate[] = {
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BODY_SLAM, MOVE_WATER_PULSE, MOVE_IRON_TAIL, MOVE_DIG},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NIDOKING,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_SUPERPOWER, MOVE_POISON_TAIL, MOVE_SHADOW_BALL, MOVE_DOUBLE_TEAM},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,    
    },
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 40,
        .iv = 10,
        .ev = EV_EVEN(40),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_SLASH, MOVE_PURSUIT, MOVE_TAUNT, MOVE_THUNDER_WAVE},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderKoga[] = {
    {
        .species = SPECIES_ARIADOS,
        .lvl = 43,
        .iv = 15,
        .evs = EVS(43, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_POISON_FANG, MOVE_LEECH_LIFE, MOVE_PURSUIT, MOVE_SPIDER_WEB},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MUK,
        .lvl = 44,
        .iv = 15,
        .evs = EVS(44, 40, 0, 0, 20, 40, 0),
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE_BOMB, MOVE_FLAMETHROWER, MOVE_TOXIC},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CROBAT,
        .lvl = 44,
        .iv = 15,
        .evs = EVS(44, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_POISON_FANG, MOVE_AERIAL_ACE, MOVE_LEECH_LIFE, MOVE_CONFUSE_RAY},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_WEEZING,
        .lvl = 45,
        .iv = 15,
        .evs = EVS(45, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_SLUDGE_BOMB, MOVE_THUNDER, MOVE_WILL_O_WISP},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 45,
        .iv = 15,
        .evs = EVS(45, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_MIRROR_COAT, MOVE_GIGA_DRAIN},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 48,
        .iv = 15,
        .evs = EVS(48, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_CRUNCH, MOVE_POISON_FANG, MOVE_GLARE, MOVE_EARTHQUAKE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
}; 


// ======================================================================================= //
// ======================================= Silph Co. ===================================== //
// ========================================= 2F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntQuentin[] = {
    {
        .species = SPECIES_SKUNTANK,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_METANG,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_CLAYDOL,
        .lvl = 40,
        .iv = 15,
        .evs = EVS_RECKLESS(40),
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 40,
        .iv = 15,
        .evs = EVS_RECKLESS(40),
    },
    {
        .species = SPECIES_FORRETRESS,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntSilas[] = {
    {
        .species = SPECIES_MAROWAK,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_MAGNETON,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_DRAPION,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_UMBREON,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistConnor[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 41,
        .iv = 15,
        .ev = EV_EVEN(41),
        .moves = {MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB, MOVE_SHOCK_WAVE, MOVE_HEADBUTT},
    },
    {
        .species = SPECIES_MUK,
        .lvl = 41,
        .iv = 15,
        .ev = EV_EVEN(41),
        .moves = {MOVE_ROCK_SMASH, MOVE_BODY_SLAM, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .species = SPECIES_SHIFTRY,
        .lvl = 41,
        .iv = 15,
        .ev = EV_EVEN(41),
        .moves = {MOVE_LEAF_BLADE, MOVE_GIGA_DRAIN, MOVE_ROCK_TOMB, MOVE_BRICK_BREAK},
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
        .moves = {MOVE_FLAME_WHEEL, MOVE_BOUNCE, MOVE_STOMP, MOVE_IRON_TAIL},
    },
};

// ========================================= 3F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntCedric[] = {
    {
        .species = SPECIES_GYARADOS,
        .lvl = 44,
        .iv = 15,
        .evs = EVS_RECKLESS(44),
    },
    {
        .species = SPECIES_GOLEM,
        .lvl = 44,
        .iv = 15,
        .evs = EVS_RECKLESS(44),
    },
    {
        .species = SPECIES_BRONZONG,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistJose[] = {
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_SPARK, MOVE_QUICK_ATTACK, MOVE_SCREECH, MOVE_FACADE},
    },
    {
        .species = SPECIES_KABUTOPS,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
        .moves = {MOVE_WATERFALL, MOVE_ROCK_SLIDE, MOVE_RAIN_DANCE, MOVE_GIGA_DRAIN}
    },
    {
        .species = SPECIES_PORYGON2,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_TRI_ATTACK, MOVE_THUNDERBOLT, MOVE_PSYCHIC, MOVE_ICE_BEAM},
    },
};

// ========================================= 4F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntJulian[] = {
    {
        .species = SPECIES_TOXICROAK,
        .lvl = 44,
        .iv = 15,
        .evs = EVS_RECKLESS(44),
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistRodney[] = {
    {
        .species = SPECIES_FLYGON,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_EXPLOUD,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
    },
    {
        .species = SPECIES_BRONZONG,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
    },
};

// ========================================= 5F ========================================== //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntJoran[] = {
    {
        .species = SPECIES_TYPHLOSION,
        .lvl = 44,
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .moves = {MOVE_OVERHEAT, MOVE_DIG, MOVE_QUICK_ATTACK, MOVE_BODY_SLAM},
    },
    {
        .species = SPECIES_ESPEON,
        .lvl = 44,
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_QUICK_ATTACK, MOVE_COVET},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGruntAsher[] = {
    {
        .species = SPECIES_SCIZOR,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .heldItem = ITEM_OCCA_BERRY,
        .moves = {MOVE_METAL_CLAW, MOVE_SWORDS_DANCE, MOVE_PURSUIT, MOVE_QUICK_ATTACK}
    },
    {
        .species = SPECIES_MAGNETON,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_DOUBLE_TEAM, MOVE_METAL_SOUND},
    },
    {
        .species = SPECIES_SKARMORY,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_AGILITY, MOVE_ROCK_SMASH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JugglerDalton[] = {
    {
        .species = SPECIES_SABLEYE,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 41,
        .iv = 15,
        .ev = EV_EVEN(41),
    },
    {
        .species = SPECIES_MR_MIME_GALAR,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
};

// ========================================= 6F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntFelix[] = {
    {
        .species = SPECIES_CAMERUPT,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
    },
    {
        .species = SPECIES_HONCHKROW,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntLevi[] = {
    {
        .species = SPECIES_ARMALDO,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
    },
    {
        .species = SPECIES_QUAGSIRE,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_DRIFBLIM,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistTaylor[] = {
    {
        .species = SPECIES_ABSOL,
        .lvl = 40,
        .iv = 15,
        .ev = EV_EVEN(40),
        .moves = {MOVE_FAINT_ATTACK, MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_DOUBLE_EDGE},
    },
    {
        .species = SPECIES_LANTURN,
        .lvl = 40,
        .iv = 15,
        .ev = EV_EVEN(40),
        .moves = {MOVE_THUNDER_WAVE, MOVE_CONFUSE_RAY, MOVE_BUBBLE_BEAM, MOVE_THUNDERBOLT},
    },
    {
        .species = SPECIES_SHELGON,
        .lvl = 40,
        .iv = 15,
        .ev = EV_EVEN(40),
        .moves = {MOVE_HEADBUTT, MOVE_BITE, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE},
    },
    {
        .species = SPECIES_ARIADOS,
        .lvl = 40,
        .iv = 15,
        .ev = EV_EVEN(40),
        .moves = {MOVE_SPIDER_WEB, MOVE_LEECH_LIFE, MOVE_POISON_FANG, MOVE_PSYBEAM},
    },
    {
        .species = SPECIES_FLAREON,
        .lvl = 40,
        .iv = 15,
        .ev = EV_EVEN(40),
        .moves = {MOVE_DOUBLE_EDGE, MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_OVERHEAT},
    },
};

// ========================================= 7F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntRowan[] = {
    {
        .species = SPECIES_POLITOED,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_TANGROWTH,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_BEEDRILL,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistJoshua[] = {
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
    },
    {
        .species = SPECIES_MANTINE,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
    },
    {
        .species = SPECIES_MAGNEZONE,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDamian[] = {
    {
        .species = SPECIES_GLALIE,
        .lvl = 44,
        .iv = 15,
        .evs = EVS_RECKLESS(44),
    },
    {
        .species = SPECIES_SANDSLASH_ALOLA,
        .lvl = 44,
        .iv = 15,
        .evs = EVS_RECKLESS(44),
    },
    {
        .species = SPECIES_WEAVILE,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSilphSquirtle[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FRUSTRATION, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_AGILITY, MOVE_IRON_TAIL},
        .nature = NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_GIGA_DRAIN},
        .nature = NATURE_MILD,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 40, 20, 40, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CURSE, MOVE_SEISMIC_TOSS},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 48,
        .iv = 25,
        .evs = EVS(48, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RAPID_SPIN, MOVE_BRICK_BREAK},
        .nature = NATURE_CALM,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSilphBulbasaur[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FRUSTRATION, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_THRASH, MOVE_THUNDER_WAVE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_AGILITY, MOVE_IRON_TAIL},
        .nature = NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 40, 20, 40, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CURSE, MOVE_SEISMIC_TOSS},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_VENUSAUR,
        .lvl = 48,
        .iv = 25,
        .evs = EVS(48, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_GROWTH, MOVE_BODY_SLAM},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSilphCharmander[] = {
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FRUSTRATION, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_GIGA_DRAIN},
        .nature = NATURE_MILD,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_THRASH, MOVE_THUNDER_WAVE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 45,
        .iv = 25,
        .evs = EVS(45, 40, 20, 40, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CURSE, MOVE_SEISMIC_TOSS},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHARIZARD,
        .lvl = 48,
        .iv = 25,
        .evs = EVS(48, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FIRE_BLAST, MOVE_WING_ATTACK, MOVE_STEEL_WING, MOVE_DRAGON_CLAW},
        .nature = NATURE_LONELY,
        .abilitySlot = 1,
    },
};

// ========================================= 8F ========================================== //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntArlo[] = {
    {
        .species = SPECIES_LEDIAN,
        .lvl = 40,
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .moves = {MOVE_PSYBEAM, MOVE_SILVER_WIND, MOVE_COMET_PUNCH, MOVE_BRICK_BREAK},
    },
    {
        .species = SPECIES_GRUMPIG,
        .lvl = 40,
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_REFLECT},
    },
    {
        .species = SPECIES_MURKROW,
        .lvl = 40,
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .moves = {MOVE_DRILL_PECK, MOVE_FAINT_ATTACK, MOVE_TAUNT, MOVE_HAZE},
    },
    {
        .species = SPECIES_HUNTAIL,
        .lvl = 40,
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_CONFUSE_RAY, MOVE_IRON_DEFENSE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntPierce[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
    },
    {
        .species = SPECIES_PURUGLY,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistParker[] = {
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
    {
        .species = SPECIES_MAMOSWINE,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
};

// ========================================= 9F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntHayden[] = {
    {
        .species = SPECIES_MIGHTYENA,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
    },
    {
        .species = SPECIES_HARIYAMA,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
    },
    {
        .species = SPECIES_LUXRAY,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntBlake[] = {
    {
        .species = SPECIES_GRANBULL,
        .lvl = 43,
        .iv = 15,
        .evs = EVS_RECKLESS(43),
    },
    {
        .species = SPECIES_FERALIGATR,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_HIPPOWDON,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistEd[] = {
    {
        .species = SPECIES_KINGLER,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
        .moves = {MOVE_WATERFALL, MOVE_VICE_GRIP, MOVE_ROCK_SMASH, MOVE_ROCK_TOMB},
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 41,
        .iv = 15,
        .ev = EV_EVEN(41),
        .moves = {MOVE_BODY_SLAM, MOVE_REST, MOVE_CURSE, MOVE_STRENGTH},
    },
    {
        .species = SPECIES_GENGAR,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_DESTINY_BOND},
    },
};

// ======================================== 10F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_TeamRocketGruntConrad[] = {
    {
        .species = SPECIES_SLAKING,
        .lvl = 45,
        .iv = 15,
        .evs = EVS_RECKLESS(45),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_YAWN, MOVE_FAINT_ATTACK, MOVE_COUNTER},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SEVIPER,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_POISON_TAIL, MOVE_CRUNCH, MOVE_GLARE, MOVE_IRON_TAIL},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_MAROWAK,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .heldItem = ITEM_THICK_CLUB,
        .moves = {MOVE_BONEMERANG, MOVE_ROCK_SLIDE, MOVE_HEADBUTT, MOVE_SKULL_BASH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistTravis[] = {
    {
        .species = SPECIES_TYPHLOSION_HISUI,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
    },
    {
        .species = SPECIES_AGGRON,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
    },
    {
        .species = SPECIES_ELECTIVIRE,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
    },
};

// ======================================== 11F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntMarcel[] = {
    {
        .species = SPECIES_CLAYDOL,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_DUGTRIO_ALOLA,
        .lvl = 41,
        .iv = 15,
        .evs = EVS_RECKLESS(41),
    },
    {
        .species = SPECIES_MILTANK,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
    {
        .species = SPECIES_CACTURNE,
        .lvl = 42,
        .iv = 15,
        .evs = EVS_RECKLESS(42),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BossGiovanniSilphCo[] = {
    {
        .species = SPECIES_NIDOKING,
        .lvl = 47,
        .iv = 16,
        .evs = EVS(47, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_FLAMETHROWER},
        .nature = NATURE_RASH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 48,
        .iv = 16,
        .evs = EVS(48, 40, 20, 0, 0, 40, 0),
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SUPERPOWER, MOVE_REST, MOVE_CRUNCH, MOVE_SLUDGE_BOMB},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 50,
        .iv = 16,
        .evs = EVS(50, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_MEGA_PUNCH, MOVE_FAKE_OUT, MOVE_STRENGTH, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_RHYDON,
        .lvl = 47,
        .iv = 16,
        .evs = EVS(47, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_BLAST, MOVE_SANDSTORM, MOVE_FACADE, MOVE_SWORDS_DANCE},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_DUGTRIO,
        .lvl = 48,
        .iv = 16,
        .evs = EVS(48, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_TRI_ATTACK, MOVE_PURSUIT, MOVE_AERIAL_ACE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PERSIAN,
        .lvl = 47,
        .iv = 16,
        .evs = EVS(47, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_AMULET_COIN,
        .moves = {MOVE_BODY_SLAM, MOVE_FAKE_OUT, MOVE_FAINT_ATTACK, MOVE_SCREECH},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// =================================== Saffron City Gym ================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_PsychicCameron[] = {
    {
        .species = SPECIES_WOBBUFFET,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_SAFEGUARD, MOVE_DESTINY_BOND},
    },
    {
        .species = SPECIES_CLAYDOL,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_ANCIENT_POWER, MOVE_HYPER_BEAM, MOVE_COSMIC_POWER},
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_WATER_PULSE, MOVE_PSYCHIC},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicTyron[] = {
    {
        .species = SPECIES_MR_MIME,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .moves = {MOVE_PSYCHIC, MOVE_MAGICAL_LEAF, MOVE_SUBSTITUTE, MOVE_SHADOW_BALL},
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_PSYCHIC, MOVE_REFLECT, MOVE_RECOVER, MOVE_HYPER_BEAM},
    },
    {
        .species = SPECIES_AZUMARILL,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_BUBBLE_BEAM, MOVE_DOUBLE_EDGE, MOVE_ROLLOUT, MOVE_BRICK_BREAK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ChannelerStacy[] = {
    {
        .species = SPECIES_HYPNO,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_MEDITATE, MOVE_BRICK_BREAK},
    },
    {
        .species = SPECIES_GENGAR,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_CONFUSE_RAY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicPreston[] = {
    {
        .species = SPECIES_SLOWKING,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_BLIZZARD, MOVE_FIRE_BLAST},
    },
    {
        .species = SPECIES_WIGGLYTUFF,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_HYPER_VOICE, MOVE_THUNDERBOLT, MOVE_SING, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerAmanda[] = {
    {
        .species = SPECIES_HAUNTER,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_SHADOW_BALL, MOVE_DESTINY_BOND},
    },
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYBEAM, MOVE_HYPNOSIS, MOVE_REFLECT, MOVE_AERIAL_ACE},
    },
    {
        .species = SPECIES_DUSCLOPS,
        .lvl = 44,
        .iv = 16,
        .ev = EV_EVEN(44),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PURSUIT, MOVE_CURSE, MOVE_SHADOW_BALL, MOVE_WILL_O_WISP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ChannelerTasha[] = {
    {
        .species = SPECIES_MISMAGIUS,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_PSYBEAM, MOVE_SHADOW_BALL, MOVE_PAIN_SPLIT, MOVE_CONFUSE_RAY},
    },
    {
        .species = SPECIES_SEVIPER,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_POISON_TAIL, MOVE_CRUNCH, MOVE_HAZE, MOVE_FLAMETHROWER},
    },
    {
        .species = SPECIES_SABLEYE,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
        .moves = {MOVE_KNOCK_OFF, MOVE_FAKE_OUT, MOVE_SHADOW_BALL, MOVE_METRONOME},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJohan[] = {
    {
        .species = SPECIES_ABSOL,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
        .moves = {MOVE_NIGHT_SLASH, MOVE_CUT, MOVE_FUTURE_SIGHT, MOVE_FOCUS_ENERGY},
    },
    {
        .species = SPECIES_LICKITUNG,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
        .moves = {MOVE_BODY_SLAM, MOVE_DISABLE, MOVE_WATER_PULSE, MOVE_KNOCK_OFF},
    },
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
        .moves = {MOVE_PSYBEAM, MOVE_SHADOW_BALL, MOVE_THUNDER, MOVE_RAIN_DANCE},
    },
    {
        .species = SPECIES_METANG,
        .lvl = 43,
        .iv = 15,
        .ev = EV_EVEN(43),
        .moves = {MOVE_METAL_CLAW, MOVE_PURSUIT, MOVE_PSYCHIC, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderSabrina[] = {
    {
        .species = SPECIES_JYNX,
        .lvl = 48,
        .iv = 18,
        .evs = EVS(48, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_LOVELY_KISS, MOVE_ATTRACT},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 49,
        .iv = 18,
        .evs = EVS(49, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_PSYCHIC, MOVE_CURSE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK},
        .nature = NATURE_BRAVE,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_MEDICHAM,
        .lvl = 49,
        .iv = 18,
        .evs = EVS(49, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_STARF_BERRY,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_BULK_UP},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_VENOMOTH,
        .lvl = 49,
        .iv = 18,
        .evs = EVS(49, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_PSYCHIC, MOVE_SILVER_WIND, MOVE_LEECH_LIFE, MOVE_SLUDGE_BOMB},
        .nature = NATURE_RASH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 49,
        .iv = 25,
        .evs = EVS(49, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_SLUDGE_BOMB},
        .nature = NATURE_QUIET,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 51,
        .iv = 18,
        .evs = EVS(51, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_DISABLE, MOVE_SHADOW_BALL},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ===================================== Route 4 East ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_LassCrissy[] = {
    {
        .species = SPECIES_PARASECT,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
    },
    {
        .species = SPECIES_MASQUERAIN,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
    },
    {
        .species = SPECIES_CORSOLA,
        .lvl = 44,
        .iv = 15,
        .ev = EV_EVEN(44),
    },
};


// ======================================================================================= //
// ==================================== Route 10 Surf ==================================== //
// ======================================================================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacMark[] = {
    {
        .species = SPECIES_RHYDON,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_PASSHO_BERRY,
        .moves = {MOVE_ROCK_BLAST, MOVE_BULLDOZE, MOVE_TAKE_DOWN, MOVE_HORN_DRILL},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_LICKITUNG,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_CHOPLE_BERRY,
        .moves = {MOVE_SURF, MOVE_BODY_SLAM, MOVE_DISABLE, MOVE_SCREECH},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_AMPHAROS,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_COTTON_SPORE, MOVE_BODY_SLAM},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacMarkRematchAfterLeague[] = {
    {
        .species = SPECIES_RHYDON,
        .lvl = 61,
        .iv = 19,
        .ev = EV_EVEN(61),
        .heldItem = ITEM_RINDO_BERRY,
        .moves = {MOVE_ROCK_BLAST, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_HORN_DRILL},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_LICKILICKY,
        .lvl = 61,
        .iv = 19,
        .ev = EV_EVEN(61),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POWER_WHIP, MOVE_KNOCK_OFF, MOVE_ROLLOUT, MOVE_SLAM},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_AMPHAROS,
        .lvl = 61,
        .iv = 19,
        .ev = EV_EVEN(61),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_COTTON_SPORE, MOVE_BODY_SLAM},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BASTIODON,
        .lvl = 61,
        .iv = 19,
        .ev = EV_EVEN(61),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_DEFENSE, MOVE_METAL_BURST, MOVE_ANCIENT_POWER, MOVE_BLOCK},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacMarkRematchAfterSapphire[] = {
    {
        .species = SPECIES_RHYPERIOR,
        .lvl = 69,
        .iv = 25,
        .ev = EV_EVEN(69),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ROCK_WRECKER, MOVE_STONE_EDGE, MOVE_EARTHQUAKE, MOVE_MEGAHORN},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_LICKILICKY,
        .lvl = 69,
        .iv = 25,
        .ev = EV_EVEN(69),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POWER_WHIP, MOVE_GYRO_BALL, MOVE_KNOCK_OFF, MOVE_ROLLOUT},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_AMPHAROS,
        .lvl = 69,
        .iv = 25,
        .ev = EV_EVEN(69),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_POWER_GEM, MOVE_COTTON_GUARD},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BASTIODON,
        .lvl = 69,
        .iv = 25,
        .ev = EV_EVEN(69),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_HEAD, MOVE_METAL_BURST, MOVE_ANCIENT_POWER, MOVE_IRON_DEFENSE},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GOLURK,
        .lvl = 69,
        .iv = 25,
        .ev = EV_EVEN(69),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_SHADOW_PUNCH, MOVE_DYNAMIC_PUNCH, MOVE_CURSE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ======================================= Route 19 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleReece[] = {
    {
        .species = SPECIES_SEADRA,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_SEAKING,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 35,
        .iv = 10,
        .ev = EV_EVEN(35),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleTony[] = {
    {
        .species = SPECIES_KINGDRA,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleTonyRematchAfterLeague[] = {
    {
        .species = SPECIES_KINGDRA,
        .lvl = 62,
        .iv = 18,
        .ev = EV_EVEN(62),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 62,
        .iv = 18,
        .ev = EV_EVEN(62),
    },
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
    },
    {
        .species = SPECIES_JELLICENT,
        .lvl = 62,
        .iv = 15,
        .ev = EV_EVEN(62),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDouglas[] = {
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_EMPOLEON,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_MANTINE,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_CRAWDAUNT,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleMatthew[] = {
    {
        .species = SPECIES_WHISCASH,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_REST, MOVE_SNORE},
    },
    {
        .species = SPECIES_POLITOED,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_HYDRO_PUMP, MOVE_MUD_SHOT, MOVE_PERISH_SONG, MOVE_PROTECT},
    },
    {
        .species = SPECIES_LUDICOLO,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleMatthewRematchAfterLeague[] = {
    {
        .species = SPECIES_WHISCASH,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_REST, MOVE_SNORE},
    },    
    {
        .species = SPECIES_POLITOED,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
        .moves = {MOVE_HYDRO_PUMP, MOVE_MUD_SHOT, MOVE_PERISH_SONG, MOVE_PROTECT},
    },
    {
        .species = SPECIES_LUDICOLO,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
        .moves = {MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT},
    },
    {
        .species = SPECIES_SEISMITOAD,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
        .moves = {MOVE_MUDDY_WATER, MOVE_DRAIN_PUNCH, MOVE_HYPER_VOICE, MOVE_RAIN_DANCE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLiaLuc[] = {
    {
        .species = SPECIES_MILOTIC,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_PELIPPER,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
    },
    {
        .species = SPECIES_QUAGSIRE,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAlice[] = {
    {
        .species = SPECIES_QWILFISH_HISUI,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_DRAGONAIR,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAliceRematchAfterLeague[] = {
    {
        .species = SPECIES_QWILFISH_HISUI,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_DRAGONITE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_SWANNA,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleAxle[] = {
    {
        .species = SPECIES_GYARADOS,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_VAPOREON,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_FERALIGATR,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_LANTURN,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_SwimmerFemaleAnya[] = {
    {
        .species = SPECIES_AZUMARILL,
        .lvl = 45,
        .iv = 16,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BODY_SLAM, MOVE_WATERFALL, MOVE_STRENGTH, MOVE_BELLY_DRUM},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_WOBBUFFET,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_SAFEGUARD, MOVE_DESTINY_BOND},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MASQUERAIN,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_WISE_GLASSES,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_GIGA_DRAIN, MOVE_SHADOW_BALL, MOVE_GUST},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SEAKING,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_WATERFALL, MOVE_HORN_ATTACK, MOVE_DOUBLE_EDGE, MOVE_FLAIL},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_SWAMPERT,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
        .heldItem = ITEM_RINDO_BERRY,
        .moves = {MOVE_BULLDOZE, MOVE_MUDDY_WATER, MOVE_WATERFALL, MOVE_STRENGTH},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ==================================== Route 20 East ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDarrin[] = {
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_WAILORD,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_SEALEO,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_DEWGONG,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDarrinRematchAfterSapphire[] = {
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 65,
        .iv = 22,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_WAILORD,
        .lvl = 65,
        .iv = 22,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_WALREIN,
        .lvl = 65,
        .iv = 22,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_DEWGONG,
        .lvl = 65,
        .iv = 22,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_LAPRAS,
        .lvl = 65,
        .iv = 22,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_CARRACOSTA,
        .lvl = 65,
        .iv = 22,
        .ev = EV_EVEN(65),
    },
};

static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_SwimmerFemaleShirley[] = {
    {
        .species = SPECIES_PELIPPER,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_HUNTAIL,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GOREBYSS,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleTiffany[] = {
    {
        .species = SPECIES_LAPRAS,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_OCTILLERY,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_GASTRODON_WEST,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
};


// ======================================================================================= //
// ==================================== Route 21 North =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanWade[] = {
    {
        .species = SPECIES_DRAGONAIR,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_KINGLER,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanWadeRematchAfterLeague[] = {
    {
        .species = SPECIES_DRAGONITE,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_KINGLER,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
    {
        .species = SPECIES_OVERQWIL,
        .lvl = 58,
        .iv = 18,
        .ev = EV_EVEN(58),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIan[] = {
    {
        .species = SPECIES_KINGDRA,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_OMASTAR,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_KABUTOPS,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIanRematchAfterLeague[] = {
    {
        .species = SPECIES_KINGDRA,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_OMASTAR,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_KABUTOPS,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_CARRACOSTA,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIanRematchAfterSapphire[] = {
    {
        .species = SPECIES_KINGDRA,
        .lvl = 72,
        .iv = 22,
        .ev = EV_EVEN(72),
    },
    {
        .species = SPECIES_FLOATZEL,
        .lvl = 72,
        .iv = 22,
        .ev = EV_EVEN(72),
    },
    {
        .species = SPECIES_OMASTAR,
        .lvl = 71,
        .iv = 22,
        .ev = EV_EVEN(71),
    },
    {
        .species = SPECIES_KABUTOPS,
        .lvl = 71,
        .iv = 22,
        .ev = EV_EVEN(71),
    },
    {
        .species = SPECIES_CARRACOSTA,
        .lvl = 72,
        .iv = 22,
        .ev = EV_EVEN(72),
    },
    {
        .species = SPECIES_RELICANTH,
        .lvl = 72,
        .iv = 22,
        .ev = EV_EVEN(72),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSpencer[] = {
    {
        .species = SPECIES_CORSOLA_GALAR,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_SLOWKING,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_SEAKING,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};


// ======================================================================================= //
// ==================================== Route 21 South =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanClaude[] = {
    {
        .species = SPECIES_HUNTAIL,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_QWILFISH_HISUI,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanNolan[] = {
    {
        .species = SPECIES_RELICANTH,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_GASTRODON_WEST,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJack[] = {
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJackRematchAfterLeague[] = {
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 64,
        .iv = 18,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 65,
        .iv = 18,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 66,
        .iv = 18,
        .ev = EV_EVEN(66),
    },
    {
        .species = SPECIES_SAMUROTT,
        .lvl = 65,
        .iv = 18,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 64,
        .iv = 18,
        .ev = EV_EVEN(64),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleRoland[] = {
    {
        .species = SPECIES_POLITOED,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
};


// ======================================================================================= //
// ==================================== Route 20 West ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMelissa[] = {
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_MILOTIC,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_MANTINE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMelissaRematchAfterLeague[] = {
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_MILOTIC,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_MANTINE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_ALOMOMOLA,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMissy[] = {
    {
        .species = SPECIES_MANECTRIC,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_GOLEM_ALOLA,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_GARDEVOIR,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMissyRematchAfterLeague[] = {
    {
        .species = SPECIES_MANECTRIC,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_GOLEM_ALOLA,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_GARDEVOIR,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_CHANSEY,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMissyRematchAfterSapphire[] = {
    {
        .species = SPECIES_MANECTRIC,
        .lvl = 69,
        .iv = 22,
        .ev = EV_EVEN(69),
    },
    {
        .species = SPECIES_GOLEM_ALOLA,
        .lvl = 69,
        .iv = 22,
        .ev = EV_EVEN(69),
    },
    {
        .species = SPECIES_GARDEVOIR,
        .lvl = 69,
        .iv = 22,
        .ev = EV_EVEN(69),
    },
    {
        .species = SPECIES_BLISSEY,
        .lvl = 68,
        .iv = 22,
        .ev = EV_EVEN(68),
    },
    {
        .species = SPECIES_MISDREAVUS,
        .lvl = 69,
        .iv = 22,
        .ev = EV_EVEN(69),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDean[] = {
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_CRAWDAUNT,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
    },
    {
        .species = SPECIES_LUMINEON,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIrene[] = {
    {
        .species = SPECIES_AGGRON,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_DEWGONG,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_LUCARIO,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};


// ======================================================================================= //
// =================================== Pokémon Mansion =================================== //
// ========================================== 1F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJohnson[] = {
    {
        .species = SPECIES_ARBOK,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_LINOONE_GALAR,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_NINJASK,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistTed[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_HAZE, MOVE_EXPLOSION},
    },
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .moves = {MOVE_THUNDER, MOVE_LIGHT_SCREEN, MOVE_HYPER_BEAM, MOVE_SELF_DESTRUCT},
    },
};

// ========================================== 2F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BurglarArnie[] = {
    {
        .species = SPECIES_HONCHKROW,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },    
    {
        .species = SPECIES_NINETALES,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_CHARIZARD,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

// ========================================== 3F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistBraydon[] = {
    {
        .species = SPECIES_MAGNETON,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_CRADILY,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_PORYGON2,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
};

// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BurglarLewis[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_INFERNAPE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistIvan[] = {
    {
        .species = SPECIES_PORYGON_Z,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_CAMERUPT,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_MAGNEZONE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};


// ======================================================================================= //
// ================================= Cinnabar Island Gym ================================= //
// ======================================================================================= //
static const struct TrainerMonItemCustomMoves sParty_BurglarQuinn[] = {
    {
        .species = SPECIES_ESPEON,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_WISE_GLASSES,
        .moves = {MOVE_PSYCHIC, MOVE_QUICK_ATTACK, MOVE_SUNNY_DAY, MOVE_SHADOW_BALL},
    },
    {
        .species = SPECIES_NINETALES,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_WILL_O_WISP, MOVE_FIRE_SPIN, MOVE_CONFUSE_RAY, MOVE_DIG},
    },
    {
        .species = SPECIES_FLAREON,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_DIG, MOVE_QUICK_ATTACK, MOVE_CHARM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdAvery[] = {
    {
        .species = SPECIES_MAGCARGO,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_TAUROS_PALDEA_BLAZE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_CHARIZARD,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_MAGMORTAR,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BurglarRamon[] = {
    {
        .species = SPECIES_TORKOAL,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_ARCANINE_HISUI,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_SuperNerdDerek[] = {
    {
        .species = SPECIES_CAMERUPT,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_ERUPTION, MOVE_AMNESIA},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_SUNNY_DAY},
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_PORYGON2,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TRI_ATTACK, MOVE_ZAP_CANNON, MOVE_ICE_BEAM, MOVE_SOLAR_BEAM},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BurglarDusty[] = {
    {
        .species = SPECIES_WEEZING_GALAR,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_DODRIO,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_PERSIAN,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_SuperNerdZac[] = {
    {
        .species = SPECIES_GARCHOMP,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SKARMORY,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderBlaine[] = {
    {
        .species = SPECIES_NINETALES,
        .lvl = 53,
        .iv = 21,
        .evs = EVS(53, 20, 0, 0, 40, 0, 40),
        .moves = {MOVE_FLAMETHROWER, MOVE_PSYCHIC, MOVE_FIRE_SPIN, MOVE_SAFEGUARD},
        .heldItem = ITEM_HEAT_ROCK,
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_MAGMAR,
        .lvl = 53,
        .iv = 21,
        .evs = EVS(53, 0, 20, 0, 40, 0, 40),
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_SLUDGE_BOMB, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_LEFTOVERS,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 53,
        .iv = 21,
        .evs = EVS(53, 0, 20, 0, 40, 0, 40),
        .moves = {MOVE_SOLAR_BEAM, MOVE_FIRE_SPIN, MOVE_SUNNY_DAY, MOVE_IRON_TAIL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .nature = NATURE_HASTY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 54,
        .iv = 21,
        .evs = EVS(54, 20, 40, 0, 0, 0, 40),
        .moves = {MOVE_SKY_UPPERCUT, MOVE_BLAZE_KICK, MOVE_SUNNY_DAY, MOVE_PROTECT},
        .heldItem = ITEM_BLACK_BELT,
        .nature = NATURE_LONELY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_TYPHLOSION,
        .lvl = 54,
        .iv = 21,
        .evs = EVS(54, 0, 20, 0, 40, 0, 40),
        .moves = {MOVE_ERUPTION, MOVE_FLAMETHROWER, MOVE_EARTHQUAKE, MOVE_SMOKESCREEN},
        .heldItem = ITEM_CHARCOAL,
        .nature = NATURE_HASTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 57,
        .iv = 21,
        .evs = EVS(57, 0, 40, 0, 20, 0, 40),
        .moves = {MOVE_EXTREME_SPEED, MOVE_STRENGTH, MOVE_AGILITY, MOVE_FIRE_BLAST},
        .heldItem = ITEM_LUM_BERRY,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ==================================== Treasure Beach =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAmara[] = {
    {
        .species = SPECIES_DEWGONG,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_WALREIN,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_LAPRAS,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};


// ======================================================================================= //
// ================================== Kindle Road South ================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAbigail[] = {
    {
        .species = SPECIES_ALTARIA,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_LANTURN,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerClaire[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_VENOMOTH,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanya[] = {
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .heldItem = ITEM_LIFE_ORB,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanyaRematchAfterLeague[] = {
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 62,
        .iv = 18,
        .ev = EV_EVEN(62),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 62,
        .iv = 18,
        .ev = EV_EVEN(62),
        .heldItem = ITEM_LIFE_ORB,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanyaRematchAfterSapphire[] = {
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 71,
        .iv = 27,
        .ev = EV_EVEN(71),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 71,
        .iv = 27,
        .ev = EV_EVEN(71),
        .heldItem = ITEM_LIFE_ORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperBryce[] = {
    {
        .species = SPECIES_NIDOKING,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_SwimmerMaleGarrett[] = {
    {
        .species = SPECIES_PELIPPER,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_SURF, MOVE_PROTECT, MOVE_BLIZZARD, MOVE_MIST},
        .nature = NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_SPIKES, MOVE_CLAMP, MOVE_RAPID_SPIN},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_CANNON, MOVE_ICE_BEAM, MOVE_RAPID_SPIN, MOVE_EARTHQUAKE},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 1,
    },
};

// ======================================================================================= //
// ================================== Kindle Road North ================================== //
// ======================================================================================= //
static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKia[] = {
    {
        .species = SPECIES_MACHAMP,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_ASSAULT_VEST,
    },
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKiaRematchAfterLeague[] = {
    {
        .species = SPECIES_MACHAMP,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
        .heldItem = ITEM_ASSAULT_VEST,
    },
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKiaRematchAfterSapphire[] = {
    {
        .species = SPECIES_MACHAMP,
        .lvl = 71,
        .iv = 21,
        .ev = EV_EVEN(71),
        .heldItem = ITEM_ASSAULT_VEST,
    },
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 71,
        .iv = 21,
        .ev = EV_EVEN(71),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHugh[] = {
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_MUSCLE_BAND,
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHughRematchAfterLeague[] = {
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_MUSCLE_BAND,
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 59,
        .iv = 18,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHughRematchAfterSapphire[] = {
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 70,
        .iv = 22,
        .ev = EV_EVEN(70),
        .heldItem = ITEM_MUSCLE_BAND,
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 72,
        .iv = 22,
        .ev = EV_EVEN(72),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltShea[] = {
    {
        .species = SPECIES_BRELOOM,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_CRAWDAUNT,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_MUSCLE_BAND,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltSheaRematchAfterLeague[] = {
    {
        .species = SPECIES_BRELOOM,
        .lvl = 60,
        .iv = 18,
        .ev = EV_EVEN(60),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_CRAWDAUNT,
        .lvl = 60,
        .iv = 18,
        .ev = EV_EVEN(60),
        .heldItem = ITEM_MUSCLE_BAND,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltSheaRematchAfterSapphire[] = {
    {
        .species = SPECIES_BRELOOM,
        .lvl = 68,
        .iv = 22,
        .ev = EV_EVEN(68),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_CRAWDAUNT,
        .lvl = 68,
        .iv = 22,
        .ev = EV_EVEN(68),
        .heldItem = ITEM_MUSCLE_BAND,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharon[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_SHIFTRY,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .heldItem = ITEM_STARF_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharonRematchAfterLeague[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 59,
        .iv = 13,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_SHIFTRY,
        .lvl = 59,
        .iv = 13,
        .ev = EV_EVEN(59),
        .heldItem = ITEM_STARF_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharonRematchAfterSapphire[] = {
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 66,
        .iv = 17,
        .ev = EV_EVEN(66),
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .species = SPECIES_SHIFTRY,
        .lvl = 66,
        .iv = 17,
        .ev = EV_EVEN(66),
        .heldItem = ITEM_STARF_BERRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleFinn[] = {
    {
        .species = SPECIES_SWAMPERT,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_KINGDRA,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleFinnRematchAfterLeague[] = {
    {
        .species = SPECIES_SWAMPERT,
        .lvl = 64,
        .iv = 15,
        .ev = EV_EVEN(64),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 65,
        .iv = 18,
        .ev = EV_EVEN(65),
    },
    {
        .species = SPECIES_SHARPEDO,
        .lvl = 63,
        .iv = 15,
        .ev = EV_EVEN(63),
    },
    {
        .species = SPECIES_KINGDRA,
        .lvl = 63,
        .iv = 15,
        .ev = EV_EVEN(63),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanTommy[] = {
    {
        .species = SPECIES_SEAKING,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_FERALIGATR,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};


// ======================================================================================== //
// ====================================== Mt. Ember ======================================= //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_PkmnRangerBeth[] = {
    {
        .species = SPECIES_MANECTRIC,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_FLYGON,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_BELLOSSOM,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlJocelyn[] = {
    {
        .species = SPECIES_HITMONTOP,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_LEFTOVERS,
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerLogan[] = {
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .moves = {MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_STUN_SPORE, MOVE_EGG_BOMB},
    },
    {
        .species = SPECIES_SCIZOR,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .moves = {MOVE_AERIAL_ACE, MOVE_FURY_CUTTER, MOVE_METAL_CLAW, MOVE_SWORDS_DANCE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntSelene[] = {
    {
        .species = SPECIES_GRUMPIG,
        .lvl = 59,
        .iv = 20,
        .evs = EVS_RECKLESS(59),
    },
    {
        .species = SPECIES_MAROWAK,
        .lvl = 59,
        .iv = 20,
        .evs = EVS_RECKLESS(59),
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 58,
        .iv = 15,
        .evs = EVS_RECKLESS(58),
    },
    {
        .species = SPECIES_MAWILE,
        .lvl = 59,
        .iv = 20,
        .evs = EVS_RECKLESS(59),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntGrady[] = {
    {
        .species = SPECIES_RATICATE,
        .lvl = 59,
        .iv = 20,
        .evs = EVS_RECKLESS(59),
    },
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 59,
        .iv = 20,
        .evs = EVS_RECKLESS(59),
    },
    {
        .species = SPECIES_CRAWDAUNT,
        .lvl = 58,
        .iv = 20,
        .evs = EVS_RECKLESS(58),
    },
    {
        .species = SPECIES_DODRIO,
        .lvl = 58,
        .iv = 20,
        .evs = EVS_RECKLESS(58),
    },
};


// ======================================================================================== //
// ===================================== Three Island ===================================== //
// ======================================================================================== //
static const struct TrainerMonNoItemCustomMoves sParty_BikerGoon[] = {
    {
        .species = SPECIES_WEEZING,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_HEADBUTT},
    },
    {
        .species = SPECIES_MUK,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .moves = {MOVE_ACID_ARMOR, MOVE_SCREECH, MOVE_MUD_SHOT, MOVE_SLUDGE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerGoon2[] = {
    {
        .species = SPECIES_ARBOK,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .moves = {MOVE_BULLDOZE, MOVE_POISON_FANG, MOVE_CRUNCH, MOVE_GLARE},
    },
    {
        .species = SPECIES_MIGHTYENA,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .moves = {MOVE_CRUNCH, MOVE_FIRE_FANG, MOVE_THUNDER_FANG, MOVE_STRENGTH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerGoon3[] = {
    {
        .species = SPECIES_GRANBULL,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
    },
    {
        .species = SPECIES_ZANGOOSE,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
    }
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CueBallPaxton[] = {
    {
        .species = SPECIES_AERODACTYL,
        .lvl = 55,
        .iv = 15,
        .ev = EV_EVEN(55),
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE, MOVE_STEEL_WING, MOVE_WING_ATTACK},
        .heldItem = ITEM_SHARP_BEAK,
        .nature = NATURE_HASTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 55,
        .iv = 15,
        .ev = EV_EVEN(55),
        .moves = {MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB, MOVE_CRUNCH, MOVE_REVERSAL},
        .heldItem = ITEM_BLACK_GLASSES,
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_AGGRON,
        .lvl = 55,
        .iv = 15,
        .ev = EV_EVEN(55),
        .moves = {MOVE_ROCK_TOMB, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_IRON_TAIL},
        .heldItem = ITEM_HARD_STONE,
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HARIYAMA,
        .lvl = 55,
        .iv = 15,
        .ev = EV_EVEN(55),
        .moves = {MOVE_ARM_THRUST, MOVE_STRENGTH, MOVE_BULK_UP, MOVE_FACADE},
        .heldItem = ITEM_LOADED_DICE,
        .nature = NATURE_BRAVE,
        .abilitySlot = 1,
    },
};


// ======================================================================================== //
// ===================================== Bond Bridge ====================================== //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TwinsJoyMeg[] = {
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_MAWILE,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsJoyMegRematchAfterLeague[] = {
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
    {
        .species = SPECIES_MAWILE,
        .lvl = 61,
        .iv = 18,
        .ev = EV_EVEN(61),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyViolet[] = {
    {
        .species = SPECIES_SUNFLORA,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_MEGANIUM,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_VENUSAUR,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAlexis[] = {
    {
        .species = SPECIES_KINGLER,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_POLITOED,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
    },
    {
        .species = SPECIES_LUDICOLO,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleTisha[] = {
    {
        .species = SPECIES_OCTILLERY,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAmira[] = {
    {
        .species = SPECIES_WHISCASH,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_WAILORD,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAmiraRematchAfterLeague[] = {
    {
        .species = SPECIES_WHISCASH,
        .lvl = 62,
        .iv = 18,
        .ev = EV_EVEN(62),
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 62,
        .iv = 18,
        .ev = EV_EVEN(62),
    },
    {
        .species = SPECIES_WAILORD,
        .lvl = 62,
        .iv = 18,
        .ev = EV_EVEN(62),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyNikki[] = {
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
    },
};


// ======================================================================================= //
// ================================== Viridian City Gym ================================== //
// ======================================================================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerCole[] = {
    {
        .species = SPECIES_ARBOK,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_CRUNCH, MOVE_GLARE, MOVE_POISON_FANG, MOVE_IRON_TAIL},
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_TAUROS,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_THRASH, MOVE_PURSUIT, MOVE_REST, MOVE_EARTHQUAKE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltKiyo[] = {
    {
        .species = SPECIES_MACHAMP,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_ROCK_TOMB, MOVE_BULK_UP},
        .nature = NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_BRELOOM,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_BULLET_SEED, MOVE_MACH_PUNCH, MOVE_SPORE},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_SUBMISSION, MOVE_HYPNOSIS, MOVE_STRENGTH},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerSamuel[] = {
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_SLASH, MOVE_EARTHQUAKE, MOVE_SAND_ATTACK, MOVE_TOXIC},
    },
    {
        .species = SPECIES_AMPHAROS,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_SCREECH, MOVE_REFLECT},
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_WATER_PULSE, MOVE_PSYCHIC, MOVE_BRICK_BREAK, MOVE_SHADOW_BALL},
    },
    {
        .species = SPECIES_HERACROSS,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_MEGAHORN, MOVE_SKY_UPPERCUT, MOVE_EARTHQUAKE, MOVE_BULK_UP},
    },
    {
        .species = SPECIES_NIDOKING,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerYuji[] = {
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_GIGA_DRAIN, MOVE_SOLAR_BEAM, MOVE_SLUDGE_BOMB, MOVE_SUNNY_DAY},
    },
    {
        .species = SPECIES_GOLEM,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_FIRE_BLAST, MOVE_DEFENSE_CURL},
    },
    {
        .species = SPECIES_GENGAR,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_PSYCHIC},
    },
    {
        .species = SPECIES_DODRIO,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_TRI_ATTACK, MOVE_DRILL_PECK, MOVE_QUICK_ATTACK, MOVE_PURSUIT},
    },
    {
        .species = SPECIES_KINGDRA,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_DRAGON_DANCE, MOVE_WATER_PULSE, MOVE_DRAGON_BREATH, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerJason[] = {
    {
        .species = SPECIES_UMBREON,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_PSYCHIC, MOVE_CHARM, MOVE_PURSUIT, MOVE_MOONLIGHT},
    },
    {
        .species = SPECIES_ABSOL,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_NIGHT_SLASH, MOVE_SLASH, MOVE_DOUBLE_TEAM, MOVE_FOCUS_ENERGY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerWarren[] = {
    {
        .species = SPECIES_MAROWAK,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_ROCK_SLIDE, MOVE_ROCK_SMASH},
    },
    {
        .species = SPECIES_WALREIN,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_DOUBLE_EDGE, MOVE_REST, MOVE_SURF, MOVE_BLIZZARD},
    },
    {
        .species = SPECIES_GARDEVOIR,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_PSYCHIC, MOVE_SHOCK_WAVE, MOVE_CALM_MIND, MOVE_MAGICAL_LEAF},
    },
    {
        .species = SPECIES_MIGHTYENA,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_CRUNCH, MOVE_POISON_FANG, MOVE_BODY_SLAM, MOVE_SCARY_FACE},
    },
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_DOUBLE_KICK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltTakashi[] = {
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH},
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .heldItem = ITEM_HARD_STONE,
        .moves = {MOVE_DRAGON_BREATH, MOVE_SANDSTORM, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
    },
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_MEGA_KICK, MOVE_BULK_UP, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderGiovanni[] = {
    {
        .species = SPECIES_TYRANITAR,
        .lvl = 55,
        .iv = 24,
        .evs = EVS(55, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SMOOTH_ROCK,
        .moves = {MOVE_ROCK_SLIDE, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_AERODACTYL,
        .lvl = 55,
        .iv = 24,
        .evs = EVS(55, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_ROCK_SLIDE, MOVE_WING_ATTACK, MOVE_STEEL_WING, MOVE_DRAGON_CLAW},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_RHYDON,
        .lvl = 55,
        .iv = 24,
        .evs = EVS(55, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_PASSHO_BERRY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_EARTHQUAKE},
        .nature = NATURE_RELAXED,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 57,
        .iv = 24,
        .evs = EVS(57, 40, 20, 40, 0, 0, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_PROTECT, MOVE_EARTHQUAKE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NIDOKING,
        .lvl = 57,
        .iv = 24,
        .evs = EVS(57, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_THRASH, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_FLAMETHROWER},
        .nature = NATURE_RASH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_STEELIX,
        .lvl = 58,
        .iv = 24,
        .evs = EVS(58, 40, 20, 0, 0, 40, 0),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_IRON_TAIL, MOVE_REST, MOVE_CRUNCH},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ==================================== Victory Road ===================================== //
// ========================================== 1F ========================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerNaomi[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_PAY_DAY},
        .nature = NATURE_HASTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SCEPTILE,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_LEAF_BLADE, MOVE_DRAGON_BREATH, MOVE_GIGA_DRAIN, MOVE_ROCK_TOMB},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_AGILITY, MOVE_BOUNCE, MOVE_SOLAR_BEAM},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_JOLTEON,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_SHADOW_BALL, MOVE_THUNDER_WAVE, MOVE_RAIN_DANCE},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_POLIWRATH,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_WATERFALL, MOVE_SUBMISSION, MOVE_EARTHQUAKE, MOVE_HAZE},
        .nature = NATURE_SASSY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerRolando[] = {
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_MEGA_PUNCH, MOVE_ROCK_SLIDE, MOVE_ICE_BEAM, MOVE_BRICK_BREAK},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SHIFTRY,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_LEAF_BLADE, MOVE_PURSUIT, MOVE_RAZOR_WIND, MOVE_EXTRASENSORY},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MILOTIC,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_WATER_PULSE, MOVE_TOXIC, MOVE_RECOVER, MOVE_DRAGON_BREATH},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SCYTHER,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_FURY_CUTTER, MOVE_BRICK_BREAK},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHARIZARD,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_WING_ATTACK, MOVE_SMOKESCREEN, MOVE_DRAGON_BREATH},
        .nature = NATURE_RASH,
        .abilitySlot = 1,
    },
};

// ========================================== 2F ========================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltDaisuke[] = {
    {
        .species = SPECIES_SKARMORY,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_ROCK_SLIDE, MOVE_SPIKES},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_THRASH, MOVE_BRICK_BREAK, MOVE_BULK_UP, MOVE_STRENGTH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_STRENGTH, MOVE_EARTHQUAKE, MOVE_SMELLING_SALT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerNelson[] = {
    {
        .species = SPECIES_HYPNO,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_DONPHAN,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_EARTHQUAKE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_PSYBEAM, MOVE_CALM_MIND, MOVE_SHOCK_WAVE, MOVE_TAUNT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_FARFETCHD,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_STICK,
        .moves = {MOVE_SLASH, MOVE_CUT, MOVE_CROSS_CHOP, MOVE_AIR_CUTTER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerVincent[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CUT, MOVE_DOUBLE_EDGE, MOVE_PAY_DAY, MOVE_FAKE_OUT},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_SURF, MOVE_STRENGTH, MOVE_ROCK_SMASH, MOVE_FLASH},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MIGHTYENA,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_DIG, MOVE_TAKE_DOWN, MOVE_THIEF},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_PSYBEAM, MOVE_DOUBLE_EDGE, MOVE_WING_ATTACK, MOVE_FLY},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerGregory[] = {
    {
        .species = SPECIES_MR_MIME,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_ROLE_PLAY, MOVE_DOUBLE_SLAP, MOVE_ENCORE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LUDICOLO,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FAKE_OUT, MOVE_RAIN_DANCE, MOVE_SURF, MOVE_GIGA_DRAIN},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FIRE_BLAST, MOVE_EXTREME_SPEED, MOVE_FIRE_SPIN, MOVE_ROCK_SMASH},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 54,
        .iv = 15,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SHADOW_BALL},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacDawson[] = {
    {
        .species = SPECIES_XATU,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_DRILL_PECK, MOVE_SHADOW_BALL, MOVE_WISH},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LAPRAS,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_CONFUSE_RAY},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXPLOUD,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_STOMP, MOVE_STRENGTH, MOVE_EXTRASENSORY, MOVE_FIRE_BLAST},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
};

// ========================================== 3F ========================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerGeorge[] = {
    {
        .species = SPECIES_RAICHU,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_AGILITY, MOVE_SURF, MOVE_THIEF},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PINSIR,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PIN_MISSILE, MOVE_STRENGTH, MOVE_BRICK_BREAK, MOVE_SWORDS_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_WATER_PULSE, MOVE_FACADE, MOVE_PROTECT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CRADILY,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ANCIENT_POWER, MOVE_ACID, MOVE_GROWTH},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ALTARIA,
        .lvl = 53,
        .iv = 20,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_DRAGON_DANCE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerAlexa[] = {
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 53,
        .iv = 20,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_COSMIC_POWER, MOVE_METEOR_MASH, MOVE_ENCORE},
        .nature = NATURE_CALM,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_DODRIO,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_TRI_ATTACK, MOVE_DRILL_PECK, MOVE_QUICK_ATTACK, MOVE_PURSUIT},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_MEGA_PUNCH, MOVE_STRENGTH, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_BRAVE,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_DEWGONG,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_BLIZZARD, MOVE_WATER_PULSE, MOVE_REST, MOVE_AURORA_BEAM},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MANECTRIC,
        .lvl = 54,
        .iv = 20,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_THUNDER, MOVE_FLAMETHROWER, MOVE_IRON_TAIL, MOVE_FLASH},
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerColby[] = {
    {
        .species = SPECIES_KINGLER,
        .lvl = 51,
        .iv = 20,
        .ev = EV_EVEN(51),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE_BEAM},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHANSEY,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SEISMIC_TOSS, MOVE_ICE_BEAM, MOVE_SOFT_BOILED},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 53,
        .iv = 20,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_GIGA_DRAIN, MOVE_TOXIC, MOVE_BUBBLE_BEAM, MOVE_SLUDGE_BOMB},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_KINGDRA,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SURF, MOVE_DRAGON_BREATH, MOVE_REST, MOVE_RAIN_DANCE},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GARDEVOIR,
        .lvl = 53,
        .iv = 20,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_MAGICAL_LEAF, MOVE_SHOCK_WAVE},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerCaroline[] = {
    {
        .species = SPECIES_SWELLOW,
        .lvl = 53,
        .iv = 20,
        .ev = EV_EVEN(53),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FACADE, MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 54,
        .iv = 20,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_HIDDEN_POWER, MOVE_EXPLOSION},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SLUDGE_BOMB, MOVE_STUN_SPORE, MOVE_SLEEP_POWDER},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NINETALES,
        .lvl = 52,
        .iv = 20,
        .ev = EV_EVEN(52),
        .heldItem = ITEM_BERRY_JUICE,
        .moves = {MOVE_FLAMETHROWER, MOVE_PSYCHIC, MOVE_SAFEGUARD, MOVE_WILL_O_WISP},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_DUGTRIO,
        .lvl = 54,
        .iv = 20,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_FAINT_ATTACK, MOVE_ROCK_SLIDE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CoolCoupleRayTyra[] = {
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 55,
        .iv = 20,
        .ev = EV_EVEN(55),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SUPERPOWER, MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_PROTECT},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_NIDOKING,
        .lvl = 55,
        .iv = 20,
        .ev = EV_EVEN(55),
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_MEGAHORN, MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_BULLDOZE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 55,
        .iv = 20,
        .ev = EV_EVEN(55),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_BOUNCE, MOVE_DRAGON_DANCE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 55,
        .iv = 20,
        .ev = EV_EVEN(55),
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_FIRE_BLAST, MOVE_SLUDGE_BOMB, MOVE_FAINT_ATTACK, MOVE_QUICK_ATTACK},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

// ======================================================================================= //
// ==================================== Indigo League ==================================== //
// ======================================= LORELEI ======================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourLorelei[] = {
    {
        .species = SPECIES_DEWGONG,
        .lvl = 61,
        .iv = 30,
        .evs = EVS(61, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_ICY_ROCK,
        .moves = {MOVE_BLIZZARD, MOVE_SURF, MOVE_BODY_SLAM, MOVE_SAFEGUARD},
        .nature =  NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PILOSWINE,
        .lvl = 60,
        .iv = 30,
        .evs = EVS(60, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICICLE_SPEAR, MOVE_BULLDOZE, MOVE_ROCK_SLIDE},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_CASTFORM,
        .lvl = 61,
        .iv = 30,
        .evs = EVS(61, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WEATHER_BALL, MOVE_HAIL, MOVE_RAIN_DANCE, MOVE_BLIZZARD},
        .nature =  NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_JYNX,
        .lvl = 62,
        .iv = 30,
        .evs = EVS(62, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_LOVELY_KISS, MOVE_ATTRACT},
        .nature =  NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LAPRAS,
        .lvl = 62,
        .iv = 30,
        .evs = EVS(62, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_BLIZZARD, MOVE_CONFUSE_RAY, MOVE_SURF, MOVE_BODY_SLAM},
        .nature =  NATURE_QUIRKY,
        .abilitySlot = 1,
    },
};

// ======================================== BRUNO ======================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourBruno[] = {
    {
        .species = SPECIES_ONIX,
        .lvl = 61,
        .iv = 30,
        .evs = EVS(61, 40, 20, 0, 0, 40, 0),
        .heldItem = ITEM_HARD_STONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_DRAGON_BREATH, MOVE_ROAR},
        .nature =  NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 62,
        .iv = 30,
        .evs = EVS(62, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_ROCK_TOMB, MOVE_BULK_UP},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SCIZOR,
        .lvl = 61,
        .iv = 30,
        .evs = EVS(61, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_STEEL_WING, MOVE_STRENGTH, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
        .nature =  NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BLAZIKEN,
        .lvl = 63,
        .iv = 30,
        .evs = EVS(63, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_BLAZE_KICK, MOVE_BRICK_BREAK, MOVE_ROCK_SLIDE, MOVE_THUNDER_PUNCH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 64,
        .iv = 30,
        .evs = EVS(64, 40, 40, 0, 0, 20, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_BULK_UP, MOVE_EARTHQUAKE, MOVE_STRENGTH},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 0,
    },
};

// ======================================= AGATHA ======================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourAgatha[] = {
    {
        .species = SPECIES_BANETTE,
        .lvl = 62,
        .iv = 30,
        .evs = EVS(62, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_KNOCK_OFF, MOVE_CURSE, MOVE_WILL_O_WISP},
        .nature =  NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SABLEYE,
        .lvl = 63,
        .iv = 30,
        .evs = EVS(63, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_SHADOW_BALL, MOVE_WATER_PULSE},
        .nature =  NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_DUSCLOPS,
        .lvl = 62,
        .iv = 30,
        .evs = EVS(62, 0, 20, 40, 0, 40, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_PURSUIT, MOVE_DISABLE, MOVE_PAIN_SPLIT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 65,
        .iv = 30,
        .evs = EVS(65, 0, 40, 0, 20, 0, 40),
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_CRUNCH, MOVE_IRON_TAIL, MOVE_GLARE},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_GENGAR,
        .lvl = 66,
        .iv = 30,
        .evs = EVS(66, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_HYPNOSIS},
        .nature =  NATURE_TIMID,
        .abilitySlot = 0,
    },
};

// ======================================== LANCE ======================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourLance[] = {
    {
        .species = SPECIES_LATIAS,
        .lvl = 62,
        .iv = 30,
        .evs = EVS(62, 40, 0, 0, 40, 0, 20),
        .heldItem = ITEM_SOUL_DEW,
        .moves = {MOVE_DRAGON_BREATH, MOVE_SURF, MOVE_CHARM, MOVE_RECOVER},
        .nature =  NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LATIOS,
        .lvl = 62,
        .iv = 30,
        .evs = EVS(62, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_SOUL_ORB,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_DRAGON_CLAW, MOVE_SHADOW_BALL},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 63,
        .iv = 30,
        .evs = EVS(63, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE},
        .nature =  NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SALAMENCE,
        .lvl = 63,
        .iv = 30,
        .evs = EVS(63, 0, 40, 0, 20, 0, 40),
        .heldItem = ITEM_DRAGON_FANG,
        .moves = {MOVE_DRAGON_CLAW, MOVE_FLAMETHROWER, MOVE_FLY, MOVE_CRUNCH},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_AERODACTYL,
        .lvl = 65,
        .iv = 30,
        .evs = EVS(65, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_WING_ATTACK, MOVE_SCARY_FACE},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_DRAGONITE,
        .lvl = 67,
        .iv = 30,
        .evs = EVS(67, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_SAFEGUARD, MOVE_OUTRAGE, MOVE_WING_ATTACK},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 0,
    },
};

// ====================================== CHAMPION ======================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionFirstSquirtle[] = {
    {
        .species = SPECIES_ZAPDOS,
        .lvl = 65,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_LIGHT_SCREEN, MOVE_THUNDER, MOVE_THUNDER_WAVE},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 66,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(66, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_SOLAR_BEAM, MOVE_GIGA_DRAIN, MOVE_SUNNY_DAY},
        .nature =  NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 64,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(64, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_REST},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_ENTEI,
        .lvl = 63,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(63, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_EXTREME_SPEED, MOVE_SACRED_FIRE, MOVE_ROAR, MOVE_BITE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HERACROSS,
        .lvl = 65,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MEGAHORN, MOVE_AERIAL_ACE, MOVE_STRENGTH},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 68,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(68, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_SKULL_BASH, MOVE_RAIN_DANCE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionFirstBulbasaur[] = {
    {
        .species = SPECIES_MOLTRES,
        .lvl = 65,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_FLAMETHROWER, MOVE_SOLAR_BEAM},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 66,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(66, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_SHOCK_WAVE, MOVE_CALM_MIND, MOVE_SHADOW_BALL},
        .nature =  NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 64,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(64, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_REST},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_SUICUNE,
        .lvl = 63,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(63, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_CALM_MIND, MOVE_BITE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 65,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 0, 40, 0, 20, 0, 40),
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_EXTREME_SPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_VENUSAUR,
        .lvl = 68,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(68, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_GROWTH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionFirstCharmander[] = {
    {
        .species = SPECIES_ARTICUNO,
        .lvl = 65,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 40, 20, 0, 40, 0, 0),
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_REFLECT, MOVE_WATER_PULSE, MOVE_BLIZZARD},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 66,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(66, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_SOLAR_BEAM, MOVE_GIGA_DRAIN, MOVE_SUNNY_DAY},
        .nature =  NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_SNORLAX,
        .lvl = 64,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(64, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_REST},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .species = SPECIES_RAIKOU,
        .lvl = 63,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(63, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_ROAR, MOVE_CRUNCH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 65,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_THRASH},
        .nature =  NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHARIZARD,
        .lvl = 68,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(68, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_FIRE_BLAST, MOVE_AERIAL_ACE, MOVE_DRAGON_BREATH, MOVE_STEEL_WING},
        .nature =  NATURE_HARDY,
        .abilitySlot = 1,
    },
};




































































// ======================================================================================= //
// ====================================== UNSORTED ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLauren[] = {
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 33,
        .iv = 15,
        .ev = EV_EVEN(33),
    },
    {
        .species = SPECIES_BELLSPROUT,
        .lvl = 33,
        .iv = 15,
        .ev = EV_EVEN(33),
    },
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 33,
        .iv = 15,
        .ev = EV_EVEN(33),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RockerRandall[] = {
    {
        .species = SPECIES_VOLTORB,
        .lvl = 20,
        .iv = 15,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_MAGNEMITE,
        .lvl = 20,
        .iv = 15,
        .ev = EV_EVEN(20),
    },
    {
        .species = SPECIES_VOLTORB,
        .lvl = 20,
        .iv = 15,
        .ev = EV_EVEN(20),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerEdward[] = {
    {
        .species = SPECIES_VOLTORB,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .species = SPECIES_VOLTORB,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_SWIFT, MOVE_SPARK, MOVE_SELF_DESTRUCT, MOVE_SONIC_BOOM},
    },
    {
        .species = SPECIES_MR_MIME,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_PSYCHIC, MOVE_ROLE_PLAY, MOVE_REFLECT, MOVE_ENCORE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TamerJohn[] = {
    {
        .species = SPECIES_RHYHORN,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
    {
        .species = SPECIES_TAUROS,
        .lvl = 42,
        .iv = 15,
        .ev = EV_EVEN(42),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperReed[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 39,
        .iv = 15,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 39,
        .iv = 15,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_PIDGEY,
        .lvl = 39,
        .iv = 15,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 39,
        .iv = 15,
        .ev = EV_EVEN(39),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperKeith[] = {
    {
        .species = SPECIES_FARFETCHD,
        .lvl = 39,
        .iv = 15,
        .ev = EV_EVEN(39),
    },
    {
        .species = SPECIES_FEAROW,
        .lvl = 39,
        .iv = 15,
        .ev = EV_EVEN(39),
    },
};





static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerPaul[] = {
    {
        .species = SPECIES_SLOWPOKE,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_HEADBUTT, MOVE_CONFUSION, MOVE_WATER_GUN, MOVE_DISABLE},
    },
    {
        .species = SPECIES_SHELLDER,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_AURORA_BEAM, MOVE_CLAMP, MOVE_SUPERSONIC, MOVE_LEER},
    },
    {
        .species = SPECIES_KINGLER,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SWIFT, MOVE_RECOVER, MOVE_RAPID_SPIN},
    },
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_CONFUSION, MOVE_SCRATCH, MOVE_SCREECH, MOVE_DISABLE},
    },
};



static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerGilbert[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_WING_ATTACK, MOVE_FEATHER_DANCE, MOVE_WHIRLWIND, MOVE_QUICK_ATTACK},
    },
    {
        .species = SPECIES_FEAROW,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_DRILL_PECK, MOVE_MIRROR_MOVE, MOVE_PURSUIT, MOVE_LEER},
    },
    {
        .species = SPECIES_PERSIAN,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_PAY_DAY, MOVE_FAINT_ATTACK, MOVE_SCREECH, MOVE_BITE},
    },
    {
        .species = SPECIES_LICKITUNG,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SLAM, MOVE_DISABLE, MOVE_WRAP, MOVE_SUPERSONIC},
    },
    {
        .species = SPECIES_TAUROS,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_HORN_ATTACK, MOVE_SCARY_FACE, MOVE_SWAGGER, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerOwen[] = {
    {
        .species = SPECIES_NIDORINO,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SCRATCH, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_BITE},
    },
    {
        .species = SPECIES_NIDORINA,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_LEER},
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SUPER_FANG, MOVE_PURSUIT, MOVE_SCARY_FACE, MOVE_QUICK_ATTACK},
    },
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_FURY_SWIPES, MOVE_SWIFT, MOVE_SLASH, MOVE_POISON_STING},
    },
    {
        .species = SPECIES_RHYHORN,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerBerke[] = {
    {
        .species = SPECIES_SEEL,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_TAKE_DOWN, MOVE_AURORA_BEAM, MOVE_ICY_WIND, MOVE_GROWL},
    },
    {
        .species = SPECIES_GRAVELER,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT},
    },
    {
        .species = SPECIES_KINGLER,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SLAM, MOVE_SANDSTORM, MOVE_DRAGON_BREATH, MOVE_ROCK_THROW},
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SPIKE_CANNON, MOVE_AURORA_BEAM, MOVE_SUPERSONIC, MOVE_PROTECT},
    },
};





static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerShannon[] = {
    {
        .species = SPECIES_BEEDRILL,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_PIN_MISSILE, MOVE_TWINEEDLE, MOVE_AGILITY, MOVE_PURSUIT},
    },
    {
        .species = SPECIES_BUTTERFREE,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SAFEGUARD, MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC},
    },
    {
        .species = SPECIES_PARASECT,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SPORE, MOVE_LEECH_LIFE, MOVE_SLASH, MOVE_GROWTH},
    },
    {
        .species = SPECIES_VENONAT,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_PSYBEAM, MOVE_STUN_SPORE, MOVE_LEECH_LIFE, MOVE_DISABLE},
    },
    {
        .species = SPECIES_VENOMOTH,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
};



static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerBrooke[] = {
    {
        .species = SPECIES_TANGELA,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_SLAM, MOVE_BIND, MOVE_MEGA_DRAIN, MOVE_INGRAIN},
    },
    {
        .species = SPECIES_GLOOM,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_ACID, MOVE_MOONLIGHT, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_MEGA_DRAIN, MOVE_ACID, MOVE_STUN_SPORE, MOVE_AROMATHERAPY},
    },
    {
        .species = SPECIES_IVYSAUR,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_RAZOR_LEAF, MOVE_SWEET_SCENT, MOVE_GROWL, MOVE_LEECH_SEED},
    },
    {
        .species = SPECIES_VENUSAUR,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_RAZOR_LEAF, MOVE_GROWTH, MOVE_SLEEP_POWDER, MOVE_POISON_POWDER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerAustina[] = {
    {
        .species = SPECIES_RHYHORN,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP},
    },
    {
        .species = SPECIES_NIDORINA,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_DOUBLE_KICK, MOVE_FURY_SWIPES, MOVE_BITE, MOVE_FLATTER},
    },
    {
        .species = SPECIES_NIDOQUEEN,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_BITE, MOVE_GROWL},
    },
    {
        .species = SPECIES_NIDORINO,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_FOCUS_ENERGY, MOVE_LEER},
    },
    {
        .species = SPECIES_NIDOKING,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_POISON_STING, MOVE_PECK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerJulie[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_FURY_SWIPES, MOVE_BITE, MOVE_SCREECH, MOVE_FAINT_ATTACK},
    },
    {
        .species = SPECIES_NINETALES,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_FLAMETHROWER, MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY, MOVE_GRUDGE},
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_FURY_ATTACK, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN, MOVE_AGILITY},
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK},
    },
    {
        .species = SPECIES_RAICHU,
        .lvl = 42,
        .iv = 20,
        .ev = EV_EVEN(42),
        .moves = {MOVE_THUNDER, MOVE_THUNDER_WAVE, MOVE_SLAM, MOVE_DOUBLE_TEAM},
    },
};










static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanNorton[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};



static const struct TrainerMonNoItemDefaultMoves sParty_Channeler1[] = {
    {
        .species = SPECIES_HAUNTER,
        .lvl = 23,
        .iv = 15,
        .ev = EV_EVEN(23),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler2[] = {
    {
        .species = SPECIES_GASTLY,
        .lvl = 24,
        .iv = 15,
        .ev = EV_EVEN(24),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler3[] = {
    {
        .species = SPECIES_GASTLY,
        .lvl = 22,
        .iv = 15,
        .ev = EV_EVEN(22),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler4[] = {
    {
        .species = SPECIES_GASTLY,
        .lvl = 24,
        .iv = 15,
        .ev = EV_EVEN(24),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler5[] = {
    {
        .species = SPECIES_HAUNTER,
        .lvl = 22,
        .iv = 15,
        .ev = EV_EVEN(22),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler6[] = {
    {
        .species = SPECIES_GASTLY,
        .lvl = 22,
        .iv = 15,
        .ev = EV_EVEN(22),
    },
    {
        .species = SPECIES_GASTLY,
        .lvl = 22,
        .iv = 15,
        .ev = EV_EVEN(22),
    },
    {
        .species = SPECIES_GASTLY,
        .lvl = 22,
        .iv = 15,
        .ev = EV_EVEN(22),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler7[] = {
    {
        .species = SPECIES_GASTLY,
        .lvl = 24,
        .iv = 15,
        .ev = EV_EVEN(24),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler8[] = {
    {
        .species = SPECIES_GASTLY,
        .lvl = 24,
        .iv = 15,
        .ev = EV_EVEN(24),
    },
};















static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntAlden[] = {
    {
        .species = SPECIES_HOUNDOUR,
        .lvl = 49,
        .iv = 15,
        .evs = EVS_RECKLESS(49),
    },
    {
        .species = SPECIES_HOUNDOUR,
        .lvl = 49,
        .iv = 15,
        .evs = EVS_RECKLESS(49),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJaclyn[] = {
    {
        .species = SPECIES_NATU,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_NIGHT_SHADE, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT, MOVE_WISH},
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};





static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAlize[] = {
    {
        .species = SPECIES_PIKACHU,
        .lvl = 48,
        .iv = 3,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 48,
        .iv = 3,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_MARILL,
        .lvl = 48,
        .iv = 3,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerNicolas[] = {
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SWEET_SCENT, MOVE_WRAP},
    },
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerMadeline[] = {
    {
        .species = SPECIES_GLOOM,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .moves = {MOVE_PETAL_DANCE, MOVE_ACID, MOVE_SWEET_SCENT, MOVE_POISON_POWDER},
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 51,
        .iv = 15,
        .ev = EV_EVEN(51),
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacStanly[] = {
    {
        .species = SPECIES_GRAVELER,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_GRAVELER,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonItemDefaultMoves sParty_LadyJacki[] = {
    {
        .species = SPECIES_HOPPIP,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .heldItem = ITEM_STARDUST,
    },
    {
        .species = SPECIES_SKIPLOOM,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .heldItem = ITEM_STARDUST,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterDaisy[] = {
    {
        .species = SPECIES_SMEARGLE,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_DIZZY_PUNCH, MOVE_FOCUS_PUNCH, MOVE_MEGA_PUNCH},
    },
};





static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntElias[] = {
    {
        .species = SPECIES_ZUBAT,
        .lvl = 38,
        .iv = 15,
        .evs = EVS_RECKLESS(38),
    },
    {
        .species = SPECIES_ZUBAT,
        .lvl = 38,
        .iv = 15,
        .evs = EVS_RECKLESS(38),
    },
    {
        .species = SPECIES_GOLBAT,
        .lvl = 38,
        .iv = 15,
        .evs = EVS_RECKLESS(38),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntMicah[] = {
    {
        .species = SPECIES_MUK,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_GOLBAT,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_RATICATE,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntRosalind[] = {
    {
        .species = SPECIES_MACHOP,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_MACHOP,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_MACHOKE,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntIvor[] = {
    {
        .species = SPECIES_HYPNO,
        .lvl = 49,
        .iv = 15,
        .evs = EVS_RECKLESS(49),
    },
    {
        .species = SPECIES_HYPNO,
        .lvl = 49,
        .iv = 15,
        .evs = EVS_RECKLESS(49),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketAdminJessie[] = {
    {
        .species = SPECIES_MUK,
        .lvl = 52,
        .iv = 15,
        .evs = EVS_RECKLESS(52),
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SCREECH, MOVE_MINIMIZE, MOVE_ROCK_TOMB},
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 53,
        .iv = 15,
        .evs = EVS_RECKLESS(53),
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BITE, MOVE_EARTHQUAKE, MOVE_IRON_TAIL},
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 54,
        .iv = 15,
        .evs = EVS_RECKLESS(54),
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketAdminJames[] = {
    {
        .species = SPECIES_GOLBAT,
        .lvl = 53,
        .iv = 20,
        .evs = EVS_RECKLESS(53),
        .moves = {MOVE_CONFUSE_RAY, MOVE_SLUDGE_BOMB, MOVE_AIR_CUTTER, MOVE_SHADOW_BALL},
    },
    {
        .species = SPECIES_WEEZING,
        .lvl = 54,
        .iv = 20,
        .evs = EVS_RECKLESS(54),
        .moves = {MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_EXPLOSION, MOVE_SHADOW_BALL},
    },
    {
        .species = SPECIES_HOUNDOOM,
        .lvl = 55,
        .iv = 20,
        .evs = EVS_RECKLESS(55),
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_IRON_TAIL, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistGideon[] = {
    {
        .species = SPECIES_VOLTORB,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_SWIFT, MOVE_SCREECH, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
    {
        .species = SPECIES_MAGNEMITE,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_SCREECH, MOVE_SWIFT, MOVE_SPARK, MOVE_THUNDER_WAVE},
    },
    {
        .species = SPECIES_MAGNETON,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_TRI_ATTACK, MOVE_SPARK, MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM},
    },
    {
        .species = SPECIES_PORYGON,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
        .moves = {MOVE_TRI_ATTACK, MOVE_CONVERSION, MOVE_RECOVER, MOVE_PSYBEAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterCelina[] = {
    {
        .species = SPECIES_SMEARGLE,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_FLY, MOVE_DIG, MOVE_DIVE, MOVE_BOUNCE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterRayna[] = {
    {
        .species = SPECIES_SMEARGLE,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_LadyGillian[] = {
    {
        .species = SPECIES_MAREEP,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .heldItem = ITEM_STARDUST,
    },
    {
        .species = SPECIES_MAREEP,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .heldItem = ITEM_STARDUST,
    },
    {
        .species = SPECIES_FLAAFFY,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_NUGGET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDestin[] = {
    {
        .species = SPECIES_RATICATE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleToby[] = {
    {
        .species = SPECIES_POLIWHIRL,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_TENTACOOL,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_TENTACRUEL,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDonovan[] = {
    {
        .species = SPECIES_RATTATA,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_GRIMER,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_MUK,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntGareth[] = {
    {
        .species = SPECIES_KOFFING,
        .lvl = 49,
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .moves = {MOVE_MEMENTO, MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE},
    },
    {
        .species = SPECIES_WEEZING,
        .lvl = 49,
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntBennett[] = {
    {
        .species = SPECIES_EKANS,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_GLOOM,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
    {
        .species = SPECIES_GLOOM,
        .lvl = 48,
        .iv = 15,
        .evs = EVS_RECKLESS(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMilo[] = {
    {
        .species = SPECIES_PIDGEY,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChaz[] = {
    {
        .species = SPECIES_SPEAROW,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_FEAROW,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperHarold[] = {
    {
        .species = SPECIES_HOOTHOOT,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanTylor[] = {
    {
        .species = SPECIES_QWILFISH,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_QWILFISH,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleMymo[] = {
    {
        .species = SPECIES_KINGLER,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_WARTORTLE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleNicole[] = {
    {
        .species = SPECIES_MARILL,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroAvaGeb[] = {
    {
        .species = SPECIES_POLIWHIRL,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_STARMIE,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyRose[] = {
    {
        .species = SPECIES_SUNKERN,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_SUNFLORA,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSamir[] = {
    {
        .species = SPECIES_GYARADOS,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleDenise[] = {
    {
        .species = SPECIES_CHINCHOU,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_LANTURN,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsMiuMia[] = {
    {
        .species = SPECIES_PIKACHU,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_PIKACHU,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerEarl[] = {
    {
        .species = SPECIES_ONIX,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_MACHOKE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacFoster[] = {
    {
        .species = SPECIES_GOLEM,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLarry[] = {
    {
        .species = SPECIES_MACHOKE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_MACHOKE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerDaryl[] = {
    {
        .species = SPECIES_SUDOWOODO,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHector[] = {
    {
        .species = SPECIES_RHYHORN,
        .lvl = 49,
        .iv = 3,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 49,
        .iv = 3,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicDario[] = {
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODOR_SLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicRodette[] = {
    {
        .species = SPECIES_NATU,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_NIGHT_SHADE, MOVE_CONFUSE_RAY, MOVE_WISH, MOVE_FUTURE_SIGHT},
    },
    {
        .species = SPECIES_DROWZEE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
    {
        .species = SPECIES_HYPNO,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyMiah[] = {
    {
        .species = SPECIES_BELLOSSOM,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_BELLOSSOM,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleEveJon[] = {
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
    {
        .species = SPECIES_PSYDUCK,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerMason[] = {
    {
        .species = SPECIES_VOLTORB,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .species = SPECIES_PINECO,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPID_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .species = SPECIES_VOLTORB,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .species = SPECIES_PINECO,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPID_SPIN, MOVE_EXPLOSION},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlCyndy[] = {
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_HITMONTOP,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_MACHOKE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .heldItem = ITEM_BLACK_BELT,
    },
};



static const struct TrainerMonNoItemDefaultMoves sParty_TamerEvan[] = {
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 48,
        .iv = 4,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_LICKITUNG,
        .lvl = 48,
        .iv = 4,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 49,
        .iv = 4,
        .ev = EV_EVEN(49),
    },
};


static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerJackson[] = {
    {
        .species = SPECIES_TANGELA,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .moves = {MOVE_SLAM, MOVE_MEGA_DRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .species = SPECIES_EXEGGCUTE,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .moves = {MOVE_CONFUSION, MOVE_POISON_POWDER, MOVE_BARRAGE, MOVE_REFLECT},
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_STOMP},
    },
};



static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerKatelyn[] = {
    {
        .species = SPECIES_CHANSEY,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .moves = {MOVE_EGG_BOMB, MOVE_DEFENSE_CURL, MOVE_MINIMIZE, MOVE_SOFT_BOILED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerLeroy[] = {
    {
        .species = SPECIES_RHYDON,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_TAKE_DOWN, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE},
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_DIZZY_PUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .species = SPECIES_MACHOKE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_CROSS_CHOP, MOVE_VITAL_THROW, MOVE_REVENGE, MOVE_SEISMIC_TOSS},
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_SLASH, MOVE_FAINT_ATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMichelle[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_BITE},
    },
    {
        .species = SPECIES_DEWGONG,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
        .moves = {MOVE_ICE_BEAM, MOVE_TAKE_DOWN, MOVE_ICY_WIND, MOVE_GROWL},
    },
    {
        .species = SPECIES_NINETALES,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_GRUDGE},
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODOR_SLEUTH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CoolCoupleLexNya[] = {
    {
        .species = SPECIES_MILTANK,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .moves = {MOVE_BODY_SLAM, MOVE_MILK_DRINK, MOVE_GROWL, MOVE_DEFENSE_CURL},
    },
    {
        .species = SPECIES_TAUROS,
        .lvl = 52,
        .iv = 15,
        .ev = EV_EVEN(52),
        .moves = {MOVE_THRASH, MOVE_HORN_ATTACK, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacBrandon[] = {
    {
        .species = SPECIES_ONIX,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacBenjamin[] = {
    {
        .species = SPECIES_GEODUDE,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROLLOUT, MOVE_SELF_DESTRUCT},
    },
    {
        .species = SPECIES_GRAVELER,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROCK_THROW, MOVE_SELF_DESTRUCT},
    },
    {
        .species = SPECIES_GRAVELER,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROCK_THROW, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterEdna[] = {
    {
        .species = SPECIES_SMEARGLE,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
        .moves = {MOVE_FAKE_OUT, MOVE_EXTREME_SPEED, MOVE_PROTECT, MOVE_QUICK_ATTACK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanClifford[] = {
    {
        .species = SPECIES_MAROWAK,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_GOLDUCK,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonItemCustomMoves sParty_LadySelphy[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAY_DAY, MOVE_BITE, MOVE_TAUNT, MOVE_TORMENT},
    },
    {
        .species = SPECIES_PERSIAN,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAY_DAY, MOVE_SCRATCH, MOVE_TORMENT, MOVE_TAUNT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLawson[] = {
    {
        .species = SPECIES_ONIX,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_GRAVELER,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_MAROWAK,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PsychicLaura[] = {
    {
        .species = SPECIES_NATU,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_NATU,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_XATU,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederBethany[] = {
    {
        .species = SPECIES_CHANSEY,
        .lvl = 50,
        .iv = 3,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAllison[] = {
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 48,
        .iv = 3,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 48,
        .iv = 3,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_CLEFABLE,
        .lvl = 48,
        .iv = 3,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherGarret[] = {
    {
        .species = SPECIES_HERACROSS,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherJonah[] = {
    {
        .species = SPECIES_YANMA,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_BEEDRILL,
        .lvl = 45,
        .iv = 15,
        .ev = EV_EVEN(45),
    },
    {
        .species = SPECIES_YANMA,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
    },
    {
        .species = SPECIES_BEEDRILL,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherVance[] = {
    {
        .species = SPECIES_VENONAT,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_VENOMOTH,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterNash[] = {
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_WEEPINBELL,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterCordell[] = {
    {
        .species = SPECIES_FARFETCHD,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_FARFETCHD,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassDalia[] = {
    {
        .species = SPECIES_HOPPIP,
        .lvl = 46,
        .iv = 15,
        .ev = EV_EVEN(46),
    },
    {
        .species = SPECIES_HOPPIP,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_SKIPLOOM,
        .lvl = 47,
        .iv = 15,
        .ev = EV_EVEN(47),
    },
    {
        .species = SPECIES_SKIPLOOM,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJoana[] = {
    {
        .species = SPECIES_SNUBBULL,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRiley[] = {
    {
        .species = SPECIES_PINSIR,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
    {
        .species = SPECIES_HERACROSS,
        .lvl = 50,
        .iv = 15,
        .ev = EV_EVEN(50),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMarcy[] = {
    {
        .species = SPECIES_PARAS,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_PARAS,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_PARASECT,
        .lvl = 49,
        .iv = 15,
        .ev = EV_EVEN(49),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLayton[] = {
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_ONIX,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 48,
        .iv = 15,
        .ev = EV_EVEN(48),
    },
};


static const struct TrainerMonNoItemCustomMoves sParty_PainterRaynaRematchAfterSapphire[] = {
    {
        .species = SPECIES_SMEARGLE,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDestinRematchAfterSapphire[] = {
    {
        .species = SPECIES_RATICATE,
        .lvl = 53,
        .iv = 12,
        .ev = EV_EVEN(53),
    },
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 53,
        .iv = 12,
        .ev = EV_EVEN(53),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAlizeRematchAfterSapphire[] = {
    {
        .species = SPECIES_PIKACHU,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
    },
    {
        .species = SPECIES_CLEFAIRY,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
    },
    {
        .species = SPECIES_MARILL,
        .lvl = 53,
        .iv = 15,
        .ev = EV_EVEN(53),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMiloRematchAfterSapphire[] = {
    {
        .species = SPECIES_PIDGEOTTO,
        .lvl = 53,
        .iv = 12,
        .ev = EV_EVEN(53),
    },
    {
        .species = SPECIES_PIDGEOT,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChazRematchAfterSapphire[] = {
    {
        .species = SPECIES_FEAROW,
        .lvl = 53,
        .iv = 12,
        .ev = EV_EVEN(53),
    },
    {
        .species = SPECIES_FEAROW,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperHaroldRematchAfterSapphire[] = {
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 53,
        .iv = 12,
        .ev = EV_EVEN(53),
    },
    {
        .species = SPECIES_NOCTOWL,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleNicoleRematchAfterSapphire[] = {
    {
        .species = SPECIES_MARILL,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJaclynRematchAfterSapphire[] = {
    {
        .species = SPECIES_NATU,
        .lvl = 52,
        .iv = 22,
        .ev = EV_EVEN(52),
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT, MOVE_WISH},
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 52,
        .iv = 22,
        .ev = EV_EVEN(52),
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .species = SPECIES_KADABRA,
        .lvl = 54,
        .iv = 22,
        .ev = EV_EVEN(54),
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSamirRematchAfterSapphire[] = {
    {
        .species = SPECIES_GYARADOS,
        .lvl = 55,
        .iv = 12,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerEarlRematchAfterSapphire[] = {
    {
        .species = SPECIES_ONIX,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLarryRematchAfterSapphire[] = {
    {
        .species = SPECIES_MACHOKE,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
    },
    {
        .species = SPECIES_MACHOKE,
        .lvl = 54,
        .iv = 12,
        .ev = EV_EVEN(54),
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHectorRematchAfterSapphire[] = {
    {
        .species = SPECIES_RHYDON,
        .lvl = 55,
        .iv = 15,
        .ev = EV_EVEN(55),
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 55,
        .iv = 15,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicDarioRematchAfterSapphire[] = {
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 56,
        .iv = 22,
        .ev = EV_EVEN(56),
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODOR_SLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicRodetteRematchAfterSapphire[] = {
    {
        .species = SPECIES_NATU,
        .lvl = 53,
        .iv = 22,
        .ev = EV_EVEN(53),
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_WISH, MOVE_FUTURE_SIGHT},
    },
    {
        .species = SPECIES_HYPNO,
        .lvl = 53,
        .iv = 22,
        .ev = EV_EVEN(53),
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
    {
        .species = SPECIES_HYPNO,
        .lvl = 53,
        .iv = 22,
        .ev = EV_EVEN(53),
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JugglerMasonRematchAfterSapphire[] = {
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_PINECO,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_ELECTRODE,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_PINECO,
        .lvl = 52,
        .iv = 12,
        .ev = EV_EVEN(52),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerNicolasRematchAfterSapphire[] = {
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 55,
        .iv = 22,
        .ev = EV_EVEN(55),
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_STUN_SPORE, MOVE_WRAP},
    },
    {
        .species = SPECIES_VICTREEBEL,
        .lvl = 55,
        .iv = 22,
        .ev = EV_EVEN(55),
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_SLAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerMadelineRematchAfterSapphire[] = {
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 55,
        .iv = 22,
        .ev = EV_EVEN(55),
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_SLEEP_POWDER},
    },
    {
        .species = SPECIES_VILEPLUME,
        .lvl = 55,
        .iv = 22,
        .ev = EV_EVEN(55),
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlCyndyRematchAfterSapphire[] = {
    {
        .species = SPECIES_PRIMEAPE,
        .lvl = 54,
        .iv = 17,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_HITMONTOP,
        .lvl = 54,
        .iv = 17,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_NONE,
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 54,
        .iv = 17,
        .ev = EV_EVEN(54),
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TamerEvanRematchAfterSapphire[] = {
    {
        .species = SPECIES_SANDSLASH,
        .lvl = 52,
        .iv = 16,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_LICKITUNG,
        .lvl = 52,
        .iv = 16,
        .ev = EV_EVEN(52),
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 55,
        .iv = 16,
        .ev = EV_EVEN(55),
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerJacksonRematchAfterSapphire[] = {
    {
        .species = SPECIES_TANGELA,
        .lvl = 53,
        .iv = 22,
        .ev = EV_EVEN(53),
        .moves = {MOVE_SLAM, MOVE_MEGA_DRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 54,
        .iv = 22,
        .ev = EV_EVEN(54),
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_STUN_SPORE, MOVE_REFLECT},
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 55,
        .iv = 22,
        .ev = EV_EVEN(55),
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_STOMP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerKatelynRematchAfterSapphire[] = {
    {
        .species = SPECIES_BLISSEY,
        .lvl = 56,
        .iv = 22,
        .ev = EV_EVEN(56),
        .moves = {MOVE_EGG_BOMB, MOVE_DEFENSE_CURL, MOVE_MINIMIZE, MOVE_SOFT_BOILED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerLeroyRematchAfterSapphire[] = {
    {
        .species = SPECIES_RHYDON,
        .lvl = 52,
        .iv = 22,
        .ev = EV_EVEN(52),
        .moves = {MOVE_EARTHQUAKE, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE},
    },
    {
        .species = SPECIES_SLOWBRO,
        .lvl = 54,
        .iv = 22,
        .ev = EV_EVEN(54),
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .species = SPECIES_KANGASKHAN,
        .lvl = 52,
        .iv = 22,
        .ev = EV_EVEN(52),
        .moves = {MOVE_DIZZY_PUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 52,
        .iv = 22,
        .ev = EV_EVEN(52),
        .moves = {MOVE_CROSS_CHOP, MOVE_VITAL_THROW, MOVE_REVENGE, MOVE_SEISMIC_TOSS},
    },
    {
        .species = SPECIES_URSARING,
        .lvl = 55,
        .iv = 22,
        .ev = EV_EVEN(55),
        .moves = {MOVE_SLASH, MOVE_FAINT_ATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMichelleRematchAfterSapphire[] = {
    {
        .species = SPECIES_PERSIAN,
        .lvl = 53,
        .iv = 22,
        .ev = EV_EVEN(53),
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_BITE},
    },
    {
        .species = SPECIES_DEWGONG,
        .lvl = 53,
        .iv = 22,
        .ev = EV_EVEN(53),
        .moves = {MOVE_ICE_BEAM, MOVE_TAKE_DOWN, MOVE_ICY_WIND, MOVE_SHEER_COLD},
    },
    {
        .species = SPECIES_NINETALES,
        .lvl = 54,
        .iv = 22,
        .ev = EV_EVEN(54),
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_GRUDGE},
    },
    {
        .species = SPECIES_RAPIDASH,
        .lvl = 54,
        .iv = 22,
        .ev = EV_EVEN(54),
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .species = SPECIES_GIRAFARIG,
        .lvl = 56,
        .iv = 22,
        .ev = EV_EVEN(56),
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODOR_SLEUTH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CoolCoupleLexNyaRematchAfterSapphire[] = {
    {
        .species = SPECIES_MILTANK,
        .lvl = 57,
        .iv = 22,
        .ev = EV_EVEN(57),
        .moves = {MOVE_BODY_SLAM, MOVE_MILK_DRINK, MOVE_GROWL, MOVE_DEFENSE_CURL},
    },
    {
        .species = SPECIES_TAUROS,
        .lvl = 57,
        .iv = 22,
        .ev = EV_EVEN(57),
        .moves = {MOVE_TAKE_DOWN, MOVE_SCARY_FACE, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourLorelei2[] = {
    {
        .species = SPECIES_DEWGONG,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_SIGNAL_BEAM, MOVE_DOUBLE_TEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CLOYSTER,
        .lvl = 75,
        .iv = 30,
        .evs = EVS(75, 40, 20, 0, 0, 40, 0),
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_PROTECT, MOVE_BUBBLE_BEAM, MOVE_SPIKES},
        .nature =  NATURE_SASSY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_PILOSWINE,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_JYNX,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_LOVELY_KISS, MOVE_ATTRACT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LAPRAS,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_CHERI_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_PSYCHIC, MOVE_THUNDER},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourBruno2[] = {
    {
        .species = SPECIES_STEELIX,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 40, 0, 0, 20, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONCHAN,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_ROCK_SLIDE, MOVE_COUNTER},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_HITMONLEE,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_KICK, MOVE_FORESIGHT, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_STEELIX,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 20, 0, 0, 40, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_DRAGON_BREATH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MACHAMP,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 40, 0, 0, 20, 0),
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_EARTHQUAKE, MOVE_BRICK_BREAK, MOVE_ROCK_SLIDE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourAgatha2[] = {
    {
        .species = SPECIES_GENGAR,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_HYPNOSIS},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CROBAT,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_AIR_CUTTER, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_MISDREAVUS,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ATTRACT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARBOK,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_GIGA_DRAIN, MOVE_DOUBLE_TEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GENGAR,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_SLUDGE_BOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourLance2[] = {
    {
        .species = SPECIES_LATIAS,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_SOUL_DEW,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_LATIOS,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 20, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_FLAMETHROWER},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_KINGDRA,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_SURF, MOVE_ICE_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_AERODACTYL,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_ANCIENT_POWER, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_DRAGONITE,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_OUTRAGE, MOVE_THUNDERBOLT, MOVE_ICE_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionRematchSquirtle[] = {
    {
        .species = SPECIES_HERACROSS,
        .lvl = 72,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TYRANITAR,
        .lvl = 72,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_BLASTOISE,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_EARTHQUAKE, MOVE_RAIN_DANCE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionRematchBulbasaur[] = {
    {
        .species = SPECIES_HERACROSS,
        .lvl = 72,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TYRANITAR,
        .lvl = 72,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ARCANINE,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_VENUSAUR,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_SUNNY_DAY},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionRematchCharmander[] = {
    {
        .species = SPECIES_HERACROSS,
        .lvl = 72,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 20, 40, 0, 0, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_ALAKAZAM,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 20, 0, 0, 40, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_TYRANITAR,
        .lvl = 72,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 40, 40, 20, 0, 0, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_EXEGGUTOR,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 40, 0, 20, 40, 0, 0),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_GYARADOS,
        .lvl = 73,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .species = SPECIES_CHARIZARD,
        .lvl = 75,
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};