/* unit_09D213F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D213F8_em17.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern f32 func_09AD84C0(UnkObj_A *self);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);

void func_09D213F8_em17(Unk09AC46B0 *p) {
    s32 cur;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        cur = p->unk2E4;
        if (cur < (s16)(p->unk41E * func_09AD84C0((UnkObj_A *)p))) {
            func_09AC5228((UnkObj_A *)p, 0xA, 0, 0);
        } else {
            func_09AC5228((UnkObj_A *)p, 2, 0, 0);
        }
        break;
    case 1:
        if (p->unk637 != 0) {
            if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 1) == 1) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x6D, 0, 0);
            }
        } else {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x6D, 0, 0);
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
