/* unit_09D22778: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22778_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1EC70_em15(Unk09AC46B0 *);
void func_09D22778_em15(Unk089BBC84 *p);
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09D22778_em15(Unk089BBC84 *p) {
    Unk089BBC84_790 *q = &p->unk790;
    f32 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        q->unk34 = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        break;
    case 1:
        q->unk24 = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        q->unk28 = 0;
        func_09ACF980((UnkObj_A *)p, (char *)&q->unk20, 0.0f, 0.0f);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk20);
        d = vec_dist((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 10.0f * p->unk248) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1EC70_em15((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
