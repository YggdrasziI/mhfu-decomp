/* unit_09D1C1B0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C1B0_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C1B0_em58: state machine on the byte at +0x1D5. It stores the
 * distance from +0x200 to +0x5D0 at +0x76C, then moves toward that point with a
 * speed (+0x248) that oscillates with the timer at +0x414; `kind` selects the
 * animation and the speed range.
 * Descriptions are hypotheses read from the code. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1B1A8_em58(Unk09AC46B0 *p);
extern void func_09D1B788_em58(Unk09AC46B0 *p);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline void vec_copy(Vec *d, Vec *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

static inline f32 vsin(f32 ang) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &ang;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D1C1B0_em58(Unk09AC46B0 *p, s32 kind) {
    Unk089BEF04_790 *q = (Unk089BEF04_790 *)p->unk790;
    Vec a;
    Vec b;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_08865E40((UnkObj_A *)p);
        p->unk76C = dist_vfpu((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        func_09D1B1A8_em58(p);
        if (p->unk50A == 0) {
            p->unk637 = 0;
        } else {
            p->unk637 = 1;
        }
        p->unk414 = 0;
        switch (kind) {
        case 1:
            q->unk48 = 1;
            func_09AC5228((UnkObj_A *)p, 0x16, 0, 0);
            q->unkB = 0x1E;
            break;
        case 2:
            q->unk48 = 1;
        case 0:
        case 3:
            func_09AC5228((UnkObj_A *)p, 0x16, 0, 0);
            p->unk1D5 += 1;
            break;
        }
        break;
    case 1:
        if (--q->unkB <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x17, 0, 0);
        }
    case 2:
        switch (kind) {
        case 1:
            p->unk248 = 20.0f + 2.0f * vsin(ANG(p->unk414 << 10));
            break;
        case 2:
        case 0:
            p->unk248 = 10.0f + vsin(ANG(p->unk414 << 10));
            break;
        case 3:
            p->unk248 = 15.0f + 1.5f * vsin(ANG(p->unk414 << 10));
            break;
        }
        p->unk414 += 1;
        func_09D1B1A8_em58(p);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk10);
        vec_copy(&a, (Vec *)&p->unk200);
        vec_copy(&b, (Vec *)&p->unk5D0);
        a.y = 0.0f;
        b.y = 0.0f;
        if (dist_vfpu(&a, &b) < 10.0f) {
            p->unk200 = p->unk5D0;
            p->unk208 = p->unk5D8;
        }
        if (abs_vfpu(p->unk5D4 - p->unk204) < 10.0f) {
            p->unk204 = p->unk5D4;
        }
        p->unk76C -= p->unk248;
        if (p->unk76C <= 0.0f) {
            p->unk1D5 = 3;
            if (kind == 1) {
                func_09AC5228((UnkObj_A *)p, 0x18, 0, 0);
            }
        }
        break;
    case 3:
        if (!(u8)((p->unk80.unk10[0].unk2C & 1) != 0)) {
            p->unk1D5 += 1;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
