/* unit_09D24600: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24600_em83.
 */
/* func_09D24600_em83 (em83.ovl, ULES01213) */
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];
extern void func_09AD8778(Unk09AC46B0 *, s32);
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_08865E40(Unk09AC46B0 *);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09AC92B0(Unk09AC46B0 *, s32, s32);
extern void func_09ABAEF0(Unk09AC46B0 *);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28A78_em83(Unk09AC46B0 *, s32);
extern void func_09AD7A08(Unk09AC46B0 *, void *, s32);
extern void func_09AD37F8(Unk09AC46B0 *, s16);
extern void func_09D1E850_em83(Unk09AC46B0 *, s32);
void func_09D24600_em83(Unk09AC46B0 *o);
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

void func_09D24600_em83(Unk09AC46B0 *o)
{
    Unk089BB4A4_790 *w;

    w = (Unk089BB4A4_790 *)o->unk790;
    func_09AD8778(o, 3);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_08865E40(o);
        func_09AC5228(o, 0x7E, 0, 0);
        o->unk1F4 = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk638 &= ~0x40;
        o->unk414 = 30;
        o->unk254 = -10.0f;
        o->unk244 = (o->unk5D4 - o->unk204) / (f32)o->unk414 - o->unk254 * (f32)o->unk414 / 2.0f;
        o->unk248 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / (f32)o->unk414;
        func_09AC92B0(o, 1, D_09BB89B0[o->unk1E8].unk148);
        w->unk20 = 0;
        w->unk28 = 0;
        func_09ABAEF0(o);
        o->unk4B6 = 0;
        break;
    case 1:
        w->unk24 = o->unk1F4;
        func_09AC8DE0(o, &w->unk20);
        if (o->unk204 >= o->unk2A0) {
            o->unk1D5++;
            o->unk280 = 2;
            func_09D28A78_em83(o, 0);
        }
        break;
    case 2:
        w->unk24 = o->unk1F4;
        func_09AC8DE0(o, &w->unk20);
        if (o->unk244 < 0.0f && o->unk204 < o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228(o, 0x79, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AD7A08(o, (Vec *)&o->unk200, 0);
            o->unk2E4 -= 100;
            if (o->unk6DB != 0 && o->unk2E4 <= 0) {
                o->unk2E4 = 0;
                o->unk1D5 = 0x63;
                o->vfunc_88(5, 3, 3);
            } else {
                o->unk1D5++;
                func_09AC5228(o, 0x4B, 0, 0);
                o->unk414 = 300;
            }
        }
        break;
    case 4:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
        }
        break;
    case 5:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x80, 0, 0);
        }
        break;
    case 6:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x7C, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AD37F8(o, o->unk570);
            func_09D1E850_em83(o, 0);
        }
        break;
    }
}
