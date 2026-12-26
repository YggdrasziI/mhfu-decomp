/* unit_09B69918: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B69918_game_task.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern F2 D_09BFD6E0_game_task;
extern f32 D_09BFD6E8_game_task;
extern s32 __ptmf_test(f32 *);

void Unk089BD2D4::func_09B69918_game_task() {
    F3 sp14;

    this->unk14 = 0;
    sp14.a = D_09BFD6E0_game_task.a;
    sp14.b = D_09BFD6E0_game_task.b;
    sp14.c = D_09BFD6E8_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        this->unk78 = *(PMF *)&sp14;
    }
}

}
