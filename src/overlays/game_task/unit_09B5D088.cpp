/* unit_09B5D088: 0x09B5D088-0x09B5D1A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D088_game_task.
 */
#include "unk_objects.h"

/* func_09B5D088_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AD10A0_game_task(Unk09AC46B0 *p, char *q);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09B5D088_game_task(Unk09AC46B0 *s, s32 mode, u8 arg2);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09B5D088_game_task(Unk09AC46B0 *s, s32 mode, u8 arg2) {
    switch ((u16)mode) {
    case 0:
    case 1:
    case 2:
        func_09AD10A0_game_task(s, (char *)&s->unk5D0);
        if (s->unk542 == 0xFF) {
            s->unk637 = 0;
        } else {
            s->unk637 = 1;
            s->unk76C = 300.0f + dist_xz((Vec *)&s->unk200, (Vec *)&s->unk5D0);
        }
        s->unk414 = 0x5A;
        if ((u16)mode == 2) {
            s->unk414 = 0x1E;
        }
        break;
    }
    s->unk280 = 0;
    func_09AC8690_game_task(s, 3, mode, arg2);
}
