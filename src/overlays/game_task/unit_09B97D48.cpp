/* unit_09B97D48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B97D48_game_task.
 */
#include "unk_sound.h"
#include "unk_nodes.h"

/* Releases the object at +0x84 and the entries of the kind (+0xD), stops a
 * sound for some kinds and sets the handler at +0x78 to the virtual method of
 * D_09C0AC90. */
typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A62D8C *D_08A62D8C;
extern F2 D_09C0AC90_game_task;
extern f32 D_09C0AC98_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void func_09B97C48_game_task(char *);
extern void func_09B97CC8_game_task(char *);
extern void func_08884CD4(Unk08A62D8C *);

void func_09B97D48_game_task(char *self) {
    F3 pm;

    if (*(char **)(self + 0x84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, *(char **)(self + 0x84));
        *(char **)(self + 0x84) = 0;
    }
    switch (*(u8 *)(self + 0xD)) {
    case 15:
    case 16:
        func_09B97CC8_game_task(self);
        break;
    default:
        func_09B97C48_game_task(self);
        break;
    }
    switch (*(u8 *)(self + 0xD)) {
    case 2:
    case 3:
    case 10:
    case 13:
        func_08884CD4(D_08A62D8C);
        break;
    }
    *(u8 *)(self + 0x14) = 0;
    pm.a = D_09C0AC90_game_task.a;
    pm.b = D_09C0AC90_game_task.b;
    pm.c = D_09C0AC98_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        *(PMF *)(self + 0x78) = *(PMF *)&pm;
    }
}

}
