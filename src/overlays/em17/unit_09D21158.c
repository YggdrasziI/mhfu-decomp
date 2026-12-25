/* unit_09D21158: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21158_em17.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern f32 func_09AD84C0(UnkObj_A *self);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);

void func_09D21158_em17(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (p->unk2E4 < (s16)(p->unk41E * func_09AD84C0((UnkObj_A *)p))) {
            func_09AC5228((UnkObj_A *)p, 0xA, 0, 0);
        } else {
            func_09AC5228((UnkObj_A *)p, 2, 0, 0);
        }
        break;
    case 1:
        if (p->unk637 != 0) {
            if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 1) == 1) {
                if (p->unk1E8 == 0x16) {
                    func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
                } else {
                    func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
                }
                p->unk1D5 += 1;
                func_08865CEC((UnkObj_A *)p, 0);
            }
        } else {
            p->unk414 -= 1;
            if (p->unk414 <= 0) {
                if (p->unk1E8 == 0x16) {
                    func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
                } else {
                    func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
                }
                p->unk1D5 += 1;
                func_08865CEC((UnkObj_A *)p, 0);
            }
        }
        break;
    case 2:
        p->unk4B0 = 1.25f;
        if (p->unk1E8 == 0x16) {
            p->unk1F4 += 0x200;
        } else {
            p->unk1F4 -= 0x200;
        }
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            if (p->unk1E8 == 0x16) {
                func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
            } else {
                func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
            }
        }
        break;
    case 3:
        p->unk4B0 = 1.25f;
        if (p->unk1E8 == 0x16) {
            p->unk1F4 += 0x200;
        } else {
            p->unk1F4 -= 0x200;
        }
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
