/* unit_09D1A648: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A648_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1A648_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D1A648_em58(Unk089BEF04 *o, s32 a1, u8 a2);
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

static inline void update_dist(Unk09AC46B0 *o) {
    if (o->unk50A == 0) {
        o->unk637 = 0;
        o->unk76C = 500.0f;
    } else {
        o->unk637 = 1;
        o->unk76C = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
    }
}

void func_09D1A648_em58(Unk089BEF04 *o, s32 a1, u8 a2) {
    s32 d;

    o->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
        update_dist(o);
        break;
    case 1:
        update_dist(o);
        d = (u16)(func_09AC8AF0(o, (char *)&o->unk200, (char *)&o->unk5D0) - o->unk1F4);
        if ((d >= 0 && d <= 0x4000) || (d >= 0xC000 && d < 0x10000)) {
            a1 = 0;
        }
        break;
    case 2:
        break;
    }
    func_09AC8690(o, 1, a1, a2);
}
