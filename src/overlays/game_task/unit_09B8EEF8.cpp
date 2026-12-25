/* unit_09B8EEF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8EEF8_game_task.
 */
#include "unk_ground.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk09D1A060 *D_09D1A060;
extern F2 D_09C061E0_game_task;
extern f32 D_09C061E8_game_task;
extern s32 __ptmf_test(f32 *);
extern void func_09B67B98_game_task(Unk09C18FD0_502C *);
extern void func_09B67BB8_game_task(Unk09C18FD0_502C *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(char *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;      \
        }                                           \
    }

SET_STATE(set_1E0, D_09C061E0_game_task, D_09C061E8_game_task)

void func_09B8EEF8_game_task(Unk09C18FD0_502C *o) {
    f32 y;

    vec_copy((Vec *)(o->unk40), (Vec *)(o->unk50));
    o->unk1D = 99;
    if (*(s16 *)&o->unkC2 < 20) {
        func_09B67B98_game_task((Unk09C18FD0_502C *)(char *)o);
    } else {
        func_09B67BB8_game_task((Unk09C18FD0_502C *)(char *)o);
    }
    y = func_09C3FB70(D_09D1A060, (Vec *)(o->unk40), 0);
    if (o->unk40[1] <= y) {
        o->unk1D = 0;
        set_1E0((char *)o);
    }
}

}
