#ifndef GUARD_CONSTANTS_MOVE_TUTORS_H
#define GUARD_CONSTANTS_MOVE_TUTORS_H

// Move tutor NPCs that sell a list of moves. Each one has a list in
// sMoveTutorLists (src/data/move_tutors.h). The script sets VAR_0x8006 to
// one of these before calling EventScript_RunMoveTutor.
#define MOVE_TUTOR_DREAM_EATER    0  // Viridian City
#define MOVE_TUTOR_MEGA_KICK      1  // Route 4
#define MOVE_TUTOR_MEGA_PUNCH     2  // Route 4
#define MOVE_TUTOR_ROCK_SLIDE     3  // Rock Tunnel
#define MOVE_TUTOR_COUNTER        4  // Celadon Dept. Store
#define MOVE_TUTOR_THUNDER_WAVE   5  // Silph Co.
#define MOVE_TUTOR_METRONOME      6  // Cinnabar Island
#define MOVE_TUTOR_DOUBLE_EDGE    7  // Victory Road
#define MOVE_TUTOR_SEISMIC_TOSS   8  // Pewter Museum
#define MOVE_TUTOR_SOFT_BOILED    9  // Celadon City
#define MOVE_TUTOR_SUBSTITUTE    10  // Fuchsia City
#define MOVE_TUTOR_EXPLOSION     11  // Mt. Ember
#define MOVE_TUTOR_BODY_SLAM     12  // Four Island
#define MOVE_TUTOR_SWORDS_DANCE  13  // Seven Island
#define MOVE_TUTOR_COUNT         14

#define MOVE_TUTOR_LIST_END      0xFF

// Max moves one tutor offers (the list menu adds an Exit row)
#define MOVE_TUTOR_MAX_MOVES     8

// VAR_RESULT after EventScript_RunMoveTutor / EventScript_TeachTutorMove
#define MOVE_TUTOR_DECLINED      0
#define MOVE_TUTOR_TAUGHT        1
#define MOVE_TUTOR_NO_SHARDS     2

// Results of CapeBrinkGetMoveToTeachLeadPokemon
#define CAPE_BRINK_NO_STARTER    0
#define CAPE_BRINK_ULTIMATE_MOVE 1
#define CAPE_BRINK_PLEDGE_MOVE   2

#endif // GUARD_CONSTANTS_MOVE_TUTORS_H
