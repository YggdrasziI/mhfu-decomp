/* unit_09D206F0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D206F0_em17.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);

void func_09D206F0_em17(Unk09AC46B0 *p, u8 mode) {
    if (mode == 1) {
        p->unk523 = 1;
        p->unk4B4 = 5;
        p->unk35E = 5;
        p->unk2BA = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (mode == 2) {
            p->unk769 = 0x96;
        }
        func_09AC5228((UnkObj_A *)p, 2, 0, 0);
        break;
    case 1:
        if (p->unk637 != 0) {
            if ((u8)func_09AD9A10((UnkObj_A *)p, 0x80, 1) == 1) {
                if (mode == 1) {
                    p->unk1D5 += 1;
                    func_08865A64((UnkObj_A *)p, 0x20000);
                } else {
                    p->unk1D5 += 1;
                    func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
                }
            }
        } else {
            p->unk414 -= 1;
            if (p->unk414 <= 0) {
                if (mode == 1) {
                    p->unk1D5 += 1;
                    func_08865A64((UnkObj_A *)p, 0x20000);
                } else {
                    p->unk1D5 += 1;
                    func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
                }
            }
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
