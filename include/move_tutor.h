#ifndef GUARD_MOVE_TUTOR_H
#define GUARD_MOVE_TUTOR_H

u8 MoveTutor_GetMoveList(u8 tutorId, u8 *tutorMoves);
void MoveTutor_PrintCost(u8 windowId, u8 tutorMove);
u8 MoveTutor_GetStarterPledge(u16 species);
void BufferMoveTutorMoveAndCost(void);
bool8 CanAffordMoveTutorMove(void);
void PayMoveTutorMove(void);

#endif // GUARD_MOVE_TUTOR_H
