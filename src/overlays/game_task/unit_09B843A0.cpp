/* unit_09B843A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B843A0_game_task.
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

extern F2 D_09C030C8_game_task;
extern f32 D_09C030D0_game_task;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void func_09B84448_game_task(char *);

void func_09B843A0_game_task(char *arg0) {
    F3 sp14;

    *(u8 *)(arg0 + 0x14) = 0;
    *(u8 *)(arg0 + 0x140) = 0;
    sp14.a = D_09C030C8_game_task.a;
    sp14.b = D_09C030C8_game_task.b;
    sp14.c = D_09C030D0_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(arg0 + 0x78) = *(PMF *)&sp14;
    }
    if (*(char **)(arg0 + 0x84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, *(char **)(arg0 + 0x84));
        *(char **)(arg0 + 0x84) = 0;
    }
    if (*(u8 *)(arg0 + 0xD) == 4) {
        func_09B84448_game_task(arg0);
    }
}

}
