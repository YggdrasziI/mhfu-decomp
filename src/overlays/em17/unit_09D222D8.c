/* unit_09D222D8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D222D8_em17.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1E7F8_em17(Unk09AC46B0 *);

void func_09D222D8_em17(Unk09AC46B0 *p) {
    char *q = p->unk790;
    Vec v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        *(u8 *)(q + 0x18) = 0;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 20.0f;
        break;
    case 1:
        *(s32 *)(q + 0x44) = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, &v);
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        p->unk414 -= 1;
        if (p->unk414 > 0 && !(p->unk204 > p->unk5D4 + 1000.0f)) {
            break;
        }
        p->unk1D5 += 1;
        func_08865E40((UnkObj_A *)p);
        func_09D1E7F8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
