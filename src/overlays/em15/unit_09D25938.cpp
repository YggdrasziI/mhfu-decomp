#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D25938: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25938_em15.
 */
/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 9,
 * jump table jtbl_09D31B78_em15), timer at +0x414. Names are hypotheses. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(Unk09AC46B0 *);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1E608_em15(Unk089BBC84 *, u8);
extern u8 func_09D1EB18_em15(Unk089BBC84 *);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
void func_09D25938_em15(Unk089BBC84 *o);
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

void func_09D25938_em15(Unk089BBC84 *o) {
    u8 st;
    f32 d;

    o->unk4B4 = 5;
    o->unk35E = 5;
    st = o->unk1D5;
    switch (st) {
    case 0:
        func_09AD8638(o);
        o->unk1D5++;
        o->unk280 = 0;
        o->unk200 = 12220.0f;
        o->unk204 = 0.0f;
        o->unk208 = 10119.0f;
        o->unk5D0 = 9290.0f;
        o->unk5D4 = 0.0f;
        o->unk5D8 = 10238.0f;
        o->unk1F0 = 0;
        o->unk1F4 = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk1F8 = 0;
        func_09AC5228(o, 1, 0, 0);
        o->unk414 = 0xB4;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x12C;
            func_09AC5228(o, 3, 0, 0);
        }
        break;
    case 2:
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 200.0f) {
            o->unk1D5++;
            o->unk1F4 = 0x1800;
            func_09AC5228(o, 0x69, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(246.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5228(o, 0x6A, 0, 0);
            func_09D1E608_em15(o, 0xE);
            o->unk280 = 0;
        }
        break;
    case 4:
        if (func_08864348(78.0f, &o->unk80, 0)) {
            o->unk1D5++;
            o->unk280 = 2;
            func_09D1EB18_em15(o);
        }
        break;
    case 5:
        if (func_09D1EB18_em15(o) != 0) {
            if (o->unk204 <= o->unk2CC) {
                o->unk1D5++;
                o->unk280 = 0;
                o->unk200 = 9700.0f;
                o->unk204 = 0.0f;
                o->unk208 = 10855.0f;
                func_09AC5228(o, 0x6B, 0, 0);
            }
        }
        break;
    case 6:
        if (func_08864348(150.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5228(o, 0x72, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228(o, 0x73, 0, 0);
        }
        break;
    case 8:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x149) == 1) {
            o->unk1D5++;
            func_09D1EBE8_em15(o);
        }
        break;
    }
}
