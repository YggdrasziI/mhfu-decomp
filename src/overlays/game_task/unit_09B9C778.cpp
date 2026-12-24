/* unit_09B9C778: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C778_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern s32 D_09C0B280_game_task[];
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09B9C948_game_task(char *);
extern F2 D_09C0B360_game_task;
extern f32 D_09C0B368_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(char *o) {
    F3 f;

    f.a = D_09C0B360_game_task.a;
    f.b = D_09C0B360_game_task.b;
    f.c = D_09C0B368_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

void func_09B9C778_game_task(char *o) {
    UnkObj_A *e = func_088DCEBC(D_09A4F0C4, *(u8 *)(o + 0x15));

    switch (*(u8 *)(o + 0xD)) {
    case 1:
    case 2:
    case 3:
    default:
        if (++*(s16 *)(o + 0xC4) >= 4 && *(u8 *)(o + 0x8A) == 0) {
            *(u8 *)(o + 0x8A) += 1;
            *(u8 *)(o + 0x26) += 4;
            *(s32 *)(o + 0x34) = D_09C0B280_game_task[*(u8 *)(o + 0x26)];
            func_09B9C948_game_task(o);
        }
        break;
    case 4:
        break;
    }
    if (e->unk33C != 0 || e->unk558 != 0) {
        *(u8 *)(o + 0x1D) += 1;
    }
    if (e->unk324 != *(s16 *)(o + 0xC2)) {
        *(u8 *)(o + 0x14) = 0;
        set_pmf(o);
    }
}

}
