/* unit_09B9CEA0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9CEA0_game_task.
 * Same code as func_09B88C30_game_task (src/overlays/game_task/unit_09B88C30.cpp) with other symbols.
 */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern F2 D_09C0B518_game_task;
extern f32 D_09C0B520_game_task;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B9CEA0_game_task(char *arg0) {
    char *e;
    F3 sp14;

    e = get_entry(D_09C121B0_game_task, *(u8 *)(arg0 + 0x15));
    if (*(u16 *)(e + 0x324) != *(s16 *)(arg0 + 0xC2) || *(u8 *)(arg0 + 0x14) == 0) {
        *(u8 *)(arg0 + 0x14) = 0;
        sp14.a = D_09C0B518_game_task.a;
        sp14.b = D_09C0B518_game_task.b;
        sp14.c = D_09C0B520_game_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(PMF *)(arg0 + 0x78) = *(PMF *)&sp14;
        }
    }
}

}
