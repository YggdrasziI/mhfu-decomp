/* func_09D1A610_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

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

static inline void set_dist(Unk09AC46B0 *p, f32 a) {
    if (p->unk50A == 0) {
        p->unk637 = 0;
        p->unk76C = a;
        return;
    }
    p->unk637 = 1;
    p->unk76C = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
}

void func_09D1A610_em55(Unk09AC46B0 *p, s32 a1, u8 a2) {
    s32 d;

    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
    case 2:
        set_dist(p, 500.0f);
        break;
    case 1:
        set_dist(p, 500.0f);
        d = (u16)(func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0) - p->unk1F4);
        if ((d >= 0 && d <= 0x4000) || (d >= 0xC000 && d < 0x10000)) {
            a1 = 0;
        }
        break;
    case 3:
        set_dist(p, 500.0f);
        d = (u16)(func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0) - p->unk1F4);
        if ((d >= 0 && d <= 0x4000) || (d >= 0xC000 && d < 0x10000)) {
            a1 = 2;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        break;
    }
    func_09AC8690((UnkObj_A *)p, 1, a1, a2);
}
