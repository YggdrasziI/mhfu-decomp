/* unit_09B671E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B671E8_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09BFB6E0_game_task;
extern f32 D_09BFB6E8_game_task;
extern s32 __ptmf_test(f32 *);

void func_09B671E8_game_task(Unk09C18FD0_502C *arg0) {
    F3 sp14;

    sp14.a = D_09BFB6E0_game_task.a;
    sp14.b = D_09BFB6E0_game_task.b;
    sp14.c = D_09BFB6E8_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)&arg0->unk78[0] = *(PMF *)&sp14;
    }
}

}
