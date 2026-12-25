/* unit_09D21F60: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F60_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1FAF0_em14(Unk089BBD80 *);
void func_09D21F60_em14(Unk089BBD80 *p);
}

void func_09D21F60_em14(Unk089BBD80 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 4;
        p->unk410 &= ~2;
        func_09AC5228(p, 3, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
            p->unk414 = 1;
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09D1FAF0_em14(p);
        }
        break;
    }
}
