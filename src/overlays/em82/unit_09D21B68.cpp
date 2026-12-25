/* unit_09D21B68: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21B68_em82.
 * Same code as func_09D21B28_em20 (src/overlays/em20/unit_09D21B28.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21B68_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
void func_09D21B68_em82(Unk089BB5A0 *p);
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09D21B68_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *s = &p->unk790;
    f32 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        s->unk24 = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        s->unk48 = 0;
        break;
    case 1:
        s->unk14 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        s->unk18 = 0;
        func_09ACF980((UnkObj_A *)p, (char *)&s->unk10, 0.0f, 0.0f);
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk10);
        d = vec_dist((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 10.0f * p->unk248) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
