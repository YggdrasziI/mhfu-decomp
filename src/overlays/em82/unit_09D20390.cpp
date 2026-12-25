/* unit_09D20390: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20390_em82.
 * Same code as func_09D201F8_em20 (src/overlays/em20/unit_09D201F8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20390_em82 (em20.ovl, ULES01213) */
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
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D22450_em82(Unk089BB5A0 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
void func_09D20390_em82(Unk089BB5A0 *o);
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

void func_09D20390_em82(Unk089BB5A0 *o) {
    Unk089BB5A0_790 *p = &o->unk790;
    f32 d;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        p->unk24 = 0x100;
        func_09AC5228((UnkObj_A *)o, 0xF, 0, 0);
        p->unk48 = 0;
        break;
    case 1:
        func_09AD9B50((UnkObj_A *)o, (u16)p->unk24, 1);
        p->unk14 = o->unk1F4;
        p->unk18 = 0;
        func_09ACF980((UnkObj_A *)o, (char *)&p->unk10, 0.0f, 0.0f);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk10);
        func_09D22450_em82(o, 1);
        d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (--o->unk414 <= 0 || d <= 10.0f * o->unk248) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)o, 0);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
