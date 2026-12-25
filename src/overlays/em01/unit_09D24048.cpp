/* unit_09D24048: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24048_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D24048_em01(Unk089BBE7C *p);
}

void func_09D24048_em01(Unk089BBE7C *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        func_09AD9A10(p, 0x40, 1);
        if (p->unk76C <= 500.0f) {
            p->unk414 = 1;
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 9, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
