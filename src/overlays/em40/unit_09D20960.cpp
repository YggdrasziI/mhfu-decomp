/* unit_09D20960: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20960_em40.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20960_em40 (em40.ovl, ULES01213) */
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

extern "C" {
extern char D_09D38DA0_em40[];

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E64(UnkObj_A *);
extern void func_09AD10A0(Unk09AC46B0 *, char *);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AD8880(Unk09AC46B0 *, s32, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
void func_09D20960_em40(Unk089BB798 *o);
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

void func_09D20960_em40(Unk089BB798 *o) {
    Unk089BB798_790 *p = &o->unk790;
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        *(s32 *)&o->unk240 = 0;
        *(s32 *)&o->unk244 = 0;
        func_08865E64((UnkObj_A *)o);
        if (o->unk248 < 50.0f) {
            o->unk1D7 = 0;
            o->unk248 = 50.0f;
            func_09AC5228((UnkObj_A *)o, 0xC, 0, 0);
        } else {
            o->unk1D7 = 1;
            if (o->unk324 != 0x3F4 && o->unk324 != 0x3F6) {
                func_09AC5228((UnkObj_A *)o, 0xC, 0, 0);
            }
        }
        p->unk18 = 1;
        break;
    case 1:
        if (o->unk1D7 == 0) {
            if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                o->unk1D7 += 1;
                func_09AC5228((UnkObj_A *)o, 0xE, 0, 0);
            }
        }
        if (dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) <= 1000.0f ||
            --o->unk414 <= 0) {
            o->unk50E += 1;
            o->unk50E &= 3;
            func_09AD10A0((Unk09AC46B0 *)(UnkObj_A *)o, (char *)&o->unk5D0);
            o->unk414 =
                (s32)(1.5f * dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / 50.0f) + 150;
            o->unk1D5 += 1;
            func_09AC8630((UnkObj_A *)o, 2, 0x11);
        }
        o->unk76A = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0x321, D_09D38DA0_em40);
        p->unk30 = o->unk1F0;
        p->unk34 = o->unk1F4;
        p->unk38 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk30);
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
