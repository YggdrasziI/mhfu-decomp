/* func_09D1D870_em33 (em33.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09C5BAB8(Unk09AC46B0 *, s32, f32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1E330_em33(Unk09AC46B0 *);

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

void func_09D1D870_em33(Unk09AC46B0 *o) {
    u8 st;
    f32 d;

    o->unk4B4 = 5;
    o->unk35E = 5;
    st = o->unk1D5;

    switch (st) {
    case 0:
        func_09AD8638((UnkObj_A *)o);
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 0;
        o->unk200 = 12773.0f;
        o->unk204 = 1200.0f;
        o->unk208 = 3971.0f;
        o->unk5D0 = 12368.0f;
        o->unk5D4 = 1240.0f;
        o->unk5D8 = 4606.0f;
        o->unk1F0 = 0;
        o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0);
        o->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)o, 1, 0, 0);
        o->unk414 = 0x8C;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            o->unk200 = 12773.0f;
            o->unk204 = 1200.0f;
            o->unk208 = 3971.0f;
            func_09AC5228((UnkObj_A *)o, 9, 0, 0);
            o->unk414 = 600;
        }
        break;
    case 2:
        o->unk575 = 2;
        o->unk276 = 2;
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 100.0f) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 4, 0, 0);
        }
        break;
    case 3:
        o->unk575 = 2;
        o->unk276 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 3, 0, 0);
            o->unk414 = 0;
        }
        break;
    case 4:
        o->unk575 = 2;
        o->unk276 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x12, 0, 0);
        }
        break;
    case 5:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            o->unk200 = 9964.0f;
            o->unk204 = 0.0f;
            o->unk208 = 9481.0f;
            o->unk5D0 = 9882.0f;
            o->unk5D4 = 0.0f;
            o->unk5D8 = 9808.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0);
            o->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)o, 0xE, 0, 0);
        }
        break;
    case 6:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)o, 9, 0, 0);
            o->unk414 = 30;
        }
        break;
    case 7:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 8:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)o, 0x26, 0, 0);
            o->unk414 = 80;
        }
        break;
    case 9:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x27, 0, 0);
            func_09C5BAB8(o, 8, 1.0f, 0x5A, o->unk324);
        }
        break;
    case 10:
        if (func_08864348(&o->unk80, 0, 90.0f)) {
            func_09B63D30(D_09C18FD0, o, 0x17, 8, 4, 0, 0);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 3, 0, 0);
        }
        break;
    case 11:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)o, 1, 0, 0);
        }
        break;
    case 12:
        if (func_0884FB38(D_089CC438, 0x153) == 1) {
            func_09D1E330_em33((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
