/* unit_09D29870: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29870_em54.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 9,
 * jump table jtbl_09D432D0_em54), timer at +0x414. Names are hypotheses. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x49];
    u8 b49; /* 0x49 */
} Sub;

extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D211F8_em54(Unk09AC46B0 *, s32, s32);
extern void func_08865E64(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09D208F0_em54(Unk09AC46B0 *, u8);
extern u8 func_09D20B80_em54(Unk09AC46B0 *);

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

void func_09D29870_em54(Unk09AC46B0 *o) {
    f32 d;
    Sub *s = (Sub *)o->unk790;

    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AD8638((UnkObj_A *)o);
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228((UnkObj_A *)o, 0xC, 0, 0);
        s->b49 = 0;
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 80.0f;
        o->unk200 = 7146.0f;
        o->unk204 = 2000.0f;
        o->unk208 = 11034.0f;
        o->unk1F4 = 0x5800;
        o->unk5D0 = 9740.0f;
        o->unk5D4 = 2000.0f;
        o->unk5D8 = 9360.0f;
        o->unk414 = 0xB4;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x12C;
        }
        break;
    case 2:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 100.0f) {
            o->unk1D5++;
            o->unk200 = 9740.0f;
            o->unk204 = 2000.0f;
            o->unk208 = 9360.0f;
            o->unk1F4 = 0x3000;
            o->unk5D0 = 13806.0f;
            o->unk5D4 = 2000.0f;
            o->unk5D8 = 11045.0f;
            o->unk414 = 0x12C;
        }
        break;
    case 3:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 100.0f) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0xB, 0, 0);
            o->unk200 = 13917.0f;
            o->unk204 = 2000.0f;
            o->unk208 = 10375.0f;
            o->unk1F4 = 0xB000;
            func_08865E40((UnkObj_A *)o);
            o->unk244 = -10.0f;
        }
        break;
    case 4:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        if (o->unk204 <= 500.0f) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0xB, 0, 0);
            o->unk200 = 13917.0f;
            o->unk204 = 2000.0f;
            o->unk208 = 10375.0f;
            o->unk1F4 = 0xB000;
            func_08865E40((UnkObj_A *)o);
            o->unk244 = -10.0f;
        }
        break;
    case 5:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        if (o->unk204 <= 500.0f) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0xD, 0, 0);
            func_09D208F0_em54(o, 1);
            o->unk200 = 13690.0f;
            o->unk204 = 200.0f;
            o->unk208 = 10845.0f;
            o->unk1F4 = 0xB000;
        }
        break;
    case 6:
        func_09D20B80_em54((Unk09AC46B0 *)o);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk240 = 0.0f;
            o->unk244 = 0.0f;
            func_08865E64((UnkObj_A *)o);
            o->unk248 = 80.0f;
            func_09AC5228((UnkObj_A *)o, 0xC, 0, 0);
            o->unk1F4 = 0xA400;
            o->unk5D0 = 8488.0f;
            o->unk5D4 = 200.0f;
            o->unk5D8 = 9339.0f;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            o->unk414 = 0x12C;
        }
        break;
    case 7:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 100.0f) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0xE, 0, 0);
            func_09D208F0_em54(o, 2);
        }
        break;
    case 8:
        func_09D20B80_em54((Unk09AC46B0 *)o);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0xB, 0, 0);
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x148) == 1) {
            o->unk4B4 = 0;
            o->unk35E = 0;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
}
