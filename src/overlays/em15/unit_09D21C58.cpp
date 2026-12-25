/* unit_09D21C58: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21C58_em15.
 */
/* func_09D21C58_em15 (em15.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2) on the XZ distance between +0x200 and +0x5D0 (1000.0), then
 * the height at +0x204 is kept above +0x2CC. */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_09AD9B50(Unk09AC46B0 *o, u16 a1, s32 a2);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);

static inline void vec_copy(Vec *src, Vec *dst) {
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

void func_09D21C58_em15(Unk09AC46B0 *o) {
    Unk089BBC84_790 *s;

    s = (Unk089BBC84_790 *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0xF, 0, 0);
        if (o->unk248 > 40.0f) {
            o->unk248 = 40.0f;
        }
        break;
    case 1: {
        Vec a;
        Vec b;
        f32 d;
        vec_copy((Vec *)&o->unk200, &a);
        vec_copy((Vec *)&o->unk5D0, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        d = vec_dist(&a, &b);
        if (d <= 1000.0f) {
            if (o->unk248 > 40.0f) {
                o->unk248 = 40.0f;
            }
            o->unk1D5++;
            o->unk414 = 300;
            o->vfunc_88(2, 1, 1);
        } else {
            func_09AD9B50(o, *(u16 *)&s->unk34, 0);
            s->unk20 = o->unk1F0;
            s->unk24 = o->unk1F4;
            s->unk28 = 0;
            func_09AC8CF8(o, &s->unk20);
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    case 2:
        func_09AD9B50(o, *(u16 *)&s->unk34, 0);
        s->unk20 = o->unk1F0;
        s->unk24 = o->unk1F4;
        s->unk28 = 0;
        func_09AC8CF8(o, &s->unk20);
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB != 0) {
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}

}
