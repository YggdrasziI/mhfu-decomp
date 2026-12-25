/* unit_09B9BF80: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BF80_game_task.
 */
#include "unk_nodes.h"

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

extern F2 D_09C0B040_game_task;
extern f32 D_09C0B048_game_task;
extern s32 __ptmf_test(f32 *);

static inline void set_pmf(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C0B040_game_task.a;
    f.b = D_09C0B040_game_task.b;
    f.c = D_09C0B048_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void func_09B9BF80_game_task(Unk09C18FD0_502C *o) {
    o->unk1D = 0x63;
    if (++*(s16 *)&o->unkC2 > o->unk8B) {
        o->unk1D = 0;
        set_pmf(o);
    }
}

}
