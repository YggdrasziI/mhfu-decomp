/* unit_09D1C918: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C918_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C918_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1); state 1 ends when the horizontal distance between the
 * vectors at +0x200 and +0x5D0 is under 500. */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(Unk089BEF04 *p, s32 a1);
extern u8 func_09D1A530_em58(Unk089BEF04 *p);
extern void func_09D1B788_em58(Unk09AC46B0 *p);
void func_09D1C918_em58(Unk089BEF04 *p, s32 arg1);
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

void func_09D1C918_em58(Unk089BEF04 *p, s32 arg1) {
    Unk089BEF04_790 *s;

    s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 5, 0, 0);
        func_09D1A200_em58(p, 4);
        if (arg1 != 0) {
            s->unk48 = 1;
        }
        break;
    case 1:
        func_09D1A530_em58(p);
        if (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) < 500.0f) {
            p->unk1D5 += 1;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
