/* unit_09D1E4C8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E4C8_em01.
 */
/* func_09D1E4C8_em01 (em01.ovl, ULES01213) */
#include "unk_objects.h"

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x18];
    u8 b18;
    char pad19[0x40 - 0x19];
    s32 w40;
    s32 w44;
    s32 w48;
};

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
extern "C" {
extern char D_09D355A0_em01[];
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09AD8880(Unk09AC46B0 *, s32, char *);
extern void func_09AC8CF8(Unk09AC46B0 *, s32 *);
void func_09D1E4C8_em01(Unk09AC46B0 *o);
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

void func_09D1E4C8_em01(Unk09AC46B0 *o)
{
    Sub *s = (Sub *)o->unk790;
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0xC, 0, 0);
        if (o->unk248 > 100.0f) {
            o->unk248 = 100.0f;
        }
        s->b18 = 1;
        break;
    case 1:
        if (dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) <= 1000.0f) {
            if (o->unk248 > 50.0f) {
                o->unk248 = 50.0f;
            }
            o->unk1D5++;
            o->unk414 = 300;
            o->vfunc_88(2, 1, 1);
            break;
        }
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0xE1, D_09D355A0_em01);
        s->w40 = o->unk1F0;
        s->w44 = o->unk1F4;
        s->w48 = 0;
        func_09AC8CF8(o, &s->w40);
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 300;
            o->vfunc_88(2, 1, 1);
        }
        break;
    case 2:
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0xE1, D_09D355A0_em01);
        s->w40 = o->unk1F0;
        s->w44 = o->unk1F4;
        s->w48 = 0;
        func_09AC8CF8(o, &s->w40);
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB) {
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
