// Trainer party data exists for all of the RS trainer classes, but
// are only filled with one of the following placeholder pokemon.
// The actual FRLG trainer party data starts after these.
#define DUMMY_TRAINER_MON           \
    {                               \
        .lvl = 5,                   \
        .species = SPECIES_EKANS,   \
    }

#define DUMMY_TRAINER_MON_IV        \
    {                               \
        .iv = 10,                   \
        .lvl = 5,                   \
        .species = SPECIES_EKANS,   \
    }

// Copy of Swimmer Male Finn's party
#define DUMMY_TRAINER_STARMIE       \
    {                               \
        .lvl = 38,                  \
        .species = SPECIES_STARMIE, \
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
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntCaleb[] = {DUMMY_TRAINER_MON};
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
        .iv = 0,
        .ev = EV_EVEN(5),
        .lvl = 5,
        .species = SPECIES_SQUIRTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabBulbasaur[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(5),
        .lvl = 5,
        .species = SPECIES_BULBASAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RivalOaksLabCharmander[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(5),
        .lvl = 5,
        .species = SPECIES_CHARMANDER,
    },
};


// ======================================================================================= //
// ==================================== Route 2 South ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_CamperMax[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(5),
        .lvl = 5,
        .species = SPECIES_ZIGZAGOON,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(5),
        .lvl = 5,
        .species = SPECIES_BIDOOF,
    },
};


// ======================================================================================= //
// =================================== Viridian Forest =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherRick[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(6),
        .lvl = 6,
        .species = SPECIES_KRICKETOT,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(6),
        .lvl = 6,
        .species = SPECIES_CATERPIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherAnthony[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(7),
        .lvl = 7,
        .species = SPECIES_WEEDLE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(7),
        .lvl = 7,
        .species = SPECIES_BURMY_PLANT,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(7),
        .lvl = 7,
        .species = SPECIES_METAPOD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherCharlie[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(7),
        .lvl = 7,
        .species = SPECIES_LEDYBA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(7),
        .lvl = 7,
        .species = SPECIES_CASCOON,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(8),
        .lvl = 8,
        .species = SPECIES_VOLBEAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherSammy[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(7),
        .lvl = 7,
        .species = SPECIES_SPINARAK,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(8),
        .lvl = 8,
        .species = SPECIES_SILCOON,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(8),
        .lvl = 8,
        .species = SPECIES_ILLUMISE,
    },
};


// ======================================================================================= //
// ======================================= Route 22 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_RivalRoute22EarlySquirtle[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(8),
        .lvl = 8,
        .species = SPECIES_MANKEY,
        .moves = {MOVE_LOW_KICK, MOVE_SCRATCH, MOVE_LEER, MOVE_NONE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(9),
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .moves = {MOVE_GUST, MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_NONE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(10),
        .lvl = 10,
        .species = SPECIES_SQUIRTLE,
        .moves = {MOVE_BUBBLE, MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalRoute22EarlyBulbasaur[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(8),
        .lvl = 8,
        .species = SPECIES_MANKEY,
        .moves = {MOVE_LOW_KICK, MOVE_SCRATCH, MOVE_LEER, MOVE_NONE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(9),
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .moves = {MOVE_GUST, MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_NONE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(10),
        .lvl = 10,
        .species = SPECIES_BULBASAUR,
        .moves = {MOVE_VINE_WHIP, MOVE_TACKLE, MOVE_GROWL, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalRoute22EarlyCharmander[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(8),
        .lvl = 8,
        .species = SPECIES_MANKEY,
        .moves = {MOVE_LOW_KICK, MOVE_SCRATCH, MOVE_LEER, MOVE_NONE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(9),
        .lvl = 9,
        .species = SPECIES_PIDGEY,
        .moves = {MOVE_GUST, MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_NONE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(10),
        .lvl = 10,
        .species = SPECIES_CHARMANDER,
        .moves = {MOVE_EMBER, MOVE_SCRATCH, MOVE_GROWL, MOVE_NONE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalRoute22LateSquirtle[] = {
    {
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .lvl = 57,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_DOUBLE_EDGE, MOVE_QUICK_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(56, 40, 20, 40, 0, 0, 0),
        .lvl = 56,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_YAWN, MOVE_CURSE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(57, 40, 0, 20, 40, 0, 0),
        .lvl = 57,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_GIGA_DRAIN, MOVE_PSYBEAM},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(57, 0, 40, 0, 40, 0, 20),
        .lvl = 57,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTREME_SPEED, MOVE_BITE, MOVE_AGILITY},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .lvl = 57,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_BRICK_BREAK, MOVE_MEGAHORN, MOVE_AERIAL_ACE, MOVE_STRENGTH},
        .nature = NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(60, 40, 0, 0, 40, 20, 0),
        .lvl = 60,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATER_PULSE, MOVE_RAIN_DANCE, MOVE_ICE_BEAM, MOVE_BITE},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalRoute22LateBulbasaur[] = {
    {
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .lvl = 57,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_DOUBLE_EDGE, MOVE_QUICK_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(56, 40, 20, 40, 0, 0, 0),
        .lvl = 56,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_YAWN, MOVE_CURSE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(57, 20, 0, 0, 40, 0, 40),
        .lvl = 57,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_SHOCK_WAVE, MOVE_DISABLE},
        .nature = NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(57, 0, 40, 0, 40, 0, 20),
        .lvl = 57,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTREME_SPEED, MOVE_BITE, MOVE_AGILITY},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .lvl = 57,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_TWISTER, MOVE_RAIN_DANCE},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(60, 40, 0, 0, 40, 20, 0),
        .lvl = 60,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_GROWTH, MOVE_SYNTHESIS},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalRoute22LateCharmander[] = {
    {
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .lvl = 57,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_FEATHER_DANCE, MOVE_WING_ATTACK, MOVE_DOUBLE_EDGE, MOVE_QUICK_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(56, 40, 20, 40, 0, 0, 0),
        .lvl = 56,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_YAWN, MOVE_CURSE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(57, 40, 0, 20, 40, 0, 0),
        .lvl = 57,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_GIGA_DRAIN, MOVE_PSYBEAM},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(57, 20, 0, 0, 40, 0, 40),
        .lvl = 57,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_SHOCK_WAVE, MOVE_DISABLE},
        .nature = NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(57, 20, 40, 0, 0, 0, 40),
        .lvl = 57,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_TWISTER, MOVE_RAIN_DANCE},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(60, 0, 20, 0, 40, 0, 40),
        .lvl = 60,
        .species = SPECIES_CHARIZARD,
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
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_POOCHYENA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_STUNKY,
    },
};


// ======================================================================================= //
// =================================== Pewter City Gym =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMoves sParty_CamperLiam[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(10),
        .lvl = 10,
        .species = SPECIES_SHIELDON,
        .moves = {MOVE_ROCK_TOMB, MOVE_METAL_SOUND, MOVE_TAUNT, MOVE_TACKLE},
    },
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_ROLLOUT, MOVE_DEFENSE_CURL, MOVE_ROCK_POLISH, MOVE_TACKLE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderBrock[] = {
    {
        .iv = 3,
        .evs = EVS(12, 40, 40, 20, 0, 0, 0),
        .lvl = 12,
        .species = SPECIES_BONSLY,
        .moves = {MOVE_ROCK_THROW, MOVE_LOW_KICK, MOVE_FAKE_TEARS, MOVE_FLAIL},
        .heldItem = ITEM_NONE,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 3,
        .evs = EVS(12, 40, 0, 0, 40, 20, 0),
        .lvl = 12,
        .species = SPECIES_LILEEP,
        .moves = {MOVE_ASTONISH, MOVE_MEGA_DRAIN, MOVE_CONSTRICT, MOVE_GROWTH},
        .heldItem = ITEM_NONE,
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
    {
        .iv = 3,
        .evs = EVS(14, 40, 20, 0, 0, 40, 0),
        .lvl = 14,
        .species = SPECIES_ONIX,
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
        .iv = 0,
        .ev = EV_EVEN(9),
        .lvl = 9,
        .species = SPECIES_STARLY,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(9),
        .lvl = 9,
        .species = SPECIES_CUBONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJaniceRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_STARAVIA,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_CUBONE,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_BUNEARY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJaniceRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_LOPUNNY,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_TOGETIC,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColton[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(8),
        .lvl = 8,
        .species = SPECIES_KRICKETOT,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(9),
        .lvl = 9,
        .species = SPECIES_PINECO,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(9),
        .lvl = 9,
        .species = SPECIES_LEDYBA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColtonRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_KRICKETUNE,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_PINECO,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_LEDIAN,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_COMBEE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColtonRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_KRICKETUNE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_FORRETRESS,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_LEDIAN,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_VESPIQUEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherColtonRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_KRICKETUNE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_FORRETRESS,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_LEDIAN,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_VESPIQUEN,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_GALVANTULA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBen[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(10),
        .lvl = 10,
        .species = SPECIES_POLIWAG,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(10),
        .lvl = 10,
        .species = SPECIES_BIDOOF,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(10),
        .lvl = 10,
        .species = SPECIES_EKANS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBenRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_POLIWAG,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_BIBAREL,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_LUXIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBenRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_BIBAREL,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_LUXRAY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterBenRematchAfterLeague[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_POLITOED,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_BIBAREL,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_LUXRAY,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_STOUTLAND,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterCalvin[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_SPEAROW,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_BUTTERFREE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassSally[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_CHIMCHAR,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_SQUIRTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherJames[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_SHUCKLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassRobin[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_SHELLOS_WEST,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_BUNEARY,
    },
};


// ======================================================================================= //
// ====================================== Mt. Moon ======================================= //
// ========================================= 1F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherKent[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_NINCADA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_ANORITH,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_BURMY_SANDY,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_LassIris[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_CLEFAIRY,
        .moves = {MOVE_DISARMING_VOICE, MOVE_SING, MOVE_DEFENSE_CURL, MOVE_DOUBLE_SLAP},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdAron[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(13),
        .lvl = 13,
        .species = SPECIES_ARON,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_JIGGLYPUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherRobby[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_SKORUPI,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_VENONAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMiriam[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(13),
        .lvl = 13,
        .species = SPECIES_CHERUBI,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(13),
        .lvl = 13,
        .species = SPECIES_BULBASAUR,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_MAGIKARP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJosh[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_AIPOM,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_EEVEE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(11),
        .lvl = 11,
        .species = SPECIES_STARLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerMarcos[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_GEODUDE_ALOLA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_TRAPINCH,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_ONIX,
    },
};

// ========================================= B2F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntKeiran[] = {
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_WHISMUR,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_STUNKY,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_WYNAUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntLars[] = {
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_RATTATA_ALOLA,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_SABLEYE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntKellan[] = {
    {
        .iv = 0,
        .evs = EVS_RECKLESS(14),
        .lvl = 14,
        .species = SPECIES_SLAKOTH,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_MEOWTH_ALOLA,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(13),
        .lvl = 13,
        .species = SPECIES_HOOTHOOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistMiguel[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_GRIMER_ALOLA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_KOFFING,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(12),
        .lvl = 12,
        .species = SPECIES_VOLTORB,
    },
};


// ======================================================================================== //
// ==================================== Cerulean City ===================================== //
// ======================================================================================== //
static const struct TrainerMonNoItemCustomMoves sParty_RivalCeruleanSquirtle[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_ABRA,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE}, // Hidden Power FIGHTING
    },
    {
        .iv = 10,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_WARTORTLE,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_WITHDRAW, MOVE_WATER_GUN},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalCeruleanBulbasaur[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_ABRA,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE}, // Hidden Power FIGHTING
    },
    {
        .iv = 10,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_IVYSAUR,
        .moves = {MOVE_SLEEP_POWDER, MOVE_POISON_POWDER, MOVE_VINE_WHIP, MOVE_LEECH_SEED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RivalCeruleanCharmander[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_GUST, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_ABRA,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE}, // Hidden Power FIGHTING
    },
    {
        .iv = 10,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_RATTATA,
        .moves = {MOVE_TACKLE, MOVE_TAIL_WHIP, MOVE_QUICK_ATTACK, MOVE_NONE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_CHARMELEON,
        .moves = {MOVE_METAL_CLAW, MOVE_EMBER, MOVE_GROWL, MOVE_SCRATCH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntEmmet[] = {
    {
        .iv = 0,
        .evs = EVS_RECKLESS(20),
        .lvl = 20,
        .species = SPECIES_NUZLEAF,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(20),
        .lvl = 20,
        .species = SPECIES_DROWZEE,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(19),
        .lvl = 19,
        .species = SPECIES_GLAMEOW,
    },
};


// ======================================================================================== //
// ======================================= Route 24 ======================================= //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherCale[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_COMBEE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_YANMA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_DUSTOX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassAli[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_BUDEW,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_ODDISH,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_BELLSPROUT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmy[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_SENTRET,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_STUNKY,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmyRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_STUNKY,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_ZUBAT,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTimmyRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_SKUNTANK,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_GOLBAT,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_ARCANINE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_YoungsterTimmyRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_FURRET,
        .moves = {MOVE_SUCKER_PUNCH, MOVE_AMNESIA, MOVE_ME_FIRST, MOVE_SLAM},
    },
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_SKUNTANK,
        .moves = {MOVE_ACID_SPRAY, MOVE_FLAMETHROWER, MOVE_NIGHT_SLASH, MOVE_SLASH}
    },
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_ZOROARK,
        .moves = {MOVE_DARK_PULSE, MOVE_AGILITY, MOVE_U_TURN, MOVE_GRASS_KNOT},
    },
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_ARCANINE,
        .moves = {MOVE_THUNDER_FANG, MOVE_CRUNCH, MOVE_EXTREME_SPEED, MOVE_FLARE_BLITZ},
    },
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_CROBAT,
        .moves = {MOVE_POISON_FANG, MOVE_WING_ATTACK, MOVE_HAZE, MOVE_VENOSHOCK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReli[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_NIDORAN_M,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReliRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_NIDORINA,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_CLEFAIRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassReliRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_NIDOQUEEN,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_WIGGLYTUFF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperEthan[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_SHINX,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_SUNKERN,
    }
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntBriggs[] = {
    {
        .iv = 0,
        .evs = EVS_RECKLESS(17),
        .lvl = 17,
        .species = SPECIES_CROAGUNK,
    },
    {
        .iv = 0,
        .evs = EVS_RECKLESS(17),
        .lvl = 17,
        .species = SPECIES_ZUBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperShane[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_BUIZEL,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_MAGBY,
    },
};


// ======================================================================================== //
// ======================================= Route 25 ======================================= //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_HikerFranklin[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_SWINUB,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_HIPPOPOTAS,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerFranklinRematchAfterCeladon[] = {
    {
        .iv = 8,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_PILOSWINE,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_HIPPOPOTAS,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_SUDOWOODO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJoey[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_RALTS,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_STARLY,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_SLOWPOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelsey[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelseyRematch[] = {
    {
        .iv = 4,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_PONYTA,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_PACHIRISU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelseyRematchAfterFuchsia[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_RAPIDASH,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_PACHIRISU,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_MILTANK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKelseyRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_RAPIDASH,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_PACHIRISU,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MILTANK,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_SAWSBUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerNob[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_SLAKOTH,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_NUMEL,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(14),
        .lvl = 14,
        .species = SPECIES_GIBLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperFlint[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_POOCHYENA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_GROWLITHE_HISUI,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChad[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_CACNEA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_RIOLU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChadRematch[] = {
    {
        .iv = 4,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_CACNEA,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_RIOLU,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_TRAPINCH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChadRematchAfterFuchsia[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_CACTURNE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_LUCARIO,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_VIBRAVA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterChadRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_CACTURNE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_LUCARIO,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_FLYGON,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_KROOKODILE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassHaley[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_ODDISH,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_LOMBRE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(15),
        .lvl = 15,
        .species = SPECIES_PACHIRISU,
    },
};


// ======================================================================================== //
// ================================== Cerulean City Gym =================================== //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleLuis[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_PSYDUCK,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_BUIZEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerDiana[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_GOLDEEN,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_SHELLOS_WEST,
    },
};

static const struct TrainerMonNoItemCustomMovesNatureAbility sParty_LeaderMisty[] = {
    {
        .iv = 6,
        .evs = EVS(21, 20, 0, 0, 40, 0, 40),
        .lvl = 21,
        .species = SPECIES_STARYU,
        .moves = {MOVE_CONFUSION, MOVE_HARDEN, MOVE_RECOVER, MOVE_WATER_PULSE},
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
    {
        .iv = 6,
        .evs = EVS(21, 0, 20, 0, 40, 0, 40),
        .lvl = 21,
        .species = SPECIES_POLIWHIRL,
        .moves = {MOVE_POUND, MOVE_HYPNOSIS, MOVE_BUBBLE_BEAM, MOVE_DOUBLE_SLAP},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .iv = 6,
        .evs = EVS(21, 40, 20, 0, 40, 0, 0),
        .lvl = 21,
        .species = SPECIES_PRINPLUP,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_METAL_CLAW, MOVE_PLUCK, MOVE_ICY_WIND},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = 6,
        .evs = EVS(23, 20, 0, 0, 40, 0, 40),
        .lvl = 23,
        .species = SPECIES_STARMIE,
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
        .iv = 5,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_TEDDIURSA,
        .moves = {MOVE_SCRATCH, MOVE_LICK, MOVE_YAWN, MOVE_METAL_CLAW},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_GROWLITHE,
        .moves = {MOVE_EMBER, MOVE_BITE, MOVE_TACKLE, MOVE_GROWL},
    },
};


// ======================================================================================= //
// ======================================= Route 6 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherKeigo[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_EXEGGCUTE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_KRICKETUNE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRicky[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_WARTORTLE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_GEODUDE_ALOLA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRickyRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_WARTORTLE,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_GEODUDE_ALOLA,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_BUIZEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRickyRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_BLASTOISE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_GRAVELER_ALOLA,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_FLOATZEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRickyRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_BLASTOISE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_GOLEM_ALOLA,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_SEISMITOAD,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_EXCADRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerNancy[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_FURRET,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(16),
        .lvl = 16,
        .species = SPECIES_PACHIRISU,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BugCatcherElijah[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_PARASECT,
        .moves = {MOVE_SCRATCH, MOVE_SPORE, MOVE_POISON_POWDER, MOVE_LEECH_LIFE}
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelle[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_EEVEE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_PHANPY,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_STARAVIA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelleRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_EEVEE,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_PHANPY,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_STARAVIA,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_BUNEARY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelleRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_ESPEON,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_DONPHAN,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_LOPUNNY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIsabelleRematchAfterLeague[] = {
    {
        .iv = 8,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_ESPEON,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_DONPHAN,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_LOPUNNY,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_CINCCINO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeff[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_STARLY,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeffRematch[] = {
    {
        .iv = 2,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_STARAVIA,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 2,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_HIPPOPOTAS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeffRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_HIPPOWDON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJeffRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_HIPPOWDON,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_BOUFFALANT,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_MIENSHAO,
    },
};


// ======================================================================================= //
// ======================================= Route 11 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterEddie[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_TAILLOW,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_MARSHTOMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerHugo[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_KRABBY,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_SHELLOS_WEST,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBernie[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_BRONZOR,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_PINECO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBernieRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MAGNETON,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_BRONZONG,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_FORRETRESS,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_ELECTRODE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDillon[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_PLUSLE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_MINUN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerJasper[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_GROWLITHE_HISUI,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_VULPIX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_EngineerBraxton[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_SHINX,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerDarian[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_CHERUBI,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerDarianRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_VICTREEBEL,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_CHERRIM,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_BELLOSSOM,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_CARNIVINE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasu[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_RATICATE_ALOLA,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_CROCONAW,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_QUILAVA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasuRematchAfterCeladon[] = {
    {
        .iv = 4,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_RATICATE_ALOLA,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_CROCONAW,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_QUILAVA
    },
    {
        .iv = 4,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_BAYLEEF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterYasuRematchAfterLeague[] = {
    {
        .iv = 8,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_RATICATE_ALOLA,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_FERALIGATR,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_TYPHLOSION,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_MEGANIUM,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_AMPHAROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerDirk[] = {
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_VOLTORB_HISUI,
    },
    {
        .iv = 0,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_PIKACHU,
    },
};

// ======================================================================================= //
// ====================================== S.S. Anne ====================================== //
// ========================================= 1F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_LassAnn[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_SWABLU,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_GLAMEOW,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_BURMY_TRASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterTyler[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_CORPHISH,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_BIDOOF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanHenderson[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_HOUNDOUR,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_GROWLITHE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanArthur[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_BAGON,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_SHIELDON,
    },
};

// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SailorLeonard[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(21),
        .lvl = 21,
        .species = SPECIES_VAPOREON,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_BUIZEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorDuncan[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_HORSEA,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_FINNEON,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_OMANYTE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorDylan[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_LUVDISC,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_CHINCHOU,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_SHELLOS_WEST,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorHuey[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_PSYDUCK
    },
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_MANTYKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanBarny[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_QWILFISH_HISUI,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_STARYU,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_SHELLDER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorPhillip[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_CROAGUNK,
    },
};


// ======================================== Deck ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SailorTrevor[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_WINGULL,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(17),
        .lvl = 17,
        .species = SPECIES_CLAMPERL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SailorEdmond[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_SPHEAL,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_SHELLOS_EAST,
    },
};

// ========================================= 2F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanDale[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_REMORAID,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_BARBOACH,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_GOLDEEN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanBrooks[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_MEOWTH_GALAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassDawn[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_ROSELIA,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(18),
        .lvl = 18,
        .species = SPECIES_PIPLUP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanLamar[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_PONYTA_GALAR,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(19),
        .lvl = 19,
        .species = SPECIES_DODUO,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSsAnneSquirtle[] = {
    {
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .lvl = 24,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK, MOVE_FAINT_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,    
    },
    {
        .iv = 15,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .lvl = 26,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_SURF},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .lvl = 24,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,    
    },
    {
        .iv = 15,
        .evs = EVS(25, 20, 0, 0, 40, 0, 40),
        .lvl = 25,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_SNATCH, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .iv = 15,
        .evs = EVS(27, 40, 0, 0, 40, 20, 0),
        .lvl = 27,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WATER_PULSE, MOVE_AURORA_BEAM, MOVE_BITE, MOVE_WITHDRAW},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSsAnneBulbasaur[] = {
    {
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .lvl = 24,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK, MOVE_FAINT_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,    
    },
    {
        .iv = 15,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .lvl = 26,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_SURF},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .lvl = 24,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,     
    },
    {
        .iv = 15,
        .evs = EVS(25, 20, 0, 0, 40, 0, 40),
        .lvl = 25,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_SNATCH, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .iv = 15,
        .evs = EVS(27, 40, 0, 0, 40, 20, 0),
        .lvl = 27,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_LEECH_SEED, MOVE_SLUDGE, MOVE_SLEEP_POWDER},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSsAnneCharmander[] = {
    {
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .lvl = 24,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_SAND_ATTACK, MOVE_FAINT_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .lvl = 26,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_SURF},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(24, 20, 40, 0, 0, 0, 40),
        .lvl = 24,
        .species = SPECIES_RATICATE,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_HYPER_FANG, MOVE_QUICK_ATTACK, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,      
    },
    {
        .iv = 15,
        .evs = EVS(25, 20, 0, 0, 40, 0, 40),
        .lvl = 25,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_HIDDEN_POWER, MOVE_SNATCH, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .iv = 15,
        .evs = EVS(27, 20, 40, 0, 0, 0, 40),
        .lvl = 27,
        .species = SPECIES_CHARMELEON,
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
        .iv = 3,
        .ev = EV_EVEN(25),
        .lvl = 25,
        .species = SPECIES_ELEKID,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(25),
        .lvl = 25,
        .species = SPECIES_LUXIO,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(25),
        .lvl = 25,
        .species = SPECIES_MAGNEMITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanTucker[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_PACHIRISU,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_JOLTEON,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderLtSurge[] = {
    {
        .iv = 9,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .lvl = 26,
        .species = SPECIES_VOLTORB,
        .heldItem = ITEM_TM24,
        .moves = {MOVE_SONIC_BOOM, MOVE_CHARGE_BEAM, MOVE_SCREECH, MOVE_VOLT_SWITCH},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 9,
        .evs = EVS(26, 20, 0, 0, 40, 0, 40),
        .lvl = 26,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_LIGHT_BALL,
        .moves = {MOVE_THUNDERBOLT, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK, MOVE_SURF},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 9,
        .evs = EVS(28, 0, 20, 0, 40, 0, 40),
        .lvl = 28,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_HIDDEN_POWER, MOVE_SHOCK_WAVE}, // Hidden Power FAIRY
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .iv = 9,
        .evs = EVS(30, 40, 40, 20, 0, 0, 0),
        .lvl = 30,
        .species = SPECIES_LUXRAY,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_THUNDER_FANG, MOVE_FIRE_FANG, MOVE_FACADE, MOVE_ROAR},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 9,
        .evs = EVS(31, 20, 0, 0, 40, 0, 40),
        .lvl = 31,
        .species = SPECIES_MAGNETON,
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
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_BELLSPROUT,
        .moves = {MOVE_VINE_WHIP, MOVE_ACID, MOVE_GROWTH, MOVE_STUN_SPORE}
    },
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_NUMEL,
        .moves = {MOVE_MAGNITUDE, MOVE_EMBER, MOVE_REST, MOVE_GROWL}
    },
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_MEOWTH,
        .moves = {MOVE_BITE, MOVE_SCRATCH, MOVE_PAY_DAY, MOVE_GROWL},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_ODDISH,
        .moves = {MOVE_SLEEP_POWDER, MOVE_ABSORB, MOVE_ACID, MOVE_PROTECT}
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAliciaRematchAfterCeladon[] = {
    {
        .iv = 4,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_CAMERUPT,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_MEOWTH,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_TANGELA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAliciaRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_VICTREEBEL,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_CAMERUPT,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_TANGELA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAliciaRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_VICTREEBEL,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_CAMERUPT,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_TANGROWTH,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_LILLIGANT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerJeremy[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_HIPPOPOTAS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerJeremyRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_HIPPOWDON,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_GRAVELER,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_GABITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChris[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_MONFERNO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChrisRematchAfterCeladon[] = {
    {
        .iv = 4,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_MONFERNO,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_PONYTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChrisRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_ARCANINE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_INFERNAPE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_RAPIDASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperChrisRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(63),
        .lvl = 63,
        .species = SPECIES_ARCANINE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_INFERNAPE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(63),
        .lvl = 63,
        .species = SPECIES_RAPIDASH,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(63),
        .lvl = 63,
        .species = SPECIES_DARMANITAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherBrent[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_MOTHIM,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_PINSIR,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerAlan[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_TRAPINCH,
        .moves = {MOVE_BITE, MOVE_SAND_ATTACK, MOVE_MUD_SLAP, MOVE_SAND_TOMB},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_SUDOWOODO,
        .moves = {MOVE_MIMIC, MOVE_ROCK_THROW, MOVE_FLAIL, MOVE_LOW_KICK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherConner[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_KRICKETUNE,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_ARIADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperDrew[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_EXEGGCUTE,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_LUXIO,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_VIGOROTH,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_LOUDRED,
    },
};

static const struct TrainerMonNoItemCustomMovesNatureAbility sParty_HikerBrice[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_ROCK_TOMB, MOVE_SANDSTORM, MOVE_TAKE_DOWN, MOVE_HORN_ATTACK},
        .nature = NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_GLIGAR,
        .moves = {MOVE_DIG, MOVE_SAND_ATTACK, MOVE_POISON_STING, MOVE_QUICK_ATTACK},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_NOCTOWL,
        .moves = {MOVE_CONFUSION, MOVE_PECK, MOVE_HYPNOSIS, MOVE_REFLECT},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_PicnickerCaitlin[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_ZANGOOSE,
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_BUNEARY,
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ==================================== Route 10 North =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemCustomMovesNatureAbility sParty_PicnickerHeidi[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_PIKACHU,
        .moves = {MOVE_THUNDER_SHOCK, MOVE_SLAM, MOVE_QUICK_ATTACK, MOVE_DOUBLE_TEAM},
        .nature = NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_CLEFAIRY,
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
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_DONPHAN,
        .moves = {MOVE_BULLDOZE, MOVE_FIRE_FANG, MOVE_THUNDER_FANG, MOVE_DEFENSE_CURL}
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_ARBOK,
        .moves = {MOVE_POISON_FANG, MOVE_BITE, MOVE_GLARE, MOVE_ICE_FANG}
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerLenny[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_BRONZOR,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_BELDUM,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_SUDOWOODO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerLucas[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_HARIYAMA,
        .moves = {MOVE_ARM_THRUST, MOVE_FAINT_ATTACK ,MOVE_FAKE_OUT, MOVE_WHIRLWIND}
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_DUGTRIO,
        .moves = {MOVE_MAGNITUDE, MOVE_DIG, MOVE_FURY_SWIPES, MOVE_TRI_ATTACK},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerLeah[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_COMBUSKEN,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_STARAVIA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAriana[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_MUNCHLAX,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(25),
        .lvl = 25,
        .species = SPECIES_GIRAFARIG,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_BAYLEEF,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerDana[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_DRATINI,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_LUXIO,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_GLOOM,
    },
};

// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_PicnickerMartha[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_SEISMIC_TOSS, MOVE_SING, MOVE_SOFT_BOILED, MOVE_WATER_PULSE},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_IVYSAUR,
        .moves = {MOVE_RAZOR_LEAF, MOVE_LEECH_SEED, MOVE_POISON_POWDER, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_TOGETIC,
        .moves = {MOVE_ANCIENT_POWER, MOVE_ENCORE, MOVE_YAWN, MOVE_METRONOME},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacSteve[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_CRANIDOS,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_LARVITAR,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerAllen[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_LAIRON,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_METAL_CLAW, MOVE_HARDEN},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_MACHOKE,
        .moves = {MOVE_KARATE_CHOP, MOVE_ROCK_TOMB, MOVE_BULK_UP, MOVE_REVENGE},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_ONIX,
        .moves = {MOVE_BULLDOZE, MOVE_ROCK_THROW, MOVE_BIND, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PicnickerSofia[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_MILTANK,
        .moves = {MOVE_STOMP, MOVE_ATTRACT, MOVE_MILK_DRINK, MOVE_ROLLOUT},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_CLEFAIRY,
        .moves = {MOVE_ENCORE, MOVE_MIMIC, MOVE_DOUBLE_SLAP, MOVE_METRONOME},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_HikerDudley[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_QUAGSIRE,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_MUD_SHOT, MOVE_TAIL_WHIP, MOVE_SLAM},
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_GRANBULL,
        .moves = {MOVE_BITE, MOVE_CHARM, MOVE_SCARY_FACE, MOVE_TAKE_DOWN},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacCooper[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_SLOWPOKE_GALAR,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_KIRLIA,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_GRIMER,
    },
};


// ======================================================================================= //
// ==================================== Route 10 South =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerCarol[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_KADABRA,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_WOBBUFFET,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_CHINGLING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerTrent[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_LUNATONE,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_SOLROCK,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_BRONZOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerTrentRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_LUNATONE,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_SOLROCK,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_BRONZONG,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_CLAYDOL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHerman[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_SNEASEL_HISUI,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_MASQUERAIN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHermanRematchAfterFuchsia[] = {
    {
        .iv = 9,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_SNEASEL_HISUI,
    },
    {
        .iv = 9,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_MASQUERAIN,
    },
    {
        .iv = 9,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_RAMPARDOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHermanRematchAfterSapphire[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_SNEASLER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_MASQUERAIN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_RAMPARDOS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_DRUDDIGON,
    },
};


// ======================================================================================= //
// =================================== Route 12 North ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanNed[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_GASTRODON_WEST,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_WAILMER,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_FishermanLuc[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_WHISCASH,
        .heldItem = ITEM_CHESTO_BERRY,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_LUMINEON,
        .heldItem = ITEM_CHESTO_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_FishermanLucRematchAfterFuchsia[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_WHISCASH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_LUMINEON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_OCTILLERY,
        .heldItem = ITEM_NONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanElliot[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_FINNEON,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_SHELLDER,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_SPHEAL,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_MARSHTOMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanElliotRematchAfterFuchsia[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_LUMINEON,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_SEALEO,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_SWAMPERT,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_GASTRODON_WEST,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJes[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_NIDORINO,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(30),
        .lvl = 30,
        .species = SPECIES_NIDORINA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJesRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_NIDOQUEEN,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_VOLBEAT,
    },
    {
        .iv = 6,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_ILLUMISE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleGiaJesRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_NIDOQUEEN,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_VOLBEAT,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_ILLUMISE,
    },
};


// ======================================================================================= //
// ======================================= Route 8 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_LassJulia[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_SMOOCHUM,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_CHERRIM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerRich[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_GROWLITHE,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_VULPIX_ALOLA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerRichRematchAfterFuchsia[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_ARCANINE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_NINETALES_ALOLA,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_HOUNDOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdGlenn[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_SEVIPER,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_GRIMER_ALOLA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdGlennRematchAfterFuchsia[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_SEVIPER,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MUK_ALOLA,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_URSARING,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_WEEZING_GALAR,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TwinsEliAnne[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_CHIMECHO,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_ASTONISH, MOVE_YAWN, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAZOR_LEAF, MOVE_WHIRLWIND, MOVE_GROWTH, MOVE_STOMP},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_OCTILLERY,
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_OCTAZOOKA, MOVE_BULLET_SEED, MOVE_AURORA_BEAM, MOVE_ROCK_BLAST},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_LEECH_LIFE, MOVE_AERIAL_ACE, MOVE_SLASH, MOVE_SWORDS_DANCE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TwinsEliAnneRematchAfterFuchsia[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_CHIMECHO,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_CONFUSION, MOVE_ASTONISH, MOVE_YAWN, MOVE_REFLECT},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_TROPIUS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_RAZOR_LEAF, MOVE_WHIRLWIND, MOVE_GROWTH, MOVE_STOMP},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_OCTILLERY,
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_OCTAZOOKA, MOVE_BULLET_SEED, MOVE_AURORA_BEAM, MOVE_ROCK_BLAST},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_NINJASK,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_LEECH_LIFE, MOVE_AERIAL_ACE, MOVE_SLASH, MOVE_SWORDS_DANCE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_PLUSLE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_DISCHARGE, MOVE_HELPING_HAND, MOVE_ENCORE, MOVE_AGILITY},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MINUN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ELECTRO_BALL, MOVE_HELPING_HAND, MOVE_FAKE_TEARS, MOVE_AGILITY},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassPaige[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_NIDORINA,
    },    
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_GLAMEOW,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SuperNerdLeslie[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassAndrea[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_MEOWTH_ALOLA,
    },    
    {
        .iv = 5,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_BAYLEEF,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMegan[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_CHATOT,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_MARILL,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_SNUBBULL,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_SPOINK,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(26),
        .lvl = 26,
        .species = SPECIES_KECLEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMeganRematchAfterCeladon[] = {
    {
        .iv = 8,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_CHATOT,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_MARILL,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_SPOINK,
    },
    {
        .iv = 8,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_KECLEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassMeganRematchAfterLeague[] = {
    {
        .iv = 28,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CHATOT,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_AZUMARILL,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_GRUMPIG,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_KECLEON,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerJaren[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_CARVANHA,
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_RAGE, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SLUDGE, MOVE_MUD_SHOT, MOVE_MINIMIZE, MOVE_SCREECH},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(29),
        .lvl = 29,
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_CONFUSION, MOVE_ROCK_THROW, MOVE_HYPNOSIS, MOVE_PSYWAVE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerJarenRematchAfterFuchsia[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_SHARPEDO,
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_ICE_FANG, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_MUK,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_MUD_SHOT, MOVE_MINIMIZE, MOVE_SCREECH},
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_PSYBEAM, MOVE_ROCK_SLIDE, MOVE_HYPNOSIS, MOVE_PSYWAVE},
    },
    {
        .iv = 12,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_SKUNTANK,
        .moves = {MOVE_SLASH, MOVE_TOXIC, MOVE_FLAMETHROWER, MOVE_SCREECH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GamerStan[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(27),
        .lvl = 27,
        .species = SPECIES_CHINCHOU,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_WAILMER,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(28),
        .lvl = 28,
        .species = SPECIES_FLOATZEL,
    },
};

static const struct TrainerMonItemCustomMoves sParty_SuperNerdAidan[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_GRAVELER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MAGNITUDE, MOVE_DEFENSE_CURL, MOVE_NONE, MOVE_NONE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(31),
        .lvl = 31,
        .species = SPECIES_GOLBAT,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_WING_ATTACK, MOVE_BITE, MOVE_TAUNT, MOVE_SUPERSONIC},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SPARK, MOVE_CHARGE, MOVE_SONIC_BOOM, MOVE_SUPERSONIC},
    },

    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_METANG,
        .heldItem = ITEM_ORAN_BERRY,
        .moves = {MOVE_CONFUSION, MOVE_METAL_CLAW, MOVE_TAKE_DOWN, MOVE_ROCK_SMASH},
    },
};


// ======================================================================================= //
// ==================================== Pokémon Tower ==================================== //
// ========================================= 2F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalPokemonTowerSquirtle[] = {
    {
        .iv = 20,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .lvl = 34,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_WING_ATTACK, MOVE_SAND_ATTACK, MOVE_QUICK_ATTACK, MOVE_FEATHER_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(33, 20, 40, 0, 0, 0, 40),
        .lvl = 33,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_BITE, MOVE_FLAME_WHEEL, MOVE_WILL_O_WISP, MOVE_HOWL},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(34, 40, 0, 20, 40, 0, 0),
        .lvl = 34,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYBEAM, MOVE_STOMP, MOVE_HYPNOSIS},
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .iv = 20,
        .evs = EVS(33, 40, 40, 0, 0, 20, 0),
        .lvl = 33,
        .species = SPECIES_URSARING,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_BULK_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(35, 40, 40, 0, 20, 0, 0),
        .lvl = 35,
        .species = SPECIES_WARTORTLE,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_BITE, MOVE_ICE_BEAM, MOVE_WITHDRAW},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalPokemonTowerBulbasaur[] = {
    {
        .iv = 20,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .lvl = 34,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_WING_ATTACK, MOVE_SAND_ATTACK, MOVE_QUICK_ATTACK, MOVE_FEATHER_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(33, 20, 40, 0, 0, 0, 40),
        .lvl = 33,
        .species = SPECIES_HOUNDOOM,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_BITE, MOVE_FLAME_WHEEL, MOVE_WILL_O_WISP, MOVE_HOWL},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(33, 20, 0, 0, 40, 0, 40),
        .lvl = 33,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SLUDGE, MOVE_AURORA_BEAM, MOVE_HAZE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(33, 40, 40, 0, 0, 20, 0),
        .lvl = 33,
        .species = SPECIES_URSARING,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_BULK_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(35, 40, 0, 0, 40, 20, 0),
        .lvl = 35,
        .species = SPECIES_IVYSAUR,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_SLUDGE, MOVE_LEECH_SEED, MOVE_SLEEP_POWDER},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalPokemonTowerCharmander[] = {
    {
        .iv = 20,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .lvl = 34,
        .species = SPECIES_PIDGEOTTO,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_WING_ATTACK, MOVE_SAND_ATTACK, MOVE_QUICK_ATTACK, MOVE_FEATHER_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(34, 40, 0, 20, 40, 0, 0),
        .lvl = 34,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYBEAM, MOVE_STOMP, MOVE_HYPNOSIS},
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .iv = 20,
        .evs = EVS(33, 20, 0, 0, 40, 0, 40),
        .lvl = 33,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SLUDGE, MOVE_AURORA_BEAM, MOVE_HAZE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(33, 40, 40, 0, 0, 20, 0),
        .lvl = 33,
        .species = SPECIES_URSARING,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FURY_SWIPES, MOVE_FAINT_ATTACK, MOVE_METAL_CLAW, MOVE_BULK_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .evs = EVS(35, 0, 20, 0, 40, 0, 40),
        .lvl = 35,
        .species = SPECIES_CHARMELEON,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_METAL_CLAW, MOVE_DRAGON_CLAW, MOVE_SMOKESCREEN},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
};

// ========================================= 3F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerHope[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_GIGA_DRAIN, MOVE_HYPNOSIS, MOVE_DREAM_EATER},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_MURKROW,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FAINT_ATTACK, MOVE_AERIAL_ACE, MOVE_NIGHT_SHADE, MOVE_PURSUIT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

// ========================================= 4F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerLaurel[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_XATU,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_PSYCHIC, MOVE_DRILL_PECK, MOVE_FEATHER_DANCE, MOVE_HAZE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_SNEASEL,
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_FAINT_ATTACK, MOVE_ICICLE_SPEAR, MOVE_FAKE_OUT, MOVE_SWORDS_DANCE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerJody[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_WATER_PULSE, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_CALM_MIND},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_CHIMECHO,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_PSYWAVE, MOVE_ASTONISH, MOVE_YAWN, MOVE_REFLECT},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYBEAM, MOVE_CONFUSE_RAY, MOVE_DESTINY_BOND},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};

// ========================================= 5F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerRuth[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_GIRAFARIG,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_STOMP, MOVE_AGILITY, MOVE_STRENGTH, MOVE_BEAT_UP},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_THUNDERBOLT, MOVE_PSYCHIC, MOVE_SLUDGE_BOMB},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_MIRROR_COAT, MOVE_COUNTER, MOVE_SAFEGUARD, MOVE_ENCORE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

// ========================================= 6F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerAngelica[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_DUSKULL,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_DESTINY_BOND, MOVE_NIGHT_SHADE, MOVE_WILL_O_WISP, MOVE_RETURN},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_CLAYDOL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_PSYWAVE, MOVE_ANCIENT_POWER, MOVE_ICE_BEAM},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_FAKE_OUT, MOVE_CONFUSE_RAY, MOVE_KNOCK_OFF, MOVE_ROCK_SMASH},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerJennifer[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_UMBREON,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_CHARM, MOVE_PURSUIT, MOVE_FACADE, MOVE_WISH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_ESPEON,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_QUICK_ATTACK},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChannelerEmilia[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_LEAF_BLADE, MOVE_THIEF, MOVE_QUICK_ATTACK, MOVE_GROWTH},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_KNOCK_OFF, MOVE_WILL_O_WISP, MOVE_FACADE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

// ========================================= 7F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntTristan[] = {
    {
        .iv = 10,
        .evs = EVS_RECKLESS(35),
        .lvl = 35,
        .species = SPECIES_HONCHKROW,
    },
    {
        .iv = 10,
        .evs = EVS_RECKLESS(35),
        .lvl = 35,
        .species = SPECIES_HOUNDOOM,
    },
    {
        .iv = 10,
        .evs = EVS_RECKLESS(35),
        .lvl = 35,
        .species = SPECIES_WHISCASH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntAdrian[] = {
    {
        .iv = 10,
        .evs = EVS_RECKLESS(37),
        .lvl = 37,
        .species = SPECIES_TOXICROAK,
    },
    {
        .iv = 10,
        .evs = EVS_RECKLESS(37),
        .lvl = 37,
        .species = SPECIES_TYPHLOSION_HISUI,
    },
    {
        .iv = 10,
        .evs = EVS_RECKLESS(37),
        .lvl = 37,
        .species = SPECIES_ARIADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDesmond[] = {
    {
        .iv = 10,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_GLALIE,
    },
    {
        .iv = 10,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_SHELGON
    },
    {
        .iv = 10,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_RATICATE_ALOLA,
    },
    {
        .iv = 10,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_MIGHTYENA,
    },
};


// ======================================================================================= //
// ==================================== Route 16 East ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_YoungCoupleLeaJed[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_RAPIDASH,
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_NINETALES,
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_EXEGGUTOR_ALOLA,
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_HYPNO,
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
};


// ======================================================================================= //
// ===================================== Game Corner ===================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntAlec[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(30),
        .lvl = 30,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(30),
        .lvl = 30,
        .species = SPECIES_STUNKY,
    },
};

// ======================================================================================= //
// ==================================== Rocket Hideout =================================== //
// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntGavin[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_MACHOKE,
        .moves = {MOVE_KARATE_CHOP, MOVE_STRENGTH, MOVE_REVENGE, MOVE_MACH_PUNCH},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_DODRIO,
        .moves = {MOVE_TRI_ATTACK, MOVE_PURSUIT, MOVE_PECK, MOVE_FURY_ATTACK},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYBEAM, MOVE_HEADBUTT, MOVE_POISON_GAS, MOVE_NONE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntRonan[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntClive[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_SOLROCK,
        .moves = {MOVE_ROCK_SLIDE, MOVE_SOLAR_BEAM, MOVE_SHADOW_BALL, MOVE_COSMIC_POWER},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_ROCK_TOMB, MOVE_HIDDEN_POWER, MOVE_FUTURE_SIGHT, MOVE_COSMIC_POWER},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_SEVIPER,
        .moves = {MOVE_POISON_FANG, MOVE_SNATCH, MOVE_BITE, MOVE_GLARE},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_CRAWDAUNT,
        .moves = {MOVE_CRABHAMMER, MOVE_KNOCK_OFF, MOVE_ANCIENT_POWER, MOVE_BRICK_BREAK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntDarius[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_ZANGOOSE,
        .moves = {MOVE_SLASH, MOVE_AERIAL_ACE, MOVE_BRICK_BREAK, MOVE_PURSUIT},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_CACTURNE,
        .moves = {MOVE_FAINT_ATTACK, MOVE_NEEDLE_ARM, MOVE_PIN_MISSILE, MOVE_DYNAMIC_PUNCH},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(32),
        .lvl = 32,
        .species = SPECIES_DUGTRIO,
        .moves = {MOVE_DIG, MOVE_FURY_SWIPES, MOVE_SAND_TOMB, MOVE_AERIAL_ACE}
    },
};

// ========================================= B2F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntVictor[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .lvl = 31,
        .species = SPECIES_GOLBAT,
        .moves = {MOVE_BITE, MOVE_ASTONISH, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .lvl = 31,
        .species = SPECIES_CROCONAW,
        .moves = {MOVE_BITE, MOVE_WATER_PULSE, MOVE_DRAGON_CLAW, MOVE_COUNTER},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .lvl = 31,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_PSYBEAM, MOVE_CALM_MIND, MOVE_HIDDEN_POWER, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .lvl = 31,
        .species = SPECIES_ELECTABUZZ,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_BRICK_BREAK},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(31),
        .lvl = 31,
        .species = SPECIES_MAGMAR,
        .moves = {MOVE_FLAMETHROWER, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_PSYCHIC},
    },
};

// ========================================= B3F ========================================= //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntBeck[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_NOCTOWL,
        .moves = {MOVE_CONFUSION, MOVE_HYPNOSIS, MOVE_REFLECT, MOVE_TAKE_DOWN},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_SHARPEDO,
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_SLASH, MOVE_SCARY_FACE},
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_PILOSWINE,
        .moves = {MOVE_BULLDOZE, MOVE_ICICLE_SPEAR, MOVE_TAKE_DOWN, MOVE_ROCK_SLIDE},
    },
};

// ========================================= B4F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntNolan[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_PINSIR,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_DONPHAN,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_HIPPOWDON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntKendrick[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(34),
        .lvl = 34,
        .species = SPECIES_SKUNTANK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDevin[] = {
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_PUPITAR,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_QWILFISH_HISUI,
    },
    {
        .iv = 5,
        .evs = EVS_RECKLESS(33),
        .lvl = 33,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BossGiovanniRocketHideout[] = {
    {
        .iv = 8,
        .evs = EVS(34, 20, 40, 0, 0, 0, 40),
        .lvl = 34,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_THIEF, MOVE_ASSIST, MOVE_PAY_DAY, MOVE_FAKE_OUT},
        .heldItem = ITEM_NONE,
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 8,
        .evs = EVS(34, 40, 20, 0, 0, 40, 0),
        .lvl = 34,
        .species = SPECIES_ONIX,
        .moves = {MOVE_BULLDOZE, MOVE_ROCK_SLIDE, MOVE_DRAGON_BREATH, MOVE_SCREECH},
        .heldItem = ITEM_HARD_STONE,
        .nature = NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .iv = 8,
        .evs = EVS(35, 40, 0, 20, 40, 0, 0),
        .lvl = 35,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGE, MOVE_HAZE, MOVE_FLAMETHROWER, MOVE_SELF_DESTRUCT},
        .heldItem = ITEM_POISON_BARB,
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .iv = 8,
        .evs = EVS(36, 40, 0, 40, 20, 0, 0),
        .lvl = 36,
        .species = SPECIES_CLAYDOL,
        .moves = {MOVE_PSYBEAM, MOVE_ANCIENT_POWER, MOVE_SANDSTORM, MOVE_RAPID_SPIN},
        .heldItem = ITEM_LEFTOVERS,
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .iv = 8,
        .evs = EVS(36, 20, 40, 0, 0, 0, 40),
        .lvl = 36,
        .species = SPECIES_KANGASKHAN,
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
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_SPORE, MOVE_GROWTH, MOVE_BATON_PASS, MOVE_DOUBLE_EDGE},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_WEEPINBELL,
        .moves = {MOVE_SLUDGE, MOVE_MEGA_DRAIN, MOVE_LEECH_LIFE, MOVE_SUNNY_DAY},
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_NUZLEAF,
        .moves = {MOVE_FAINT_ATTACK, MOVE_NATURE_POWER, MOVE_FAKE_OUT, MOVE_BULLET_SEED},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyBridget[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_KIRLIA,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_CHERRIM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMary[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_GROVYLE,
        .moves = {MOVE_LEAF_BLADE, MOVE_PURSUIT, MOVE_QUICK_ATTACK, MOVE_FURY_CUTTER},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_BELLOSSOM,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_STUN_SPORE, MOVE_INGRAIN, MOVE_ACID},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_JUMPLUFF,
        .moves = {MOVE_AERIAL_ACE, MOVE_MEGA_DRAIN, MOVE_TOXIC, MOVE_LEECH_SEED},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_SUNFLORA,
        .moves = {MOVE_BULLET_SEED, MOVE_GROWTH, MOVE_REST, MOVE_INGRAIN},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_MEGANIUM,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SYNTHESIS, MOVE_LIGHT_SCREEN, MOVE_ANCIENT_POWER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLori[] = {
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_TROPIUS,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_IVYSAUR,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_CARNIVINE,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_CRADILY,
    },
    {
        .iv = 5,
        .ev = EV_EVEN(32),
        .lvl = 32,
        .species = SPECIES_BEAUTIFLY,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderErika[] = {
    {
        .iv = 12,
        .evs = EVS(35, 0, 20, 0, 40, 0, 40),
        .lvl = 35,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_STUN_SPORE, MOVE_POISON_FANG, MOVE_GROWTH, MOVE_GIGA_DRAIN},
        .heldItem = ITEM_LEFTOVERS,
        .nature = NATURE_NAIVE,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .evs = EVS(36, 20, 40, 0, 0, 0, 40),
        .lvl = 36,
        .species = SPECIES_BRELOOM,
        .moves = {MOVE_SPORE, MOVE_SKY_UPPERCUT, MOVE_BULLET_SEED, MOVE_MACH_PUNCH},
        .heldItem = ITEM_FOCUS_SASH,
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .evs = EVS(36, 40, 40, 20, 0, 0, 0),
        .lvl = 36,
        .species = SPECIES_SUDOWOODO,
        .moves = {MOVE_ROCK_SLIDE, MOVE_LOW_KICK, MOVE_BODY_SLAM, MOVE_EARTHQUAKE},
        .heldItem = ITEM_KINGS_ROCK,
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .evs = EVS(36, 40, 0, 0, 40, 20, 0),
        .lvl = 36,
        .species = SPECIES_LUDICOLO,
        .moves = {MOVE_WATER_PULSE, MOVE_GIGA_DRAIN, MOVE_RAIN_DANCE, MOVE_ICE_BEAM},
        .heldItem = ITEM_MYSTIC_WATER,
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 12,
        .evs = EVS(39, 40, 0, 0, 40, 20, 0),
        .lvl = 39,
        .species = SPECIES_VILEPLUME,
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
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_FORESIGHT, MOVE_REVENGE, MOVE_MEGA_KICK, MOVE_ROCK_SLIDE},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_HARIYAMA,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FAKE_OUT, MOVE_WHIRLWIND, MOVE_KNOCK_OFF, MOVE_SMELLING_SALT},
        .nature = NATURE_BRAVE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltHitoshi[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_ENDURE, MOVE_BRICK_BREAK, MOVE_PIN_MISSILE, MOVE_SWORDS_DANCE},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_BULK_UP, MOVE_BLAZE_KICK, MOVE_QUICK_ATTACK, MOVE_BRICK_BREAK},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 1,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_RAGE, MOVE_FOCUS_ENERGY, MOVE_FAINT_ATTACK},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltMike[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_STRENGTH, MOVE_MIND_READER, MOVE_THUNDER_PUNCH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_HYPNOSIS, MOVE_SUBMISSION, MOVE_BLIZZARD},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltAaron[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_BULK_UP, MOVE_EARTHQUAKE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltKoichi[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_WHITE_HERB,
        .moves = {MOVE_FOCUS_ENERGY, MOVE_HI_JUMP_KICK, MOVE_MIND_READER, MOVE_STRENGTH},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT, MOVE_MEGA_PUNCH},
        .nature = NATURE_NAIVE,
        .abilitySlot = 0,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_HITMONTOP,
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
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_ELECTABUZZ,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RockerLucaRematchAfterFuchsia[] = {
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SPARK, MOVE_QUICK_ATTACK, MOVE_SELF_DESTRUCT, MOVE_ROLLOUT},
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_ELECTABUZZ,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_LOW_KICK, MOVE_SCREECH, MOVE_LIGHT_SCREEN},
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_EXPLOUD,
        .moves = {MOVE_HYPER_VOICE, MOVE_UPROAR, MOVE_THUNDER_FANG, MOVE_SCREECH},
    },
    {
        .iv = 6,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_JOLTEON,
        .moves = {MOVE_DISCHARGE, MOVE_DOUBLE_KICK, MOVE_PIN_MISSILE, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperJustin[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_VIBRAVA,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_SEALEO,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_GABITE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanAndrew[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_LANTURN,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_LUMINEON,
    },
};


// ======================================================================================= //
// ======================================= Route 13 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerAlma[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_TANGELA,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_VESPIQUEN,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_AZUMARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerSusie[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_HAUNTER,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_LAIRON,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_DRATINI,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_PicnickerSusieRematchAfterFuchsia[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_LAIRON,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_PIKACHU,
        .heldItem = ITEM_LIGHT_BALL,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_GABITE,
        .heldItem = ITEM_NONE,
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusieRematchAfterLeague[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_CURSE},
    },
    {
        .iv = 16,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BULLDOZE, MOVE_IRON_TAIL, MOVE_HEADBUTT, MOVE_PROTECT},
    },
    {
        .iv = 16,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_DRAGONAIR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SLAM, MOVE_DRAGON_BREATH, MOVE_AGILITY},
    },
    {
        .iv = 16,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_QUICK_ATTACK, MOVE_THUNDERBOLT, MOVE_ENCORE, MOVE_BRICK_BREAK},
    },
    {
        .iv = 16,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_GARCHOMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_DIG, MOVE_CRUNCH, MOVE_SANDSTORM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_PicnickerSusieRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_PSYCHIC},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_AGGRON,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_ROCK_SLIDE, MOVE_PROTECT},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_DRAGON_CLAW, MOVE_EXTREME_SPEED, MOVE_THUNDER_WAVE, MOVE_WING_ATTACK},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_THUNDERBOLT, MOVE_ENCORE, MOVE_BRICK_BREAK},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_GARCHOMP,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_RUSH, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_FIRE_FANG},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_HAXORUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DRAGON_DANCE, MOVE_DRAGON_CLAW, MOVE_SLASH, MOVE_TAUNT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyLola[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_ALTARIA,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_LOPUNNY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautySheila[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MR_MIME,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_PURUGLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautySheilaRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_MR_MIME,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_PURUGLY,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MILOTIC,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_GOTHITELLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerValerie[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_GASTRODON_WEST,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_CASTFORM,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_DELCATTY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobert[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_SWELLOW,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_STARAPTOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobertRematchAfterFuchsia[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_SWELLOW,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperRobertRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_PIDGEOT,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_SWELLOW,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_NOCTOWL,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_UNFEZANT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperPerry[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_TOGETIC,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_XATU,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_CHATOT,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_MURKROW,
    },
};

static const struct TrainerMonItemCustomMoves sParty_BikerJared[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_DIVE, MOVE_TOXIC, MOVE_SPIKES},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_GRANBULL,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_BITE, MOVE_TAUNT, MOVE_TOXIC, MOVE_BODY_SLAM},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_THUNDERBOLT, MOVE_HEADBUTT},
    },
};


// ======================================================================================= //
// ======================================= Route 14 ====================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperCarter[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_SKARMORY,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_PELIPPER,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_DRIFBLIM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BirdKeeperMarlon[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_DELIBIRD,
        .moves = {MOVE_ICY_WIND, MOVE_ICE_BEAM, MOVE_DRILL_PECK, MOVE_AERIAL_ACE},
    },    
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_FARFETCHD,
        .moves = {MOVE_KNOCK_OFF, MOVE_DETECT, MOVE_FLY, MOVE_AGILITY},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_GLIGAR,
        .moves = {MOVE_KNOCK_OFF, MOVE_BULLDOZE, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BirdKeeperMarlonRematchAfterFuchsia[] = {
    {
        .iv = 13,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_DELIBIRD,
        .moves = {MOVE_ICY_WIND, MOVE_ICE_BEAM, MOVE_DRILL_PECK, MOVE_AERIAL_ACE},
    },
    {
        .iv = 13,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_FARFETCHD,
        .moves = {MOVE_KNOCK_OFF, MOVE_DETECT, MOVE_FLY, MOVE_AGILITY},
    },
    {
        .iv = 13,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_GLIGAR,
        .moves = {MOVE_KNOCK_OFF, MOVE_BULLDOZE, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
    },
    {
        .iv = 13,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_SKARMORY,
        .moves = {MOVE_STEEL_WING, MOVE_AGILITY, MOVE_SPIKES, MOVE_SLASH},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BirdKeeperMarlonRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_DELIBIRD,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_ICY_WIND, MOVE_ICE_BEAM, MOVE_DRILL_PECK, MOVE_AERIAL_ACE},
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_STICK,
        .moves = {MOVE_KNOCK_OFF, MOVE_DETECT, MOVE_FLY, MOVE_AGILITY},
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_GLISCOR,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_KNOCK_OFF, MOVE_BULLDOZE, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_SPIKES, MOVE_AIR_SLASH},
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_BRAVIARY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BRAVE_BIRD, MOVE_CRUSH_CLAW, MOVE_TAILWIND, MOVE_SUPERPOWER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBenny[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_COMBUSKEN,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_HONCHKROW,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_FLYGON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBennyRematchAfterFuchsia[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_BLAZIKEN,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_HONCHKROW,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_FLYGON,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_ALTARIA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperBennyRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_BLAZIKEN,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_HONCHKROW,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(60),
        .lvl = 60,
        .species = SPECIES_FLYGON,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_ALTARIA,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MANDIBUZZ,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsKiriJan[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_CHARMELEON,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_WARTORTLE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_GROTLE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_MANECTRIC,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerGerald[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_BITE, MOVE_FLAME_WHEEL, MOVE_SMOG, MOVE_HOWL},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_QWILFISH,
        .moves = {MOVE_PIN_MISSILE, MOVE_BUBBLE_BEAM, MOVE_REVENGE, MOVE_POISON_STING},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerMalik[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_FERALIGATR,
        .moves = {MOVE_WATERFALL, MOVE_BITE, MOVE_SCARY_FACE, MOVE_MEGA_PUNCH},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_SLAKING,
        .moves = {MOVE_YAWN, MOVE_SLACK_OFF, MOVE_FAINT_ATTACK, MOVE_CRUSH_CLAW},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerIsaac[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_MAGCARGO,
        .moves = {MOVE_ROCK_TOMB, MOVE_HEAT_WAVE, MOVE_YAWN, MOVE_SMOG}
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_CACTURNE,
        .moves = {MOVE_FAINT_ATTACK, MOVE_NEEDLE_ARM, MOVE_GROWTH, MOVE_REVENGE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_PROTECT, MOVE_RAPID_SPIN, MOVE_BUBBLE_BEAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerLukas[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MAGMAR,
        .moves = {MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB, MOVE_SMOG, MOVE_LEER},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_REST, MOVE_SLUDGE, MOVE_TOXIC, MOVE_SHOCK_WAVE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MUK,
        .moves = {MOVE_STRENGTH, MOVE_GIGA_DRAIN, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerLukasRematchAfterLeague[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_MAGMORTAR,
        .moves = {MOVE_FLAMETHROWER, MOVE_THUNDER_PUNCH, MOVE_CLEAR_SMOG, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_REST, MOVE_SLUDGE_BOMB, MOVE_TOXIC, MOVE_THUNDERBOLT},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_MUK,
        .moves = {MOVE_STRENGTH, MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_DISABLE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_SKUNTANK,
        .moves = {MOVE_NIGHT_SLASH, MOVE_FLAMETHROWER, MOVE_TOXIC, MOVE_EXPLOSION},
    },
};


// ======================================================================================= //
// ==================================== Route 15 North =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBecky[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_MAWILE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_RAICHU_ALOLA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBeckyRematchAfterFuchsia[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_MAWILE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_RAICHU_ALOLA,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_PACHIRISU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBeckyRematchAfterLeague[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MAWILE,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_RAICHU_ALOLA,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_PACHIRISU,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_EMOLGA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerBeckyRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_MAWILE,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_RAICHU_ALOLA,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_PACHIRISU,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_EMOLGA,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMya[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMyaRematchAfterFuchsia[] = {
    {
        .iv = 11,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 11,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 11,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_TRIPLE_KICK, MOVE_RAPID_SPIN, MOVE_FAKE_OUT, MOVE_COUNTER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};


static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMyaRematchAfterLeague[] = {
    {
        .iv = 13,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 13,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 13,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_FAKE_OUT, MOVE_TRIPLE_KICK, MOVE_DETECT},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 13,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_ZEN_HEADBUTT, MOVE_ICE_PUNCH, MOVE_DETECT},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CrushKinRonMyaRematchAfterSapphire[] = {
    {
        .iv = 17,
        .ev = EV_EVEN(66),
        .lvl = 66,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH, MOVE_SKY_UPPERCUT},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 17,
        .ev = EV_EVEN(66),
        .lvl = 66,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_CHOICE_BAND,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_FOCUS_ENERGY, MOVE_BRICK_BREAK, MOVE_MIND_READER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 17,
        .ev = EV_EVEN(66),
        .lvl = 66,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_QUICK_CLAW,
        .moves = {MOVE_CLOSE_COMBAT, MOVE_FAKE_OUT, MOVE_TRIPLE_KICK, MOVE_DETECT},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 17,
        .ev = EV_EVEN(66),
        .lvl = 66,
        .species = SPECIES_MEDICHAM,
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
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_MEDICHAM,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_ABSOL,
        .moves = {MOVE_TAUNT, MOVE_SLASH, MOVE_SWORDS_DANCE, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FIRE_SPIN, MOVE_QUICK_ATTACK, MOVE_FLAME_WHEEL, MOVE_THRASH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerAlex[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_GOLBAT,
        .moves = {MOVE_POISON_FANG, MOVE_WING_ATTACK, MOVE_SUPERSONIC, MOVE_BITE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_EXPLOUD,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_REST, MOVE_STRENGTH, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyGrace[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_JYNX,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_WIGGLYTUFF,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_ROSERADE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyGraceRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_JYNX,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_WIGGLYTUFF,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_ROSERADE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_FROSLASS,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_LILLIGANT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BeautyOlivia[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_LAPRAS,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_VENUSAUR,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_GASTRODON_EAST,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerKindra[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_BELLOSSOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChester[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_AERODACTYL,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_STARAPTOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChesterRematchAfterFuchsia[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_AERODACTYL,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_XATU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChesterRematchAfterLeague[] = {
    {
        .iv = 28,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_AERODACTYL,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_XATU,
    },
    {
        .iv = 28,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_ARCHEOPS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerYazmin[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_PERSIAN_ALOLA,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_PARASECT,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_NIDOQUEEN,
    },
};

// ======================================================================================= //
// ==================================== Route 16 West =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_CueBallKoji[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_LOUDRED,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_BRONZONG,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallLuke[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_TOXICROAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerHideo[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_WEEZING_GALAR,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_UMBREON,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_SKUNTANK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerRuben[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_GRIMER,
        .moves = {MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SMOG, MOVE_TACKLE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_NOSEPASS,
        .moves = {MOVE_ROCK_TOMB, MOVE_THUNDER_WAVE, MOVE_MAGNITUDE, MOVE_SHOCK_WAVE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerRubenRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_MUK,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_PROBOPASS,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_GARBODOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCamron[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_LUCARIO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCamronRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_LUCARIO,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_CONKELDURR,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_TOXICROAK,
    },
};


// ======================================================================================= //
// ====================================== Route 17 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_CueBallIsaiah[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_TAUROS_PALDEA_COMBAT,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_OMASTAR,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_FORRETRESS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallIsaiahRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_TAUROS_PALDEA_COMBAT,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_OMASTAR,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_FORRETRESS,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_SCRAFTY,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_RHYPERIOR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallRaul[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_SKUNTANK,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_FLAREON,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_MAROWAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerBilly[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_MUK_ALOLA,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_ESPEON,
    }
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallJamal[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(34),
        .lvl = 34,
        .species = SPECIES_KINGLER,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_LUXRAY,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_NIDOKING,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerNikolas[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_THUNDERBOLT, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_CAMERUPT,
        .moves = {MOVE_MAGNITUDE, MOVE_ROCK_SLIDE, MOVE_OVERHEAT, MOVE_AMNESIA},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_KANGASKHAN,
        .moves = {MOVE_BITE, MOVE_MEGA_PUNCH, MOVE_SEISMIC_TOSS, MOVE_ROCK_TOMB},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCorey[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_SLOWBRO_GALAR,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(37),
        .lvl = 37,
        .species = SPECIES_MIGHTYENA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CueBallCoreyRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_SLOWBRO_GALAR,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MIGHTYENA,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_BISHARP,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerJaxon[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG, MOVE_HEADBUTT},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_MUK,
        .moves = {MOVE_SCREECH, MOVE_FACADE, MOVE_SLUDGE, MOVE_DISABLE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerJaxonRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MUK,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_SNORLAX,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_BLASTOISE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_GRUMPIG,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_SKUNTANK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerWilliam[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_PINSIR,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_CUT, MOVE_BULK_UP},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_HORN_ATTACK, MOVE_TAIL_WHIP, MOVE_ROCK_SMASH, MOVE_IRON_TAIL},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_MAGMAR,
        .moves = {MOVE_FIRE_PUNCH, MOVE_SLUDGE_BOMB, MOVE_SMOG, MOVE_KARATE_CHOP},
    },
    {
        .iv = 10,
        .ev = EV_EVEN(36),
        .lvl = 36,
        .species = SPECIES_ELECTABUZZ,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_LIGHT_SCREEN, MOVE_QUICK_ATTACK, MOVE_PSYCHIC},
    },
};


// ======================================================================================= //
// ====================================== Route 18 ======================================= //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacob[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_COMBUSKEN,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_STARAVIA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacobRematchAfterFuchsia[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_BLAZIKEN,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(38),
        .lvl = 38,
        .species = SPECIES_SWELLOW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperJacobRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_BLAZIKEN
    },
    {
        .iv = 18,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_STARAPTOR,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_SWELLOW,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_SIGILYPH,
    },
};


// ======================================================================================= //
// =================================== Fuchsia City Gym ================================== //
// ======================================================================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerKirk[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_WISE_GLASSES,
        .moves = {MOVE_PSYCHIC, MOVE_LEECH_LIFE, MOVE_DISABLE, MOVE_STUN_SPORE},
        .nature = NATURE_RASH,
        .abilitySlot = 0,    
    },
    {
        .iv = 10,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_KNOCK_OFF, MOVE_FAKE_OUT, MOVE_DETECT, MOVE_NIGHT_SHADE},
        .nature = NATURE_BRAVE,
        .abilitySlot = 0,    
    },
    {
        .iv = 10,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_KADABRA,
        .heldItem = ITEM_COLBUR_BERRY,
        .moves = {MOVE_PSYBEAM, MOVE_RECOVER, MOVE_CALM_MIND, MOVE_HIDDEN_POWER},
        .nature = NATURE_LAX,
        .abilitySlot = 1,    
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_ACID, MOVE_SLUDGE, MOVE_CONFUSE_RAY},
        .nature = NATURE_CALM,
        .abilitySlot = 1,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerEdgar[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_POISON_FANG, MOVE_CRUNCH, MOVE_GLARE, MOVE_SCREECH},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,    
    },
    {
        .iv = 10,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_DONPHAN,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_ROCK_SLIDE, MOVE_RAPID_SPIN, MOVE_BULLDOZE, MOVE_FIRE_FANG},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerPhil[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_QWILFISH,
        .heldItem = ITEM_LOADED_DICE,
        .moves = {MOVE_PIN_MISSILE, MOVE_REVENGE, MOVE_HYDRO_PUMP, MOVE_TAKE_DOWN},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,    
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_FLAMETHROWER, MOVE_HYPER_BEAM, MOVE_ROAR, MOVE_WATER_PULSE},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,    
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_KASIB_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_HEADBUTT, MOVE_POISON_GAS},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,    
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerNate[] = {
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BODY_SLAM, MOVE_WATER_PULSE, MOVE_IRON_TAIL, MOVE_DIG},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_SUPERPOWER, MOVE_POISON_TAIL, MOVE_SHADOW_BALL, MOVE_DOUBLE_TEAM},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,    
    },
    {
        .iv = 10,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_ZANGOOSE,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_SLASH, MOVE_PURSUIT, MOVE_TAUNT, MOVE_THUNDER_WAVE},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderKoga[] = {
    {
        .iv = 15,
        .evs = EVS(43, 20, 40, 0, 0, 0, 40),
        .lvl = 43,
        .species = SPECIES_ARIADOS,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_POISON_FANG, MOVE_LEECH_LIFE, MOVE_PURSUIT, MOVE_SPIDER_WEB},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(44, 40, 0, 0, 20, 40, 0),
        .lvl = 44,
        .species = SPECIES_MUK,
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_MINIMIZE, MOVE_SLUDGE_BOMB, MOVE_FLAMETHROWER, MOVE_TOXIC},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(44, 20, 40, 0, 0, 0, 40),
        .lvl = 44,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_POISON_FANG, MOVE_AERIAL_ACE, MOVE_LEECH_LIFE, MOVE_CONFUSE_RAY},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(45, 40, 0, 20, 40, 0, 0),
        .lvl = 45,
        .species = SPECIES_WEEZING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_SLUDGE_BOMB, MOVE_THUNDER, MOVE_WILL_O_WISP},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(45, 40, 0, 0, 40, 20, 0),
        .lvl = 45,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_MIRROR_COAT, MOVE_GIGA_DRAIN},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS(48, 20, 40, 0, 0, 0, 40),
        .lvl = 48,
        .species = SPECIES_ARBOK,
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
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_SKUNTANK,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_METANG,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .lvl = 40,
        .species = SPECIES_CLAYDOL,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .lvl = 40,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_FORRETRESS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntSilas[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_MAGNETON,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_DRAPION,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_UMBREON,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistConnor[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB, MOVE_SHOCK_WAVE, MOVE_HEADBUTT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_MUK,
        .moves = {MOVE_ROCK_SMASH, MOVE_BODY_SLAM, MOVE_SLUDGE, MOVE_DISABLE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_SHIFTRY,
        .moves = {MOVE_LEAF_BLADE, MOVE_GIGA_DRAIN, MOVE_ROCK_TOMB, MOVE_BRICK_BREAK},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FLAME_WHEEL, MOVE_BOUNCE, MOVE_STOMP, MOVE_IRON_TAIL},
    },
};

// ========================================= 3F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntCedric[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .lvl = 44,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .lvl = 44,
        .species = SPECIES_GOLEM,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_BRONZONG,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistJose[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SPARK, MOVE_QUICK_ATTACK, MOVE_SCREECH, MOVE_FACADE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_KABUTOPS,
        .moves = {MOVE_WATERFALL, MOVE_ROCK_SLIDE, MOVE_RAIN_DANCE, MOVE_GIGA_DRAIN}
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_PORYGON2,
        .moves = {MOVE_TRI_ATTACK, MOVE_THUNDERBOLT, MOVE_PSYCHIC, MOVE_ICE_BEAM},
    },
};

// ========================================= 4F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntJulian[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .lvl = 44,
        .species = SPECIES_TOXICROAK,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_MACHAMP,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_CLOYSTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistRodney[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_FLYGON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_EXPLOUD,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_BRONZONG,
    },
};

// ========================================= 5F ========================================== //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntJoran[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .lvl = 44,
        .species = SPECIES_TYPHLOSION,
        .moves = {MOVE_OVERHEAT, MOVE_DIG, MOVE_QUICK_ATTACK, MOVE_BODY_SLAM},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .lvl = 44,
        .species = SPECIES_ESPEON,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_QUICK_ATTACK, MOVE_COVET},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TeamRocketGruntAsher[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_SCIZOR,
        .heldItem = ITEM_OCCA_BERRY,
        .moves = {MOVE_METAL_CLAW, MOVE_SWORDS_DANCE, MOVE_PURSUIT, MOVE_QUICK_ATTACK}
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_MAGNETON,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_TRI_ATTACK, MOVE_DOUBLE_TEAM, MOVE_METAL_SOUND},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_AGILITY, MOVE_ROCK_SMASH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JugglerDalton[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_SABLEYE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_KADABRA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_MR_MIME_GALAR,
    },
};

// ========================================= 6F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntFelix[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_CAMERUPT,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_HONCHKROW,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_HITMONCHAN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntLevi[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_ARMALDO,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_QUAGSIRE,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_DRIFBLIM,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistTaylor[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_ABSOL,
        .moves = {MOVE_FAINT_ATTACK, MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_DOUBLE_EDGE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_LANTURN,
        .moves = {MOVE_THUNDER_WAVE, MOVE_CONFUSE_RAY, MOVE_BUBBLE_BEAM, MOVE_THUNDERBOLT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_SHELGON,
        .moves = {MOVE_HEADBUTT, MOVE_BITE, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_ARIADOS,
        .moves = {MOVE_SPIDER_WEB, MOVE_LEECH_LIFE, MOVE_POISON_FANG, MOVE_PSYBEAM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(40),
        .lvl = 40,
        .species = SPECIES_FLAREON,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_BITE, MOVE_QUICK_ATTACK, MOVE_OVERHEAT},
    },
};

// ========================================= 7F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntRowan[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_POLITOED,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_SHARPEDO,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_TANGROWTH,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistJoshua[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_MANTINE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_MAGNEZONE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDamian[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .lvl = 44,
        .species = SPECIES_GLALIE,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(44),
        .lvl = 44,
        .species = SPECIES_SANDSLASH_ALOLA,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_WEAVILE,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSilphSquirtle[] = {
    {
        .iv = 25,
        .evs = EVS(45, 20, 40, 0, 0, 0, 40),
        .lvl = 45,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FRUSTRATION, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(45, 0, 40, 0, 40, 0, 20),
        .lvl = 45,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_AGILITY, MOVE_IRON_TAIL},
        .nature = NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(45, 40, 0, 20, 40, 0, 0),
        .lvl = 45,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_GIGA_DRAIN},
        .nature = NATURE_MILD,
        .abilitySlot = 1,
    },
    {
        .iv = 25,
        .evs = EVS(45, 40, 20, 40, 0, 0, 0),
        .lvl = 45,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CURSE, MOVE_SEISMIC_TOSS},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(48, 40, 0, 0, 40, 20, 0),
        .lvl = 48,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_RAPID_SPIN, MOVE_BRICK_BREAK},
        .nature = NATURE_CALM,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSilphBulbasaur[] = {
    {
        .iv = 25,
        .evs = EVS(45, 20, 40, 0, 0, 0, 40),
        .lvl = 45,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FRUSTRATION, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(45, 40, 40, 20, 0, 0, 0),
        .lvl = 45,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_THRASH, MOVE_THUNDER_WAVE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 25,
        .evs = EVS(45, 0, 40, 0, 40, 0, 20),
        .lvl = 45,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_AGILITY, MOVE_IRON_TAIL},
        .nature = NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(45, 40, 20, 40, 0, 0, 0),
        .lvl = 45,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CURSE, MOVE_SEISMIC_TOSS},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(48, 40, 0, 0, 40, 20, 0),
        .lvl = 48,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_GROWTH, MOVE_BODY_SLAM},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_RivalSilphCharmander[] = {
    {
        .iv = 25,
        .evs = EVS(45, 20, 40, 0, 0, 0, 40),
        .lvl = 45,
        .species = SPECIES_PIDGEOT,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FRUSTRATION, MOVE_WING_ATTACK, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(45, 40, 0, 20, 40, 0, 0),
        .lvl = 45,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_GIGA_DRAIN},
        .nature = NATURE_MILD,
        .abilitySlot = 1,
    },
    {
        .iv = 25,
        .evs = EVS(45, 40, 40, 20, 0, 0, 0),
        .lvl = 45,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_THRASH, MOVE_THUNDER_WAVE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(45, 40, 20, 40, 0, 0, 0),
        .lvl = 45,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_CURSE, MOVE_SEISMIC_TOSS},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(48, 0, 40, 0, 40, 0, 20),
        .lvl = 48,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FIRE_BLAST, MOVE_WING_ATTACK, MOVE_STEEL_WING, MOVE_DRAGON_CLAW},
        .nature = NATURE_LONELY,
        .abilitySlot = 1,
    },
};

// ========================================= 8F ========================================== //
static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntArlo[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .lvl = 40,
        .species = SPECIES_LEDIAN,
        .moves = {MOVE_PSYBEAM, MOVE_SILVER_WIND, MOVE_COMET_PUNCH, MOVE_BRICK_BREAK},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .lvl = 40,
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_REFLECT},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .lvl = 40,
        .species = SPECIES_MURKROW,
        .moves = {MOVE_DRILL_PECK, MOVE_FAINT_ATTACK, MOVE_TAUNT, MOVE_HAZE},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(40),
        .lvl = 40,
        .species = SPECIES_HUNTAIL,
        .moves = {MOVE_CRUNCH, MOVE_WATERFALL, MOVE_CONFUSE_RAY, MOVE_IRON_DEFENSE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntPierce[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_WEEZING,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_PURUGLY,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_PRIMEAPE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistParker[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_GIRAFARIG,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_MAMOSWINE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_ZANGOOSE,
    },
};

// ========================================= 9F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntHayden[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_MIGHTYENA,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_HARIYAMA,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_LUXRAY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntBlake[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(43),
        .lvl = 43,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_FERALIGATR,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_HIPPOWDON,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistEd[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_WATERFALL, MOVE_VICE_GRIP, MOVE_ROCK_SMASH, MOVE_ROCK_TOMB},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(41),
        .lvl = 41,
        .species = SPECIES_SNORLAX,
        .moves = {MOVE_BODY_SLAM, MOVE_REST, MOVE_CURSE, MOVE_STRENGTH},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_GENGAR,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_DESTINY_BOND},
    },
};

// ======================================== 10F ========================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_TeamRocketGruntConrad[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(45),
        .lvl = 45,
        .species = SPECIES_SLAKING,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_YAWN, MOVE_FAINT_ATTACK, MOVE_COUNTER},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_SEVIPER,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_POISON_TAIL, MOVE_CRUNCH, MOVE_GLARE, MOVE_IRON_TAIL},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_MAROWAK,
        .heldItem = ITEM_THICK_CLUB,
        .moves = {MOVE_BONEMERANG, MOVE_ROCK_SLIDE, MOVE_HEADBUTT, MOVE_SKULL_BASH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistTravis[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_TYPHLOSION_HISUI,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_AGGRON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_ELECTIVIRE,
    },
};

// ======================================== 11F ========================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntMarcel[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_CLAYDOL,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(41),
        .lvl = 41,
        .species = SPECIES_DUGTRIO_ALOLA,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_MILTANK,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(42),
        .lvl = 42,
        .species = SPECIES_CACTURNE,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BossGiovanniSilphCo[] = {
    {
        .iv = 16,
        .evs = EVS(47, 0, 20, 0, 40, 0, 40),
        .lvl = 47,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_DIG, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_FLAMETHROWER},
        .nature = NATURE_RASH,
        .abilitySlot = 1,
    },
    {
        .iv = 16,
        .evs = EVS(48, 40, 20, 0, 0, 40, 0),
        .lvl = 48,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SUPERPOWER, MOVE_REST, MOVE_CRUNCH, MOVE_SLUDGE_BOMB},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .iv = 16,
        .evs = EVS(50, 20, 40, 0, 0, 0, 40),
        .lvl = 50,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_MEGA_PUNCH, MOVE_FAKE_OUT, MOVE_STRENGTH, MOVE_BRICK_BREAK},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 16,
        .evs = EVS(47, 40, 40, 20, 0, 0, 0),
        .lvl = 47,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ROCK_BLAST, MOVE_SANDSTORM, MOVE_FACADE, MOVE_SWORDS_DANCE},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .iv = 16,
        .evs = EVS(48, 20, 40, 0, 0, 0, 40),
        .lvl = 48,
        .species = SPECIES_DUGTRIO,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_TRI_ATTACK, MOVE_PURSUIT, MOVE_AERIAL_ACE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .iv = 16,
        .evs = EVS(47, 20, 40, 0, 0, 0, 40),
        .lvl = 47,
        .species = SPECIES_PERSIAN,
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
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_WOBBUFFET,
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_SAFEGUARD, MOVE_DESTINY_BOND},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_CLAYDOL,
        .moves = {MOVE_ANCIENT_POWER, MOVE_HYPER_BEAM, MOVE_COSMIC_POWER},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_WATER_PULSE, MOVE_PSYCHIC},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicTyron[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_PSYCHIC, MOVE_MAGICAL_LEAF, MOVE_SUBSTITUTE, MOVE_SHADOW_BALL},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_PSYCHIC, MOVE_REFLECT, MOVE_RECOVER, MOVE_HYPER_BEAM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_AZUMARILL,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_DOUBLE_EDGE, MOVE_ROLLOUT, MOVE_BRICK_BREAK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ChannelerStacy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_HYPNO,
        .moves = {MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_MEDITATE, MOVE_BRICK_BREAK},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_GENGAR,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_CONFUSE_RAY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicPreston[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_SLOWKING,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_BLIZZARD, MOVE_FIRE_BLAST},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_WIGGLYTUFF,
        .moves = {MOVE_HYPER_VOICE, MOVE_THUNDERBOLT, MOVE_SING, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_ChannelerAmanda[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_HAUNTER,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_SHADOW_BALL, MOVE_DESTINY_BOND},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_NOCTOWL,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYBEAM, MOVE_HYPNOSIS, MOVE_REFLECT, MOVE_AERIAL_ACE},
    },
    {
        .iv = 16,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PURSUIT, MOVE_CURSE, MOVE_SHADOW_BALL, MOVE_WILL_O_WISP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ChannelerTasha[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_MISMAGIUS,
        .moves = {MOVE_PSYBEAM, MOVE_SHADOW_BALL, MOVE_PAIN_SPLIT, MOVE_CONFUSE_RAY},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_SEVIPER,
        .moves = {MOVE_POISON_TAIL, MOVE_CRUNCH, MOVE_HAZE, MOVE_FLAMETHROWER},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_SABLEYE,
        .moves = {MOVE_KNOCK_OFF, MOVE_FAKE_OUT, MOVE_SHADOW_BALL, MOVE_METRONOME},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJohan[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_ABSOL,
        .moves = {MOVE_NIGHT_SLASH, MOVE_CUT, MOVE_FUTURE_SIGHT, MOVE_FOCUS_ENERGY},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_LICKITUNG,
        .moves = {MOVE_BODY_SLAM, MOVE_DISABLE, MOVE_WATER_PULSE, MOVE_KNOCK_OFF},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_PSYBEAM, MOVE_SHADOW_BALL, MOVE_THUNDER, MOVE_RAIN_DANCE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(43),
        .lvl = 43,
        .species = SPECIES_METANG,
        .moves = {MOVE_METAL_CLAW, MOVE_PURSUIT, MOVE_PSYCHIC, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderSabrina[] = {
    {
        .iv = 18,
        .evs = EVS(48, 20, 0, 0, 40, 0, 40),
        .lvl = 48,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_LOVELY_KISS, MOVE_ATTRACT},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 18,
        .evs = EVS(49, 40, 40, 20, 0, 0, 0),
        .lvl = 49,
        .species = SPECIES_SLOWBRO,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_PSYCHIC, MOVE_CURSE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK},
        .nature = NATURE_BRAVE,
        .abilitySlot = 1,
    },
    {
        .iv = 18,
        .evs = EVS(49, 20, 40, 0, 0, 0, 40),
        .lvl = 49,
        .species = SPECIES_MEDICHAM,
        .heldItem = ITEM_STARF_BERRY,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_BULK_UP},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .iv = 18,
        .evs = EVS(49, 20, 0, 0, 40, 0, 40),
        .lvl = 49,
        .species = SPECIES_VENOMOTH,
        .heldItem = ITEM_SILVER_POWDER,
        .moves = {MOVE_PSYCHIC, MOVE_SILVER_WIND, MOVE_LEECH_LIFE, MOVE_SLUDGE_BOMB},
        .nature = NATURE_RASH,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .evs = EVS(49, 40, 0, 20, 40, 0, 0),
        .lvl = 49,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_SLUDGE_BOMB},
        .nature = NATURE_QUIET,
        .abilitySlot = 1,
    },
    {
        .iv = 18,
        .evs = EVS(51, 20, 0, 0, 40, 0, 40),
        .lvl = 51,
        .species = SPECIES_ALAKAZAM,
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
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_PARASECT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_MASQUERAIN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(44),
        .lvl = 44,
        .species = SPECIES_CORSOLA,
    },
};


// ======================================================================================= //
// ==================================== Route 10 Surf ==================================== //
// ======================================================================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacMark[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_PASSHO_BERRY,
        .moves = {MOVE_ROCK_BLAST, MOVE_BULLDOZE, MOVE_TAKE_DOWN, MOVE_HORN_DRILL},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_LICKITUNG,
        .heldItem = ITEM_CHOPLE_BERRY,
        .moves = {MOVE_SURF, MOVE_BODY_SLAM, MOVE_DISABLE, MOVE_SCREECH},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_AMPHAROS,
        .heldItem = ITEM_SHUCA_BERRY,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_COTTON_SPORE, MOVE_BODY_SLAM},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacMarkRematchAfterLeague[] = {
    {
        .iv = 19,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_RINDO_BERRY,
        .moves = {MOVE_ROCK_BLAST, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_HORN_DRILL},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 19,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_LICKILICKY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POWER_WHIP, MOVE_KNOCK_OFF, MOVE_ROLLOUT, MOVE_SLAM},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = 19,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_AMPHAROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_COTTON_SPORE, MOVE_BODY_SLAM},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
    {
        .iv = 19,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_BASTIODON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_DEFENSE, MOVE_METAL_BURST, MOVE_ANCIENT_POWER, MOVE_BLOCK},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacMarkRematchAfterSapphire[] = {
    {
        .iv = 25,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_RHYPERIOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_ROCK_WRECKER, MOVE_STONE_EDGE, MOVE_EARTHQUAKE, MOVE_MEGAHORN},
        .nature = NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 25,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_LICKILICKY,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_POWER_WHIP, MOVE_GYRO_BALL, MOVE_KNOCK_OFF, MOVE_ROLLOUT},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = 25,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_AMPHAROS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_POWER_GEM, MOVE_COTTON_GUARD},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_BASTIODON,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_IRON_HEAD, MOVE_METAL_BURST, MOVE_ANCIENT_POWER, MOVE_IRON_DEFENSE},
        .nature = NATURE_RELAXED,
        .abilitySlot = 0,
    },
    {
        .iv = 25,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_GOLURK,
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
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_SEADRA,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 10,
        .ev = EV_EVEN(35),
        .lvl = 35,
        .species = SPECIES_LUMINEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleTony[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_KINGDRA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_SHARPEDO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleTonyRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_KINGDRA,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_SHARPEDO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_JELLICENT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDouglas[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_GOLDUCK,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_EMPOLEON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_MANTINE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_CRAWDAUNT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleMatthew[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_WHISCASH,
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_REST, MOVE_SNORE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_POLITOED,
        .moves = {MOVE_HYDRO_PUMP, MOVE_MUD_SHOT, MOVE_PERISH_SONG, MOVE_PROTECT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_LUDICOLO,
        .moves = {MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_SwimmerMaleMatthewRematchAfterLeague[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_WHISCASH,
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_REST, MOVE_SNORE},
    },    
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_POLITOED,
        .moves = {MOVE_HYDRO_PUMP, MOVE_MUD_SHOT, MOVE_PERISH_SONG, MOVE_PROTECT},
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_LUDICOLO,
        .moves = {MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT},
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_SEISMITOAD,
        .moves = {MOVE_MUDDY_WATER, MOVE_DRAIN_PUNCH, MOVE_HYPER_VOICE, MOVE_RAIN_DANCE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLiaLuc[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MILOTIC,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_PELIPPER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_QUAGSIRE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_LUMINEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAlice[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_QWILFISH_HISUI,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_STARMIE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_DRAGONAIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAliceRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_QWILFISH_HISUI,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_STARMIE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_DRAGONITE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_SWANNA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleAxle[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_VAPOREON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_FERALIGATR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_LANTURN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_SwimmerFemaleAnya[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_AZUMARILL,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_BODY_SLAM, MOVE_WATERFALL, MOVE_STRENGTH, MOVE_BELLY_DRUM},
        .nature = NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_WOBBUFFET,
        .heldItem = ITEM_FOCUS_BAND,
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_SAFEGUARD, MOVE_DESTINY_BOND},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_MASQUERAIN,
        .heldItem = ITEM_WISE_GLASSES,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_GIGA_DRAIN, MOVE_SHADOW_BALL, MOVE_GUST},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_SEAKING,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_WATERFALL, MOVE_HORN_ATTACK, MOVE_DOUBLE_EDGE, MOVE_FLAIL},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_SWAMPERT,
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
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_WAILORD,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SEALEO
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_DEWGONG,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDarrinRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_WAILORD,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_WALREIN,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_DEWGONG,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_LAPRAS,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_CARRACOSTA,
    },
};

static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_SwimmerFemaleShirley[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PELIPPER,
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_HUNTAIL,
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_GOREBYSS,
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_LUMINEON,
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleTiffany[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_LAPRAS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_OCTILLERY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_GASTRODON_WEST,
    },
};


// ======================================================================================= //
// ==================================== Route 21 North =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanWade[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_DRAGONAIR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_LUMINEON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_SLOWBRO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_KINGLER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanWadeRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_DRAGONITE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_LUMINEON,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_SLOWBRO,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_KINGLER,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(58),
        .lvl = 58,
        .species = SPECIES_OVERQWIL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIan[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_KINGDRA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_OMASTAR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_KABUTOPS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIanRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_KINGDRA,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_OMASTAR,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_KABUTOPS,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_CARRACOSTA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroLilIanRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(72),
        .lvl = 72,
        .species = SPECIES_KINGDRA,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(72),
        .lvl = 72,
        .species = SPECIES_FLOATZEL,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(71),
        .lvl = 71,
        .species = SPECIES_OMASTAR,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(71),
        .lvl = 71,
        .species = SPECIES_KABUTOPS,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(72),
        .lvl = 72,
        .species = SPECIES_CARRACOSTA,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(72),
        .lvl = 72,
        .species = SPECIES_RELICANTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSpencer[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_CORSOLA_GALAR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SLOWKING,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_SEAKING,
    },
};


// ======================================================================================= //
// ==================================== Route 21 South =================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_FishermanClaude[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_HUNTAIL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_QWILFISH_HISUI,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanNolan[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_RELICANTH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GOLDUCK,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GASTRODON_WEST,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJack[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_BLASTOISE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleJackRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_BLASTOISE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(66),
        .lvl = 66,
        .species = SPECIES_STARMIE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_SAMUROTT,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleRoland[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_POLITOED,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_TENTACRUEL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_GYARADOS,
    },
};


// ======================================================================================= //
// ==================================== Route 20 West ==================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMelissa[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_SHARPEDO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_MILOTIC,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MANTINE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleMelissaRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_SHARPEDO,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_MILOTIC,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_MANTINE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_LUMINEON,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_ALOMOMOLA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMissy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MANECTRIC,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_GOLEM_ALOLA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_GARDEVOIR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMissyRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_MANECTRIC,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_GOLEM_ALOLA,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_GARDEVOIR,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_CHANSEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMissyRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_MANECTRIC,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_GOLEM_ALOLA,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_GARDEVOIR,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(68),
        .lvl = 68,
        .species = SPECIES_BLISSEY,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(69),
        .lvl = 69,
        .species = SPECIES_MISDREAVUS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleDean[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CLOYSTER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_CRAWDAUNT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_LUMINEON,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerIrene[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_AGGRON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_DEWGONG,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_LUCARIO,
    },
};


// ======================================================================================= //
// =================================== Pokémon Mansion =================================== //
// ========================================== 1F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterJohnson[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_LINOONE_GALAR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_NINJASK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistTed[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_HAZE, MOVE_EXPLOSION},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_THUNDER, MOVE_LIGHT_SCREEN, MOVE_HYPER_BEAM, MOVE_SELF_DESTRUCT},
    },
};

// ========================================== 2F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BurglarArnie[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_HONCHKROW,
    },    
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_NINETALES,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_CHARIZARD,
    },
};

// ========================================== 3F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_ScientistBraydon[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_MAGNETON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_CRADILY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_PORYGON2,
    },
};

// ========================================= B1F ========================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_BurglarLewis[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_BLAZIKEN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_RAPIDASH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_INFERNAPE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_ScientistIvan[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PORYGON_Z,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_CAMERUPT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MAGNEZONE,
    },
};


// ======================================================================================= //
// ================================= Cinnabar Island Gym ================================= //
// ======================================================================================= //
static const struct TrainerMonItemCustomMoves sParty_BurglarQuinn[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_ESPEON,
        .heldItem = ITEM_WISE_GLASSES,
        .moves = {MOVE_PSYCHIC, MOVE_QUICK_ATTACK, MOVE_SUNNY_DAY, MOVE_SHADOW_BALL},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_WILL_O_WISP, MOVE_FIRE_SPIN, MOVE_CONFUSE_RAY, MOVE_DIG},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_FLAREON,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_DIG, MOVE_QUICK_ATTACK, MOVE_CHARM},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SuperNerdAvery[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MAGCARGO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_TAUROS_PALDEA_BLAZE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_CHARIZARD,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_MAGMORTAR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BurglarRamon[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_TORKOAL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_ARCANINE_HISUI,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_RAPIDASH,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_SuperNerdDerek[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_CAMERUPT,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_ERUPTION, MOVE_AMNESIA},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_SPELL_TAG,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_SHOCK_WAVE, MOVE_SUNNY_DAY},
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_PORYGON2,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_TRI_ATTACK, MOVE_ZAP_CANNON, MOVE_ICE_BEAM, MOVE_SOLAR_BEAM},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BurglarDusty[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_WEEZING_GALAR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_DODRIO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_PERSIAN,
    },
};

static const struct TrainerMonNoItemDefaultMovesNatureAbility sParty_SuperNerdZac[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_GARCHOMP,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_HOUNDOOM,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SKARMORY,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderBlaine[] = {
    {
        .iv = 21,
        .evs = EVS(53, 20, 0, 0, 40, 0, 40),
        .lvl = 53,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_PSYCHIC, MOVE_FIRE_SPIN, MOVE_SAFEGUARD},
        .heldItem = ITEM_HEAT_ROCK,
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .iv = 21,
        .evs = EVS(53, 0, 20, 0, 40, 0, 40),
        .lvl = 53,
        .species = SPECIES_MAGMAR,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_SLUDGE_BOMB, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_LEFTOVERS,
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 21,
        .evs = EVS(53, 0, 20, 0, 40, 0, 40),
        .lvl = 53,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_SOLAR_BEAM, MOVE_FIRE_SPIN, MOVE_SUNNY_DAY, MOVE_IRON_TAIL},
        .heldItem = ITEM_BRIGHT_POWDER,
        .nature = NATURE_HASTY,
        .abilitySlot = 1,
    },
    {
        .iv = 21,
        .evs = EVS(54, 20, 40, 0, 0, 0, 40),
        .lvl = 54,
        .species = SPECIES_BLAZIKEN,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_BLAZE_KICK, MOVE_SUNNY_DAY, MOVE_PROTECT},
        .heldItem = ITEM_BLACK_BELT,
        .nature = NATURE_LONELY,
        .abilitySlot = 1,
    },
    {
        .iv = 21,
        .evs = EVS(54, 0, 20, 0, 40, 0, 40),
        .lvl = 54,
        .species = SPECIES_TYPHLOSION,
        .moves = {MOVE_ERUPTION, MOVE_FLAMETHROWER, MOVE_EARTHQUAKE, MOVE_SMOKESCREEN},
        .heldItem = ITEM_CHARCOAL,
        .nature = NATURE_HASTY,
        .abilitySlot = 0,
    },
    {
        .iv = 21,
        .evs = EVS(57, 0, 40, 0, 20, 0, 40),
        .lvl = 57,
        .species = SPECIES_ARCANINE,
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
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_DEWGONG,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_WALREIN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_LAPRAS,
    },
};


// ======================================================================================= //
// ================================== Kindle Road South ================================== //
// ======================================================================================= //
static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleAbigail[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_ALTARIA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_GOLDUCK,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_LANTURN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerClaire[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_PERSIAN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_RAPIDASH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_VENOMOTH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanya[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_LIFE_ORB,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanyaRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_LIFE_ORB,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlTanyaRematchAfterSapphire[] = {
    {
        .iv = 27,
        .ev = EV_EVEN(71),
        .lvl = 71,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 27,
        .ev = EV_EVEN(71),
        .lvl = 71,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_LIFE_ORB,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperBryce[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_NIDOKING,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SNORLAX,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SANDSLASH,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_SwimmerMaleGarrett[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PELIPPER,
        .heldItem = ITEM_WACAN_BERRY,
        .moves = {MOVE_SURF, MOVE_PROTECT, MOVE_BLIZZARD, MOVE_MIST},
        .nature = NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_SPIKES, MOVE_CLAMP, MOVE_RAPID_SPIN},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_BLASTOISE,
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
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_ASSAULT_VEST,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKiaRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_ASSAULT_VEST,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushKinMikKiaRematchAfterSapphire[] = {
    {
        .iv = 21,
        .ev = EV_EVEN(71),
        .lvl = 71,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_ASSAULT_VEST,
    },
    {
        .iv = 21,
        .ev = EV_EVEN(71),
        .lvl = 71,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHugh[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_ZANGOOSE,
        .heldItem = ITEM_MUSCLE_BAND,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHughRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_ZANGOOSE,
        .heldItem = ITEM_MUSCLE_BAND,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltHughRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(70),
        .lvl = 70,
        .species = SPECIES_ZANGOOSE,
        .heldItem = ITEM_MUSCLE_BAND,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(72),
        .lvl = 72,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltShea[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_MUSCLE_BAND,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltSheaRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(60),
        .lvl = 60,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(60),
        .lvl = 60,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_MUSCLE_BAND,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_BlackBeltSheaRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(68),
        .lvl = 68,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 22,
        .ev = EV_EVEN(68),
        .lvl = 68,
        .species = SPECIES_CRAWDAUNT,
        .heldItem = ITEM_MUSCLE_BAND,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharon[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_STARF_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharonRematchAfterLeague[] = {
    {
        .iv = 13,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 13,
        .ev = EV_EVEN(59),
        .lvl = 59,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_STARF_BERRY,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlSharonRematchAfterSapphire[] = {
    {
        .iv = 17,
        .ev = EV_EVEN(66),
        .lvl = 66,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_BLACK_BELT,
    },
    {
        .iv = 17,
        .ev = EV_EVEN(66),
        .lvl = 66,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_STARF_BERRY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleFinn[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_SWAMPERT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_STARMIE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_SHARPEDO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_KINGDRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleFinnRematchAfterLeague[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(64),
        .lvl = 64,
        .species = SPECIES_SWAMPERT,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(65),
        .lvl = 65,
        .species = SPECIES_STARMIE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(63),
        .lvl = 63,
        .species = SPECIES_SHARPEDO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(63),
        .lvl = 63,
        .species = SPECIES_KINGDRA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanTommy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_SEAKING,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_GYARADOS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_FERALIGATR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_TENTACRUEL,
    },
};


// ======================================================================================== //
// ====================================== Mt. Ember ======================================= //
// ======================================================================================== //
static const struct TrainerMonNoItemDefaultMoves sParty_PkmnRangerBeth[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_MANECTRIC,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_FLYGON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_BELLOSSOM,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlJocelyn[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_LEFTOVERS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerLogan[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_STUN_SPORE, MOVE_EGG_BOMB},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_SCIZOR,
        .moves = {MOVE_AERIAL_ACE, MOVE_FURY_CUTTER, MOVE_METAL_CLAW, MOVE_SWORDS_DANCE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntSelene[] = {
    {
        .iv = 20,
        .evs = EVS_RECKLESS(59),
        .lvl = 59,
        .species = SPECIES_GRUMPIG,
    },
    {
        .iv = 20,
        .evs = EVS_RECKLESS(59),
        .lvl = 59,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(58),
        .lvl = 58,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 20,
        .evs = EVS_RECKLESS(59),
        .lvl = 59,
        .species = SPECIES_MAWILE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntGrady[] = {
    {
        .iv = 20,
        .evs = EVS_RECKLESS(59),
        .lvl = 59,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 20,
        .evs = EVS_RECKLESS(59),
        .lvl = 59,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 20,
        .evs = EVS_RECKLESS(58),
        .lvl = 58,
        .species = SPECIES_CRAWDAUNT,
    },
    {
        .iv = 20,
        .evs = EVS_RECKLESS(58),
        .lvl = 58,
        .species = SPECIES_DODRIO,
    },
};


// ======================================================================================== //
// ===================================== Three Island ===================================== //
// ======================================================================================== //
static const struct TrainerMonNoItemCustomMoves sParty_BikerGoon[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_HEADBUTT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_MUK,
        .moves = {MOVE_ACID_ARMOR, MOVE_SCREECH, MOVE_MUD_SHOT, MOVE_SLUDGE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_BikerGoon2[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_ARBOK,
        .moves = {MOVE_BULLDOZE, MOVE_POISON_FANG, MOVE_CRUNCH, MOVE_GLARE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MIGHTYENA,
        .moves = {MOVE_CRUNCH, MOVE_FIRE_FANG, MOVE_THUNDER_FANG, MOVE_STRENGTH},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BikerGoon3[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_GRANBULL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_ZANGOOSE,
    }
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CueBallPaxton[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_AERODACTYL,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE, MOVE_STEEL_WING, MOVE_WING_ATTACK},
        .heldItem = ITEM_SHARP_BEAK,
        .nature = NATURE_HASTY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB, MOVE_CRUNCH, MOVE_REVERSAL},
        .heldItem = ITEM_BLACK_GLASSES,
        .nature = NATURE_TIMID,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_AGGRON,
        .moves = {MOVE_ROCK_TOMB, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_IRON_TAIL},
        .heldItem = ITEM_HARD_STONE,
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_HARIYAMA,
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
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_MAWILE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsJoyMegRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_CLEFABLE,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(61),
        .lvl = 61,
        .species = SPECIES_MAWILE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyViolet[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_SUNFLORA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_MEGANIUM,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_VENUSAUR,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAlexis[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_KINGLER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_POLITOED,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_LUDICOLO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleTisha[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_OCTILLERY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAmira[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_WHISCASH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_WAILORD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TuberAmiraRematchAfterLeague[] = {
    {
        .iv = 18,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_WHISCASH,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_POLIWRATH,
    },
    {
        .iv = 18,
        .ev = EV_EVEN(62),
        .lvl = 62,
        .species = SPECIES_WAILORD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyNikki[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_VILEPLUME,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_VICTREEBEL,
    },
};


// ======================================================================================= //
// ================================== Viridian City Gym ================================== //
// ======================================================================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerCole[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_CRUNCH, MOVE_GLARE, MOVE_POISON_FANG, MOVE_IRON_TAIL},
        .nature = NATURE_DOCILE,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_TAUROS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_THRASH, MOVE_PURSUIT, MOVE_REST, MOVE_EARTHQUAKE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltKiyo[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_ROCK_TOMB, MOVE_BULK_UP},
        .nature = NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_BRELOOM,
        .heldItem = ITEM_FOCUS_SASH,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_BULLET_SEED, MOVE_MACH_PUNCH, MOVE_SPORE},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_WATERFALL, MOVE_SUBMISSION, MOVE_HYPNOSIS, MOVE_STRENGTH},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerSamuel[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_SLASH, MOVE_EARTHQUAKE, MOVE_SAND_ATTACK, MOVE_TOXIC},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_AMPHAROS,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_SCREECH, MOVE_REFLECT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_WATER_PULSE, MOVE_PSYCHIC, MOVE_BRICK_BREAK, MOVE_SHADOW_BALL},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_HERACROSS,
        .moves = {MOVE_MEGAHORN, MOVE_SKY_UPPERCUT, MOVE_EARTHQUAKE, MOVE_BULK_UP},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerYuji[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SOLAR_BEAM, MOVE_SLUDGE_BOMB, MOVE_SUNNY_DAY},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GOLEM,
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_FIRE_BLAST, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GENGAR,
        .moves = {MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_PSYCHIC},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_DODRIO,
        .moves = {MOVE_TRI_ATTACK, MOVE_DRILL_PECK, MOVE_QUICK_ATTACK, MOVE_PURSUIT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_KINGDRA,
        .moves = {MOVE_DRAGON_DANCE, MOVE_WATER_PULSE, MOVE_DRAGON_BREATH, MOVE_ICE_BEAM},
    },
};

static const struct TrainerMonItemCustomMoves sParty_TamerJason[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_UMBREON,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_PSYCHIC, MOVE_CHARM, MOVE_PURSUIT, MOVE_MOONLIGHT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_ABSOL,
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_NIGHT_SLASH, MOVE_SLASH, MOVE_DOUBLE_TEAM, MOVE_FOCUS_ENERGY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerWarren[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONEMERANG, MOVE_HEADBUTT, MOVE_ROCK_SLIDE, MOVE_ROCK_SMASH},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_WALREIN,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_REST, MOVE_SURF, MOVE_BLIZZARD},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GARDEVOIR,
        .moves = {MOVE_PSYCHIC, MOVE_SHOCK_WAVE, MOVE_CALM_MIND, MOVE_MAGICAL_LEAF},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_MIGHTYENA,
        .moves = {MOVE_CRUNCH, MOVE_POISON_FANG, MOVE_BODY_SLAM, MOVE_SCARY_FACE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_DOUBLE_KICK},
    },
};

static const struct TrainerMonItemCustomMoves sParty_BlackBeltTakashi[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_HARD_STONE,
        .moves = {MOVE_DRAGON_BREATH, MOVE_SANDSTORM, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HI_JUMP_KICK, MOVE_MEGA_KICK, MOVE_BULK_UP, MOVE_EARTHQUAKE},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_LeaderGiovanni[] = {
    {
        .iv = 24,
        .evs = EVS(55, 20, 40, 0, 0, 0, 40),
        .lvl = 55,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_SMOOTH_ROCK,
        .moves = {MOVE_ROCK_SLIDE, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 24,
        .evs = EVS(55, 20, 40, 0, 0, 0, 40),
        .lvl = 55,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_ROCK_SLIDE, MOVE_WING_ATTACK, MOVE_STEEL_WING, MOVE_DRAGON_CLAW},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 1,
    },
    {
        .iv = 24,
        .evs = EVS(55, 40, 40, 20, 0, 0, 0),
        .lvl = 55,
        .species = SPECIES_RHYDON,
        .heldItem = ITEM_PASSHO_BERRY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_EARTHQUAKE},
        .nature = NATURE_RELAXED,
        .abilitySlot = 1,
    },
    {
        .iv = 24,
        .evs = EVS(57, 40, 20, 40, 0, 0, 0),
        .lvl = 57,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_PROTECT, MOVE_EARTHQUAKE},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .iv = 24,
        .evs = EVS(57, 0, 20, 0, 40, 0, 40),
        .lvl = 57,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_THRASH, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_FLAMETHROWER},
        .nature = NATURE_RASH,
        .abilitySlot = 1,
    },
    {
        .iv = 24,
        .evs = EVS(58, 40, 20, 0, 0, 40, 0),
        .lvl = 58,
        .species = SPECIES_STEELIX,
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
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FURY_SWIPES, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_PAY_DAY},
        .nature = NATURE_HASTY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_SCEPTILE,
        .heldItem = ITEM_MIRACLE_SEED,
        .moves = {MOVE_LEAF_BLADE, MOVE_DRAGON_BREATH, MOVE_GIGA_DRAIN, MOVE_ROCK_TOMB},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_RAPIDASH,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_FLAME_WHEEL, MOVE_AGILITY, MOVE_BOUNCE, MOVE_SOLAR_BEAM},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_JOLTEON,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDER, MOVE_SHADOW_BALL, MOVE_THUNDER_WAVE, MOVE_RAIN_DANCE},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_POLIWRATH,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_WATERFALL, MOVE_SUBMISSION, MOVE_EARTHQUAKE, MOVE_HAZE},
        .nature = NATURE_SASSY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerRolando[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_MEGA_PUNCH, MOVE_ROCK_SLIDE, MOVE_ICE_BEAM, MOVE_BRICK_BREAK},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_SHIFTRY,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_LEAF_BLADE, MOVE_PURSUIT, MOVE_RAZOR_WIND, MOVE_EXTRASENSORY},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_MILOTIC,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_WATER_PULSE, MOVE_TOXIC, MOVE_RECOVER, MOVE_DRAGON_BREATH},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_SCYTHER,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_FURY_CUTTER, MOVE_BRICK_BREAK},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FLAMETHROWER, MOVE_WING_ATTACK, MOVE_SMOKESCREEN, MOVE_DRAGON_BREATH},
        .nature = NATURE_RASH,
        .abilitySlot = 1,
    },
};

// ========================================== 2F ========================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_BlackBeltDaisuke[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_SKARMORY,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_ROCK_SLIDE, MOVE_SPIKES},
        .nature = NATURE_CAREFUL,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_THRASH, MOVE_BRICK_BREAK, MOVE_BULK_UP, MOVE_STRENGTH},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_CROSS_CHOP, MOVE_STRENGTH, MOVE_EARTHQUAKE, MOVE_SMELLING_SALT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerNelson[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_HYPNO,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_DONPHAN,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_EARTHQUAKE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_PSYBEAM, MOVE_CALM_MIND, MOVE_SHOCK_WAVE, MOVE_TAUNT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_FARFETCHD,
        .heldItem = ITEM_STICK,
        .moves = {MOVE_SLASH, MOVE_CUT, MOVE_CROSS_CHOP, MOVE_AIR_CUTTER},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_TamerVincent[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CUT, MOVE_DOUBLE_EDGE, MOVE_PAY_DAY, MOVE_FAKE_OUT},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_GOLDUCK,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_SURF, MOVE_STRENGTH, MOVE_ROCK_SMASH, MOVE_FLASH},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_MIGHTYENA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BITE, MOVE_DIG, MOVE_TAKE_DOWN, MOVE_THIEF},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_NOCTOWL,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_PSYBEAM, MOVE_DOUBLE_EDGE, MOVE_WING_ATTACK, MOVE_FLY},
        .nature = NATURE_DOCILE,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_JugglerGregory[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MR_MIME,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_ROLE_PLAY, MOVE_DOUBLE_SLAP, MOVE_ENCORE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_LUDICOLO,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_FAKE_OUT, MOVE_RAIN_DANCE, MOVE_SURF, MOVE_GIGA_DRAIN},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_FIRE_BLAST, MOVE_EXTREME_SPEED, MOVE_FIRE_SPIN, MOVE_ROCK_SMASH},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SUNNY_DAY, MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SHADOW_BALL},
        .nature = NATURE_QUIET,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_PokemaniacDawson[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_XATU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_DRILL_PECK, MOVE_SHADOW_BALL, MOVE_WISH},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_CONFUSE_RAY},
        .nature = NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_EXPLOUD,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_STOMP, MOVE_STRENGTH, MOVE_EXTRASENSORY, MOVE_FIRE_BLAST},
        .nature = NATURE_SERIOUS,
        .abilitySlot = 0,
    },
};

// ========================================== 3F ========================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerGeorge[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_RAICHU,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_THUNDERBOLT, MOVE_AGILITY, MOVE_SURF, MOVE_THIEF},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_PINSIR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PIN_MISSILE, MOVE_STRENGTH, MOVE_BRICK_BREAK, MOVE_SWORDS_DANCE},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_WATER_PULSE, MOVE_FACADE, MOVE_PROTECT},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_CRADILY,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ANCIENT_POWER, MOVE_ACID, MOVE_GROWTH},
        .nature = NATURE_QUIRKY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_ALTARIA,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_DRAGON_DANCE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerAlexa[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_CLEFABLE,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_COSMIC_POWER, MOVE_METEOR_MASH, MOVE_ENCORE},
        .nature = NATURE_CALM,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_DODRIO,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_TRI_ATTACK, MOVE_DRILL_PECK, MOVE_QUICK_ATTACK, MOVE_PURSUIT},
        .nature = NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_KANGASKHAN,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_MEGA_PUNCH, MOVE_STRENGTH, MOVE_BITE, MOVE_BRICK_BREAK},
        .nature = NATURE_BRAVE,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_BLIZZARD, MOVE_WATER_PULSE, MOVE_REST, MOVE_AURORA_BEAM},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MANECTRIC,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_THUNDER, MOVE_FLAMETHROWER, MOVE_IRON_TAIL, MOVE_FLASH},
        .nature = NATURE_MILD,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerColby[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_KINGLER,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE_BEAM},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_CHANSEY,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_THUNDER_WAVE, MOVE_SEISMIC_TOSS, MOVE_ICE_BEAM, MOVE_SOFT_BOILED},
        .nature = NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_TENTACRUEL,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_GIGA_DRAIN, MOVE_TOXIC, MOVE_BUBBLE_BEAM, MOVE_SLUDGE_BOMB},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SURF, MOVE_DRAGON_BREATH, MOVE_REST, MOVE_RAIN_DANCE},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_GARDEVOIR,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_MAGICAL_LEAF, MOVE_SHOCK_WAVE},
        .nature = NATURE_TIMID,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CooltrainerCaroline[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_SWELLOW,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_FACADE, MOVE_AERIAL_ACE, MOVE_QUICK_ATTACK, MOVE_STEEL_WING},
        .nature = NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_ELECTRODE,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_HIDDEN_POWER, MOVE_EXPLOSION},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_VICTREEBEL,
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SLUDGE_BOMB, MOVE_STUN_SPORE, MOVE_SLEEP_POWDER},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_NINETALES,
        .heldItem = ITEM_BERRY_JUICE,
        .moves = {MOVE_FLAMETHROWER, MOVE_PSYCHIC, MOVE_SAFEGUARD, MOVE_WILL_O_WISP},
        .nature = NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_DUGTRIO,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_FAINT_ATTACK, MOVE_ROCK_SLIDE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_CoolCoupleRayTyra[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_NIDOQUEEN,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SUPERPOWER, MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_PROTECT},
        .nature = NATURE_IMPISH,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_NIDOKING,
        .heldItem = ITEM_SOFT_SAND,
        .moves = {MOVE_MEGAHORN, MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_BULLDOZE},
        .nature = NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_CRUNCH, MOVE_BODY_SLAM, MOVE_BOUNCE, MOVE_DRAGON_DANCE},
        .nature = NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 20,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_HOUNDOOM,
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
        .iv = 30,
        .evs = EVS(61, 40, 0, 0, 40, 20, 0),
        .lvl = 61,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_ICY_ROCK,
        .moves = {MOVE_BLIZZARD, MOVE_SURF, MOVE_BODY_SLAM, MOVE_SAFEGUARD},
        .nature =  NATURE_BASHFUL,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(60, 40, 40, 20, 0, 0, 0),
        .lvl = 60,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_MUSCLE_BAND,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICICLE_SPEAR, MOVE_BULLDOZE, MOVE_ROCK_SLIDE},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(61, 20, 0, 0, 40, 0, 40),
        .lvl = 61,
        .species = SPECIES_CASTFORM,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_WEATHER_BALL, MOVE_HAIL, MOVE_RAIN_DANCE, MOVE_BLIZZARD},
        .nature =  NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(62, 20, 0, 0, 40, 0, 40),
        .lvl = 62,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NEVER_MELT_ICE,
        .moves = {MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_LOVELY_KISS, MOVE_ATTRACT},
        .nature =  NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(62, 40, 0, 0, 40, 20, 0),
        .lvl = 62,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_BLIZZARD, MOVE_CONFUSE_RAY, MOVE_SURF, MOVE_BODY_SLAM},
        .nature =  NATURE_QUIRKY,
        .abilitySlot = 1,
    },
};

// ======================================== BRUNO ======================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourBruno[] = {
    {
        .iv = 30,
        .evs = EVS(61, 40, 20, 0, 0, 40, 0),
        .lvl = 61,
        .species = SPECIES_ONIX,
        .heldItem = ITEM_HARD_STONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_TOMB, MOVE_DRAGON_BREATH, MOVE_ROAR},
        .nature =  NATURE_CAREFUL,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(62, 20, 40, 0, 0, 0, 40),
        .lvl = 62,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_ROCK_TOMB, MOVE_BULK_UP},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(61, 40, 40, 20, 0, 0, 0),
        .lvl = 61,
        .species = SPECIES_SCIZOR,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_STEEL_WING, MOVE_STRENGTH, MOVE_QUICK_ATTACK, MOVE_SWORDS_DANCE},
        .nature =  NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(63, 20, 40, 0, 0, 0, 40),
        .lvl = 63,
        .species = SPECIES_BLAZIKEN,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_BLAZE_KICK, MOVE_BRICK_BREAK, MOVE_ROCK_SLIDE, MOVE_THUNDER_PUNCH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(64, 40, 40, 0, 0, 20, 0),
        .lvl = 64,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_BULK_UP, MOVE_EARTHQUAKE, MOVE_STRENGTH},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 0,
    },
};

// ======================================= AGATHA ======================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourAgatha[] = {
    {
        .iv = 30,
        .evs = EVS(62, 40, 40, 20, 0, 0, 0),
        .lvl = 62,
        .species = SPECIES_BANETTE,
        .heldItem = ITEM_BLACK_GLASSES,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_KNOCK_OFF, MOVE_CURSE, MOVE_WILL_O_WISP},
        .nature =  NATURE_ADAMANT,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(63, 40, 0, 20, 40, 0, 0),
        .lvl = 63,
        .species = SPECIES_SABLEYE,
        .heldItem = ITEM_SCOPE_LENS,
        .moves = {MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_SHADOW_BALL, MOVE_WATER_PULSE},
        .nature =  NATURE_MODEST,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(62, 0, 20, 40, 0, 40, 0),
        .lvl = 62,
        .species = SPECIES_DUSCLOPS,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_SHADOW_PUNCH, MOVE_PURSUIT, MOVE_DISABLE, MOVE_PAIN_SPLIT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(65, 0, 40, 0, 20, 0, 40),
        .lvl = 65,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_POISON_BARB,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_CRUNCH, MOVE_IRON_TAIL, MOVE_GLARE},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(66, 20, 0, 0, 40, 0, 40),
        .lvl = 66,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_LIFE_ORB,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_HYPNOSIS},
        .nature =  NATURE_TIMID,
        .abilitySlot = 0,
    },
};

// ======================================== LANCE ======================================== //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourLance[] = {
    {
        .iv = 30,
        .evs = EVS(62, 40, 0, 0, 40, 0, 20),
        .lvl = 62,
        .species = SPECIES_LATIAS,
        .heldItem = ITEM_SOUL_DEW,
        .moves = {MOVE_DRAGON_BREATH, MOVE_SURF, MOVE_CHARM, MOVE_RECOVER},
        .nature =  NATURE_TIMID,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(62, 20, 0, 0, 40, 0, 40),
        .lvl = 62,
        .species = SPECIES_LATIOS,
        .heldItem = ITEM_SOUL_ORB,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_DRAGON_CLAW, MOVE_SHADOW_BALL},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(63, 20, 40, 0, 0, 0, 40),
        .lvl = 63,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE},
        .nature =  NATURE_LONELY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(63, 0, 40, 0, 20, 0, 40),
        .lvl = 63,
        .species = SPECIES_SALAMENCE,
        .heldItem = ITEM_DRAGON_FANG,
        .moves = {MOVE_DRAGON_CLAW, MOVE_FLAMETHROWER, MOVE_FLY, MOVE_CRUNCH},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(65, 20, 40, 0, 0, 0, 40),
        .lvl = 65,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_WING_ATTACK, MOVE_SCARY_FACE},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = 30,
        .evs = EVS(67, 20, 40, 0, 0, 0, 40),
        .lvl = 67,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_SAFEGUARD, MOVE_OUTRAGE, MOVE_WING_ATTACK},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 0,
    },
};

// ====================================== CHAMPION ======================================= //
static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionFirstSquirtle[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 0, 20, 0, 40, 0, 40),
        .lvl = 65,
        .species = SPECIES_ZAPDOS,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_LIGHT_SCREEN, MOVE_THUNDER, MOVE_THUNDER_WAVE},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(66, 40, 0, 20, 40, 0, 0),
        .lvl = 66,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_SOLAR_BEAM, MOVE_GIGA_DRAIN, MOVE_SUNNY_DAY},
        .nature =  NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(64, 40, 40, 20, 0, 0, 0),
        .lvl = 64,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_REST},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(63, 20, 40, 0, 0, 0, 40),
        .lvl = 63,
        .species = SPECIES_ENTEI,
        .heldItem = ITEM_CHARCOAL,
        .moves = {MOVE_EXTREME_SPEED, MOVE_SACRED_FIRE, MOVE_ROAR, MOVE_BITE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 20, 40, 0, 0, 0, 40),
        .lvl = 65,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_BLACK_BELT,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MEGAHORN, MOVE_AERIAL_ACE, MOVE_STRENGTH},
        .nature =  NATURE_JOLLY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(68, 40, 0, 0, 40, 20, 0),
        .lvl = 68,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SHELL_BELL,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_SKULL_BASH, MOVE_RAIN_DANCE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionFirstBulbasaur[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 0, 20, 0, 40, 0, 40),
        .lvl = 65,
        .species = SPECIES_MOLTRES,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_STEEL_WING, MOVE_FLAMETHROWER, MOVE_SOLAR_BEAM},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(66, 20, 0, 0, 40, 0, 40),
        .lvl = 66,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_TWISTED_SPOON,
        .moves = {MOVE_PSYCHIC, MOVE_SHOCK_WAVE, MOVE_CALM_MIND, MOVE_SHADOW_BALL},
        .nature =  NATURE_MODEST,
        .abilitySlot = 1,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(64, 40, 40, 20, 0, 0, 0),
        .lvl = 64,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_REST},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(63, 40, 0, 20, 40, 0, 0),
        .lvl = 63,
        .species = SPECIES_SUICUNE,
        .heldItem = ITEM_MYSTIC_WATER,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_CALM_MIND, MOVE_BITE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 0, 40, 0, 20, 0, 40),
        .lvl = 65,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_SILK_SCARF,
        .moves = {MOVE_EXTREME_SPEED, MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(68, 40, 0, 0, 40, 20, 0),
        .lvl = 68,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_GROWTH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 1,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionFirstCharmander[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 40, 20, 0, 40, 0, 0),
        .lvl = 65,
        .species = SPECIES_ARTICUNO,
        .heldItem = ITEM_SHARP_BEAK,
        .moves = {MOVE_DRILL_PECK, MOVE_REFLECT, MOVE_WATER_PULSE, MOVE_BLIZZARD},
        .nature =  NATURE_SERIOUS,
        .abilitySlot = 1,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(66, 40, 0, 20, 40, 0, 0),
        .lvl = 66,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_PSYCHIC, MOVE_SOLAR_BEAM, MOVE_GIGA_DRAIN, MOVE_SUNNY_DAY},
        .nature =  NATURE_BOLD,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(64, 40, 40, 20, 0, 0, 0),
        .lvl = 64,
        .species = SPECIES_SNORLAX,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_ROCK_SLIDE, MOVE_BODY_SLAM, MOVE_BRICK_BREAK, MOVE_REST},
        .nature =  NATURE_IMPISH,
        .abilitySlot = 1,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(63, 0, 20, 0, 40, 0, 40),
        .lvl = 63,
        .species = SPECIES_RAIKOU,
        .heldItem = ITEM_MAGNET,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_ROAR, MOVE_CRUNCH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(65, 20, 40, 0, 0, 0, 40),
        .lvl = 65,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_LUM_BERRY,
        .moves = {MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_THRASH},
        .nature =  NATURE_NAUGHTY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(68, 0, 20, 0, 40, 0, 40),
        .lvl = 68,
        .species = SPECIES_CHARIZARD,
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
        .iv = 15,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_BELLSPROUT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(33),
        .lvl = 33,
        .species = SPECIES_WEEPINBELL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RockerRandall[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_VOLTORB,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_MAGNEMITE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(20),
        .lvl = 20,
        .species = SPECIES_VOLTORB,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerEdward[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SWIFT, MOVE_SPARK, MOVE_SELF_DESTRUCT, MOVE_SONIC_BOOM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_PSYCHIC, MOVE_ROLE_PLAY, MOVE_REFLECT, MOVE_ENCORE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TamerJohn[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_PRIMEAPE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_ARBOK,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_TAUROS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperReed[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperKeith[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_FARFETCHD,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(39),
        .lvl = 39,
        .species = SPECIES_FEAROW,
    },
};





static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerPaul[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_SLOWPOKE,
        .moves = {MOVE_HEADBUTT, MOVE_CONFUSION, MOVE_WATER_GUN, MOVE_DISABLE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_SHELLDER,
        .moves = {MOVE_AURORA_BEAM, MOVE_CLAMP, MOVE_SUPERSONIC, MOVE_LEER},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_STARMIE,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SWIFT, MOVE_RECOVER, MOVE_RAPID_SPIN},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_GOLDUCK,
        .moves = {MOVE_CONFUSION, MOVE_SCRATCH, MOVE_SCREECH, MOVE_DISABLE},
    },
};



static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerGilbert[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_PIDGEOTTO,
        .moves = {MOVE_WING_ATTACK, MOVE_FEATHER_DANCE, MOVE_WHIRLWIND, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_FEAROW,
        .moves = {MOVE_DRILL_PECK, MOVE_MIRROR_MOVE, MOVE_PURSUIT, MOVE_LEER},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_PAY_DAY, MOVE_FAINT_ATTACK, MOVE_SCREECH, MOVE_BITE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_LICKITUNG,
        .moves = {MOVE_SLAM, MOVE_DISABLE, MOVE_WRAP, MOVE_SUPERSONIC},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_HORN_ATTACK, MOVE_SCARY_FACE, MOVE_SWAGGER, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerOwen[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_SCRATCH, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_BITE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_DOUBLE_KICK, MOVE_LEER},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SUPER_FANG, MOVE_PURSUIT, MOVE_SCARY_FACE, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_FURY_SWIPES, MOVE_SWIFT, MOVE_SLASH, MOVE_POISON_STING},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP, MOVE_TAIL_WHIP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerBerke[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_SEEL,
        .moves = {MOVE_TAKE_DOWN, MOVE_AURORA_BEAM, MOVE_ICY_WIND, MOVE_GROWL},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_ROCK_BLAST, MOVE_MAGNITUDE, MOVE_ROCK_THROW, MOVE_MUD_SPORT},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_STOMP, MOVE_MUD_SHOT, MOVE_BUBBLE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_ONIX,
        .moves = {MOVE_SLAM, MOVE_SANDSTORM, MOVE_DRAGON_BREATH, MOVE_ROCK_THROW},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_SPIKE_CANNON, MOVE_AURORA_BEAM, MOVE_SUPERSONIC, MOVE_PROTECT},
    },
};





static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerShannon[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_BEEDRILL,
        .moves = {MOVE_PIN_MISSILE, MOVE_TWINEEDLE, MOVE_AGILITY, MOVE_PURSUIT},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_BUTTERFREE,
        .moves = {MOVE_SAFEGUARD, MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_PARASECT,
        .moves = {MOVE_SPORE, MOVE_LEECH_LIFE, MOVE_SLASH, MOVE_GROWTH},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_VENONAT,
        .moves = {MOVE_PSYBEAM, MOVE_STUN_SPORE, MOVE_LEECH_LIFE, MOVE_DISABLE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_VENOMOTH,
        .moves = {MOVE_PSYBEAM, MOVE_GUST, MOVE_SUPERSONIC, MOVE_LEECH_LIFE},
    },
};



static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerBrooke[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_TANGELA,
        .moves = {MOVE_SLAM, MOVE_BIND, MOVE_MEGA_DRAIN, MOVE_INGRAIN},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_GLOOM,
        .moves = {MOVE_ACID, MOVE_MOONLIGHT, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_MEGA_DRAIN, MOVE_ACID, MOVE_STUN_SPORE, MOVE_AROMATHERAPY},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_IVYSAUR,
        .moves = {MOVE_RAZOR_LEAF, MOVE_SWEET_SCENT, MOVE_GROWL, MOVE_LEECH_SEED},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_RAZOR_LEAF, MOVE_GROWTH, MOVE_SLEEP_POWDER, MOVE_POISON_POWDER},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerAustina[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_RHYHORN,
        .moves = {MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE, MOVE_STOMP},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_NIDORINA,
        .moves = {MOVE_DOUBLE_KICK, MOVE_FURY_SWIPES, MOVE_BITE, MOVE_FLATTER},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_BODY_SLAM, MOVE_DOUBLE_KICK, MOVE_BITE, MOVE_GROWL},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_NIDORINO,
        .moves = {MOVE_HORN_ATTACK, MOVE_POISON_STING, MOVE_FOCUS_ENERGY, MOVE_LEER},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_THRASH, MOVE_DOUBLE_KICK, MOVE_POISON_STING, MOVE_PECK},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerJulie[] = {
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_FURY_SWIPES, MOVE_BITE, MOVE_SCREECH, MOVE_FAINT_ATTACK},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_WILL_O_WISP, MOVE_CONFUSE_RAY, MOVE_GRUDGE},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FURY_ATTACK, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN, MOVE_AGILITY},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_PIKACHU,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK},
    },
    {
        .iv = 20,
        .ev = EV_EVEN(42),
        .lvl = 42,
        .species = SPECIES_RAICHU,
        .moves = {MOVE_THUNDER, MOVE_THUNDER_WAVE, MOVE_SLAM, MOVE_DOUBLE_TEAM},
    },
};










static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanNorton[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_PERSIAN,
    },
};



static const struct TrainerMonNoItemDefaultMoves sParty_Channeler1[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(23),
        .lvl = 23,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler2[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler3[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler4[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler5[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_HAUNTER,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler6[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_GASTLY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_GASTLY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(22),
        .lvl = 22,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler7[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_GASTLY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_Channeler8[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(24),
        .lvl = 24,
        .species = SPECIES_GASTLY,
    },
};















static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntAlden[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .lvl = 49,
        .species = SPECIES_HOUNDOUR,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .lvl = 49,
        .species = SPECIES_HOUNDOUR,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJaclyn[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_NATU,
        .moves = {MOVE_NIGHT_SHADE, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT, MOVE_WISH},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};





static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAlize[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerNicolas[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_WEEPINBELL,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SWEET_SCENT, MOVE_WRAP},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerMadeline[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_GLOOM,
        .moves = {MOVE_PETAL_DANCE, MOVE_ACID, MOVE_SWEET_SCENT, MOVE_POISON_POWDER},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(51),
        .lvl = 51,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacStanly[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_GRAVELER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_GRAVELER,
    },
};

static const struct TrainerMonItemDefaultMoves sParty_LadyJacki[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_HOPPIP,
        .heldItem = ITEM_STARDUST,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SKIPLOOM,
        .heldItem = ITEM_STARDUST,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterDaisy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_DIZZY_PUNCH, MOVE_FOCUS_PUNCH, MOVE_MEGA_PUNCH},
    },
};





static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntElias[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(38),
        .lvl = 38,
        .species = SPECIES_ZUBAT,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(38),
        .lvl = 38,
        .species = SPECIES_ZUBAT,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(38),
        .lvl = 38,
        .species = SPECIES_GOLBAT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntMicah[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_MUK,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_GOLBAT,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_RATICATE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntRosalind[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_MACHOP,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntIvor[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .lvl = 49,
        .species = SPECIES_HYPNO,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .lvl = 49,
        .species = SPECIES_HYPNO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketAdminJessie[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(52),
        .lvl = 52,
        .species = SPECIES_MUK,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SCREECH, MOVE_MINIMIZE, MOVE_ROCK_TOMB},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(53),
        .lvl = 53,
        .species = SPECIES_ARBOK,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BITE, MOVE_EARTHQUAKE, MOVE_IRON_TAIL},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(54),
        .lvl = 54,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketAdminJames[] = {
    {
        .iv = 20,
        .evs = EVS_RECKLESS(53),
        .lvl = 53,
        .species = SPECIES_GOLBAT,
        .moves = {MOVE_CONFUSE_RAY, MOVE_SLUDGE_BOMB, MOVE_AIR_CUTTER, MOVE_SHADOW_BALL},
    },
    {
        .iv = 20,
        .evs = EVS_RECKLESS(54),
        .lvl = 54,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_EXPLOSION, MOVE_SHADOW_BALL},
    },
    {
        .iv = 20,
        .evs = EVS_RECKLESS(55),
        .lvl = 55,
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_FLAMETHROWER, MOVE_CRUNCH, MOVE_IRON_TAIL, MOVE_SHADOW_BALL},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_ScientistGideon[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_SCREECH, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_SPARK, MOVE_SONIC_BOOM, MOVE_SCREECH, MOVE_CHARGE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_MAGNEMITE,
        .moves = {MOVE_SCREECH, MOVE_SWIFT, MOVE_SPARK, MOVE_THUNDER_WAVE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_MAGNETON,
        .moves = {MOVE_TRI_ATTACK, MOVE_SPARK, MOVE_THUNDER_WAVE, MOVE_SONIC_BOOM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_PORYGON,
        .moves = {MOVE_TRI_ATTACK, MOVE_CONVERSION, MOVE_RECOVER, MOVE_PSYBEAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterCelina[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_FLY, MOVE_DIG, MOVE_DIVE, MOVE_BOUNCE},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterRayna[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_LadyGillian[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_MAREEP,
        .heldItem = ITEM_STARDUST,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_MAREEP,
        .heldItem = ITEM_STARDUST,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_FLAAFFY,
        .heldItem = ITEM_NUGGET,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDestin[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleToby[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_TENTACOOL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_TENTACRUEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntDonovan[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_RATTATA,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_GRIMER,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_MUK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_TeamRocketGruntGareth[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .lvl = 49,
        .species = SPECIES_KOFFING,
        .moves = {MOVE_MEMENTO, MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE},
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(49),
        .lvl = 49,
        .species = SPECIES_WEEZING,
        .moves = {MOVE_HAZE, MOVE_SMOKESCREEN, MOVE_SLUDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TeamRocketGruntBennett[] = {
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_EKANS,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_GLOOM,
    },
    {
        .iv = 15,
        .evs = EVS_RECKLESS(48),
        .lvl = 48,
        .species = SPECIES_GLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMilo[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_PIDGEY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PIDGEOTTO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChaz[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_SPEAROW,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperHarold[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_HOOTHOOT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_FishermanTylor[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_QWILFISH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_QWILFISH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleMymo[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_KINGLER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_WARTORTLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleNicole[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SisAndBroAvaGeb[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_POLIWHIRL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_STARMIE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyRose[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_SUNKERN,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_SUNFLORA,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSamir[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleDenise[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_CHINCHOU,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_LANTURN,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TwinsMiuMia[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_PIKACHU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerEarl[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacFoster[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GOLEM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLarry[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerDaryl[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SUDOWOODO,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHector[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_RHYHORN,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicDario[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODOR_SLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicRodette[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_NATU,
        .moves = {MOVE_NIGHT_SHADE, MOVE_CONFUSE_RAY, MOVE_WISH, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_DROWZEE,
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_HYPNO,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_AromaLadyMiah[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_BELLOSSOM,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_BELLOSSOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungCoupleEveJon[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GOLDUCK,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_PSYDUCK,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_JugglerMason[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_PINECO,
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPID_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_VOLTORB,
        .moves = {MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_SPARK, MOVE_SONIC_BOOM},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_PINECO,
        .moves = {MOVE_SPIKES, MOVE_BIDE, MOVE_RAPID_SPIN, MOVE_EXPLOSION},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlCyndy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_MACHOKE,
        .heldItem = ITEM_BLACK_BELT,
    },
};



static const struct TrainerMonNoItemDefaultMoves sParty_TamerEvan[] = {
    {
        .iv = 4,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_LICKITUNG,
    },
    {
        .iv = 4,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_URSARING,
    },
};


static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerJackson[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_TANGELA,
        .moves = {MOVE_SLAM, MOVE_MEGA_DRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_EXEGGCUTE,
        .moves = {MOVE_CONFUSION, MOVE_POISON_POWDER, MOVE_BARRAGE, MOVE_REFLECT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_STOMP},
    },
};



static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerKatelyn[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_CHANSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_DEFENSE_CURL, MOVE_MINIMIZE, MOVE_SOFT_BOILED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerLeroy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_RHYDON,
        .moves = {MOVE_TAKE_DOWN, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_KANGASKHAN,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_MACHOKE,
        .moves = {MOVE_CROSS_CHOP, MOVE_VITAL_THROW, MOVE_REVENGE, MOVE_SEISMIC_TOSS},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_URSARING,
        .moves = {MOVE_SLASH, MOVE_FAINT_ATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMichelle[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_BITE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_ICE_BEAM, MOVE_TAKE_DOWN, MOVE_ICY_WIND, MOVE_GROWL},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_GRUDGE},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODOR_SLEUTH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CoolCoupleLexNya[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_MILTANK,
        .moves = {MOVE_BODY_SLAM, MOVE_MILK_DRINK, MOVE_GROWL, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_THRASH, MOVE_HORN_ATTACK, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacBrandon[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_ONIX,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_RuinManiacBenjamin[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_GEODUDE,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROLLOUT, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROCK_THROW, MOVE_SELF_DESTRUCT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_GRAVELER,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_BLAST, MOVE_ROCK_THROW, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PainterEdna[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_FAKE_OUT, MOVE_EXTREME_SPEED, MOVE_PROTECT, MOVE_QUICK_ATTACK},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_GentlemanClifford[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MAROWAK,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_GOLDUCK,
    },
};

static const struct TrainerMonItemCustomMoves sParty_LadySelphy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAY_DAY, MOVE_BITE, MOVE_TAUNT, MOVE_TORMENT},
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PERSIAN,
        .heldItem = ITEM_NUGGET,
        .moves = {MOVE_PAY_DAY, MOVE_SCRATCH, MOVE_TORMENT, MOVE_TAUNT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLawson[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_GRAVELER,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_MAROWAK,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PsychicLaura[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_NATU,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_NATU,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_XATU,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederBethany[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_CHANSEY,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAllison[] = {
    {
        .iv = 3,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 3,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_CLEFABLE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherGarret[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherJonah[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_YANMA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(45),
        .lvl = 45,
        .species = SPECIES_BEEDRILL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_YANMA,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_BEEDRILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BugCatcherVance[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_VENONAT,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_VENOMOTH,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterNash[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_WEEPINBELL,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_VICTREEBEL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterCordell[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_FARFETCHD,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_FARFETCHD,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassDalia[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(46),
        .lvl = 46,
        .species = SPECIES_HOPPIP,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_HOPPIP,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(47),
        .lvl = 47,
        .species = SPECIES_SKIPLOOM,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SKIPLOOM,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_LassJoana[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_SNUBBULL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_CamperRiley[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PINSIR,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(50),
        .lvl = 50,
        .species = SPECIES_HERACROSS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PicnickerMarcy[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_PARAS,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(49),
        .lvl = 49,
        .species = SPECIES_PARASECT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLayton[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(48),
        .lvl = 48,
        .species = SPECIES_SANDSLASH,
    },
};


static const struct TrainerMonNoItemCustomMoves sParty_PainterRaynaRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_CROSS_CHOP, MOVE_MEGAHORN, MOVE_DOUBLE_EDGE, MOVE_SELF_DESTRUCT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_YoungsterDestinRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_RATICATE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PkmnBreederAlizeRematchAfterSapphire[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_PIKACHU,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_CLEFAIRY,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperMiloRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_PIDGEOTTO,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_PIDGEOT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperChazRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_FEAROW,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_FEAROW,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_BirdKeeperHaroldRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_NOCTOWL,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_NOCTOWL,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerFemaleNicoleRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MARILL,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicJaclynRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_NATU,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT, MOVE_WISH},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_YAWN},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_KADABRA,
        .moves = {MOVE_PSYCHIC, MOVE_FUTURE_SIGHT, MOVE_RECOVER, MOVE_REFLECT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_SwimmerMaleSamirRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_GYARADOS,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_HikerEarlRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_ONIX,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MACHAMP,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_RuinManiacLarryRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MACHOKE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MACHOKE,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_PokemaniacHectorRematchAfterSapphire[] = {
    {
        .iv = 15,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_RHYDON,
    },
    {
        .iv = 15,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_KANGASKHAN,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicDarioRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_ODOR_SLEUTH, MOVE_AGILITY},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PsychicRodetteRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_NATU,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_WISH, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_HYPNO,
        .moves = {MOVE_PSYCHIC, MOVE_DISABLE, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_HYPNO,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_PSYCH_UP, MOVE_FUTURE_SIGHT},
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_JugglerMasonRematchAfterSapphire[] = {
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_PINECO,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_ELECTRODE,
    },
    {
        .iv = 12,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_PINECO,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerNicolasRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_STUN_SPORE, MOVE_WRAP},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_RAZOR_LEAF, MOVE_ACID, MOVE_SLEEP_POWDER, MOVE_SLAM},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerMadelineRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_SLEEP_POWDER},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_ACID, MOVE_STUN_SPORE},
    },
};

static const struct TrainerMonItemDefaultMoves sParty_CrushGirlCyndyRematchAfterSapphire[] = {
    {
        .iv = 17,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_PRIMEAPE,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 17,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_HITMONTOP,
        .heldItem = ITEM_NONE,
    },
    {
        .iv = 17,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_BLACK_BELT,
    },
};

static const struct TrainerMonNoItemDefaultMoves sParty_TamerEvanRematchAfterSapphire[] = {
    {
        .iv = 16,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_SANDSLASH,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_LICKITUNG,
    },
    {
        .iv = 16,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_URSARING,
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerJacksonRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_TANGELA,
        .moves = {MOVE_SLAM, MOVE_MEGA_DRAIN, MOVE_BIND, MOVE_INGRAIN},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_STUN_SPORE, MOVE_REFLECT},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_CONFUSION, MOVE_EGG_BOMB, MOVE_SLEEP_POWDER, MOVE_STOMP},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_PkmnRangerKatelynRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_BLISSEY,
        .moves = {MOVE_EGG_BOMB, MOVE_DEFENSE_CURL, MOVE_MINIMIZE, MOVE_SOFT_BOILED},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerLeroyRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_RHYDON,
        .moves = {MOVE_EARTHQUAKE, MOVE_HORN_DRILL, MOVE_ROCK_BLAST, MOVE_SCARY_FACE},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_PSYCHIC, MOVE_HEADBUTT, MOVE_AMNESIA, MOVE_DISABLE},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_KANGASKHAN,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_BITE, MOVE_ENDURE, MOVE_REVERSAL},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(52),
        .lvl = 52,
        .species = SPECIES_MACHAMP,
        .moves = {MOVE_CROSS_CHOP, MOVE_VITAL_THROW, MOVE_REVENGE, MOVE_SEISMIC_TOSS},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(55),
        .lvl = 55,
        .species = SPECIES_URSARING,
        .moves = {MOVE_SLASH, MOVE_FAINT_ATTACK, MOVE_SNORE, MOVE_REST},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CooltrainerMichelleRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_SLASH, MOVE_SCREECH, MOVE_FAINT_ATTACK, MOVE_BITE},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(53),
        .lvl = 53,
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_ICE_BEAM, MOVE_TAKE_DOWN, MOVE_ICY_WIND, MOVE_SHEER_COLD},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP, MOVE_GRUDGE},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(54),
        .lvl = 54,
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_BOUNCE, MOVE_AGILITY, MOVE_FIRE_SPIN, MOVE_TAKE_DOWN},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(56),
        .lvl = 56,
        .species = SPECIES_GIRAFARIG,
        .moves = {MOVE_CRUNCH, MOVE_PSYBEAM, MOVE_STOMP, MOVE_ODOR_SLEUTH},
    },
};

static const struct TrainerMonNoItemCustomMoves sParty_CoolCoupleLexNyaRematchAfterSapphire[] = {
    {
        .iv = 22,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_MILTANK,
        .moves = {MOVE_BODY_SLAM, MOVE_MILK_DRINK, MOVE_GROWL, MOVE_DEFENSE_CURL},
    },
    {
        .iv = 22,
        .ev = EV_EVEN(57),
        .lvl = 57,
        .species = SPECIES_TAUROS,
        .moves = {MOVE_TAKE_DOWN, MOVE_SCARY_FACE, MOVE_PURSUIT, MOVE_SWAGGER},
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourLorelei2[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .lvl = 75,
        .species = SPECIES_DEWGONG,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_SIGNAL_BEAM, MOVE_DOUBLE_TEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = 30,
        .evs = EVS(75, 40, 20, 0, 0, 40, 0),
        .lvl = 75,
        .species = SPECIES_CLOYSTER,
        .heldItem = ITEM_LEFTOVERS,
        .moves = {MOVE_ICICLE_SPEAR, MOVE_PROTECT, MOVE_BUBBLE_BEAM, MOVE_SPIKES},
        .nature =  NATURE_SASSY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 40, 20, 0, 0, 0),
        .lvl = 75,
        .species = SPECIES_PILOSWINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_BLIZZARD, MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .lvl = 75,
        .species = SPECIES_JYNX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_LOVELY_KISS, MOVE_ATTRACT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .lvl = 75,
        .species = SPECIES_LAPRAS,
        .heldItem = ITEM_CHERI_BERRY,
        .moves = {MOVE_ICE_BEAM, MOVE_SURF, MOVE_PSYCHIC, MOVE_THUNDER},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourBruno2[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 40, 0, 0, 20, 0),
        .lvl = 75,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 40, 0, 0, 0, 40),
        .lvl = 75,
        .species = SPECIES_HITMONCHAN,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_ROCK_SLIDE, MOVE_COUNTER},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 40, 0, 0, 0, 40),
        .lvl = 75,
        .species = SPECIES_HITMONLEE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGA_KICK, MOVE_FORESIGHT, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 20, 0, 0, 40, 0),
        .lvl = 75,
        .species = SPECIES_STEELIX,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_CRUNCH, MOVE_DRAGON_BREATH},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 40, 0, 0, 20, 0),
        .lvl = 75,
        .species = SPECIES_MACHAMP,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_CROSS_CHOP, MOVE_EARTHQUAKE, MOVE_BRICK_BREAK, MOVE_ROCK_SLIDE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourAgatha2[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .lvl = 75,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_HYPNOSIS},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .lvl = 75,
        .species = SPECIES_CROBAT,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_AIR_CUTTER, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .lvl = 75,
        .species = SPECIES_MISDREAVUS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ATTRACT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .lvl = 75,
        .species = SPECIES_ARBOK,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_GIGA_DRAIN, MOVE_DOUBLE_TEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .lvl = 75,
        .species = SPECIES_GENGAR,
        .heldItem = ITEM_CHESTO_BERRY,
        .moves = {MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_SLUDGE_BOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_EliteFourLance2[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .lvl = 75,
        .species = SPECIES_LATIAS,
        .heldItem = ITEM_SOUL_DEW,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_THUNDER_WAVE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 20, 0, 40, 0, 40),
        .lvl = 75,
        .species = SPECIES_LATIOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_FLAMETHROWER},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 0, 0, 40, 0, 40),
        .lvl = 75,
        .species = SPECIES_KINGDRA,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_DRAGON_DANCE, MOVE_SURF, MOVE_ICE_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 20, 40, 0, 0, 0, 40),
        .lvl = 75,
        .species = SPECIES_AERODACTYL,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYPER_BEAM, MOVE_ANCIENT_POWER, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .lvl = 75,
        .species = SPECIES_DRAGONITE,
        .heldItem = ITEM_PERSIM_BERRY,
        .moves = {MOVE_HYPER_BEAM, MOVE_OUTRAGE, MOVE_THUNDERBOLT, MOVE_ICE_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionRematchSquirtle[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 20, 40, 0, 0, 0, 40),
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 20, 0, 0, 40, 0, 40),
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 40, 40, 20, 0, 0, 0),
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .lvl = 73,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 40, 0, 20, 40, 0, 0),
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .lvl = 75,
        .species = SPECIES_BLASTOISE,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_EARTHQUAKE, MOVE_RAIN_DANCE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionRematchBulbasaur[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 20, 40, 0, 0, 0, 40),
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 20, 0, 0, 40, 0, 40),
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 40, 40, 20, 0, 0, 0),
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .lvl = 73,
        .species = SPECIES_ARCANINE,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 40, 0, 0, 40, 20, 0),
        .lvl = 75,
        .species = SPECIES_VENUSAUR,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_SUNNY_DAY},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};

static const struct TrainerMonItemCustomMovesNatureAbility sParty_ChampionRematchCharmander[] = {
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 20, 40, 0, 0, 0, 40),
        .lvl = 72,
        .species = SPECIES_HERACROSS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_ROCK_TOMB},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 20, 0, 0, 40, 0, 40),
        .lvl = 73,
        .species = SPECIES_ALAKAZAM,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REFLECT},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(72, 40, 40, 20, 0, 0, 0),
        .lvl = 72,
        .species = SPECIES_TYRANITAR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_THUNDERBOLT, MOVE_AERIAL_ACE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 40, 0, 20, 40, 0, 0),
        .lvl = 73,
        .species = SPECIES_EXEGGUTOR,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_GIGA_DRAIN, MOVE_PSYCHIC, MOVE_SLEEP_POWDER, MOVE_LIGHT_SCREEN},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(73, 0, 40, 0, 20, 0, 40),
        .lvl = 73,
        .species = SPECIES_GYARADOS,
        .heldItem = ITEM_NONE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_HYPER_BEAM},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
    {
        .iv = MAX_PER_STAT_IVS,
        .evs = EVS(75, 0, 40, 0, 40, 0, 20),
        .lvl = 75,
        .species = SPECIES_CHARIZARD,
        .heldItem = ITEM_SITRUS_BERRY,
        .moves = {MOVE_FIRE_BLAST, MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_EARTHQUAKE},
        .nature =  NATURE_HARDY,
        .abilitySlot = 0,
    },
};