/* func_09D20C20_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1F000_em02(Unk089BE6B0 *p, s32 idx);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1FAA0_em02(Unk09AC46B0 *, s32);
void func_09D20C20_em02(Unk089BE6B0 *o);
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

void func_09D20C20_em02(Unk089BE6B0 *o) {
    Unk089BE6B0_790 *p = &o->unk790;
    f32 d;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        p->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)o, 10, 0, 0);
        p->unk18 = 0;
        p->unk40 = 0;
        p->unk48 = 0;
        break;
    case 1:
        func_09D1F000_em02(o, 1);
        p->unk44 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0);
        func_09ACF980((UnkObj_A *)o, (char *)&p->unk40, 0.0f, 0.0f);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk40);
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 100.0f * o->unk248) {
            o->unk1D5 += 1;
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)o, 0);
        }
        break;
    case 2:
        func_09D1F000_em02(o, 1);
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
