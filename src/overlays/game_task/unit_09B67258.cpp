/* unit_09B67258: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67258_game_task.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern F2 D_09BFB6F0_game_task;
extern f32 D_09BFB6F8_game_task;
extern s32 __ptmf_test(f32 *);

void func_09B67258_game_task(Unk09C18FD0_502C *arg0) {
    F3 sp14;

    arg0->unk14 = 0;
    sp14.a = D_09BFB6F0_game_task.a;
    sp14.b = D_09BFB6F0_game_task.b;
    sp14.c = D_09BFB6F8_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)&arg0->unk78[0] = *(PMF *)&sp14;
    }
}

}
