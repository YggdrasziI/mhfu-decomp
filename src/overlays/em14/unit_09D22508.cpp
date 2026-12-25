/* unit_09D22508: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22508_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22508_em14 (em14.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1F3A0_em14(Unk089BBD80 *, s32);
extern void func_09D1FB30_em14(Unk09AC46B0 *, u8);
void func_09D22508_em14(Unk089BBD80 *self);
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

void func_09D22508_em14(Unk089BBD80 *self) {
    Unk089BBD80_790 *q;
    f32 d;

    q = &self->unk790;
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 2;
        self->unk410 &= ~2;
        q->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)self, 0xF, 0, 0);
        q->unk18 = 0;
        break;
    case 1:
        func_09AD9B50((UnkObj_A *)self, (u16)q->unk54, 1);
        q->unk44 = self->unk1F4;
        q->unk48 = 0;
        func_09ACF980((UnkObj_A *)self, (char *)&q->unk40, 0.0f, 0.0f);
        func_09AC8CF8((UnkObj_A *)self, (char *)&q->unk40);
        func_09D1F3A0_em14(self, 1);
        d = dist_xz((Vec *)&self->unk200, (Vec *)&self->unk5D0);
        if (--self->unk414 <= 0 || d <= 10.0f * self->unk248) {
            (self->unk1D5)++;
            func_08865E40((UnkObj_A *)self);
            func_09D1FB30_em14(self, 0);
        }
        break;
    }
    if (self->unk204 < self->unk2CC) {
        self->unk204 = self->unk2CC;
    }
}
