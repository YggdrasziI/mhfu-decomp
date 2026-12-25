/* unit_09D21708: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21708_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1EC70_em15(Unk09AC46B0 *);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09D1E500_em15(Unk089BBC84 *, s32);
void func_09D21708_em15(Unk089BBC84 *p);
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

void func_09D21708_em15(Unk089BBC84 *p) {
    Unk089BBC84_790 *s = &p->unk790;
    f32 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        s->unk34 = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        break;
    case 1:
        func_09AD9B50((UnkObj_A *)p, (u16)s->unk34, 1);
        s->unk24 = p->unk1F4;
        s->unk28 = 0;
        func_09ACF980((UnkObj_A *)p, (char *)&s->unk20, 0.0f, 0.0f);
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk20);
        func_09D1E500_em15(p, 1);
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 10.0f * p->unk248) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1EC70_em15((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
