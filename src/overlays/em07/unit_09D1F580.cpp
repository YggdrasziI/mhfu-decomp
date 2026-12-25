/* unit_09D1F580: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F580_em07.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 a1, s32 a2, s32 a3);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1EC00_em07(Unk09AC46B0 *p);
void func_09D1F580_em07(Unk09AC46B0 *p);
}

void func_09D1F580_em07(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 0x10, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
