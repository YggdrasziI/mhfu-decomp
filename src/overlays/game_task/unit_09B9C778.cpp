/* unit_09B9C778: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C778_game_task.
 */
#include "unk_nodes.h"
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
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern s32 D_09C0B280_game_task[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09B9C948_game_task(Unk09C18FD0_502C *);
extern F2 D_09C0B360_game_task;
extern f32 D_09C0B368_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C0B360_game_task.a;
    f.b = D_09C0B360_game_task.b;
    f.c = D_09C0B368_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void func_09B9C778_game_task(Unk09C18FD0_502C *o) {
    Unk09A652A0 *e = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, o->unk15);

    switch (o->unkD) {
    case 1:
    case 2:
    case 3:
    default:
        if (++o->unkC4 >= 4 && o->unk8A == 0) {
            o->unk8A += 1;
            o->unk26 += 4;
            o->unk34 = D_09C0B280_game_task[o->unk26];
            func_09B9C948_game_task(o);
        }
        break;
    case 4:
        break;
    }
    if (e->unk33C != 0 || e->unk558 != 0) {
        o->unk1D += 1;
    }
    if (e->unk324 != o->unkC2) {
        o->unk14 = 0;
        set_pmf(o);
    }
}

}
