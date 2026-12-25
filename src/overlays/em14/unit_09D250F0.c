/* func_09D250F0_em14 (em14.ovl, ULES01213) */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern void func_09AD8638(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D26CA0_em14(Unk09AC46B0 *arg0, s32 arg1, s32 arg2);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1FAB0_em14(Unk09AC46B0 *);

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

void func_09D250F0_em14(Unk09AC46B0 *p) {
    f32 d;

    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        func_09AD8638((UnkObj_A *)p);
        p->unk1D5++;
        p->unk280 = 4;
        p->unk200 = 8492.0f;
        p->unk204 = 50.0f;
        p->unk208 = 5247.0f;
        p->unk5D0 = 6040.0f;
        p->unk5D4 = 50.0f;
        p->unk5D8 = 8236.0f;
        p->unk1F0 = 0;
        p->unk1F4 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        p->unk414 = 500;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            p->unk280 = 4;
            p->unk5D0 = 5237.0f;
            p->unk5D4 = 50.0f;
            p->unk5D8 = 10800.0f;
            p->unk1F4 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
            p->unk414 = 300;
            func_09AC5228((UnkObj_A *)p, 0x11, 0, 100);
        }
        break;
    case 2:
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if ((p->unk414 & 7) == 0) {
            func_09D26CA0_em14(p, 0x22, 0x23);
        }
        if (--p->unk414 <= 0 || d <= 200.0f) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 0x68, 0, 0);
        }
        break;
    case 3:
        if (p->unk80.unk10[0].unk2E != 0) {
            p->unk280 = 4;
        } else {
            p->unk280 = 0;
            if (!func_08864408(&p->unk80, 0, 100.0f)) {
                p->unk575 = 2;
                p->unk276 = 2;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 0x6F, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            p->unk200 = 7100.0f;
            p->unk204 = 50.0f;
            p->unk208 = 13545.0f;
            p->unk5D0 = 10000.0f;
            p->unk5D4 = 50.0f;
            p->unk5D8 = 9100.0f;
            p->unk1F4 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
            func_09AC5228((UnkObj_A *)p, 0x11, 0, 0);
        }
        break;
    case 5:
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 200.0f) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x154) == 1) {
            p->unk1D5++;
            func_09D1FAB0_em14((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
