/* unit_09D223D8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D223D8_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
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
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1EC70_em15(Unk09AC46B0 *);
void func_09D223D8_em15(Unk089BBC84 *p);
}

void func_09D223D8_em15(Unk089BBC84 *p) {
    Unk089BBC84_790 *q = &p->unk790;
    Vec v; /* passed without being written, as in the original */

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        q->unk20 = 0;
        q->unk28 = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 20.0f;
        break;
    case 1:
        q->unk24 = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&v);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk20);
        if (--p->unk414 <= 0 || p->unk204 > 3000.0f + p->unk5D4) {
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
