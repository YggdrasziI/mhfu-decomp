/* unit_09D25520: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25520_em17.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 10,
 * jump table jtbl_09D32310_em17), timer at +0x414. Names are hypotheses. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AD8638(Unk09AC46B0 *);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC5520(Unk09AC46B0 *, s32, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(Unk09AC46B0 *);
extern void func_08865F24(Unk09AC46B0 *, Vec *, s16);
extern void func_09C91548(Unk09AC46B0 *, s32);
extern void func_09C58D68(f32, Unk09AC46B0 *, s32, s32, s32, Vec *);
extern void func_09C6F4B8(f32, Vec *, s32);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09C8A430(f32, Unk09AC46B0 *, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
void func_09D25520_em17(Unk09AC46B0 *o);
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

static inline s32 window(Unk09AC46B0 *o, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, &o->unk80, 0) != 0 && func_08864408(b, &o->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D25520_em17(Unk09AC46B0 *o) {
    Vec v;
    f32 d;

    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        func_09AD8638(o);
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 0;
        o->unk200 = 9840.0f;
        o->unk204 = 2.0f;
        o->unk208 = 13000.0f;
        o->unk5D0 = 10740.0f;
        o->unk5D4 = 2.0f;
        o->unk5D8 = 14275.0f;
        o->unk1F0 = 0;
        o->unk1F4 = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk1F8 = 0;
        func_09AC5228(o, 1, 0, 0);
        o->unk414 = 0x128;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x12C;
            func_09AC5520(o, 0x3EA, 0, 0, 0);
            func_09AC5520(o, 0x4C9, 0, 0, 1);
            func_09AC5520(o, 0x57A, 0, 0, 2);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            func_09AC5520(o, 0x4C9, 0, 0, 1);
        }
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 200.0f) {
            o->unk1D5++;
            func_09AC5228(o, 0x68, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(68.0f, &o->unk80, 0) || func_08864348(94.0f, &o->unk80, 0) || func_08864348(204.0f, &o->unk80, 0)) {
            if (func_08865BAC(o) != 0) {
                func_09C91548(o, 1);
                func_08865F24(o, &v, 0x24);
                func_09C58D68(1.0f, o, 0, 9, 0, &v);
                func_09C6F4B8(4.0f, &v, 0x14);
            }
        }
        if (func_08864348(250.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5228(o, 0x68, 0, 0x50);
        }
        break;
    case 4:
        if (func_08864348(68.0f, &o->unk80, 0) || func_08864348(94.0f, &o->unk80, 0) || func_08864348(204.0f, &o->unk80, 0)) {
            if (func_08865BAC(o) != 0) {
                func_09C91548(o, 1);
                func_08865F24(o, &v, 0x24);
                func_09C58D68(1.0f, o, 0, 9, 0, &v);
                func_09C6F4B8(4.0f, &v, 0x14);
            }
        }
        if (func_08864348(400.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5520(o, 0x3E9, 0, 0, 0);
            func_09AC5520(o, 0x4C9, 0, 0, 1);
            func_09AC5520(o, 0x579, 0, 0, 2);
        }
        break;
    case 5:
        if ((s32)((o->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk1F4 -= 0x4000;
            func_09AC5228(o, 5, 0, 0);
        }
        break;
    case 6:
        o->unk1F4 -= (u32)(o->unk4B0 * (16384.0f / (o->unk80.unk10[0].unkC / 2.0f)));
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x6E, 0, 0);
            o->unk414 = 4;
        }
        break;
    case 7:
        if (func_08864348(136.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09B63E40(D_09C18FD0, o, 0x22, 4, 1, 0, 0, 0x37);
        }
        break;
    case 8:
        if (window(o, 64.0f, 88.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, o, 0x1A, 0);
        }
        if (window(o, 208.0f, 268.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, o, 0x1A, 1);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--o->unk414 <= 0) {
                o->unk410 &= ~2;
                o->unk1D5++;
                func_09AC5228(o, 0x72, 0, 0);
            }
        }
        break;
    case 9:
        if ((s32)((o->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 10:
        if (func_0884FB38(D_089CC438, 0x151) == 1) {
            o->unk4B4 = 0;
            o->unk35E = 0;
            func_09D1E7B8_em17(o);
        }
        break;
    }
}
