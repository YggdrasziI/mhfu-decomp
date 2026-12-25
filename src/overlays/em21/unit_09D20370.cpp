/* unit_09D20370: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20370_em21.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20370_em21 (em21.ovl, ULES01213) */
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
extern void func_09D1E460_em21(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E64(UnkObj_A *);
extern void func_09D1E418_em21(Unk09AC46B0 *);
extern void func_09AD10A0(Unk09AC46B0 *, char *);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D28470_em21(Unk09AC46B0 *, f32);
extern void func_09D28620_em21(Unk09AC46B0 *, f32);
void func_09D20370_em21(Unk089BB990 *o);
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

void func_09D20370_em21(Unk089BB990 *o) {
    Unk089BB990_790 *p = &o->unk790;
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228((UnkObj_A *)o, 0x67, 0, 0);
        o->unk1D5 += 1;
        o->unk1D7 = 0;
        o->unk410 &= ~2;
        *(s32 *)&o->unk240 = 0;
        *(s32 *)&o->unk244 = 0;
        func_08865E64((UnkObj_A *)o);
        if (o->unk248 <= 50.0f) {
            o->unk248 = 50.0f;
        }
        break;
    case 1:
        if (dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) <= 300.0f ||
            --o->unk414 <= 0) {
            if (--p->unk7 <= 0) {
                o->unk1D5 += 1;
                func_09D1E418_em21((Unk09AC46B0 *)(UnkObj_A *)o);
            } else {
                o->unk50E += 1;
                o->unk50E &= 3;
                func_09AD10A0((Unk09AC46B0 *)(UnkObj_A *)o, (char *)&o->unk5D0);
                o->unk414 =
                    (s32)(1.5f * dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / 50.0f);
                func_09AC8630((UnkObj_A *)o, 2, 10);
            }
        }
        func_09AD9B50((UnkObj_A *)o, 0x200, 0);
        func_09ACF980((UnkObj_A *)o, (char *)&p->unk20, 0.0f, 0.0f);
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        func_09D28470_em21(o, 8.0f);
        func_09D28620_em21(o, 8.0f);
        break;
    }
}
