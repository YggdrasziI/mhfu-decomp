/* unit_09D23308: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23308_em59.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1D8A8_em59(Unk09AC46B0 *);
extern void func_09D1D8B8_em59(Unk09AC46B0 *);
extern void func_09D1DFA8_em59(Unk09AC46B0 *);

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

void func_09D23308_em59(Unk09AC46B0 *o) {
    f32 d;

    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AD8638((UnkObj_A *)o);
        o->unk200 = 9712.0f;
        o->unk204 = 0.0f;
        o->unk208 = 13303.0f;
        o->unk5D0 = 10091.0f;
        o->unk5D4 = 0.0f;
        o->unk5D8 = 7312.0f;
        o->unk1F0 = 0;
        o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0);
        o->unk1F8 = 0;
        func_09D1D8A8_em59(o);
        func_09AC5228((UnkObj_A *)o, 2, 0, 0);
        o->unk414 = 600;
        break;
    case 1:
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 200.0f) {
            o->unk1D5 += 1;
            o->unk5D0 = 10384.0f;
            o->unk5D4 = 0.0f;
            o->unk5D8 = 5541.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0);
            o->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)o, 1, 0, 0);
        }
        break;
    case 2:
        if ((u8)func_08864348(&o->unk80, 0, 50.0f) != 0) {
            func_09D1D8B8_em59(o);
            o->unk1D5 += 1;
        }
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk414 = 600;
            func_09AC5228((UnkObj_A *)o, 2, 0, 0);
        }
        break;
    case 4:
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 1300.0f) {
            o->unk1D5 += 1;
            o->unk414 = 600;
            func_09D1D8A8_em59(o);
        }
        break;
    case 5:
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 2000.0f) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 1, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x155) == 1) {
            o->unk1D5 += 1;
            func_09D1DFA8_em59((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
